## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bc090b0.h
src/client/features/render/native/helpers/sub_bc090b0.cpp
docs/functions/bc090b0.md

## LIFTCHECK
GATE OK 0xBC090B0
  cppsyntax: OK (syntax)
  liftcheck: LIFTCHECK OK 0xbc090b0

## UNRESOLVED CALL
none

## Reversed source (complete)

sub_bc090b0 performs a binary-search-like scan over a sorted array of 16-byte element descriptors
pointed to by a1->f0 (base) with a1->f8 as end pointer, locating the element whose (key, priority)
is the lower bound for (a2->f0, a2->f8). Element layout: offset 0x00 = key (uint64), offset 0x08 =
priority byte. Comparison is unsigned: an element is "less" if (elem.priority < key_priority) or
((elem.priority == key_priority) and (elem.key < search_key)). On match the cursor advances past the
element; otherwise the remaining span is halved. No function calls are made. On completion it writes
through the rcx output struct (rax on entry): f0 = rsi (found element address), f8 = (rsi - rcx) +
a1->f18, f10 = r14, f18 = (r14 - rcx) + a1->f18, and returns rax (the original rcx/output base).
Field types: rcx/rdx f0/f8 are uintptr_t (pointers), rdx f18 uint64_t (base offset), r8 f0 uintptr_t,
r8 f8 uint8_t. All offsets match the disassembly reads/writes at 0xbc090bd, 0xbc090c0, 0xbc090da,
0xbc090dd, 0xbc09213, 0xbc09229, 0xbc0922c, 0xbc09230, 0xbc09234.

CLOSES? YES
