# U-EX3.c29d090 - Lift Complete

## Objective
Lift the function at 0xc29d090 (BgfxFrameBuilder slot 39) from assembly to C++ with exact control flow, struct layouts, and calls matching the disassembly.

## Status: DONE

## Completed Work
1. **Header file rewritten** with correct struct layouts (BgfxFrameBuilder, RefCountedObject, FrameInputParams, RefCountedObject2, RenderResource, AllocatedObject, StackFrame, StackArgs) preserving exact offsets with static_asserts
2. **C++ lift implemented** with goto control flow matching all 47 basic blocks (0xc29d090-0xc29d50c)
3. **Register variables declared at function scope** to avoid goto initialization skipping issues
4. **Helper accessors** in header return correct types for direct member-like usage
5. **Vtable calls** made through slot indices (not sub_eea6040 thunk)
6. **Callees called via native symbols** (lift set) or extern "C" (boundary)
4. **Gate checks passed**: cppsyntax OK, liftcheck OK

## Files Modified
- `src/client/features/render/native/helpers/sub_c29d090.h` - Struct definitions with helper accessors and static_assert offsetof checks
- `src/client/features/render/native/helpers/sub_c29d090.cpp` - C++ lift with exact control flow
- `docs/functions/c29d090.md` - Dossier with Reversed source section and layout assertions

## Key Technical Details
- Function signature: `uintptr_t sub_c29d090(BgfxFrameBuilder* self, RefCountedObject* a1, FrameInputParams* a2, RefCountedObject2* a3)`
- Stack frame at rbp = rsp+0x80, args at rsp+0x20/0x28
- Allocator object at gameData(0x1233E1A8): [+0]=vtable, [+8]=alloc fn(slot 1), called as fn(obj, size)
- Guarded indirect calls at [0xF99FFA0] are vtable calls (slots 0, 1, 4 for release)
- Callees: sub_c29d620, sub_c29cbd0, sub_c29d8b0, sub_abd50, sub_5f6920, sub_9bc830
- 47 basic blocks with exact control flow preserved via gotos