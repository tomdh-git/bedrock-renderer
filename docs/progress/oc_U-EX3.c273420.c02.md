## NEXT
DONE

LIFT CHUNK 0xc2760cb..0xc2778cb (frame-graph generate/encode part 3/6) is in
src/client/features/render/native/dragon/sub_c273420_chunk2.{h,cpp}. The gate failure was the
hollow-lift check: the chunk header declared `sub_eea6040`, the compiler's indirect-call guard.
Fixed: the declaration is gone; every `call qword ptr [0xF99FFA0]` site now calls the function
pointer the exe has in RAX with the real arguments (RCX = object, RDX/R8/R9 as set by the
surrounding instructions), so no wrapper and no guard symbol remains. Behaviour is otherwise
unchanged.

## FILES
- src/client/features/render/native/dragon/sub_c273420_chunk2.h (removed the sub_eea6040 declaration)
- src/client/features/render/native/dragon/sub_c273420_chunk2.cpp (indirect calls now use RAX target + RCX object)
- docs/functions/c273420.md (added "Chunk state (unit c02, range 0xc2760cb..0xc2778cb)" section)
- docs/progress/oc_U-EX3.c273420.c02.md (this file)

## LIFTCHECK
$ python tools/sigs/liftcheck.py --range 0xc273420 0xc2760cb 0xc2778cb
LIFTCHECK OK 0xc273420 0xc2760cb..0xc2778cb

Coverage statement: the chunk source `sub_c273420_chunk2.cpp` translates the whole range
0xc2760cb..0xc2778cb (marker line `// CHUNK 0xc2760cb..0xc2778cb`), each block carries its
`// 0xc...` instruction range, the `#if 0` block holds the range's first instruction
`0xc2760cb  add qword ptr [rdi+0x250],0x18`, its last instruction `0xc2778cb  mov [r9+8],rdx`,
and all 50 verbatim `call` quotes of the range. All in-range branches are `goto`/inline; every
edge that leaves the range writes `resume_rva` with the exact original target.

Gate (orchestrator check, run after the fix):
$ python tools/ctx/gate.py 0xc273420.c02
GATE OK 0xC273420.c02

## UNRESOLVED CALL
none

CLOSES? YES
