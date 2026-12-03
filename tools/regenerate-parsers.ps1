[CmdletBinding()]
param(
    [ValidateSet('Auto', 'Docker', 'Podman')]
    [string] $Engine = 'Auto',

    [string] $Image = 'sqfvm-bison:3.8.2',

    [switch] $SkipBuild
)

$ErrorActionPreference = 'Stop'
$repositoryRoot = (Resolve-Path (Join-Path $PSScriptRoot '..')).Path
$containerDirectory = Join-Path $PSScriptRoot 'bison'
$containerfile = Join-Path $containerDirectory 'Containerfile'

function Test-ContainerEngine([string] $Command) {
    if (-not (Get-Command $Command -ErrorAction SilentlyContinue)) {
        return $false
    }

    try {
        & $Command info 1> $null 2> $null
        return $LASTEXITCODE -eq 0
    } catch {
        return $false
    }
}

if ($Engine -eq 'Auto') {
    foreach ($candidate in @('docker', 'podman')) {
        if (Test-ContainerEngine $candidate) {
            $Engine = $candidate
            break
        }
    }

    if ($Engine -eq 'Auto') {
        throw 'Neither Docker nor Podman is installed with a running Linux container engine.'
    }
} else {
    $Engine = $Engine.ToLowerInvariant()
    if (-not (Test-ContainerEngine $Engine)) {
        throw "$Engine is not installed or its Linux container engine is not running."
    }
}

if (-not $SkipBuild) {
    & $Engine build --tag $Image --file $containerfile $containerDirectory
    if ($LASTEXITCODE -ne 0) {
        throw 'Failed to build the Bison container image.'
    }
}

& $Engine run --rm --volume "${repositoryRoot}:/workspace" $Image
if ($LASTEXITCODE -ne 0) {
    throw 'Bison parser generation failed.'
}

Write-Host 'Parser sources regenerated successfully.'
