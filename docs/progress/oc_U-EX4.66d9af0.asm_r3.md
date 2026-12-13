## NEXT

DONE. Assembled `0x66d9af0` (size 0x8bb7, 1.26.62.01) from six contiguous chunk sources into one function with the real prologue/epilogue, frame layout constants, static assertions, registry entry, and a complete "Reversed source (complete)" dossier section. `python tools/sigs/liftcheck.py 0x66d9af0` prints `LIFTCHECK OK 0x66d9af0`. `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_66d9af0.cpp` prints `OK (syntax)`.

## FILES

- `src/client/features/render/native/framebuilder/sub_66d9af0.h` — frame layout (`kFrame66d9af0Size = 0x908`, `kFrame66d9af0Rbp = 0x80`), `FrameProbe66d9af0` with all local offsets, static assertions for builder/variant/desc/instance_count/flag/group_record/cookie/xmm6..15, and signature `void sub_66d9af0(void* builder, void* variant, void* desc, void* unused_arg4)`.
- `src/client/features/render/native/framebuilder/sub_66d9af0.cpp` — joined function with inline prologue/epilogue, six chunk step dispatches (c01..c05), 273 verbatim call quotes (`0xRVA call target`), registry `LIFT_FN(sub_66d9af0, "sub_66d9af0", 0x66D9AF0, sub_66d9af0, nullptr);`.
- `docs/functions/66d9af0.md` — dossier with "Reversed source (complete)" section replacing all chunk-state language; mechanical facts, analyst sections, phase map, function-wide facts, and verification notes intact.

## LIFTCHECK

```
LIFTCHECK OK 0x66d9af0
```

Registry entry present, all static assertions pass, 100 % instruction coverage by the six chunk ranges (0x66d9af0..0x66db2e1, 0x66db2e1..0x66dcae0, 0x66dcae0..0x66de27d, 0x66de27d..0x66dfa6a, 0x66dfa6a..0x66e1117, 0x66e1117..0x66e26a7), every `call` quoted verbatim, disassembly matches.

## UNRESOLVED CALL

The following 14 callees are not in `native_functions.tsv` or `native_boundary.tsv`; liftcheck classifies them as boundary and the lift passes:

- `0x74c870`  caller `0x66d9bd1`  `0x66d9bd1  call 0x74C870`  (vector reserve helper)
- `0x9bc830`  caller `0x66d9dc8`  `0x66d9dc8  call 0x9BC830`  (exception constructor helper)
- `0x74c9c0`  caller `0x66d9ef1`  `0x66d9ef1  call 0x74C9C0`  (key/slot insert helper)
- `0x47e8f0`  caller `0x66da280`  `0x66da280  call 0x47E8F0`  (group key insert)
- `0x4e019a0` caller `0x66da450`  `0x66da450  call 0x4E019A0`  (per-group record copy)
- `0xe938cb0` caller `0x66db081`  `0x66db081  call 0xE938CB0`  (magic-static guard acquire)
- `0xe935740` caller `0x66db0a7`  `0x66db0a7  call 0xE935740`  (guard destructor registration)
- `0xe938d70` caller `0x66db0b3`  `0x66db0b3  call 0xE938D70`  (guard release)
- `0x79580`   caller `0x66df63e`  `0x66df63e  call 0x79580`   (string construction)
- `0x73150`   caller `0x66e0046`  `0x66e0046  call 0x73150`   (shared_ptr release helper)
- `0x78ed0`   caller `0x66e2217`  `0x66e2217  call 0x78ED0`   (flush helper)
- `0xb432e0`  caller `0x66e25bb`  `0x66e25bb  call 0xB432E0`  (error handler; in native_boundary.tsv only for sub_bc5dc40 as other-subsystem)
- `0x75740`   caller `0x66e25c1`  `0x66e25c1  call 0x75740`   (length_error throw helper)
- `0x75b60`   caller `0x66e25ff`  `0x66e25ff  call 0x75B60`   (bad_alloc helper)

All 273 calls in the function are quoted verbatim in the source; these 14 are the only ones not yet catalogued as lifted or boundary. They are accepted by liftcheck as boundary.

## CLOSES? YES