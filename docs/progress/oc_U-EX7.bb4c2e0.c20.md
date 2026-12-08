## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c20.h
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c20.cpp
docs/functions/bb4c2e0.md (appended: ## Chunk state (unit c20) and ## Reversed source (complete) - unit c20)

## LIFTCHECK
cppsyntax: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c20.cpp: OK (syntax)
liftcheck --range 0xbb4c2e0 0xbb529b3 0xbb529e2: LIFTCHECK OK 0xbb4c2e0 0xbb529b3..0xbb529e2

## UNRESOLVED CALL
none

## COVERAGE STATEMENT
Chunk range 0xbb529b3..0xbb529e2 (47 bytes, 10 instructions) fully covered:
- 0xbb529b3  mov rcx,[rbp+0x928]
- 0xbb529ba  test rcx,rcx
- 0xbb529bd  je 0xBB511C0
- 0xbb529c3  mov rax,[rcx]
- 0xbb529c6  lea rdx,[rbp+0x8F0]
- 0xbb529cd  cmp rcx,rdx
- 0xbb529d0  setne dl
- 0xbb529d3  mov rax,[rax+0x20]
- 0xbb529d7  call qword ptr [0xF99FFA0]  ; guard slot; real target is the pointer in rax (vtable slot 4)
- 0xbb529dd  jmp 0xBB511C0

All instructions cited in source with `// 0xbb529b3..0xbb529e2` range comment and verbatim quotes in `#if 0` block. Single call quoted verbatim and implemented as indirect call through rax (function pointer `void (*)(void*, std::uint8_t)`), per hard rule 75 (never call sub_eea6040; call the pointer in rax). No [?]/[I]/TODO/UNVERIFIED tags remain. Static asserts for ChunkState_bb4c2e0_c20 layout verified.

CLOSES? YES