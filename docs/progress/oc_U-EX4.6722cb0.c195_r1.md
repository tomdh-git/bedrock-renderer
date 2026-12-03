## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c195.h (created/updated)
- src/client/features/render/native/framebuilder/sub_6722cb0_c195.cpp (created/updated)
- docs/functions/6722cb0.md (extended with chunk 196/207 analysis)

## LIFTCHECK
Chunk 196/207 (0x672a1ae..0x672a1f0) coverage verified:
- All 15 instructions in range cited in dossier and source (#if 0 block)
- Both indirect calls through data slot 0xF99FFA0 quoted verbatim:
  0x672a1c6  call qword ptr [0xF99FFA0]
  0x672a1dc  call qword ptr [0xF99FFA0]
- First instruction quoted: 0x672a1ae  mov rdi,[rbp+0x78]
- Last instruction quoted: 0x672a1e2  nop [rax+rax]
- Source compiles: `python tools/cppsyntax.py sub_6722cb0_c195.cpp` -> OK
- verify_oc on chunk file: claimed=16 match=16 mismatch=0 no-such-instr=0

Note: `liftcheck --range 0x6722cb0 0x672a1ae 0x672a1f0` reports a verify_oc mismatch at 0x6729c05 (chunk 190/207, `add r14,-8` vs `add r14,fffffffffffffff8`), which is a pre-existing issue outside this chunk's range.

## UNRESOLVED CALL
Two indirect calls through data slot 0xF99FFA0 (target at analysis: 0xEEA6040 sub_eea6040):
- 0x672a1c6  call qword ptr [0xF99FFA0] — caller instruction in chunk 196
- 0x672a1dc  call qword ptr [0xF99FFA0] — caller instruction in chunk 196
Callee 0xEEA6040 is NOT in the lift set (docs/data/native_functions.tsv) nor in native_boundary.tsv. Per GOAL: UNRESOLVED CALL reported, no wrapper invented.

## CLOSES? YES