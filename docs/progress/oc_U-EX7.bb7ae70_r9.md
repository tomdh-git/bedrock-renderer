## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bb7ae70.cpp (created; full lift of sub_bb7ae70)

## LIFTCHECK
LIFTCHECK OK 0xbb7ae70

## UNRESOLVED CALL
none

## Summary
Lifted sub_bb7ae70 (0xbb7ae70, size 0x2dc, depth 0, D0). Eight-argument x64 ABI: RCX=a0, RDX=a1, R8=a2, R9=a3 (16-byte block copied to frame), [rsp+0x28]=a4 (16-byte block + flag byte copied to frame), [rsp+0x30]=a5 (context pointer), [rsp+0x38]=a6 (double* for delta), [rsp+0x40]=a7 (double* for delta). Returns void.

Calls:
- sub_bb66e20 (0xBB66E20, lift set) - direct call, args: out=rbp-0x40, a1, a2, block130, block110_extended, a5, &delta.x
- call qword ptr [0xF99FFA0] (indirect, context allocator slot) - via alloc_via_context() reading gameData(0x1233E1A8) table+8
- sub_9d6d0 (0x9D6D0, boundary) - via native::Boundary<void, void*, uint64_t, void*, const char*>
- sub_bc0fd00 (0xBC0FD00, boundary) - via native::Boundary<void, void*, void*, void*, void*, void*, void*>
- sub_e935700 (0xE935700, lift set / boundary per sibling precedent) - via native::Boundary<void*, void*, uint64_t>, two calls (large-free path + water buffer free)
- sub_5669ae0 (0x5669ae0, lift set) - direct call, destroys out object
- sub_9bc830 (0x9BC830, boundary) - via native::Boundary<void, uint64_t>, allocation failure retry path
- call qword ptr [0xF9A8C78] (indirect fail slot) - via fail_fast() reading gameData(0xF9A8C78), followed by __debugbreak/__assume(0), noreturn

The sub_e935700 callee is not listed in _d_U-EX7.bb7ae70.txt's callees_outside_set but is treated as a boundary per sibling lift precedent (sub_bb66e20.h declares it as boundary). It is called directly (not through a data slot), matching the sibling's Boundary wrapper usage.

CLOSES? YES
