## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_668b850.cpp (fixed: allocator object->table indirection, params vs mesh layout, extract-ctx pointer fields, jump-table case mapping, variant index for >3, faithful alloc/release refcounts in the texture loop)
- src/client/features/render/native/framebuilder/sub_668b850.h (unchanged signature; layout constants)
- docs/functions/668b850.md (Reversed source (complete) replaced, signature corrected)

## CHANGES (pathcheck CERTAIN + suspects)
- `[G 1233e1a8]+8` fixed: the global holds a pointer to an allocator object; the game loads `[object]` (its table) and calls `table[1]` via slot 0xF99FFA0 (`0x668bc10  mov rcx,[0x1233E1A8]`, `0x668bc17  mov rax,[rcx]`, `0x668bc1a  mov rax,[rax+8]`). No null guard on the object (the original has none).
- A1+0x93/0x98/0x38 fixed: ExtractCtx is `blockE4`/`blockF4` pointers at +0x20/+0x28 (16 bytes read through each), `b68` at +0x68, `b6D` at +0x6D.
- A2+0x100/+0x150/+0x178/+0x188/+0x2b0.. /[[A2+198]+0x40] fixed: the ParamObject pointers live in the separate `params` argument (rcx=[rbp+0x98]), not in the mesh (r8); the mesh is only read at +0x190..+0x19C.
- Jump table 0xF2BF660 decoded: 0->0x668bca4, 1->0x668bbfe, 2/3->0x668bbbb; index > 3 skips the `0x668bca4` store, so mVariantIndex stays 0xFF.
- Texture loop now performs the real shared-ref sequence: zero slot, strong++ on the temporary ctrl, store {ptr,ctrl}, ++count, then strong-- and (if zero) table[0] followed by weak-- and (if zero) table[1].
- OptionalVec4 corrected to `float v[4]` then `uint8_t has` at +0x10.

## LIFTCHECK
LIFTCHECK OK 0x668b850

## PATHCHECK
X4.668b850: 0 suspect paths (lift 101, game 110) src/client/features/render/native/framebuilder/sub_668b850.cpp

## GATE
GATE OK 0x668B850

## UNRESOLVED CALL
none

CLOSES? YES
