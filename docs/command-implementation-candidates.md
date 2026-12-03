# Arma 3 SQF implementation audit

The official Arma 3 scripting-command category contains 2,654 command pages. The complete command-by-command comparison is available in:

- `audit/arma3-sqf-command-audit.csv` and `.json`: every official page, canonical URL, and runtime registration state.
- `audit/remaining-in-depth.csv`: every command that remains dummy-only, missing, or requires overload verification.
- `audit/arma3-wiki-command-index.json`: the captured authoritative category index used by the reproducible audit script.

## Easy commands implemented in this pass

- Arrays and data: `findAny`, `flatten`, `forEachReversed`, `isEqualRef`, and `isNotEqualRef`.
- HashMaps: the array-pair form of `createHashMapFromArray`, `getOrDefault`, `merge`, `values`, and both HashMap forms of `toArray`.
- Math and vectors: `bezierInterpolation`, `decayGraphValues`, `finite`, `linearConversion`, `vectorLinearConversion`, and `vectorFromTo`.
- Strings/text: string `reverse`, `toLowerANSI`, `toUpperANSI`, both forms of `trim`, `formatText`, indexed string `find`, and Boolean `parseNumber`.
- Time: `systemTime`, `systemTimeUTC`, and `uiTime`.

These commands are deterministic or map cleanly onto facilities already present in the VM. Focused SQF tests cover normal cases, empty values, mutation/reference behaviour, optional arguments, and representative validation failures.

## Commands requiring deeper work

The exhaustive list is `audit/remaining-in-depth.csv`. The major implementation areas are:

| Area | Representative commands | Why this is deeper work |
| --- | --- | --- |
| World/entity simulation | `createVehicle`, `action`, `lineIntersectsSurfaces`, `nearestObjects`, `selectionPosition` | Requires entity lifecycle, locality, terrain/model geometry, animation state, and spatial queries. |
| Multiplayer | `remoteExec`, `remoteExecCall`, `publicVariable`, ownership/server commands | Requires peers, target resolution, ordered queues, JIP persistence, locality, and security policy. |
| UI and editor | `findDisplay`, control/list/tree commands, 3DEN commands | Requires display/control object models, focus/event dispatch, config construction, and editor history/state. |
| Automatic event dispatch and UI values | firing handlers from simulated engine occasions; constructing Control/Display values | Manual registration/removal/dispatch is implemented, but automatic world/UI occasions and backing UI objects require deeper runtime work. |
| Language scopes | `privateAll`, `import` | Requires explicit parent-scope visibility barriers and controlled variable import in the frame/value-scope model. |
| Compatibility components | `regexFind`, `regexMatch`, `regexReplace`, `fromJSON`, `toJSON`, `parseSimpleArray` | Host libraries do not automatically reproduce Arma flags, capture/replacement rules, type conversion, diagnostics, or nil handling. |
| Calendar/environment fidelity | `dateToNumber`, `numberToDate`, date/weather/terrain commands | Explicit conversion still has Arma-specific leap-year and boundary behaviour; stateful forms additionally require a coherent mission calendar and world environment. |
| Exact engine algorithms | seeded/Gaussian/noise `random`, `selectRandomWeighted`, `hashValue`, `insert` | Edge cases and deterministic compatibility depend on Arma-specific algorithms, mutation rules, and diagnostics. |
| Diagnostics/platform | remaining `diag_*`, extensions, Steam, filesystem/platform commands | Requires debugger/profiler hooks or deliberately sandboxed host integration. |

The CSV retains the direct wiki URL for every remaining command so work can be taken command-by-command without repeating the inventory.

Commands present only in the repository's broad dummy grammar were not treated as Arma 3 commands. In particular, `arrayUnion`, `binaryFind`, `pushFront`, `pushFrontUnique`, `selectLast`, `numberArrayToHexString`, `root`, and the hyperbolic math names are absent from the authoritative Arma 3 category and were deliberately not added.
