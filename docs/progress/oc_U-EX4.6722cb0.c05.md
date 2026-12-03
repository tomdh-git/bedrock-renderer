## NEXT
DONE chunk 6/207 lifted: 0x6722e34..0x6722ef2 (0xBE bytes, 36 instructions, 2 calls) in src/client/features/render/native/framebuilder/sub_6722cb0_c05.cpp (step function sub_6722cb0_chunk_c05, state ChunkState_6722cb0_c05); syntax OK, liftcheck OK.

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c05.h (new: frame constants, chunk offsets, ChunkState_6722cb0_c05 with static_asserts, sub_e86b370 forward declaration, assembled signature, LIFT_FN registry)
- src/client/features/render/native/framebuilder/sub_6722cb0_c05.cpp (new: step function body 0x6722e34..0x6722ef2 with per-block citations and verbatim quote block)
- docs/functions/6722cb0.md (extended: appended '## Chunk state -- chunk 6/207' and '## Reversed source (complete) -- chunk 6/207')
- docs/progress/oc_U-EX4.6722cb0.c05.md (this result file)

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x6722e34..0x6722ef2

## UNRESOLVED CALL
none

Both calls in range are accounted for:
- 0x6722e51  call 0xE86B370 -> sub_e86b370 (0xe86b370), lift-set callee; forward-declared with the 3-argument ABI from its prologue (0xe86b38d mov r15,r8 / 0xe86b390 mov rdi,rdx / 0xe86b393 mov rsi,rcx / 0xe86b396 mov [rcx],r8) in sub_6722cb0_c05.h and called directly.
- 0x6722edf  call qword ptr [0xF99FFA0] -> CFG guard data slot whose stored target is the vendor boundary thunk sub_eea6040 (`jmp rax`, boundary row 0xeea6040). The vtable entry loaded at 0x6722ed6 is the real target; the lift calls it directly as a function pointer with the original arguments (rcx = [0x1233E1A8] object, edx = 0x30) and keeps the return value, matching the established chunk-59 treatment of the same dispatch pattern.

CLOSES? YES
