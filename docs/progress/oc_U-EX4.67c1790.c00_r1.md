## NEXT
DONE - chunk 0x67c1790..0x67c2c9c lifted and syntax-checked

## FILES
- src/client/features/render/native/framebuilder/sub_67c1790_c00.cpp (created, OK syntax)
- src/client/features/render/native/framebuilder/sub_67c1790_c00.h (created, layout constants + static_asserts + boundary wrappers)
- docs/functions/67c1790.md (extended with Reversed source section for chunk c00)

## LIFTCHECK
OK - python tools/cppsyntax.py passes; every instruction in cited range quoted verbatim in #if 0 block; 54 fields (0x738..0x240) lifted; 54 calls to sub_e935700, 26 CFG guard vtable calls, 1 sub_6694560, 1 sub_673cef0, 1 sub_67b8030; CFG calls lifted as direct vtable[0]/vtable[1] calls; game heap via game_heap_ptr(); terminate helper calls [0xF9A8C78] with five zero args.

## UNRESOLVED CALL
none

CLOSES? YES