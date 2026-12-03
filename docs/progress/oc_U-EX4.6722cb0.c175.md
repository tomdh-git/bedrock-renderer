## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c175.h (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c175.cpp (new)
- docs/functions/6722cb0.md (appended chunk 176/207 'Chunk state' and 'Reversed source (complete)' sections)
- docs/progress/oc_U-EX4.6722cb0.c175.md (this file)

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0x6722cb0 0x6729963 0x672997a`
Output: `LIFTCHECK OK 0x6722cb0 0x6729963..0x672997a`

Coverage statement (CHUNK 176/207, range 0x6729963..0x672997a, 23 bytes, five instructions):
- Every instruction in the range is cited and translated:
  0x6729963  mov rcx,r14
  0x6729966  add rcx,0x588
  0x672996d  lea r8,[rbp+0x560]
  0x6729974  call 0x6765870
  0x6729979  nop
- Range first instruction: `0x6729963  mov rcx,r14`
- Range last instruction: `0x6729979  nop`
- Every call in the range is quoted verbatim: `0x6729974  call 0x6765870` (callee in lift set; called as native::helpers::sub_6765870).
- The chunk source `src/client/features/render/native/framebuilder/sub_6722cb0_c175.cpp` compiles against the declared chunk state `ChunkState_6722cb0_c175` (r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi; sizeof 0x58).
- Quote verification: `src/client/features/render/native/framebuilder/sub_6722cb0_c175.cpp: claimed=5 match=5 mismatch=0 no-such-instr=0`
- Syntax check: `src/client/features/render/native/framebuilder/sub_6722cb0_c175.cpp: OK (syntax)`

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES
