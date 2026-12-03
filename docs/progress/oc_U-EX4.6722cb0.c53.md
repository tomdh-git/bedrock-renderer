## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c53.cpp (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c53.h (new)
- docs/functions/6722cb0.md (extended: 'Chunk state — chunk 54/207' and 'Reversed source (complete) — chunk 54/207')
- docs/progress/oc_U-EX4.6722cb0.c53.md (this result file)

## LIFTCHECK
$ PYTHONUTF8=1 python tools/sigs/liftcheck.py --range 0x6722cb0 0x6725d20 0x6725d37
LIFTCHECK OK 0x6722cb0 0x6725d20..0x6725d37

Coverage statement: chunk 54/207 range 0x6725d20..0x6725d37 is fully cited in the .cpp (first instruction 0x6725d20 `lea rcx,[r14+0x768]`, last instruction 0x6725d36 `nop`); the five instructions in the range are translated one-by-one; the only call is quoted verbatim as `0x6725d31  call 0x6760710`, a lift-set callee called through its native symbol `native::helpers::sub_6760710` (declaration included from src/client/features/render/native/helpers/sub_6760710.h). Chunk state (regs r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi; frame-live rbp frame) is documented in docs/functions/6722cb0.md section 'Chunk state — chunk 54/207' and passed as ChunkState_6722cb0_c53. cppsyntax: `src/client/features/render/native/framebuilder/sub_6722cb0_c53.cpp: OK (syntax)`.

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES
