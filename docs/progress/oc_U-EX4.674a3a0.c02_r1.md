## NEXT
DONE
## FILES
docs/progress/oc_U-EX4.674a3a0.c02.md
src/client/features/render/native/framebuilder/sub_674a3a0_c02.cpp   (new: // LIFT 0x674a3a0 size 0x4c66 1.26.62.01 UI text renderer (UI/Text UI/Glint); // CHUNK 0x674cc90..0x674ce4f; 100 instructions modeled; 9 calls quoted verbatim in #if 0 block)
src/client/features/render/native/framebuilder/sub_674a3a0_c02.h   (new: ChunkState_674a3a0_c02 + layout constants + static_asserts + callee forward declarations for sub_66b2310, sub_67d6d70, sub_66a0760, sub_bcab880, sub_675dd80, sub_7e6d0 + vtableCallSlot0/1 helpers for sub_eea6040 via data slot 0xF99FFA0)
## LIFTCHECK
command: python tools/sigs/liftcheck.py --range 0x674a3a0 0x674cc90 0x674ce4f
output: LIFTCHECK OK 0x674a3a0 0x674cc90..0x674ce4f
verify_oc on the chunk source: claimed=100 match=100 mismatch=0 no-such-instr=0
## UNRESOLVED CALL
none (calls in range: 0x674ccbb call qword ptr [0xF99FFA0] -> sub_eea6040 vendor boundary via data slot 0xF99FFA0 [native_boundary.tsv line 506], replicated as vtable[0] indirect call; 0x674ccd1 call qword ptr [0xF99FFA0] -> sub_eea6040 vendor boundary via data slot 0xF99FFA0, replicated as vtable[1] indirect call; 0x674cd05 call 0x66B2310 (lift, forward-declared); 0x674cd50 call 0x67D6D70 (lift, forward-declared); 0x674cd5c call 0x66A0760 (lift, forward-declared, return tested with test al,al); 0x674cd74 call 0xBCAB880 (lift, forward-declared, return tested with test al,al); 0x674cd9a call 0x675DD80 (lift, forward-declared); 0x674cdae call 0x7E6D0 (lift, forward-declared); 0x674ce2f call 0x7E6D0 (lift, forward-declared))
CLOSES? YES
