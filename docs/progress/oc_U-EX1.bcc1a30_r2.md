## NEXT
DONE

## FILES
docs/progress/oc_U-EX1.bcc1a30.md (this result file)
docs/functions/bcc1a30.md (dossier: signature, structs, Reversed source (complete), verbatim calls)
src/client/features/render/native/bgfx/sub_bcc1a30.h (layout constants, static_asserts, signature)
src/client/features/render/native/bgfx/sub_bcc1a30.cpp (lifted source: // LIFT marker, range citations, verbatim call quotes, LIFT_FN registry)

## LIFTCHECK
LIFTCHECK OK 0xbcc1a30

## UNRESOLVED CALL
0x1166e0 - called at `0xbcc1acb  call 0x1166E0` on the type > 2 path (0xbcc1ab0 `cmp eax,2` / 0xbcc1ab3 `jne short 0xBCC1ACB`): target disassembly (`rdis dis 0x1166e0`) builds an exception-like object, calls 0xeec6d80, then int3. Not in the unit callees_in_set (0xbc5daf0, 0xbc5ddb0, 0xbc5ded0 per docs/progress/_d_U-EX1.bcc1a30.txt) and absent from docs/data/native_boundary.tsv, so no wrapper is invented and the call is quoted but not issued from lifted code (the lifted loc_bcc1acb block returns instead).

CLOSES? NO UNRESOLVED CALL: 0x1166e0 is outside the lift set and absent from docs/data/native_boundary.tsv, so the type > 2 call cannot be issued from lifted code (single blocking fact).
