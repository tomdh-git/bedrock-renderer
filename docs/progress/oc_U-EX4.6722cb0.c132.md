## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.6722cb0.c132.md (this file)
- docs/functions/6722cb0.md (appended 'Chunk state — chunk 133/207' and 'Reversed source (complete) — chunk 133/207')
- src/client/features/render/native/framebuilder/sub_6722cb0_c132.cpp (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c132.h (new)

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x672889b..0x67288ac

Command: `python tools/sigs/liftcheck.py --range 0x6722cb0 0x672889b 0x67288ac`

Coverage statement for chunk 133/207 [0x672889b..0x67288ac) (17 bytes, three instructions):
- 0x672889b..0x67288a2 `lea rcx,[rbp+0x370]` — rcx = rbp + 0x370 (address of stack slot [rbp+0x370]).
- 0x67288a2..0x67288a7 `call 0x67E1840` — callee in lift set, called as `native::helpers::sub_67e1840` (helpers/sub_67e1840.h).
- 0x67288a7..0x67288ac `jmp 0x672A198` — unconditional transfer to chunk 194 start; no fall-through to 0x67288ac.
First instruction: `0x672889b  lea rcx,[rbp+0x370]`. Last instruction: `0x67288a7  jmp 0x672A198`.
Every byte of the range is covered; the one call is quoted verbatim in the .cpp `#if 0` block and in the dossier reversed-source section. C++ syntax check: `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c132.cpp` -> OK.
Chunk state: ChunkState_6722cb0_c132 (r12,r13,r14,r15,rbp,rbx,rdi,rsi; sizeof 0x40, offsets +0x00..+0x38, static_asserts in the header).

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES
