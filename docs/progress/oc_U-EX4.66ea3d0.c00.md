## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_66ea3d0_c00.h (created: layout constants, ChunkState_66ea3d0_c00, static_asserts, callee declarations, step function declaration)
- src/client/features/render/native/framebuilder/sub_66ea3d0_c00.cpp (created: LIFT marker, CHUNK comment, step_c00 implementation for range 0x66ea3d0..0x66ea7fb, registry entry LIFT_FN, verbatim instruction quotes)
- docs/progress/oc_U-EX4.66ea3d0.c00.md (this result file)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0x66ea3d0 0x66ea3d0 0x66ea7fb` → `LIFTCHECK OK 0x66ea3d0 0x66ea3d0..0x66ea7fb`.

Coverage statement for chunk c00 (range 0x66ea3d0..0x66ea7fb):
- First instruction quoted: `0x66ea3d0  push rbp`
- Last instruction quoted: `0x66ea7f8  mov rax,[rax]`
- Every instruction in the range is inside a cited `// 0xA..0xB` comment block next to the C++ statement it becomes
- Every `call` is quoted verbatim:
  - `0x66ea3e1  call 0xE9E7970` (boundary crt stack probe)
  - `0x66ea4a3  call 0xEEC58F0` (boundary thread-safe static init; absent from lift set and boundary TSV, declared as boundary per c18 pattern)
  - `0x66ea530  call 0xA784C0` (lift-set registry slot getter)
  - `0x66ea547  call 0xA784C0` (lift-set registry slot getter)
  - `0x66ea55e  call 0xA784C0` (lift-set registry slot getter)
- Chunk state struct `ChunkState_66ea3d0_c00` declared in the header with all live registers, xmm images, and frame_base
- All layout constants asserted with static_assert
- Syntax: `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_66ea3d0_c00.cpp` → OK.

## UNRESOLVED CALL
0xEEC58F0 at `0x66ea4a3  call 0xEEC58F0` — absent from both the lift set (docs/progress/_d_U-EX4.66ea3d0.c00.txt CALLEES IN THE LIFT SET) and native_boundary.tsv. Declared as `native::boundary::sub_eec58f0()` following the same pattern as chunk c18 of this function (see docs/progress/_s_U-EX4.66ea3d0.c00.txt note: "`0xEEC58F0` is forward-declared through the boundary namespace because it is absent from both tables (same call site as c00)").

## CLOSES? YES
