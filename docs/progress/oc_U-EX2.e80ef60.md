## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_e80ef60.h
src/client/features/render/native/helpers/sub_e80ef60.cpp
docs/functions/e80ef60.md (appended ## Reversed source section)

## LIFTCHECK
GATE OK 0xE80EF60
cppsyntax: OK (syntax)
liftcheck: LIFTCHECK OK 0xe80ef60

## UNRESOLVED CALL
none

## Reversed source summary
sub_e80ef60(void* self) is a typed-element (8-byte) push_back into a vector owned by the
game global at data_12bb4910. Reads self->value (+0x00); if zero, tails to zero self->value,
self->link (+0x58), self->flag68 (+0x68) and return void. Reads self->kind (+0x0C);
mode = (kind == 0xB). If data_12bb4910+0x55 != 1, skips to vector tail. Picks a callee
function pointer from data_12bb4910 + 0x19F08 + (mode ? 0x28 : 0); if null skips to tail.
If kind == 0xB calls boundary sub_e92a8f0(fnPtr, self->link) preserving self in RSI; else
calls lifted native::sub_e92a800(fnPtr, self->value). Gets vector rdi = data_12bb4910+0x19F58;
if null tails. rbx = self->value; rax = rdi->end; r13 = rdi->cap. Fast path (end != cap):
*end = rbx; end += 8; tail. Full path (end == cap): r12 = begin; r14 = cap - begin; r15 = size/8;
if end+8 <= cap reuse, else new capacity rbp = count + (count>>1); unless data_12adf800 null,
allocates via guarded-indirect target heap->vtable1 (RAX) as (heap, 0, newCount*8, 0).
Copies old elements to new buffer (bulk 32-byte then element-wise remainder); if old begin
non-null calls (heap, 0, 0, 0) through heap->vtable1. Sets begin = newBuffer, end =
newBuffer + size, cap = newBuffer + newCount*8. Inserts rbx at end; end += 8. Tail:
self->value = 0; self->flag68 = 0; self->link = 0; (+0x5F byte write subsumed by +0x58 qword
zero). Returns void. call qword ptr [0xF99FFA0] is lifted as
reinterpret_cast<AllocFn>(heap->vtable1)(args); sub_eea6040 is never named. No unresolved
calls; no stubs; no debugbreak.

CLOSES? YES
