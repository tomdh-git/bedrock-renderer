## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c32.h (NEW — chunk state struct ChunkState_bb4c2e0_c32 with layout constants and static_asserts, sub_9bc830 boundary forward declaration, step function declaration)
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c32.cpp (NEW — first line `// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0`, `// CHUNK 0xbb55ca0..0xbb55cc0` marker, verbatim #if 0 instruction quotes, static inline step function, LIFT_FN registration)
docs/functions/bb4c2e0.md (EXTENDED — added 'Chunk state (unit c32)' and 'Reversed source (complete) — unit c32 chunk 0xbb55ca0..0xbb55cc0'; prior analysis kept intact)

## LIFTCHECK
LIFTCHECK OK 0xbb4c2e0 0xbb55ca0..0xbb55cc0

## UNRESOLVED CALL
none — the only call in the range, `0xbb55ca3  call 0x9BC830` (first quoted verbatim in the #if 0 block), targets sub_9bc830, classified `alloc` in docs/data/native_boundary.tsv (boundary, not in the lift set), called through its native symbol `sub_9bc830(std::size_t)` with rcx = r14 per the MSVC x64 ABI; return value rax unused by the chunk.

Disassembly basis (verbatim from rdis, all six instructions of [0xbb55ca0, 0xbb55cc0) cited and translated):
0xbb55ca0  mov rcx,r14
0xbb55ca3  call 0x9BC830
0xbb55ca8  nop
0xbb55ca9  xor r12d,r12d
0xbb55cac  jmp 0xBB5506A
0xbb55cb1  nop [rax+rax]
Control flow: unconditional jmp at 0xbb55cac transfers to 0xbb5506a (inside earlier chunk 0xbb5439f..0xbb55b9c); padding nops at 0xbb55cb1..0xbb55cc0 are unreachable. Chunk state: r14 live-in (size argument), r12 = 0 written out, jmp_taken = true control output; struct layout asserted (sizeof 0x18).

CLOSES? YES
