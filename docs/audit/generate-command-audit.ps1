Set-StrictMode -Version Latest
$ErrorActionPreference = 'Stop'

# Compare the official Arma 3 BIKI category against runtime registrations.
# The checked-in category capture avoids repeated Cloudflare/API challenges.
$repoRoot = (Resolve-Path (Join-Path $PSScriptRoot '..\..\..')).Path
$operatorRoot = Join-Path $repoRoot 'runtime\src\operators'
$apiBase = 'https://community.bohemia.net/wikidata/api.php'
$wikiBase = 'https://community.bohemia.net/wiki/'
$capturedIndexPath = Join-Path $PSScriptRoot 'arma3-wiki-command-index.json'

function Invoke-BikiApi([hashtable]$Parameters) {
    $Parameters.format = 'json'
    $query = ($Parameters.GetEnumerator() | ForEach-Object {
        ([uri]::EscapeDataString([string]$_.Key) + '=' + [uri]::EscapeDataString([string]$_.Value))
    }) -join '&'
    Invoke-RestMethod -Uri ($apiBase + '?' + $query) -Headers @{ 'User-Agent' = 'sqf-vm command audit (read-only)' }
}

function Convert-BikiTitleToCommand([string]$Title) {
    $special = @{
        '! a' = '!'; 'a != b' = '!='; 'a % b' = '%'; 'a && b' = '&&'
        'a * b' = '*'; 'a / b' = '/'; 'a : b' = ':'; 'a = b' = '='
        'a == b' = '=='; 'a greater b' = '>'; 'a greater= b' = '>='
        'a hash b' = '#'; 'a less b' = '<'; 'a less= b' = '<='
        'a or b' = 'or'; 'a ^ b' = '^'; 'config greater greater name' = '>>'
    }
    if ($special.ContainsKey($Title)) { return $special[$Title] }
    if ($Title -match '^(diag|buldozer) ') { return $Title.Replace(' ', '_') }
    return $Title
}

$pages = [System.Collections.Generic.List[object]]::new()
$usingCapturedIndex = Test-Path -LiteralPath $capturedIndexPath
if ($usingCapturedIndex) {
    $capturedIndex = Get-Content -LiteralPath $capturedIndexPath -Raw | ConvertFrom-Json
    foreach ($command in $capturedIndex.commands) {
        $pages.Add([pscustomobject]@{ pageid = $null; title = $command.title; url = $command.url })
    }
}
else {
    $continuation = @{}
    do {
        $request = @{ action = 'query'; list = 'categorymembers'; cmtitle = 'Category:Arma 3: Scripting Commands'; cmtype = 'page'; cmlimit = 'max' }
        foreach ($item in $continuation.GetEnumerator()) { $request[$item.Key] = $item.Value }
        $response = Invoke-BikiApi $request
        foreach ($member in $response.query.categorymembers) { $pages.Add($member) }
        $continuation = @{}
        if ($response.continue) {
            foreach ($property in $response.continue.psobject.Properties) { $continuation[$property.Name] = $property.Value }
        }
    } while ($continuation.Count -gt 0)
}

$dummy = [System.Collections.Generic.HashSet[string]]::new([StringComparer]::OrdinalIgnoreCase)
$real = [System.Collections.Generic.HashSet[string]]::new([StringComparer]::OrdinalIgnoreCase)
$registration = [regex]'register_sqfop\s*\(\s*(?:sqfop::)?(?:nular|unary|binary)\s*\([^\r\n]*?"(?<name>[^"]+)"'
Get-ChildItem -LiteralPath $operatorRoot -Filter 'ops_*.cpp' | ForEach-Object {
    $isDummy = $_.Name -like 'ops_dummy_*'
    foreach ($registrationMatch in $registration.Matches((Get-Content -LiteralPath $_.FullName -Raw))) {
        $name = $registrationMatch.Groups['name'].Value
        if ($isDummy) { [void]$dummy.Add($name) } else { [void]$real.Add($name) }
    }
}

# Assignment is part of the parser rather than the operator registry.
[void]$real.Add('=')

# Legacy single-handler commands are registered from a table in ops_events.cpp.
# Keep them visible to this source-level audit even though their names are not
# literal arguments of each register_sqfop call.
@(
    'onPlayerDisconnected', 'onHCGroupSelectionChanged', 'onPreloadStarted',
    'onGroupIconOverEnter', 'onCommandModeChanged', 'onMapSingleClick',
    'onEachFrame', 'onPreloadFinished', 'onGroupIconOverLeave',
    'onPlayerConnected', 'onGroupIconClick', 'onTeamSwitch'
) | ForEach-Object { [void]$real.Add($_) }

# These commands were checked against every syntax shown on their current
# BIKI page. Their generated t_any dummy is only a fallback for invalid types,
# not evidence of a missing documented overload.
$verifiedComplete = [System.Collections.Generic.HashSet[string]]::new([StringComparer]::OrdinalIgnoreCase)
@(
    'bezierInterpolation', 'createHashMapFromArray', 'decayGraphValues', 'findAny',
    'finite', 'flatten', 'forEachReversed', 'formatText', 'getOrDefault',
    'isEqualRef', 'isNotEqualRef', 'linearConversion', 'log', 'merge',
    'systemTime', 'systemTimeUTC', 'toArray', 'toLowerANSI', 'toUpperANSI',
    'trim', 'values', 'vectorFromTo', 'vectorLinearConversion',
    'add3DENEventHandler', 'addEventHandler', 'addMissionEventHandler',
    'addMPEventHandler', 'addMusicEventHandler', 'addPublicVariableEventHandler',
    'addUserActionEventHandler', 'ctrlAddEventHandler', 'ctrlRemoveAllEventHandlers',
    'ctrlRemoveEventHandler', 'ctrlSetEventHandler', 'diag_allMissionEventHandlers',
    'displayAddEventHandler', 'displayRemoveAllEventHandlers',
    'displayRemoveEventHandler', 'displaySetEventHandler', 'editorSetEventHandler',
    'getEventHandlerInfo', 'inGameUISetEventHandler', 'onCommandModeChanged',
    'onDoubleClick', 'onEachFrame', 'onGroupIconClick', 'onGroupIconOverEnter',
    'onGroupIconOverLeave', 'onHCGroupSelectionChanged', 'onMapSingleClick',
    'onPlayerConnected', 'onPlayerDisconnected', 'onPreloadFinished',
    'onPreloadStarted', 'onShowNewObject', 'onTeamSwitch',
    'remove3DENEventHandler', 'removeAll3DENEventHandlers',
    'removeAllEventHandlers', 'removeAllMissionEventHandlers',
    'removeAllMPEventHandlers', 'removeAllMusicEventHandlers',
    'removeAllUserActionEventHandlers', 'removeEventHandler',
    'removeMissionEventHandler', 'removeMPEventHandler',
    'removeMusicEventHandler', 'removeUserActionEventHandler',
    'setMusicEventHandler'
) | ForEach-Object { [void]$verifiedComplete.Add($_) }

# Syntax extraction is optional because the official API may present a browser
# challenge. It runs automatically when no browser-captured index is available.
$syntaxByTitle = @{}
if (-not $usingCapturedIndex) {
    for ($offset = 0; $offset -lt $pages.Count; $offset += 50) {
        $batch = @($pages | Select-Object -Skip $offset -First 50)
        $response = Invoke-BikiApi @{ action = 'query'; prop = 'revisions'; rvprop = 'content'; rvslots = 'main'; titles = ($batch.title -join '|') }
        foreach ($property in $response.query.pages.psobject.Properties) {
            $page = $property.Value
            $content = $null
            if ($page.revisions -and $page.revisions.Count -gt 0) {
                $revision = $page.revisions[0]
                if ($revision.slots.main.content) { $content = $revision.slots.main.content }
                elseif ($revision.'*') { $content = $revision.'*' }
            }
            $syntax = $null
            if ($content) {
                $syntaxMatch = [regex]::Match($content, '(?is)^==+\s*syntax\s*==+\s*(?<syntax>.*?)(?=^==+[^=]|\z)')
                if ($syntaxMatch.Success) { $syntax = $syntaxMatch.Groups['syntax'].Value.Trim() }
            }
            $syntaxByTitle[$page.title] = $syntax
        }
    }
}

$rows = foreach ($page in ($pages | Sort-Object title -Unique)) {
    $title = $page.title
    $name = Convert-BikiTitleToCommand $title
    $hasReal = $real.Contains($name)
    $hasDummy = $dummy.Contains($name)
    $status = if ($hasReal -and $hasDummy -and -not $verifiedComplete.Contains($name)) { 'partial' } elseif ($hasReal) { 'implemented' } elseif ($hasDummy) { 'dummy' } else { 'missing' }
    $syntaxText = $syntaxByTitle[$title]
    [pscustomobject]@{
        command = $name
        wiki_title = $title
        wiki_url = if ($page.url) { $page.url } else { $wikiBase + [uri]::EscapeDataString($title).Replace('%20', '_') }
        page_id = $page.pageid
        status = $status
        real_registration = $hasReal
        dummy_registration = $hasDummy
        syntax_text = $syntaxText
        syntax_section_found = -not [string]::IsNullOrWhiteSpace($syntaxText)
    }
}

$rows | ConvertTo-Json -Depth 4 | Set-Content -LiteralPath (Join-Path $PSScriptRoot 'arma3-sqf-command-audit.json') -Encoding utf8
$rows | Export-Csv -LiteralPath (Join-Path $PSScriptRoot 'arma3-sqf-command-audit.csv') -NoTypeInformation -Encoding utf8
$remaining = $rows | Where-Object status -ne 'implemented' | ForEach-Object {
    $reason = switch ($_.status) {
        'partial' { 'Real and dummy registrations coexist; verify every documented overload and remove the fallback.' }
        'dummy' { 'Only a generated dummy exists; implement documented semantics and the required runtime subsystem.' }
        default { 'No operator registration exists; add parser/operator support and the required runtime subsystem.' }
    }
    [pscustomobject]@{
        command = $_.command
        wiki_url = $_.wiki_url
        audit_status = $_.status
        deeper_work = $reason
    }
}
$remaining | Export-Csv -LiteralPath (Join-Path $PSScriptRoot 'remaining-in-depth.csv') -NoTypeInformation -Encoding utf8
$counts = $rows | Group-Object status | Sort-Object Name | ForEach-Object { "- $($_.Name): $($_.Count)" }
$syntaxCount = @($rows | Where-Object syntax_section_found).Count
$sourceMode = if ($usingCapturedIndex) { 'browser-captured official category index' } else { 'official MediaWiki API' }
@"
# Arma 3 SQF command audit methodology

Generated: $(Get-Date -Format 'yyyy-MM-ddTHH:mm:ssK')

## Command source

The authoritative source is the [BIKI Arma 3 scripting-command category](https://community.bohemia.net/wiki/Category:Arma_3:_Scripting_Commands). This run used the $sourceMode and retained every command title and canonical wiki URL.

## Runtime classification

The generator scans every ops_*.cpp registration under runtime/src/operators and accounts for parser-level assignment. **implemented** means a real registration exists and either no dummy exists or all documented syntaxes were manually verified; **partial** means real and dummy registrations coexist and overload coverage still needs verification; **dummy** means only generated dummy registrations exist; **missing** means no registration was found.

## Counts

$(($counts -join "`n"))
- syntax sections extracted: $syntaxCount
- total official command pages: $($rows.Count)
- commands requiring implementation or overload verification: $($remaining.Count)

Run docs/audit/generate-command-audit.ps1 from PowerShell to refresh the comparison from the captured official index. Remove arma3-wiki-command-index.json to force a fresh API download.

The exhaustive deeper-work queue is in remaining-in-depth.csv. It includes every official command that is dummy-only, missing, or has both real and dummy registrations.

The browser-captured category index intentionally contains names and canonical URLs, not 2,654 full page bodies, so syntax sections extracted is zero in this offline refresh. Pure command groups (arrays, strings, math, vectors, HashMaps, variables, program flow, and time) were separately inventoried in pure-command-groups.json; candidate pages implemented in this pass were then checked against their current syntax sections.
"@ | Set-Content -LiteralPath (Join-Path $PSScriptRoot 'README.md') -Encoding utf8

Write-Output "Audited $($rows.Count) official BIKI category pages using the $sourceMode."
