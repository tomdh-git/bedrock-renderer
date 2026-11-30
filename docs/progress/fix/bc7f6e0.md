## NEXT
DONE
0xBC7F6E0: GATE OK — added LIFT_FN registry entry (namespace native, LIFTED = sub_bc7f6e0_chunk00) to sub_bc7f6e0_c00.cpp; liftcheck had failed with "no registry entry (LIFT_FN / NativeEntry)"
0xBC7F6E0.c01: GATE OK — added offsetof/sizeof layout static_asserts for ChunkState_bc7f6e0_c01 (rbp 0x00 .. rdi 0x38, size 0x40) to sub_bc7f6e0_chunk_c01.h; gate had failed with "no layout static_assert for 0xBC7F6E0.c01"

Both items printed GATE OK via python tools/ctx/gate.py 0xbc7f6e0 0xbc7f6e0.c01 (exit 0). cppsyntax (cl /Zs) and liftcheck/liftcheck --range pass on both items; no stub/TODO/[?]/[I] added; no static_asserts deleted or weakened; only the four function files were edited.
