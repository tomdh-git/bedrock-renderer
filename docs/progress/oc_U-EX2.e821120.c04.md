## NEXT
step 2: rewrite sub_e821120_chunk04.cpp with fixes for:
- Use uintptr_t for pointer-sized values (fix void* to uint64_t conversions)
- Add r9d_val field to ChunkState
- Fix CFG dispatch calls: call the RAX-loaded pointer directly with live args, NOT sub_eea6040
- Fix struct size static_assert
- Fix pointer arithmetic on void*

## FILES
src/client/features/render/native/d3d12/sub_e821120_chunk04.h (rewritten)
src/client/features/render/native/d3d12/sub_e821120_chunk04.cpp (to be rewritten)

## LIFTCHECK
pending - need to fix .cpp then run liftcheck

## UNRESOLVED CALL
sub_ebd1560 at 0xe82533b (in NEITHER table)

## CLOSES? NO
Fixing compile errors in .cpp