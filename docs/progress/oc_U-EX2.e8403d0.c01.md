## NEXT
DONE

## FILES
- src/client/features/render/native/d3d12/sub_e8403d0_chunk_c01.cpp — fixed the last hollow-guard site at 0xe8427f9: the source no longer reads 0xF99FFA0; it calls the RAX value loaded at 0xe8427da (vtable slot [obj+0x78]) directly with the listing's rcx/rdx/r8/r9 and stack args ([rsp+0x20]=rbx, [rsp+0x28]=r15)
- docs/functions/e8403d0.md — added the 'Chunk c01' subsection under 'Chunk state' (live-in, state fields, layout asserts, call list, guard-dispatch note, chunk-exit handoffs)

## LIFTCHECK
LIFTCHECK OK 0xe8403d0 0xe841bb9..0xe843356

## UNRESOLVED CALL
none

## CLOSES? YES
