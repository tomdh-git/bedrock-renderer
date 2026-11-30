## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_e807b00.cpp
src/client/features/render/native/helpers/sub_e807b00.h

## LIFTCHECK
GATE OK 0xE807B00; LIFTCHECK OK 0xe807b00

## UNRESOLVED CALL
none

## Reversed source (complete)
sub_e807b00(void* self) lifts the RendererContextD3D12 base-slot-0 function at 0xe807b00. It resets the vtable pointer from data_f4ed2d0, zeroes f3c55288, loops over elements at self+0xCDD6C8 (stride 0x2CBF8, count f3c549f0) calling sub_e834660 per element plus an indirect vtable[1] call via data slot 0xF99FFA0 when element+0x18788 is non-null. It then resets f3c549f0 to 0, calls sub_e834660 on fcb0af8, performs another indirect call on fc9c6b8, walks sub-objects via sub_35e44a0/sub_e935700, processes a linked list at fc96178 via indirect calls, releases sub-objects at f3da0f8 through sub_e837a10/sub_8e56b0/sub_e935700, resets five buffer pairs (3DA0E0/3DA0F0, 3DA0C0/3DA0D0, 3DA0A8/3DA0B8, 1A018/1A028, 1A000/1A010) via sub_e935700 with heap-block probe, then calls sub_2fd260 (boundary, stl), sub_e834aa0, sub_e834b50, and either returns 0 or tears down the child object at f238 via sub_e837a10/sub_8e56b0/sub_e935700 (tail call). Error path (heap probe >= 0x20) calls data slot 0xF9A8C78 then int3.

Decisions recorded:
- Signature: uintptr_t sub_e807b00(void* self); return value is sub_e935700 result on the tail-call path, 0 on the early-return path.
- Indirect calls via data slot 0xF99FFA0 call vtable[1] of gameData(0x12ADF800) directly (never sub_eea6040), with RCX=obj, RDX=value, R8=0, R9=0/1, stack[0x20]=0/rdi, stack[0x28]=0.
- sub_2fd260 is called through native::Boundary as an stl boundary.
- f238 typed as void* (read as pointer). f0/f8 accessed via reinterpret_cast through the packed struct's uint8_t slots (offsets unchanged).
- All offsetof static_asserts in the header match observed instruction offsets.

CLOSES? YES
