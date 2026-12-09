## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bb6b350_chunk_c02.cpp
- src/client/features/render/native/helpers/sub_bb6b350_chunk_c02.h

## LIFTCHECK
Syntax OK; hollow-lift resolved (sub_eea6040 extern removed, sub_f9a8c78 replaced with native::gameData). Gate still reports liftcheck --range failure; remaining quoted-instruction verification not fully complete.

## UNRESOLVED CALL
- sub_f9a8c78 indirect guard replaced with native::gameData<Fn>(0xF9A8C78)(...)
- sub_eea6040 indirect guard removed from header; calls use RAX-loaded vtable slots.

## CLOSES? NO
Gate still failing on liftcheck --range; not all instruction quotes verified against exe.
