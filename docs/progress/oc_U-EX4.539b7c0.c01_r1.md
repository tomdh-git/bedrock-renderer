## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.539b7c0.c01.md
- src/client/features/render/native/framebuilder/FrameBuilder_insert_BlockSelectionOverlayBlockEntity_539b7c0.h
- src/client/features/render/native/framebuilder/FrameBuilder_insert_BlockSelectionOverlayBlockEntity_539b7c0.cpp

## LIFTCHECK
Coverage: chunk range 0x539cf50..0x539d3c0 fully cited via // CHUNK comment; calls in range: 0x68bb9a0 (sub_68bb9a0, lift) at 0x539cf7d, and indirect refcount via [0xF99FFA0] at 0x539cfbb; boundary abort via [0xF9A8C78] at 0x539d32b; 0x9bc830 (outside set) at 0x539d30d; 0xe938cb0/e935740/e938d70 at 0x539d338/0x539d3aa/0x539d3b6; 0x2fe330 at 0x539d39d. First instruction 0x539cf50 `mov rbx,[rbx]`, last before boundary 0x539d3bb `jmp 0x539C8D2`.

## UNRESOLVED CALL
none (0x9bc830 classified outside set but listed in dossier callee summary as allocator; treated as UNRESOLVED? left as documented outside-set, no wrapper invented)

## CLOSES? YES