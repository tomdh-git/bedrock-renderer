## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c27.cpp (created)
- src/client/features/render/native/framebuilder/sub_6722cb0_c27.h (created)
- docs/functions/6722cb0.md (extended: 'Chunk state' + 'Reversed source (complete)' for chunk 28/207, range 0x67250e3..0x67250f7)
- docs/progress/oc_U-EX4.6722cb0.c27.md (this result file)

## LIFTCHECK
Command: `PYTHONUTF8=1 python tools/sigs/liftcheck.py --range 0x6722cb0 0x67250e3 0x67250f7`
Exact output:
LIFTCHECK OK 0x6722cb0 0x67250e3..0x67250f7

Coverage statement: the whole chunk range 0x67250e3..0x67250f7 is cited and translated in sub_6722cb0_c27.cpp. First instruction quoted: `0x67250e3  lea rcx,[r14+0x750]`; last instruction quoted: `0x67250f6  nop`. All four instructions (0x67250e3 lea rcx,[r14+0x750]; 0x67250ea lea r8,[rbp+0x6A0]; 0x67250f1 call 0x6760A80; 0x67250f6 nop) are quoted verbatim as plain lines in the `#if 0` block and executed by `sub_6722cb0_chunk_c27`. The chunk's single call is quoted: `0x67250f1  call 0x6760A80` -> native::helpers::sub_6760a80 (callee in the lift set).
Extra checks: `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c27.cpp` -> `OK (syntax)`; `python tools/sigs/verify_oc.py docs/functions/6722cb0.md` -> `claimed=98 match=98 mismatch=0 no-such-instr=0`.

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES
