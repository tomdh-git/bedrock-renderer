## NEXT
DONE
## FILES
docs/progress/oc_U-EX4.6722cb0.c72.md
docs/functions/6722cb0.md (appended: 'Chunk state — chunk 73/207' and 'Reversed source (complete) — chunk 73/207')
src/client/features/render/native/framebuilder/sub_6722cb0_c72.cpp (new)
src/client/features/render/native/framebuilder/sub_6722cb0_c72.h (new)
## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0x6722cb0 0x67262c9 0x6726358`
```
LIFTCHECK OK 0x6722cb0 0x67262c9..0x6726358
```
C++ syntax: `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c72.cpp` -> `OK (syntax)`.

Coverage statement: chunk 73/207, range 0x67262c9..0x6726358 (0x8f bytes, 27 instructions), is cited as `// 0x67262c9..0x6726358` beside the block and every instruction of the range is translated in `sub_6722cb0_chunk_c72`; every call in the range is quoted verbatim as a plain line in the `#if 0` block:
0x67262de  call qword ptr [0xF99FFA0]
0x6726320  call qword ptr [0xF99FFA0]
Both are data-slot indirect through 0xF99FFA0 (slot holds the 0xeea6040 `jmp rax` thunk, boundary row 506; effective target = object vtable slot +0x10 re-loaded into rax before each call). First instruction of the range: 0x67262c9  mov rcx,[0x1233E1B0]; last instruction of the range: 0x6726353  jmp 0x6726637.
## UNRESOLVED CALL
none
## TOOL REQUESTS
None
CLOSES? YES
