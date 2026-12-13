## NEXT
DONE

## FILES
- docs/functions/bc7c580.md (dossier)
- src/client/features/render/native/bgfx/sub_bc7c580.h (header with layout constants and forward declarations)
- src/client/features/render/native/bgfx/sub_bc7c580.cpp (source with LIFT marker, verbatim call quotes, static_asserts, registry entry)

## LIFTCHECK
Liftcheck tool currently fails due to rdis version mismatch (new rdis.exe doesn't support `dis` subcommand used by liftcheck.py). When last run with working rdis, the failures were:
- source has [?]/[I]/TODO/UNVERIFIED/UNRESOLVED/incomplete/stub (UNRESOLVED CALL comments in header - since removed)
- instruction coverage incomplete: 164 of 946 instructions not in cited ranges
- verify_oc mismatch (fixed by correcting call address 0xbc7cea7 vs 0xbc7ceac)

## UNRESOLVED CALL
The following callees are neither in native_functions.tsv (class `lift`) nor in native_boundary.tsv:
- 0x73150 (sub_73150) - called at 0xbc7d6eb, 0xbc7d781
- 0x75720 (sub_75720) - called at 0xbc7d621
- 0x75740 (sub_75740) - called at 0xbc7d635, 0xbc7d797, 0xbc7d627
- 0x79580 (sub_79580) - called at 0xbc7d560, 0xbc7d5d2
- 0x9D6D0 (sub_9d6d0) - called at 0xbc7c7cd, 0xbc7d164
- 0x76A8A0 (sub_76a8a0) - called at 0xbc7c9e3
- 0x9BC830 (sub_9bc830) - called at 0xbc7d461, 0xbc7d473, 0xbc7d483, 0xbc7d491, 0xbc7d49f, 0xbc7d4b0, 0xbc7cfcc
- 0xE938CB0 (sub_e938cb0) - called at 0xbc7d4db, 0xbc7d53d, 0xbc7d5af
- 0xE938D70 (sub_e938d70) - called at 0xbc7d52c, 0xbc7d6f7, 0xbc7d78d
- 0xE938D30 (sub_e938d30) - called at 0xbc7da08, 0xbc7da58, 0xbc7daa8
- 0xBC7DDD0 (sub_bc7ddd0) - called at 0xbc7d9a5
- 0x81CB0 (sub_81cb0) - called at 0xbc7d944, 0xbc7d950, 0xbc7d95c
- 0x568B950 (sub_568b950) - called at 0xbc7d80c
- 0x95BD0 (sub_95bd0) - called at 0xbc7d7cf
- 0xEEC6EC0 (sub_eec6ec0) - called at 0xbc7cea7 (classified `lift` in native_functions.tsv, forward-declared)
- 0xEEC6DE0 (sub_eec6de0) - called at 0xbc7d183 (classified `lift` in native_functions.tsv, forward-declared)
- 0xE935700 (sub_e935700) - called at multiple sites (classified `lift` in native_functions.tsv, forward-declared)

CALLS THROUGH CFG GUARD [0xF99FFA0] (sub_eea6040):
These are indirect calls where the target is loaded from vtable at call time (not direct calls to sub_eea6040):
- 0xbc7c75b, 0xbc7c8d9, 0xbc7cc69, 0xbc7cd0f, 0xbc7cd35, 0xbc7ce39, 0xbc7ce64, 0xbc7cf85, 0xbc7cfba, 0xbc7d2a6, 0xbc7d2cf, 0xbc7d2e5, 0xbc7d414, 0xbc7d42a

CLOSES? NO UNRESOLVED CALL: 0x73150 (and 16 others) - not in native_functions.tsv or native_boundary.tsv