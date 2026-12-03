## NEXT
DONE — chunk c07 (range 0x67ac261..0x67ac2ff) lifted, cited, liftcheck OK, cppsyntax OK.

## FILES
- src/client/features/render/native/framebuilder/sub_67aa700_c07.h (new)
- src/client/features/render/native/framebuilder/sub_67aa700_c07.cpp (new)
- docs/functions/67aa700.md (extended: 'Chunk state (chunk 8/50)' + 'Reversed source (complete) — chunk 8/50')
- docs/progress/oc_U-EX4.67aa700.c07.md (this file)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0x67aa700 0x67ac261 0x67ac2ff`
-> `LIFTCHECK OK 0x67aa700 0x67ac261..0x67ac2ff`

`python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_67aa700_c07.cpp`
-> `sub_67aa700_c07.cpp: OK (syntax)`

Coverage statement for range 0x67ac261..0x67ac2ff (30 instructions, 158 bytes; every instruction
cited in sub_67aa700_c07.cpp and in docs/functions/67aa700.md 'Reversed source (complete) — chunk
8/50'):
- Part 1 0x67ac261..0x67ac27c: `0x67ac261  mov rcx,[0x1233E1B0]` ... `0x67ac27c  nop`.
- Part 2 0x67ac27d..0x67ac294: `0x67ac27d  mov eax,[rsi+0x770]` ... `0x67ac294  mov [rbp+0x2AA],ax`.
- Part 3 0x67ac29b..0x67ac2b2: `0x67ac29b  mov rcx,[0x1233E1B0]` ... `0x67ac2b2  mov [rbp+0x757],al`.
- Part 4 0x67ac2b8..0x67ac2fa: `0x67ac2b8  mov rdx,[rsi+0x680]` ... `0x67ac2fa  jmp 0x67AC45A`.
- First instruction of the range: `0x67ac261  mov rcx,[0x1233E1B0]`
- Last instruction of the range:  `0x67ac2fa  jmp 0x67AC45A`
- Calls in the range (2), both quoted verbatim as plain lines in the #if 0 block of
  sub_67aa700_c07.cpp:
  0x67ac276  call qword ptr [0xF99FFA0]
  0x67ac2ab  call qword ptr [0xF99FFA0]
  Both are indirect calls through the data slot 0xF99FFA0 (pointer == sub_eea6040, vendor boundary
  per docs/data/native_boundary.tsv line 506); lifted as function-pointer calls through the slot
  value with signature uintptr_t(*)(void*, uint8_t), per docs/OPENCODE_BRIEF.md rule 68.

## UNRESOLVED CALL
none

CLOSES? YES
