## NEXT
DONE
## FILES
src/client/features/render/native/helpers/sub_c2838a0.h
src/client/features/render/native/helpers/sub_c2838a0.cpp
docs/functions/c2838a0.md (appended ## Reversed source (complete) section)
## LIFTCHECK
GATE OK 0xC2838A0
  cppsyntax: OK (syntax)
  liftcheck: LIFTCHECK OK 0xc2838a0
## UNRESOLVED CALL
none
## Notes
Lifted sub_c2838a0 (frame renderer lambda) faithfully: same reads/writes/calls in same order, same x64 ABI signature `uintptr_t sub_c2838a0(void* self)`. sub_e935700 called directly via native symbol; 0xF99FFA0 indirect calls done as reinterpret_cast<Fn>(rax)(obj) (vtable slots 0/1), never sub_eea6040; 0xF9A8C78 fail path via native::gameData. sub_567acf0(&self->f50) called under flag258==1 && flag250!=0xFF && flag250==1. Fail path (0xc283cbe) noreturn via gameData[0xF9A8C78](0,0,0,0) + __assume(false).
CLOSES? YES
