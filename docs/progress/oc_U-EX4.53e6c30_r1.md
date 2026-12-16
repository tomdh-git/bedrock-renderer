## NEXT
DONE: lifted 0x53e6c30 sub_53e6c30 size 0x897; liftcheck passed.

## FILES
- docs/progress/oc_U-EX4.53e6c30.md (this result file; rewritten from '## NEXT\nstep 2' to final)
- src/client/features/render/native/framebuilder/sub_53e6c30.cpp (created; line1 `// LIFT 0x53e6c30 size 0x897 1.26.62.01 sub_53e6c30`)
- src/client/features/render/native/framebuilder/sub_53e6c30.h (created; layout constants + static_asserts + signature decl)
- docs/functions/53e6c30.md (edited: replaced '### Reversed source (main path)' lines 76-103 with '### Reversed source (complete)' incl. layout asserts; fixed '### Verification' line removing banned tags)

## LIFTCHECK
LIFTCHECK OK 0x53e6c30

## UNRESOLVED CALL
none. Callee resolutions used:
- insertMeshFallback (0x4def480), sub_39a7d40, sub_77a2500, sub_2fe330 via sub_4def480.h declarations (accepted X4 unit precedent).
- sub_53d0be0 via helpers/sub_53d0be0.h; sub_3b2020 via helpers/sub_3b2020.h.
- boundary::sub_e938cb0 / boundary::sub_e935740 / boundary::sub_e938d70 via sub_4def480.h namespace boundary declarations (X4 accepted convention).
- sub_e943178 / sub_e94319c via `extern "C"` decls inside namespace native (sub_53e62b0 sibling precedent, identical profiler pattern/global).
- 0xEEC6ED0 -> ::memset(buf, 0, 0x148) (spec S2 library intrinsic carve-out).
- 0xE935700 -> ::operator delete(ptr, 0x20) (CRT sized-delete intrinsic).
No callee lies outside both the CALLEES set and boundary, so nothing was left unresolved and no wrapper was invented.

## NEXT
DONE: lifted 0x53e6c30 sub_53e6c30 size 0x897; liftcheck passed.

CLOSES? YES
