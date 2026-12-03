## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.67aa700.c09.md (this result file)
- docs/functions/67aa700.md (appended 'Chunk state (chunk 9/50)' and 'Reversed source (complete) — chunk 9/50')
- src/client/features/render/native/framebuilder/sub_67aa700_c09.h (new)
- src/client/features/render/native/framebuilder/sub_67aa700_c09.cpp (new)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0x67aa700 0x67ac316 0x67ac3b6`
-> `LIFTCHECK OK 0x67aa700 0x67ac316..0x67ac3b6`
`python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_67aa700_c09.cpp`
-> `src/client/features/render/native/framebuilder/sub_67aa700_c09.cpp: OK (syntax)`

## COVERAGE (chunk 9/50, range 0x67ac316..0x67ac3b6)
- The whole 160-byte range is cited in sub_67aa700_c09.cpp and in
  docs/functions/67aa700.md under 'Reversed source (complete) — chunk 9/50';
  all thirty instructions appear as plain `0xRVA  instr` quote lines in the
  `#if 0` block of the .cpp.
- First instruction of the range:
0x67ac316  mov rcx,[0x1233E1B0]
- Last instruction of the range:
0x67ac3b1  jmp 0x67AC4F3
- Calls in the range, both quoted verbatim as plain lines:
0x67ac32b  call qword ptr [0xF99FFA0]
0x67ac362  call qword ptr [0xF99FFA0]
  Both are data-slot dispatch through 0xF99FFA0 (sub_eea6040, vendor boundary,
  docs/data/native_boundary.tsv line 506); the slot's real target is the vtable slot-2
  pointer loaded into rax immediately before each call, lifted as a function-pointer call
  with the same arguments (rcx = data_1233e1b0 object, uint8_t dl) and return in rax.
- Entry edges: fallthrough from chunk 8/50 (0x67ac315 `nop`) and
  0x67ac190 `jmp 0x67AC316` (after 0x67ac185 `add qword ptr [r14+0x770],0x88`).
- Exits: `0x67ac37d  je 0x67AC4DF` (growth path, chunk 14/50) and
  `0x67ac3b1  jmp 0x67AC4F3` (chunk 15/50); both modelled as early-return dispatch
  in the step function, with the full live-out written back to
  `ChunkState_67aa700_c09`.
- Chunk state: `ChunkState_67aa700_c09` in sub_67aa700_c09.h, alignas(8), size 0x68
  (r12,r13,r14,r15,rax,rbp,rbx,rdi,rsi,rcx,rdx,r8,r9), static_asserts for sizeof and
  offsets 0x00/0x20/0x38/0x48/0x60; step function
  `static inline void sub_67aa700_chunk_c09(ChunkState_67aa700_c09& s)` compiles.

## UNRESOLVED CALL
none

CLOSES? YES
