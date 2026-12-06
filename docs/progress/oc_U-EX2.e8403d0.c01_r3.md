## NEXT
DONE

## FILES
- src/client/features/render/native/d3d12/sub_e8403d0_chunk_c01.cpp — fixed guard call issue: replaced eea6040_call (which incorrectly read from 0xF99FFA0 CFG guard) with guard_call templates that call the RAX value directly at each call site
- src/client/features/render/native/d3d12/sub_e8403d0_chunk_c01.h — unchanged (layout asserts correct)

## LIFTCHECK
LIFTCHECK OK 0xe8403d0 0xe841bb9..0xe843356

## UNRESOLVED CALL
none

## CLOSES? YES