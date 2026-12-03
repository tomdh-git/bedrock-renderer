## NEXT
DONE
## FILES
docs/progress/oc_U-EX4.666aca0.c00.md
src/client/features/render/native/framebuilder/sub_666aca0_chunk_c00.cpp   (new: // LIFT 0x666aca0 size 0x6c7c 1.26.62.01 Effect group visitor, dispatch reversed part 1/9; // CHUNK 0x666aca0..0x666ae72)
src/client/features/render/native/framebuilder/sub_666aca0_chunk_c00.h   (new: ChunkState_666aca0_c00 + layout constants + static_asserts + callee forward declarations)
docs/functions/0x666aca0.md   (extended: added 'Chunk state' and 'Reversed source (complete)' sections for unit c00)
## LIFTCHECK
command: python tools/sigs/liftcheck.py --range 0x666aca0 0x666aca0 0x666ae72
output: LIFTCHECK OK 0x666aca0 0x666aca0..0x666ae72
gate: python tools/ctx/gate.py 0x666aca0.c00 -> GATE OK 0x666ACA0.c00 (cppsyntax OK, liftcheck --range OK, static_asserts present)
verify_oc on the chunk source: claimed=104 match=104 mismatch=0 no-such-instr=0
## UNRESOLVED CALL
none (calls in range: 0x66A9D50 sub_66a9d50 lift set; 0x5ABA5C0 ThreadLocalObject_get lift set; 0x666ae41 call qword ptr [0xF99FFA0] -> sub_eea6040 boundary/vendor thunk via data slot 0xF99FFA0 [native_boundary.tsv line 506], replicated as the vtable[2] indirect call the thunk forwards to)
CLOSES? YES
