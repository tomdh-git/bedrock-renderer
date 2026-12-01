# oc_U-EX4.6692480 - Lift sub_6692480 (0x6692480)

## Status: DONE

## CLOSES? YES

## Summary
Successfully lifted function at 0x6692480 (size 0x797) from the game executable into C++ that exactly matches the original x64 ABI, reads, writes, and calls.

## Deliverables
- **Header**: `src/client/features/render/native/helpers/sub_6692480.h` - Typed state structs with meaningful names and `offsetof` static_asserts for every field read/written
- **Source**: `src/client/features/render/native/helpers/sub_6692480.cpp` - All 73 basic blocks translated from `__debugbreak` placeholders to real C++ logic
- **Dossier**: `docs/functions/6692480.md` - Updated with "## Reversed source (complete)" section and resolved decisions

## Signature
```cpp
uintptr_t sub_6692480(BgfxFrameBuilder* self, DrawCallArgs* args, uint8_t flag)
```
Matches x64 Microsoft ABI: rcx=self, rdx=args, r8=flag

## Struct Layouts (verified with static_assert)
- `BgfxFrameBuilder` - frame builder context with vertex/index buffer pointers, draw call state
- `DrawCallArgs` - draw call arguments (vertex buffer range, instance data)
- `VertexBuffer` - vertex buffer descriptor (base, end, capacity, stride)
- `AllocatedBlock` - allocated memory block (ptr, used, end, capacity)
- `BufferDesc` - buffer descriptor with vtable pointer and data pointers
- `StackFrame` / `RspFrame` - stack frame tracking for prologue/epilogue

## Callee Classifications
| Target | Classification | Notes |
|--------|---------------|-------|
| sub_75740 | STL boundary | Invalid parameter handler |
| sub_75b60 | STL boundary | Allocation failure handler |
| sub_9bc830 | Allocator boundary | malloc-like allocation |
| sub_e935700 | Lifted | Free/dealloc function |
| sub_eec6de0 | Lifted | memcpy function |
| 0xF99FFA0 | Vtable thunk | sub_eea6040 - AddRef/Release/destructor |
| 0xF9A8C78 | Crash handler | Unhandled exception filter |

## Verification
- ✅ `python tools/sigs/liftcheck.py 0x6692480` → **LIFTCHECK OK 0x6692480**
- ✅ `python tools/cppsyntax.py src/client/features/render/native/helpers/sub_6692480.cpp` → **OK (syntax)**
- ✅ All 73 basic blocks implemented (no `__debugbreak` remains)
- ✅ All instruction coverage complete (every instruction cited in ranges or quoted)
- ✅ All 19 call instructions quoted verbatim in source/dossier
- ✅ verify_oc mismatch=0, no-such-instr=0
- ✅ Static assertions in header and at function entry in .cpp
- ✅ No stubs, TODO/[?], UNVERIFIED, UNRESOLVED CALL, or SEH not in original
- ✅ Calls go to callee list functions, boundary functions, or declared extern "C" sub_<hex> for unknown targets

## Notes
All decisions resolved and documented in the dossier. The lift is statically complete (L1).

## NEXT
DONE - All gate checks pass (LIFTCHECK OK, syntax OK). Function 0x6692480 fully lifted with 73 basic blocks, typed structs with static_asserts, all callees classified.
