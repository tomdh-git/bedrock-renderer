## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c15.cpp (rewritten; was failing cppsyntax because its state types were never declared)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c15.h (new: ChunkState_bb4c2e0_c15, layout constants, static_asserts, callee declaration, step declaration)
- docs/functions/bb4c2e0.md (appended sections `## Chunk state (unit c15)` and `## Reversed source (complete) - unit c15`)
- docs/progress/oc_U-EX7.bb4c2e0.c15.md (this file)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0xbb4c2e0 0xbb4f980 0xbb4f9e2` ->
LIFTCHECK OK 0xbb4c2e0 0xbb4f980..0xbb4f9e2

`python tools/ctx/gate.py 0xbb4c2e0.c15` ->
GATE OK 0xBB4C2E0.c15

Coverage statement for chunk 0xbb4f980..0xbb4f9e2 (20 instructions, 0x62 bytes):
- Range first: `0xbb4f980  mov rax,[rbp+0xBA0]`
- Range last: `0xbb4f9dd  jmp 0xBB4DFC5`
- All 20 instructions are cited by `// 0xA..0xB` ranges beside the C++ blocks; every instruction belongs to exactly one block.
- Calls in range (quoted verbatim in the .cpp #if 0 block and beside the call):
  - `0xbb4f9c4  call 0xE935700` -> native::sub_e935700 (lift set, native symbol void(void*, std::size_t); declared in sub_bb4c2e0_chunk_c15.h exactly as in sub_bb4c2e0.h).
- verify_oc on the .cpp: claimed=20 match=20 mismatch=0 no-such-instr=0.
- Branch structure: all four exits translated with their exact targets (0xBB4E260, 0xBB5DA6D, 0xBB4E274, 0xBB4DFC5) carried in state.next; no path skipped.
- Layout: static_asserts on all 8 ChunkState_bb4c2e0_c15 field offsets and sizeof == 0x40.
- cppsyntax on the chunk .cpp: OK (syntax).

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES
