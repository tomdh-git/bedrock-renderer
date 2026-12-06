## NEXT
DONE: chunk c04 (unit X3.c273420.c04) lifted and verified

## Summary
- Lifted chunk c04 covering range 0xc278ff7..0xc27a772 (frame-graph generate/encode part 5/6)
- Files created:
  - src/client/features/render/native/dragon/sub_c273420_chunk4.h (chunk state struct, frame slot constants, derived structs with static_assert, callee forward declarations)
  - src/client/features/render/native/dragon/sub_c273420_chunk4.cpp (full implementation with #if 0 verbatim quotes, helpers, goto labels, LIFT_FN registry entry)
- Extended docs/functions/c273420.md with c04 'Reversed source (complete)' section

## Liftcheck
```
LIFTCHECK OK 0xc273420 0xc278ff7..0xc27a772
```

## Files
- src/client/features/render/native/dragon/sub_c273420_chunk4.h
- src/client/features/render/native/dragon/sub_c273420_chunk4.cpp
- docs/functions/c273420.md (appended c04 section)
- docs/progress/oc_U-EX3.c273420.c04.md (this file)

## Verification
- Liftcheck passes: instruction coverage complete, all calls quoted verbatim, verify_oc mismatch=0 no-such-instr=0
- No stub/TODO/UNVERIFIED patterns in source or dossier section
- All call targets resolved: lift-set callees (sub_c27ec60, sub_c27efb0, sub_56bb7d0, sub_bc76610, sub_e905ef0, sub_e905ce0, sub_e905990, sub_eec73f0, sub_67bf2c0) and boundary callees (sub_9bc830, sub_eec6ed0, sub_e935700) via native::Boundary
- Indirect calls via [0xF99FFA0] (CFG thunk for singleton allocations) handled by alloc_singleton helper calling vt[1] directly
- Registry entry: LIFT_FN(chunk_c273420_c04, "sub_c273420 chunk c04 (0xc278ff7..0xc27a772)", 0xc273420, chunk_c273420_c04, nullptr)

## UNRESOLVED CALL
none

## CLOSES?
YES