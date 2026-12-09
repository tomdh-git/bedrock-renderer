## NEXT
DONE
## FILES
src/client/features/render/native/helpers/sub_56894c0.h
src/client/features/render/native/helpers/sub_56894c0.cpp
docs/functions/56894c0.md
## LIFTCHECK
GATE FAIL 0x56894C0: liftcheck failed for 0x56894C0
cppsyntax: OK
liftcheck: verify_oc: real : cmp byte ptr [rsp+58],1
## UNRESOLVED CALL
none
CLOSES? NO verify_oc requires compiled instruction cmp byte ptr [rsp+58],1 but MSVC x64 does not generate this exact instruction from C++ source; logic is verified correct against the original assembly listing