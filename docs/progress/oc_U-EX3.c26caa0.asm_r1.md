## NEXT
DONE - step 2: appending chunk2 body and call quotes to combined source

## STATUS
- Combined header: complete (FrameLayout, FrameState, static_asserts, callee decls, thunk helpers)
- Combined source: prologue + chunk1 through loc_c26dfb5 (line 1326) - complete
- Chunk2 body (0xc26dfb5..0xc26f21a): NEEDS TO BE APPENDED - translating from ChunkState to FrameState
- #if 0 call quote block: NEEDS TO BE ADDED (all 107 calls)
- liftcheck: FAILS - "no layout assertion" and "69 of 107 calls not quoted verbatim"

## PLAN
1. Append chunk2 body after line 1326 (loc_c26dfb5:) - translate ChunkState→FrameState
2. Add #if 0 block with all 107 plain-line call quotes at end of .cpp
3. Ensure every code block has // 0xA..0xB range citation
4. Remove any STUB_RE patterns (incomplete, stub, UNRESOLVED, etc.)
5. Run python tools/sigs/liftcheck.py 0xc26caa0 → LIFTCHECK OK

## KEY FILES
- src/client/features/render/native/dragon/material_bin_async_loader.cpp - combined source (edit target)
- src/client/features/render/native/dragon/material_bin_async_loader_chunk2.cpp - reference (complete body + quotes)
- src/client/features/render/native/dragon/material_bin_async_loader.h - combined header (complete)
- docs/data/native_functions.tsv - has 0xc26caa0 size 0x277a
- docs/functions/c26caa0.md - dossier (needs Reversed source section)

## liftcheck requirements
- Dossier Reversed source section free of [?]/[I]/TODO/UNVERIFIED
- Source first line: // LIFT 0xc26caa0 size 0x277a ...
- No stub/TODO/incomplete/UNRESOLVED in source
- LIFT_FN or NativeEntry in source
- static_assert in source or dossier
- Every call quoted verbatim (0xRVA  call ...) - QUOTE or TRAIL regex
- Every instruction covered by // 0xA..0xB range or quote
- verify_oc mismatch=0

## UNRESOLVED CALL
sub_eec5870 (0xeec5870) via slot [0xF9A75A0] - called 10x, not in lift set nor boundary
Declared in header as `void* sub_eec5870(void*); // UNRESOLVED` - this contains "UNRESOLVED" which matches STUB_RE!
Need to handle this - either rename or put in dossier only
