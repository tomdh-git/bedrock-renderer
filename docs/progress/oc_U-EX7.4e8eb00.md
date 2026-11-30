## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_4e8eb00.h
- src/client/features/render/native/helpers/sub_4e8eb00.cpp
- docs/functions/4e8eb00.md (appended ## Reversed source section)

## LIFTCHECK
GATE OK 0x4E8EB00
cppsyntax: OK (syntax)
liftcheck: LIFTCHECK OK 0x4e8eb00

## UNRESOLVED CALL
none

## Reversed source (complete)
sub_4e8eb00 walks the doubly-linked node list anchored at self->f0[0] (head) with tail at self->f18. Each node has f0 (vtable/next), f8 (count), f10 (owner), f18 (prev). If head->f0 == 0 returns self->tail unchanged. Otherwise compares head->f8 with prev->f8 and head->f8 <u 2*head->f10; when both hold it zeroes prev->f10 and head->f10 and returns self->tail. Otherwise walks the list from head->f18: for each node cur reads next=cur->f0 and prevOfCur=cur->f18; when prevOfCur != 0 calls sub_eea6040(allocator, prevOfCur) then sub_e935700(slotResult), otherwise sub_e935700(cur); advancing cur=next until next==0. At block 8 zeroes head (f0/f8/f10), allocates newNode=sub_eea6040(allocator,0x20) (falling back to sub_9bc830(0x20) when null), sets newNode->f8=owner and newNode->f10=0, allocates newNode2=sub_eea6040(allocator,owner), and when owner!=0 && newNode2==0 calls sub_9bc830(owner). Finally calls sub_eec6ed0(newNode2,0,owner), links newNode into the tail (newNode->f18=newNode2, newNode->f0=oldTail, self->tail=newNode), and updates self->f0 = {head+constantHigh, tag+owner} where constantHigh is the high qword of the read-only constant at 0xEF9FDB0. Returns oldTail (RAX). Calls: sub_e935700 (lift set), sub_eea6040 via Boundary (data slot 0xF99FFA0), sub_eec6ed0 (crt boundary), sub_9bc830 (alloc boundary). No unresolved calls.

CLOSES? YES
