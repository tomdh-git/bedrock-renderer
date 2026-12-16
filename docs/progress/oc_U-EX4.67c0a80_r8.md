## NEXT
DONE — lift of sub_67c0a80 (0x67c0a80, 0x1af bytes) written, liftcheck passes. Bugs from the earlier attempt fixed: Slot items are now an inline array (original indexes [rsi+idx*8], no double-deref); the 0x67c0bbb call goes through the boundary wrapper for sub_eea6040 with the two original vtable loads performed volatile and no null guard added; sar is arithmetic (int64); 0x67c0bc5 falls through to the 0x67c0bcc epilogue; refcount2 (+0x130) is 32-bit throughout including the dword store; the cmpxchg loop carries rax from the failed compare instead of reloading from memory.

## FILES
- docs/progress/oc_U-EX4.67c0a80.md
- docs/functions/67c0a80.md
- src/client/features/render/native/framebuilder/sub_67c0a80.h
- src/client/features/render/native/framebuilder/sub_67c0a80.cpp

## LIFTCHECK
LIFTCHECK OK 0x67c0a80

## UNRESOLVED CALL
none

0x67c0b4a  call 0x67C0C50                                ; -> sub_67c0c50
0x67c0b57  call 0xE935700                                ; -> sub_e935700
0x67c0b6e  call 0x67C0C50                                ; -> sub_67c0c50
0x67c0b7b  call 0xE935700                                ; -> sub_e935700
0x67c0bbb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

CLOSES? YES
