## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_11664a0.h
src/client/features/render/native/helpers/sub_11664a0.cpp
docs/functions/11664a0.md  (appended '## Reversed source (complete)' section)

## LIFTCHECK
GATE OK 0x11664A0
LIFTCHECK OK 0x11664a0
cppsyntax OK (sub_11664a0.cpp)

## UNRESOLVED CALL
none

## Reversed source summary
Lifted sub_11664a0 (size 0x139): locks the _Mtx at self+0x50 via sub_eec59f0, walks the circular doubly-linked main list headed by &self+0x40 (sentinel), and for each node with flag byte at +0x30 == 1 walks its sub-list (+0x18, stride 0x18) destroying f10_object via vtable slot 0 with flag 1 and releasing f8_object via refcount (+0xC) then vtable slot 1 through the [0xF99FFA0] jmp-rax thunk; clears the node's sub-list words, unlinks the node, and repeats until the list is empty; unlocks via sub_eec5a10 tail jump and returns void. Error paths throw via sub_eec5a00(5) on lock failure and sub_eec5a00(6) after storing 0x7FFFFFFE at self+0x9C. All struct fields at observed offsets have offsetof static_asserts in both .h and .cpp.

CLOSES? YES
