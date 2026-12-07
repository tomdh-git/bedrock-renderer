## NEXT
DONE

## FILES
- src/client/features/render/native/d3d12/Chunk_e82e230_c00.cpp
- src/client/features/render/native/d3d12/Chunk_e82e230_c00.h
- docs/functions/e82e230.md
- docs/progress/oc_U-EX2.e82e230.c00.md

## LIFTCHECK
LIFTCHECK OK 0xe82e230 0xe82e230..0xe82fa30

Coverage statement for the chunk (liftcheck --range, self-checks):
- Whole range 0xe82e230..0xe82fa30 is cited by `// 0x...` instruction-range blocks in
  Chunk_e82e230_c00.cpp (liftcheck reports no uncovered instructions).
- All 57 `call` instructions below 0xe82fa30 are quoted verbatim as plain
  `0xRVA  instr` lines inside the `#if 0` block of the source; verify_oc on the source
  and dossier reports claimed=59 match=59 mismatch=0 no-such-instr=0 (57 calls + the
  range's first and last instruction).
- First instruction of the range: `0xE82E230  push rbp`
- Last instruction of the range: `0xE82FA27  mov qword ptr [rbp+0x7E0],2`
  (the next instruction, `0xE82FA32  mov qword ptr [rbp+0x7E8],0`, belongs to chunk c01).
- Source syntax: `python tools/cppsyntax.py ...Chunk_e82e230_c00.cpp` -> OK (syntax).
- Chunk state (struct `native::ChunkState_e82e230_c00`, fields, frame size 0x1778,
  rbp = stack+0x80, layout static_asserts) is documented in
  docs/functions/e82e230.md section 'Chunk state' and in Chunk_e82e230_c00.h.

## UNRESOLVED CALL
0x45eb90 at caller 0xe82ea81 (chunk c00, `call 0x45EB90`): the callee is a 5-instruction
forwarder (`mov rax,[rcx]`; `mov rax,[rax+0x50]`; `mov r10,[0xF99FFA0]`; `jmp r10`;
`int3`) and is listed in neither docs/data/native_functions.tsv nor
docs/data/native_boundary.tsv. It is currently forward-declared in
Chunk_e82e230_c00.cpp as sub_45eb90; the address needs a boundary/lift row.
(0x45eb70, 0xeec6ec0, 0xeec6de0 are boundary 'lift'; 0xe9e7970 is crt, 0xebdb740 is os,
0xa4ec0 is stl. The `call qword ptr [0xF99FFA0]` sites are the compiler indirect-call
guard and call the pointer in RAX; `0xe82e7fb  call qword ptr [0xF9A7B68]` is a data
slot call, documented in the source.)

## CLOSES? YES
