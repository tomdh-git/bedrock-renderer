## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.6722cb0.c22.md (this result file)
- src/client/features/render/native/framebuilder/sub_6722cb0_c22.h (new: layout constants, static_asserts, chunk state struct, ABI signature, LIFT_FN registry entry)
- src/client/features/render/native/framebuilder/sub_6722cb0_c22.cpp (new: `sub_6722cb0_chunk_c22`, body 0x6724e51..0x6724f48)
- docs/functions/6722cb0.md (extended: 'Chunk state — chunk 23/207' and 'Reversed source (complete) — chunk 23/207')

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0x6722cb0 0x6724e51 0x6724f48`
Output: `LIFTCHECK OK 0x6722cb0 0x6724e51..0x6724f48`

Coverage statement (chunk): range 0x6724e51..0x6724f48 is fully cited, 46/46 instructions, 0xF7 bytes. Both calls quoted verbatim:
`0x6724e66  call qword ptr [0xF99FFA0]`
`0x6724ea1  call qword ptr [0xF99FFA0]`
First instruction of the range: `0x6724e51  mov rcx,[0x1233E1B0]`
Last instruction of the range: `0x6724f43  jmp 0x67252A7`
Syntax check: `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c22.cpp` -> `src/client/features/render/native/framebuilder/sub_6722cb0_c22.cpp: OK (syntax)`
Quote verification: `python tools/sigs/verify_oc.py docs/functions/6722cb0.md` -> `docs/functions/6722cb0.md: claimed=298 match=298 mismatch=0 no-such-instr=0`

## UNRESOLVED CALL
none. Both indirect calls go through data slot 0xF99FFA0, whose stored target is the vendor boundary thunk sub_eea6040 (`0xeea6040  jmp rax`, docs/data/native_boundary.tsv); the effective callee is the object vtable entry at +0x10 in rax.

CLOSES? YES
