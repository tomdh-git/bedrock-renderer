## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.6722cb0.c166.md (this result file)
- docs/functions/6722cb0.md (extended: 'Chunk state — chunk 167/207' and 'Reversed source (complete) — chunk 167/207')
- src/client/features/render/native/framebuilder/sub_6722cb0_c166.cpp (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c166.h (new)

## LIFTCHECK
Coverage statement for chunk 167/207, range 0x67293c6..0x67293f6 (0x30 bytes, twelve instructions): every instruction of the range is cited.
- First instruction of range: `0x67293c6  lea rax,[rbp+0x7B0]`
- Last instruction of range: `0x67293ef  mov r14,[rbp+0x7E0]`
- Instructions covered: 0x67293c6 lea, 0x67293cd cmp, 0x67293d0 je, 0x67293d2 mov rcx, 0x67293d9 test, 0x67293dc je, 0x67293de mov rax,[rcx], 0x67293e1 mov rax,[rax+0x10], 0x67293e5 mov rdx, 0x67293e8 call, 0x67293ee nop, 0x67293ef mov r14.
- Calls quoted verbatim: `0x67293e8  call qword ptr [0xF99FFA0]` (loader-resolved data slot; value sub_eea6040, boundary vendor docs/data/native_boundary.tsv line 506, body `0xeea6040  jmp rax`; effective callee = allocator vtable slot [vtable+0x10], rcx = allocator instance from global 0x1233E1A8, rdx = r14).
- Chunk marker in sub_6722cb0_c166.cpp: `// CHUNK 0x67293c6..0x67293f6`.
- Branch structure follows the original: je 0x67293EF and je 0x67293EF skip the deallocate call; fall-through to 0x67293ef reloads r14 from [rbp+0x7E0]; all paths continue at 0x67293f6 (chunk 168).

Exact command output:
```
python tools/sigs/liftcheck.py --range 0x6722cb0 0x67293c6 0x67293f6
LIFTCHECK OK 0x6722cb0 0x67293c6..0x67293f6
```
Syntax check: `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c166.cpp` -> `src/client/features/render/native/framebuilder/sub_6722cb0_c166.cpp: OK (syntax)`.

## UNRESOLVED CALL
none

CLOSES? YES
