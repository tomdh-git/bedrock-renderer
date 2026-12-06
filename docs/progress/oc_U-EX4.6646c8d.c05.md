## NEXT
DONE

## UNIT
U-EX4.6646c8d.c05 — LIFT CHUNK sub_6646c8d part 6/7, range 0x664d2cc..0x664e73f.
Contract: docs/RENDER_NATIVE_SPEC.md, docs/OPENCODE_BRIEF.md.
Result file: docs/progress/oc_U-EX4.6646c8d.c05.md.
Artifacts created: src/client/features/render/native/framebuilder/sub_6646c8d_c05.cpp + .h.
Input data read: docs/functions/6646c8d.md (dossier), docs/progress/6646c8d_c05_dis.txt, docs/data/native_chunks/6646c8d.tsv.

## STATUS
- LIFT marker present: `// LIFT 0x6646c8d size 0x9118 1.26.62.01 sub_6646c8d`
- CHUNK marker present: `// CHUNK 0x664d2cc..0x664e73f`
- All 104 `call` instructions in range quoted verbatim in `#if 0` block (verified by liftcheck)
- Every call target resolved: lift-set callees via `native::sub_*`, boundary via `native::boundary::sub_*`, guard calls via RAX pointer at call site (hard rule: NOT sub_eea6040)
- No stubs, skipped branches, [?]/[I]/TODO/UNVERIFIED tags
- Layout static_asserts in header: sizeof(ChunkState_6646c8d_c05)==0xAB0, offsetof(stk)==0x78, 0x9B8+0x80==0xA38
- python tools/cppsyntax.py: OK
- python tools/sigs/liftcheck.py --range 0x6646c8d 0x664d2cc 0x664e73f: LIFTCHECK OK

## FILES
- src/client/features/render/native/framebuilder/sub_6646c8d_c05.h (header with ChunkState struct, forward declarations, static_asserts, named stack slots)
- src/client/features/render/native/framebuilder/sub_6646c8d_c05.cpp (source with LIFT marker, call quotes, full instruction-by-instruction translation of 0x664d2cc..0x664e73f)

## VERIFICATION
```
$ python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6646c8d_c05.cpp
OK (syntax)

$ python tools/sigs/liftcheck.py --range 0x6646c8d 0x664d2cc 0x664e73f
LIFTCHECK OK 0x6646c8d 0x664d2cc..0x664e73f
```

## CLOSES?
YES