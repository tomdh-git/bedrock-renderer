## NEXT
DONE

## FILES
docs/progress/oc_U-EX7.bb4c2e0.c55.md
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c55.h
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c55.cpp
docs/functions/bb4c2e0.md (extended: appended unit c55 'Chunk state' and 'Reversed source (complete)' sections)

## LIFTCHECK
LIFTCHECK OK 0xbb4c2e0 0xbb5da86..0xbb5da9b

## UNRESOLVED CALL
none

## SUMMARY
Lifted chunk 56/101 of sub_bb4c2e0, range 0xbb5da86..0xbb5da9b (err_exit, allocation failure path, 21 bytes = 5 instructions), verified verbatim from docs/progress/pre/bb4c2e0_walk.txt:
  0xbb5da86  mov ecx,0x20
  0xbb5da8b  mov rdi,rax
  0xbb5da8e  call 0x9BC830
  0xbb5da93  mov rax,rdi
  0xbb5da96  jmp 0xBB4C393
C++ translation: state->rax (return of call qword ptr [0xF9A8C78] at 0xbb5da80, previous chunk) -> rdi; sub_9bc830(0x20) alloc boundary (docs/data/native_boundary.tsv line 149); rax = rdi (unchanged); jmp_taken = true (jmp 0xBB4C393). State struct SubBb4c2e0ChunkC55State{rax, jmp_taken} with offsetof/static_assert sizeof 0x10; step `static inline void sub_bb4c2e0_chunk_c55_step(SubBb4c2e0ChunkC55State*)`; LIFT_FN registration; verbatim quotes in #if 0 block; every instruction cited with // 0xA..0xB ranges. cppsyntax: OK. liftcheck: OK. No stubs, no skipped branches, no UNVERIFIED tags; sole call target is a classified boundary, so no unresolved call.

CLOSES? YES
