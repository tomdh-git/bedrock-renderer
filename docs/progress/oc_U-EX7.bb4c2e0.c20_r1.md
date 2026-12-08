## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c20.cpp
src/client/features/render/native/helpers/sub_bb4c2e0.h (extended with ChunkState_bb4c2e0_c20 and step declaration)
docs/functions/bb4c2e0.md (extended with chunk c20 state and reversed source)

## LIFTCHECK
LIFTCHECK OK 0xbb4c2e0 0xbb529b3..0xbb529e2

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
- 0xbb529d7  call qword ptr [0xF99FFA0]  ; -> boundary_sub_eea6040 (vendor boundary, sub_eea6040)
- 0xbb529dd  jmp 0xBB511C0

All instructions cited in source with `// 0xbb529b3..0xbb529e2` range comment and verbatim quotes in `#if 0` block. Single call quoted verbatim and resolved to boundary wrapper `boundary_sub_eea6040(void*, std::uint8_t)` (vendor class, data slot 0xF99FFA0). No [?]/[I]/TODO/UNVERIFIED tags remain. Static asserts for ChunkState_bb4c2e0_c20 layout verified.

CLOSES? YES