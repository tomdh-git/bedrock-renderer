## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bb680f0.h
src/client/features/render/native/helpers/sub_bb680f0.cpp
docs/functions/bb680f0.md (appended ## Reversed source section)

## LIFTCHECK
GATE OK 0xBB680F0
cppsyntax: OK (syntax)
liftcheck: LIFTCHECK OK 0xbb680f0

## UNRESOLVED CALL
none

## Reversed source summary
Lifted sub_bb680f0 into C++. Reads TEB slot gs:[0x58] indexed by gameData<u32>(0x128767C8), compares vs gameData<u32>(0x12ADE768); on slow path calls sub_e938cb0 and if result is -1 hashes a stack buffer (key "ShadowCascades" via sub_79580, FNV-like loop) into gameData<u64>(0x12ADE760), calls sub_73150(buf) and sub_e938d70(&gameData<u32>(0x12ADE768)), then loops back to re-check the r8 vtable pointer. Field layout offsetof-static-asserted in the header.

Callee signatures (sub_73150, sub_79580, sub_e938cb0, sub_e938d70) and the r8 length argument ([rbp-0x10], caller stack slot) are not statically derivable; modeled with best-effort signatures / null length.

CLOSES? YES
