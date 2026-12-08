## NEXT
DONE

## FILES
- src/client/features/render/native/d3d12/sub_e834330.cpp  (rewritten: fixed allocator call to pass the allocator object + all 4 register args, fixed free call to pass (h, size+0x27), fixed overflow checks to call sub_75740 then sub_75720 then crash, matching the fallthrough at 0xe8344fa->0xe8344ff)
- src/client/features/render/native/d3d12/sub_e834330.h  (edited: sub_e935700 signature now (uint64_t, uint64_t), documented allocator call convention)
- docs/functions/e834330.md  (extended: complete Reversed source section)
- docs/progress/oc_U-EX2.e834330.md  (this result file)

## LIFTCHECK
LIFTCHECK OK 0xe834330

## UNRESOLVED CALL
none

CLOSES? YES
