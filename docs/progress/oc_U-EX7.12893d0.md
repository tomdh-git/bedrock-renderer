## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_12893d0.h
src/client/features/render/native/helpers/sub_12893d0.cpp
docs/functions/12893d0.md

## LIFTCHECK
GATE OK 0x12893D0
LIFTCHECK OK 0x12893d0

## UNRESOLVED CALL
none

## Reversed source (complete)
runJobs(self, out): iterate the job array self->[f0, f8) (0x18-byte elements). For each element: weakly lock f0[1] via lock cmpxchg on its ref count (skip if 0); capture local50={f0[0] gate, f0[1] weakRef}, local48=weakRef; if gate f0[0]!=0 run element->f10 via vtable slot 1 (rdx=&local20), clear f10, release f10 via vtable slot 0 flags=1; collect continuation local20 into the local array {data,cursor,limit} at [rbp-0x40]/[rbp-0x30], calling sub_42a4c0 to grow-and-push when full; release weakRef local48 (lock dec weak; if 0 vtable slot 0; lock dec strong; if 0 vtable slot 1); count in r12. Second pass over self->[f0,f8): release each element->f10 via vtable slot 0 flags=1, then release each element->f8 (lock dec strong; if 0 vtable slot 1); reset self->f8=self->f0. Output: out->f0=count, out->f8={data,cursor}, out->f18=limit; returns out.

CLOSES? YES
