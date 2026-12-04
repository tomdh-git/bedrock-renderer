## NEXT
DONE — unit U-EX4.666aca0.c08 complete: chunk 0x6670c35..0x667191c liftcheck OK.

## FILES
- src/client/features/render/native/framebuilder/sub_666aca0_chunk_c08.cpp (changed): fixed the verbatim call-quote block — added missing quotes (0x6670fe4 call 0x75720, 0x6671062/0x66710ac call 0xE938CB0, 0x66710f6/0x66710fc call 0x75740, 0x66713e9 call 0x73150, 0x66713f5 call 0xE938D70, 0x6671491/0x6671539/0x66715e1/0x6671773/0x6671847/0x66718f6 call 0x73150, 0x66715f7 call 0x1A2800, 0x66715fd call 0x75740, 0x667167c call 0xE938CB0) and corrected 13 mislabeled quote lines so every plain quote matches the exe (verify_oc: claimed=90 match=90 mismatch=0 no-such-instr=0). Marker line `// CHUNK 0x6670c35..0x667191c` present; all quotes are plain lines inside the `#if 0 ... #endif` block.
- docs/progress/oc_U-EX4.666aca0.c08.md (created): this result file.

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 666aca0 0x6670c35 0x667191c` -> `LIFTCHECK OK 0x666aca0 0x6670c35..0x667191c` (full chunk range cited, all 77 call instructions in the range quoted verbatim; verify_oc 0 mismatches).

## UNRESOLVED CALL
none — every call target in the range is a documented boundary callee (stl/alloc/os profiler helpers: 0x73150, 0x75740, 0x79580 in native_boundary.tsv; 0x9BC830 alloc, 0x75B60 stl, 0xE938CB0/0xE938D70/0x567DB00/0xE935740/0xEEC5850/0x1A2800/0x1166E0 profiler/other per prior chunk dossiers c03/c07); none require lifting.

CLOSES? YES
