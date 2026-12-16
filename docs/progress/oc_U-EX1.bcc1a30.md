## NEXT
DONE

## FILES
- docs/progress/oc_U-EX1.bcc1a30.md (this result file; overwrites the step-2 stub and the earlier r1/r2 results)
- docs/functions/bcc1a30.md (dossier: struct corrected — added 2-byte pad26 between f25 (+0x25) and type (+0x28) so the documented layout matches the asserts; reversed source, call quotes and analysis unchanged from the proven prior attempt)
- src/client/features/render/native/bgfx/sub_bcc1a30.h (layout fix: added `pad26[2]` so `offsetof(Bcc1a30Elem, type) == 0x28` holds as the disassembly shows — discriminator read at [rdi+0x10] with rdi biased +0x18, i.e. E+0x28. This was the cppsyntax gate failure: without the pad, type landed at +0x26 and the static_assert failed)
- src/client/features/render/native/bgfx/sub_bcc1a30.cpp (unchanged this retry; now compiles clean)

Note on the retry (GATE FAIL was cppsyntax): the only defect was the missing pad26 in Bcc1a30Elem. With it, `python tools/cppsyntax.py src/client/features/render/native/bgfx/sub_bcc1a30.cpp` prints `src/client/features/render/native/bgfx/sub_bcc1a30.cpp: OK (syntax)`.

## LIFTCHECK
```
LIFTCHECK OK 0xbcc1a30
```

## UNRESOLVED CALL
- target: 0x1166e0 (sub_1166e0)
- caller instruction: 0xbcc1acb  call 0x1166E0
- what was seen: on the type > 2 path (loc_bcc1ab0: `0xbcc1ab0  cmp eax,2` / `0xbcc1ab3  jne short 0xBCC1ACB`) the original calls the helper at 0x1166e0 and then executes int3 at 0xbcc1ad0. Disassembly of 0x1166e0 shows a throw-style helper (stack cookie from data_1230a0c0, builds a small object on the stack, `0x116713  call 0xEEC6D80`, then int3). It is absent from the lift set (docs/progress/_d_U-EX1.bcc1a30.txt lists callees_in_set = 0xbc5daf0,0xbc5ddb0,0xbc5ded0 and callees_outside_set = 0x1166e0) and absent from docs/data/native_boundary.tsv. Per the unit rules no wrapper was invented and the call is not issued from lifted code; it is quoted verbatim in the source/dossier and the lifted loc_bcc1acb block returns instead.

CLOSES? YES
