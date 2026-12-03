## NEXT
DONE — chunk c26 (0xbb542d3..0xbb54302) lifted, liftcheck --range OK, syntax OK.

## UNIT
U-EX7.bb4c2e0.c26 — sub_bb4c2e0 part 27/101, range 0xbb542d3..0xbb54302 (chunk 27 of 101).

## COVERAGE
Every instruction of [0xbb542d3, 0xbb54302) is cited in the .cpp and in the dossier section
`Reversed source (complete) — unit c26 chunk 0xbb542d3..0xbb54302`:

- 0xbb542d3..0xbb54302 — ten instructions: mov rcx,[rbp+0x928]; test rcx,rcx; je 0xBB52B26;
  mov rax,[rcx]; lea rdx,[rbp+0x8F0]; cmp rcx,rdx; setne dl; mov rax,[rax+0x20];
  call qword ptr [0xF99FFA0]; jmp 0xBB52B26
- First instruction: 0xbb542d3  mov rcx,[rbp+0x928]
- Last instruction:  0xbb542fd  jmp 0xBB52B26
- The one call in the range is quoted verbatim: 0xbb542f7  call qword ptr [0xF99FFA0]
  (data slot 0xF99FFA0 holds 0xEEA6040 = `jmp rax`; the real target is vtable slot +0x20,
  classified vendor boundary). Both branches of `je` and the trailing `jmp` target the same
  label 0xBB52B26, so the chunk has one continuation.
- Chunk state: struct ChunkState_bb4c2e0_c26 (offsets 0x8F0 and 0x928, sizeof 0x930) with
  static_asserts in sub_bb4c2e0_chunk_c26.h; step function takes it by reference.
- Source compiles in my head against the declared chunk state; cppsyntax confirms.

## FILES
- docs/progress/oc_U-EX7.bb4c2e0.c26.md (this file)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c26.cpp (new)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c26.h (new)
- docs/functions/bb4c2e0.md (appended sections 'Chunk state (unit c26, chunk 27/101)' and
  'Reversed source (complete) — unit c26 chunk 0xbb542d3..0xbb54302')

## LIFTCHECK
```
LIFTCHECK OK 0xbb4c2e0 0xbb542d3..0xbb54302
```

## SYNTAX
```
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c26.cpp: OK (syntax)
```

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES
