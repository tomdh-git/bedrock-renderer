## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_568ad40.h
src/client/features/render/native/helpers/sub_568ad40.cpp
docs/functions/568ad40.md (appended ## Reversed source (complete))

## LIFTCHECK
GATE OK 0x568AD40
cppsyntax: OK (syntax)
liftcheck: LIFTCHECK OK 0x568ad40

## UNRESOLVED CALL
none

## Reversed source (summary)
StringObj* sub_568ad40(StringObj* self, const SrcStringObj* src): builds a temporary via sub_568cbe0(&tmp, src), copies its 32-byte result block into self (+0x0/+0x10), zeroes the temp, then if capacity+1 >= 0x1000 takes the heap path: import slot 0xF9A8C78 when heap size >= 0x20, else sub_e935700(cap+0x28, heapSize), otherwise sub_e935700(nullptr,nullptr). Returns self.

CLOSES? YES
