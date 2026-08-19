# Arma 3 SQF command audit methodology

Generated: 2026-08-19T06:32:17+02:00

## Command source

The authoritative source is the [BIKI Arma 3 scripting-command category](https://community.bohemia.net/wiki/Category:Arma_3:_Scripting_Commands). This run used the browser-captured official category index and retained every command title and canonical wiki URL.

## Runtime classification

The generator scans every ops_*.cpp registration under runtime/src/operators and accounts for parser-level assignment. **implemented** means a real registration exists and either no dummy exists or all documented syntaxes were manually verified; **partial** means real and dummy registrations coexist and overload coverage still needs verification; **dummy** means only generated dummy registrations exist; **missing** means no registration was found.

## Counts

- dummy: 2260
- implemented: 276
- missing: 107
- partial: 11
- syntax sections extracted: 0
- total official command pages: 2654
- commands requiring implementation or overload verification: 2378

Run docs/audit/generate-command-audit.ps1 from PowerShell to refresh the comparison from the captured official index. Remove arma3-wiki-command-index.json to force a fresh API download.

The exhaustive deeper-work queue is in remaining-in-depth.csv. It includes every official command that is dummy-only, missing, or has both real and dummy registrations.

The browser-captured category index intentionally contains names and canonical URLs, not 2,654 full page bodies, so syntax sections extracted is zero in this offline refresh. Pure command groups (arrays, strings, math, vectors, HashMaps, variables, program flow, and time) were separately inventoried in pure-command-groups.json; candidate pages implemented in this pass were then checked against their current syntax sections.
