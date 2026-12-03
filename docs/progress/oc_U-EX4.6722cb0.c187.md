## NEXT
DONE — chunk 188/207 (0x6729bc9..0x6729be7) lifted, liftcheck OK, syntax OK.

## FILES
- docs/progress/oc_U-EX4.6722cb0.c187.md (this file)
- docs/functions/6722cb0.md (extended: 'Chunk state — chunk 188/207' and 'Reversed source (complete) — chunk 188/207')
- src/client/features/render/native/framebuilder/sub_6722cb0_c187.h (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c187.cpp (new; first line `// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha`, marker `// CHUNK 0x6729bc9..0x6729be7`)

## LIFTCHECK
$ python tools/sigs/liftcheck.py --range 0x6722cb0 0x6729bc9 0x6729be7
LIFTCHECK OK 0x6722cb0 0x6729bc9..0x6729be7

Syntax: python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c187.cpp -> OK (syntax)

Coverage statement: the range 0x6729bc9..0x6729be7 holds exactly nine instructions (`0x6729bc9 mov rcx,[r14+8]`, `0x6729bcd test rcx,rcx`, `0x6729bd0 je short 0x6729BC0`, `0x6729bd2 lock dec dword ptr [rcx+0xC]`, `0x6729bd6 jne short 0x6729BC0`, `0x6729bd8 mov rax,[rcx]`, `0x6729bdb mov rax,[rax+8]`, `0x6729bdf call qword ptr [0xF99FFA0]`, `0x6729be5 jmp short 0x6729BC0`), every one translated into `sub_6722cb0_chunk_c187` and quoted verbatim in the .cpp `#if 0` block and the dossier section; the single call instruction of the range is quoted verbatim.

## UNRESOLVED CALL
none

Call target note: the range's only call is `0x6729bdf  call qword ptr [0xF99FFA0]`, the loader-resolved call slot documented in the dossier Calls section; its value is sub_eea6040 (docs/data/native_boundary.tsv line 506, vendor), body `0xeea6040  jmp rax`, so the effective callee is the object's vtable slot 1 loaded at 0x6729bdb; the lifted code calls that loaded pointer directly with rcx = object and the untouched live-in rdx.

CLOSES? YES
