## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/sub_67762e0_c05.cpp
src/client/features/render/native/framebuilder/sub_67762e0_c05.h

## LIFTCHECK
LIFTCHECK FAIL 0x67762e0 0x677d9db..0x677e166
  - verify_oc:     real : mov [rbp+837],al

## UNRESOLVED CALL
none

CLOSES? NO blocking fact: liftcheck --range reports uncovered instruction 'mov [rbp+837],al' but disassembly shows 0x677dfa1 is 'movzx edx,byte ptr [rbp+0x837]'; could not reconcile.