## NEXT
DONE

## SUMMARY
Chunk 10/19 of sub_bb96320 (0xbba36d8..0xbba4ea4) lifted by hand into
`sub_bb96320_c09_step`. The chunk covers the continuation of the chunk 9
temporary-vector growth, the per-batch gather of the scene chunk record into the
render-item staging structures, the "Scene" string copies, the draw submission
through 0x568B0D0, the ordered destruction of every temporary, and the head of
the second-pass outer chunk loop with the predicate-filtered element walk and
its own vector growth. Assembly was mirrored literally with frame-offset
accesses and local register variables; out-of-chunk branches are `SYNC();
return; // jmp 0xTARGET`. No stubs, no added guards, no SEH. The header
`sub_bb96320_c09.h` holds the packed register/frame state and the chunk
constants; it was completed before this step.

Syntax check: `python tools/cppsyntax.py
src/client/features/render/native/helpers/sub_bb96320_c09.cpp` -> OK.

The dossier `docs/functions/bb96320.md` gained the chunk 10/19 `Chunk state`
table (frame + rbx/rsi/rdi/r12/r13/r14/r15, xmm6 zero, xmm7 double at
0xF25B278) and a `Reversed source (complete)` subsection with the first/last
instructions, all block ranges, and the 48 verbatim call lines.

## FILES
- src/client/features/render/native/helpers/sub_bb96320_c09.cpp (new; chunk 10/19 body, 48 quotes)
- src/client/features/render/native/helpers/sub_bb96320_c09.h (new; state struct, offsets, declarations)
- docs/functions/bb96320.md (chunk 10/19 state table and reversed source)
- docs/progress/oc_U-EX7.bb96320.c09.md (this result file)

## LIFTCHECK
LIFTCHECK OK 0xbb96320 0xbba36d8..0xbba4ea4

## UNRESOLVED CALL
none

CLOSES? YES
