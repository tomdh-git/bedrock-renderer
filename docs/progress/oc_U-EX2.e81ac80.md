## NEXT
DONE

## DONE
Lifted 0xe81ac80 (size 0x18c, sub_e81ac80) as hand-written C++ with the exact x64 ABI
(`extern "C" std::uint8_t* sub_e81ac80(void* manager)`), covering the 0x110-slot free-pool
acquire, retire-on-exhaustion call to sub_e818490, ring head/tail update, allocator Reset
(vtbl +0x40) and command-list Reset (vtbl +0x50), and the three 0x200 zeroed regions.

## FILES
- docs/functions/e81ac80.md (extended: added `## Reversed source (complete)` with source, calls, struct fields)
- src/client/features/render/native/d3d12/sub_e81ac80.cpp (created)
- src/client/features/render/native/d3d12/sub_e81ac80.h (created)
- docs/progress/oc_U-EX2.e81ac80.md (this file)

## CHECKLIST LINE
X2.e81ac80 LIFT sub_e81ac80 (0xe81ac80, 0x18c bytes, depth 1, D0, 1 callees in set)

## GATE
GATE OK 0xE81AC80

## LIFTCHECK
LIFTCHECK OK 0xe81ac80

## UNRESOLVED CALL
none

CLOSES? YES
