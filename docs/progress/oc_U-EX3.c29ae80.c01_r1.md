## NEXT
DONE

## FILES
- src/client/features/render/native/dragon/sub_c29ae80_c01.cpp
- src/client/features/render/native/dragon/sub_c29ae80_c01.h

## LIFTCHECK
syntax OK

## UNRESOLVED CALL
- sub_9bc830: allocator error handler (outside lift set)
- sub_abd50: (outside lift set)
- sub_5f6920: (outside lift set)
- sub_392920: allocator (outside lift set)
- sub_75720: (outside lift set)
- sub_75740: (outside lift set)
- sub_eec5a00: (outside lift set)
- Boundary thunk via data slot 0xF99FFA0: allocator pointer unresolved (placeholder 0 used)

## CLOSES?
Yes - chunk c01 (0xc29b70e..0xc29c78b) lifted and syntax-checked. Function sub_c29ae80 is now fully lifted across c00 and c01.