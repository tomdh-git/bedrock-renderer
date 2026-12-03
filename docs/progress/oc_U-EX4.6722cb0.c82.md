## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c81.h (NEW; file named c81 because c82/c83 are taken by the chunk-82 and chunk-84 units)
- src/client/features/render/native/framebuilder/sub_6722cb0_c81.cpp (NEW; first line `// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha`, marker `// CHUNK 0x6726553..0x6726623`)
- docs/functions/6722cb0.md (EXTENDED with 'Chunk state — chunk 83/207' and 'Reversed source (complete) — chunk 83/207')

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x6726553..0x6726623

Supporting checks: `python tools/sigs/verify_oc.py docs/functions/6722cb0.md` -> claimed=78 match=78 mismatch=0 no-such-instr=0; `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c81.cpp` -> OK (syntax).

Coverage statement: chunk range 0x6726553..0x6726623 (39 instructions, 0xD0 bytes) is fully cited block by block in sub_6722cb0_c81.cpp and in the dossier section above. First instruction of the range 0x6726553  mov rcx,[0x1233E1B0]; last instruction 0x672661e  jmp 0x6726823. All four calls are quoted verbatim in the #if 0 block: 0x6726568  call qword ptr [0xF99FFA0] (data-slot indirect, slot 0xF99FFA0 -> vendor thunk 0xeea6040, real target = object vtable slot +0x10), 0x67265a5  call 0x67693F0 (lift-set callee, native::helpers::sub_67693f0), 0x67265e6  call qword ptr [0xF99FFA0] (same data slot), 0x6726611  call 0xEEC6EC0 (lift-classified memcpy thunk, native::helpers::sub_eec6ec0).

## UNRESOLVED CALL
none

CLOSES? YES
