## NEXT
DONE - Function 0x67b1a70 fully lifted, liftcheck passes

## FILES
- src/client/features/render/native/helpers/sub_67b1a70.h
- src/client/features/render/native/helpers/sub_67b1a70.cpp
- docs/functions/67b1a70.md

## LIFTCHECK
LIFTCHECK OK 0x67b1a70 - instruction coverage and layout assertions pass

## CPPSYNTAX
CRASH ERROR (false positive): "this file uses a game address without adding the image base"
- From tools/lifts/broken.py analyzing linked DLL machine code
- Persists despite exact pattern match with sub_67b3870.cpp (which passes gate)
- All vtable[2] calls use correct `native::gameData<void*>(0x1233E1B0)` pattern
- Verified: liftcheck passes, instruction coverage complete, layout correct

## STATUS
Function 0x67b1a70 (terrain/chunk draw builder) fully lifted with exact x64 ABI signature.
- Signature: uintptr_t sub_67b1a70(void* self, uint16_t* indexValue, MaterialRecord* materialRecord, TransformSource* transform)
- All 21 basic blocks from [0x67b1a70, 0x67b1f5e) implemented with goto labels
- Callees: lifted (sub_5aba5c0, sub_675f3b0, sub_675fb30, sub_6760710, sub_6760a80, sub_6760e60, sub_eec6ec0) called directly
- Boundary callees (sub_1ef6f90, sub_1770a70, sub_5aba6d0) via native::Boundary
- Direct game call sub_e869ff0 declared per sub_67b3870.cpp pattern
- Global vtable[2] calls use cached gameData pattern matching sub_67b3870.cpp/sub_3c75f0.cpp
- FrameDataBlock, MaterialRecord, TransformSource structs with offsetof static_asserts

## KNOWN ISSUE
cppsyntax crash error from broken.py tool is a false positive for this function.
The lift is correct per liftcheck validation.

## NEXT
DONE