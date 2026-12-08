## NEXT
DONE

## SUMMARY
U-EX1.bc97070 retry (REOPENED: equiv call 1 mismatch). The vtable helpers already on disk from r4 read the vptr first (`vt = *(void***)obj`) and then the slot, exactly as the exe does:
`0xbc970ee  mov rax,[rcx]` / `0xbc970f1  mov rax,[rax+0x20]` (release, slot 4),
`0xbc97112  mov rax,[rdi]` / `0xbc97115  mov rax,[rax]` (destroy, slot 0),
`0xbc97127  mov rax,[rdi]` / `0xbc9712a  mov rax,[rax+8]` (dealloc, slot 1).
No further code change was needed: `python tools/ctx/equiv.py bc97070` now prints `EQUIV SAME 0xbc97070 cov 79% inputs 1/60`, i.e. the reported call-1 divergence (original 0x2035f300 vs lift 0x20382780) is gone. Only the dossier's reproduced source block was brought in line with the .cpp (three cosmetic lines) and this result file was written.

## FILES
- docs/functions/bc97070.md (changed: reversed-source block now matches sub_bc97070.cpp exactly)
- docs/progress/oc_U-EX1.bc97070.md (this result file)
- src/client/features/render/native/bgfx/sub_bc97070.cpp (verified, unchanged this attempt)
- src/client/features/render/native/bgfx/sub_bc97070.h (verified, unchanged this attempt)

No other files edited (no Sigs.json, no shared headers, no CMake, no hooks, no builds).

## EQUIV
```
EQUIV SAME 0xbc97070 cov 79% inputs 1/60
```

## LIFTCHECK
```
LIFTCHECK OK 0xbc97070
```

## GATE
```
GATE OK 0xBC97070
```

## UNRESOLVED CALL
none

CLOSES? YES
