## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_6755280.h
src/client/features/render/native/helpers/sub_6755280.cpp
docs/functions/6755280.md (appended ## Reversed source (complete))

## LIFTCHECK
GATE OK 0x6755280
  cppsyntax: OK (syntax)
  liftcheck: LIFTCHECK OK 0x6755280
Full log: docs/progress/gate/0x6755280.log

## UNRESOLVED CALL
none

## Reversed source (summary)
Signature: uintptr_t sub_6755280(void* container, void* src); rcx=container returned in rax, rdx=src. Moves three handle slots (0x68, 0xa8, 0x158) from src to container, releasing src via six indirect vtable[1]/vtable[4] calls through guarded slot 0xF99FFA0 (target in RAX, never sub_eea6040 by name). Copies fixed fields (0xC0, 0xB0, 0xC8/0xD8 swapped, 0xE8/0xEE, 0x118, 0xF8/0x108, 0x160/0x168/0x170/0x178, 0x180/0x190) and a switch on src->f1a0 via jump table at imageBase()+0xF2BFCC0 (indices 0/3 end, 1 compact copy, 2 full copy with src clear, 4 byte copy), then container->f1a0 = src->f1a0. No direct game functions, no stored absolute pointers. Field offsets/widths proven from instruction operands; field names are convention.

CLOSES? YES
