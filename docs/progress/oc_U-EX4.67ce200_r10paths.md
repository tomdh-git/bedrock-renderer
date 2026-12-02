## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_67ce200.h
src/client/features/render/native/helpers/sub_67ce200.cpp
docs/functions/67ce200.md (appended ## Reversed source (complete))

## LIFTCHECK
GATE OK 0x67CE200
cppsyntax: OK (syntax)
liftcheck: LIFTCHECK OK 0x67ce200

## UNRESOLVED CALL
none

## Reversed source (complete)
sub_67ce200(void* self, void* output, void* a2): item group visitor. self+0x240 == 0 -> build result; else build local string via sub_67ce5b0, call sub_e935700, zero output. Build path: allocator = gameData(0x1233E1A8), vtable[1] = alloc fn. Alloc first (0x30, vtable imageBase()+0xF2BEF50), refcount=1, weak=0x10000000; alloc second (2 bytes, 0xFFFF); link first->f28=second; slot=first (release old slot via vtable[0]/[1] on weak-refcount drop to 0). Alloc third (0x80, vtable imageBase()+0xF2BEF70), inc first->weak twice, third->f8=first+0x10, third->f10=first, third->f58=a2->f0, third->f60=a2->f8 (+refcount inc), third->f68=a2->f10, third->f70=a2->f18, third->f78=self+0x228. Dec first->weak; if 0 dealloc first via vtable[1]. Call sub_a77be0(self, &tmp30); release its return via vtable[0] with edx=1. Call sub_1771500(self, &tmp30, &third). output = {first+0x10, first}; first->f20=1. Alloc failures retry via sub_9bc830(size). Block 35 calls gameData(0xF9A8C78)(0,0,0,0) then int3.

CLOSES? YES
