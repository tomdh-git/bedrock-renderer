## NEXT
DONE

## FILES
- `src/client/features/render/native/helpers/sub_62f1240.cpp`
- `src/client/features/render/native/helpers/sub_62f1240.h`
- `docs/functions/62f1240.md`
- `docs/progress/oc_U-EX7.62f1240.md`

## LIFTCHECK
GATE OK 0x62F1240

## UNRESOLVED CALL
none

## PATHCHECK NOTES
No allocator call without its object remains. The reported 8-byte access at A0-8 reads the allocation header used by the large-buffer deallocator. The 32-byte access at A0+20 is the four-slot SIMD transfer in the vector move path. The reported writes through [A0+8] and [A0+8]+i are zeroing the old vector storage while transferring its elements; the +8 write is the first slot of that same storage.

CLOSES? YES