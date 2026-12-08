## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.6722cb0.c111.md (this file)
- docs/functions/6722cb0.md (appended: `## Chunk state (unit c111)` and `## Reversed source (complete) - unit c111`)
- src/client/features/render/native/framebuilder/sub_6722cb0_c111.h (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c111.cpp (new)

## LIFTCHECK
CHUNK item: coverage statement (liftcheck only runs on the assembled function).

- Cited range: `0x6727276..0x6727750` (0x4DA bytes, 262 instructions, 26 calls), stated as a
  whole in the function comment and split into 42 contiguous block ranges (A1..P2) whose
  union is exactly [0x6727276, 0x6727750); every block carries its `0xSTART..0xEND` comment.
- First instruction of the range quoted: `0x6727276  mov rcx,[0x1233E1B0]`
- Last instruction of the range quoted: `0x672774b  nop [rax+rax]`
- All 26 call instructions are quoted verbatim in the `#if 0` block of
  sub_6722cb0_c111.cpp. Machine check of those quotes:
  `src/client/features/render/native/framebuilder/sub_6722cb0_c111.cpp: claimed=28 match=28 mismatch=0 no-such-instr=0`
  (28 claimed = 26 calls + the first and last instruction lines).
- Calls covered: `0x672736a  call 0x6760A80`, `0x67273ec  call 0x6760E60`,
  `0x672745a  call 0x675FB30`, `0x67274aa  call 0x675F3B0`, `0x6727511  call 0xE869FF0`,
  `0x672754e  call 0x6760710`, `0x6727606  call 0x1770A70`, `0x672768b  call 0x6760E60`,
  `0x6727708  call 0xEEC6EC0`, `0x672771d  call 0x5ABA6D0`, `0x6727746  call 0x67E1660`,
  plus 15 `call qword ptr [0xF99FFA0]` CFG-dispatch sites (listed verbatim in the source
  file). The [0xF99FFA0] slot is never called: each site calls *(*(u64*)[0x1233E1B0]+0x10).
- Syntax: `python tools/cppsyntax.py .../sub_6722cb0_c111.cpp` -> `OK (syntax)`; the only
  diagnostics are the pre-existing `C4005: 'LIFT_FN': macro redefinition` warning coming
  from the shared header d3d12/sub_e869ff0.h.
- Signature: `namespace native { void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9); }`
  declared in sub_6722cb0_c111.h next to `LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0,
  native::sub_6722cb0, nullptr);`. The chunk itself reads no parameter above the four.
- Static asserts: `sizeof(ChunkState_6722cb0_c111) == 0x2F8`, offsets of r14 (0x00), rbp
  (0x08), r15 (0x10), slot_110 (0x20), slot_560 (0x38), elem_570 (0x1D0), and
  `sizeof(B16_6722cb0_c111) == 0x10`.

## UNRESOLVED CALL
none

CLOSES? YES
