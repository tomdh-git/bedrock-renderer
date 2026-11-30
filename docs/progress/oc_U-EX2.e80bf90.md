## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_e80bf90.h
- src/client/features/render/native/helpers/sub_e80bf90.cpp
- docs/functions/e80bf90.md

## LIFTCHECK
GATE OK 0xE80BF90

## UNRESOLVED CALL
none

## Reversed source (complete)
The function `sub_e80bf90` is a vector reallocation routine for a vector of pointers (uint64_t elements), part of the RendererContextD3D12 at base slot 58. It implements reserve/resize logic with the following behavior:

**Signature (x64 Microsoft ABI):**
```cpp
uintptr_t sub_e80bf90(void* self, std::uint64_t new_size);
```
- `self` (rcx): pointer to vector struct `{ void* begin; uint64_t end; void* capacity; }`
- `new_size` (rdx): requested new capacity in elements
- Returns (rax): original begin pointer (uintptr_t)

**Algorithm:**
1. **Capacity check** (0xe80bf90-0xe80bfb1): Compute current capacity = (capacity - begin) / 8. If new_size <= current_capacity, return early with original begin.
2. **Allocate new buffer** (0xe80bfb7-0xe80bfec): Save registers, compute byte size = new_size * 8. Call allocator vtable[1] via global at 0x1233E1A8 through thunk at 0xF99FFA0. On allocation failure, jump to fallback allocator.
3. **Empty vector fast path** (0xe80bfec-0xe80c05d): If begin == end (empty), skip copy/destroy and go to pointer update.
4. **Overlap detection** (0xe80bff8-0xe80c033): Check if old and new buffers overlap. If they do, use vectorized copy path (L_0xe80c0f5).
5. **Scalar copy loop** (0xe80c033-0xe80c05a): Copy elements from old to new buffer, zeroing old elements.
6. **Destroy old elements** (0xe80c05d-0xe80c098): Iterate old buffer; for each non-null element, call `sub_e81da20(element)` then `sub_e935700(element)`.
7. **Deallocate old buffer** (0xe80c09b-0xe80c0cf): If old capacity >= 0x1000, read allocator header at begin-8, validate header, add 0x27 to size, call `sub_e935700(header_ptr, adjusted_size)` to free.
8. **Update vector pointers** (0xe80c0cf-0xe80c0e4): Set begin=new_begin, end=new_begin+old_size, capacity=new_begin+new_size*8. Return original begin.
9. **Vectorized copy path** (0xe80c0f5-0xe80c153): For overlapping buffers, copy 4 elements per iteration using SSE movups (16 bytes load/store x2), zeroing source. Handle remainder with scalar loop.
10. **Fallback allocation** (0xe80c158-0xe80c160): Call `sub_9bc830(byte_size)` and retry from overlap detection.
11. **Error handler** (0xe80c165-0xe80c17e): Zero all register args, call error handler at 0xF9A8C78, int3.

**Callees (all resolved):**
- `sub_e81da20` (lift set) - destroy element
- `sub_e935700` (lift set) - deallocate / free (tail jump to sub_392960)
- `sub_9bc830` (boundary alloc) - fallback allocator
- Allocator vtable[1] via 0xF99FFA0 (boundary vendor thunk sub_eea6040)
- Error handler via 0xF9A8C78 (boundary)

**Struct layouts (from sub_e80bf90.h, verified by static_assert):**
- `sub_e80bf90_rcx` at rcx: begin@0, end@8, capacity@10 (sizeof >= 0x18)
- `sub_e80bf90_r14` at r14: element@0 (sizeof >= 0x8)
- `sub_e80bf90_rax` at rax: byte0@0, allocator_vfn@8 (sizeof >= 0x10)
- `sub_e80bf90_rsp` at rsp: error_arg@20 (sizeof >= 0x28)

All field offsets and widths match the disassembly exactly. Field names are assigned based on usage patterns.

CLOSES? YES
