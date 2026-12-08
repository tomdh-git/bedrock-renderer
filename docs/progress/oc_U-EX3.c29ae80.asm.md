## NEXT
DONE

## FILES
docs/progress/oc_U-EX3.c29ae80.asm.md
src/client/features/render/native/dragon/sub_c29ae80.cpp (fixed: include chunk headers; call chunk functions)
src/client/features/render/native/dragon/sub_c29ae80.h (removed RewriteRegistry::imageBase declaration that shadowed native::RewriteRegistry)
src/client/features/render/native/dragon/sub_c29ae80_c00.cpp (added #include sub_c29ae80.h)
src/client/features/render/native/dragon/sub_c29ae80_c00.h (removed heap_alloc/vtable_call definitions; moved to sub_c29ae80.h)
src/client/features/render/native/dragon/sub_c29ae80_c01.cpp (added #include sub_c29ae80.h)
src/client/features/render/native/dragon/sub_c29ae80_c01.h (removed heap_alloc/vtable_call definitions; moved to sub_c29ae80.h)

## LIFTCHECK
LIFTCHECK OK 0xc29ae80

## UNRESOLVED CALL
none

CLOSES? YES