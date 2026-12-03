## NEXT
DONE: sub_e821120_chunk11.cpp rewritten to eliminate sub_eea6040 calls, GATE OK, LIFTCHECK OK

## FILES
- src/client/features/render/native/d3d12/sub_e821120_chunk11.h (previously rewritten: layout constants, Chunk11State, static_asserts, no sub_eea6040)
- src/client/features/render/native/d3d12/sub_e821120_chunk11.cpp (rewritten: four call sites now call vtable-slot function pointers directly with correct register/stack arguments; dead-code tail covered; LIFT_FN registry entry added)

## LIFTCHECK
LIFTCHECK OK 0xe821120 0xe829b50..0xe829cd2

## UNRESOLVED CALL
none

## GATE LOG
=== liftcheck --range 0xE821120.c10 0xe829b50..0xe829cd2 ===
LIFTCHECK OK 0xe821120 0xe829b50..0xe829cd2

=== cppsyntax src/client/features/render/native\d3d12\sub_e821120_chunk11.cpp ===
src/client/features/render/native\d3d12\sub_e821120_chunk11.cpp: OK (syntax)
  C:\Users\Atomi\Desktop\BlueySenseV2\src\client\features\render\native\d3d12\sub_e821120_chunk11.cpp(295): warning C4312: 'reinterpret_cast': conversion from 'uint32_t' to 'void *' of greater size
  'vswhere.exe' is not recognized as an internal or external command,
  operable program or batch file.

CLOSES? YES