## Reversed source (complete)
- Lift source: src/client/features/render/native/helpers/sub_56aea80.cpp
- Header with offsetof static_assert layout checks: src/client/features/render/native/helpers/sub_56aea80.h

## DECISIONS
- Jump table at 0xF25D16C has 6 internal entries (indices 0-5) pointing to blocks within [0x56aea80, 0x56aeb93), and external entries for indices 6+.
- Index 0,4,5 -> 0x56aeb72 (ret with RAX=jump_table_addr, since RAX holds table address at jmp rcx and 0x56aeb72 doesn't modify RAX before ret).
- Index 1 -> 0x56aeb34 (refcount dec on a2->f8; if null or refcount!=0, jumps to 0x56aeb72 returning jump_table_addr; otherwise vcall slot 0 then slot 1 tail call).
- Index 2 -> 0x56aea96 (main case: checks a2->f40 >= 0x10, then buffer logic, then owned object refcount dec + vcall slot 0/1, then sub_e935700, then zeroes fields).
- Index 3 -> 0x56aead5 (starts at block 5: owned object refcount dec + vcall slot 0/1, then merges to index 2 path).
- VTable calls through [0xF99FFA0] (sub_eea6040 thunk) use RAX as target; lifted as direct vtable slot calls.
- Fail handler at [0xF9A8C78] called with four zero args on buffer validation failure (noreturn).
- External jump table targets (indices 6+) called with same ABI (RCX=index, RDX=arg1, R8=a2).

## FILES
- src/client/features/render/native/helpers/sub_56aea80.h
- src/client/features/render/native/helpers/sub_56aea80.cpp

## LIFTCHECK
GATE OK 0x56AEA80

## UNRESOLVED CALL
none

## NEXT
DONE
CLOSES? YES