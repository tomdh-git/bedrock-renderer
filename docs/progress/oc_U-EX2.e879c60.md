## NEXT
DONE - unit U-EX2.e879c60 complete; liftcheck and gate both print OK.

## FILES
- docs/progress/oc_U-EX2.e879c60.md (created; this result file)
- docs/functions/e879c60.md (rewritten: corrected callee classification, full reversed-source section, verbatim call quotes)
- src/client/features/render/native/d3d12/sub_e879c60.cpp (pre-existing, verified in place: first line `// LIFT 0xe879c60 size 0x24b 1.26.62.01 sub_e879c60`, verbatim call quotes in `#if 0` block, LIFT_FN registry entry)
- src/client/features/render/native/d3d12/sub_e879c60.h (pre-existing, verified in place: layout constants + static_asserts, signature, `native::sub_eec6eb0` forward declaration)
No other files created or changed. Sigs.json, shared headers, CMake, hooks untouched. No build, no game.

## LIFTCHECK
`python tools/sigs/liftcheck.py 0xe879c60` printed:
LIFTCHECK OK 0xe879c60

## UNRESOLVED CALL
none. Both calls (0xe879e4a `call 0xEEC6EB0`, 0xe879e87 `call 0xEEC6EB0`) target sub_eec6eb0, which is classified `lift` in docs/data/native_boundary.tsv and present in docs/data/native_functions.tsv (size 0x6; tail jump through IAT slot 0xF9A8A90 = memcmp). It is forward-declared in sub_e879c60.h (namespace native, rcx=dataA, rdx=dataB, r8=count, return eax, 0==equal) and called directly; no wrapper, no boundary, not a blocker.

## TOOL REQUESTS
None.

CLOSES? YES
