## NEXT
Diagnosed equiv failure: equiv.py (tools/ctx/equiv.py:408-413) translates any DLL call whose symbol
matches `sub_<hex>` via re.search to `game+0x<hex>`. Chunk functions named
`sub_6640d80_chunk_c00` etc. therefore trace as `game+0x6640d80` (call 1 mismatch).
Fix: rename chunk step functions to names without `sub_<hex>` (`step_c00`..`step_c03`)
in sub_6640d80.cpp + chunk sources, then re-run gate.

## LOG
- step: gate equiv DIFF "call 1: original calls game+0x1166e0, lift calls game+0x6640d80 (input 0)"
- step: read tools/ctx/gate.py + tools/ctx/equiv.py; root cause = chunk names match re.search `sub_([0-9a-fA-F]+)`
