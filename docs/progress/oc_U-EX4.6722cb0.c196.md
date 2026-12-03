## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c196.h
- src/client/features/render/native/framebuilder/sub_6722cb0_c196.cpp
- docs/functions/6722cb0.md (appended section 'Chunk state — chunk 197/207' + 'Reversed source (complete) — chunk 197/207, range 0x672a1f0..0x672a210')
- docs/progress/oc_U-EX4.6722cb0.c196.md

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0x6722cb0 0x672a1f0 0x672a210` ->
LIFTCHECK OK 0x6722cb0 0x672a1f0..0x672a210

Coverage statement (chunk 197/207, range 0x672a1f0..0x672a210, 0x20 bytes, six instructions):
- cited range `// 0x672a1f0..0x672a210` in the .cpp covers every instruction of the chunk;
- first instruction quoted: `0x672a1f0  mov r14,[rbp+0x50]`; last instruction quoted: `0x672a203  nop [rax+rax]` (13-byte NOP ending exactly at 0x672a210);
- all six instructions quoted verbatim as plain lines in the .cpp `#if 0` block: 0x672a1f0 mov r14,[rbp+0x50]; 0x672a1f4 test r14,r14; 0x672a1f7 je 0x67230B0; 0x672a1fd mov r15,[rbp+0x58]; 0x672a201 jmp short 0x672A214; 0x672a203 nop [rax+rax];
- no `call` instructions in the range, so no call quotes are required;
- chunk source syntax: `python tools/cppsyntax.py ...sub_6722cb0_c196.cpp` -> OK (syntax);
- chunk state: ChunkState_6722cb0_c196 (r12,r13,r14,r15,rax,rbp,rbx,rdi,rsi, sizeof 0x48, static_asserts on r12/rbp/rsi and size) documented in docs/functions/6722cb0.md 'Chunk state — chunk 197/207'; both exits (0x67230B0 = chunk 10 entry, 0x672A214 = chunk 199 entry) are outside the range and are cited in the source comments.

## UNRESOLVED CALL
none

CLOSES? YES
