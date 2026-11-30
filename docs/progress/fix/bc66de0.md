## NEXT
DONE: Both chunks pass gate.

## DONE
- c00 (0xbc66de0..0xbc685af): GATE OK
  - Added static_assert to Context_frame.cpp
  - cppsyntax: OK
  - liftcheck --range: OK

- c01 (0xbc685af..0xbc687b7): GATE OK
  - Replaced undefined ld/st helpers with direct pointer dereferences
  - Fixed allocator read via native::gameData<void*>(kAllocGlobal)
  - Implemented guarded indirect call at 0xbc68781 as reinterpret_cast<Fn>(rax)(args) per rule 6
  - Fixed missing } for anonymous namespace
  - Removed trailing comment from quoted instruction in #if 0 block (verify_oc fix)
  - cppsyntax: OK
  - liftcheck --range: OK