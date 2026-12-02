## NEXT
step 2: get disassembly of chunk 115 range 0x6727ad8..0x6727aec via rdis dis; inspect existing chunk .cpp/.h style in src/client/features/render/native/framebuilder/; check docs/data/native_boundary.tsv; then write sub_6722cb0_c115.h/.cpp (first line // LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha, // CHUNK 0x6727ad8..0x6727aec marker, verbatim call quotes as plain lines in #if 0), extend docs/functions/6722cb0.md 'Reversed source (complete)' with chunk 115; run liftcheck --range 0x6722cb0 0x6727ad8 0x6727aec; finish progress file with ## FILES, ## LIFTCHECK, ## UNRESOLVED CALL, CLOSES? line.

## DONE
(not started)

## FILES
(none yet)

## LIFTCHECK
(not run yet)

## UNRESOLVED CALL
(none known yet)

## CLOSES?
NO (disassembly of 0x6727ad8..0x6727aec not yet retrieved)
