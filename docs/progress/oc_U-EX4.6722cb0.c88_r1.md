## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.6722cb0.c88.md
- docs/functions/6722cb0.md (appended chunk 89/207 'Chunk state' and 'Reversed source (complete)' sections)
- src/client/features/render/native/framebuilder/sub_6722cb0_c88.cpp
- src/client/features/render/native/framebuilder/sub_6722cb0_c88.h

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0x6722cb0 0x672674d 0x672677a`
Output:
LIFTCHECK OK 0x6722cb0 0x672674d..0x672677a

Coverage statement (chunk 89/207, range 0x672674d..0x672677a, 0x2D bytes, nine instructions):
- Every byte of the range is cited in src/client/features/render/native/framebuilder/sub_6722cb0_c88.cpp and in docs/functions/6722cb0.md, block ranges 0x672674d..0x6726757, 0x672675b, 0x6726762, 0x6726768, 0x6726769, 0x6726770, 0x6726775..0x672677a.
- First instruction of the range quoted: `0x672674d  mov rcx,[0x1233E1B0]`
- Last instruction of the range quoted: `0x6726775  jmp 0x6727750`
- Every call in the range quoted verbatim (plain lines in the .cpp `#if 0` block, parsed OK by liftcheck):
  `0x6726762  call qword ptr [0xF99FFA0]` (loader-resolved data slot 0xF99FFA0; slot value sub_eea6040, docs/data/native_boundary.tsv line 506, vendor, `jmp rax`; effective callee = vtable slot 2 in rax)
  `0x6726770  call 0x67E1660` (lift-set callee 0x67e1660, native symbol native::helpers::sub_67e1660)
- Syntax: `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c88.cpp` -> `OK (syntax)`.
- Chunk state: ChunkState_6722cb0_c88 (live-in r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi; rdx written by 0x672675b and live-out), sizeof 0x58 with static_asserts; source compiles against it.

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES
