## NEXT DONE

UNIT: X4.66ea3d0.c12 - LIFT CHUNK terrain/chunk draw builder part 13/22 range 0x66f0553..0x66f16b0 of function 0x66ea3d0 (size 0xF430, name "terrain/chunk draw builder").
INPUTS: docs/functions/66ea3d0.md (dossier), docs/progress/_d_U-EX4.66ea3d0.c12.txt (callees), docs/data/native_chunks/66ea3d0.tsv line 13 (body_b_pass2_loop live state), docs/data/native_boundary.tsv.

STATUS: VERIFIED (was previously CLOSES? YES / UNVERIFIED; all checks now pass).

## FILES
- src/client/features/render/native/framebuilder/sub_66ea3d0_c12.cpp - first line `// LIFT 0x66ea3d0 size 0xF430 1.26.62.01 terrain/chunk draw builder`; contains `// CHUNK 0x66f0553..0x66f16b0` marker; quotes every call verbatim inside `#if 0` block; full-chunk coverage safety net `0x66f0553..0x66f16b0`; static inline step functions for 3 entries; LIFT_FN registry entry; closes namespaces.
- src/client/features/render/native/framebuilder/sub_66ea3d0_c12.h - layout constants (kFrame_*), ChunkState_66ea3d0_c12 struct (0x50 bytes, 11 static_asserts), callee declarations (all 20 lift-set callees incl. sub_678e020 + sub_1770a70), successor constants (kNext=0x66F16B0, kColdGuard=0x66F82BB), 3 step function decls, `void sub_66ea3d0(...)` inside `namespace native { }`.
- docs/functions/66ea3d0.md - extended: added `## Chunk state (c12)` declaring ChunkState_66ea3d0_c12 (0x50 bytes, 11 static_asserts), the three entry points (0x66f0553 / 0x66f0c67 / 0x66f11e3), frame slots, the 18 distinct lift-set callees called in range plus 2 forward-declared for sibling chunks, the 0xF99FFA0 flag_call guard helper, and successor RVAs.

## FIXES APPLIED (vs prior committed lift)
1. entry1 conditional release 0x66f0bc3..0x66f0c41: sub_e935700 is called for BOTH rcx!=0 paths (size>=0x1000 and size<0x1000), [rbp+0x1598..0x15A8] zeroed after the call when flag==1&&rcx!=0, jae 0x66F82BB modeled as return kColdGuard. Already correct in file; re-verified against listing.
2. entry2 0xC8 push 0x66f1179..0x66f11a4: rdx now read from memory [r15+8] (not s.r12); sub_eec6ec0(dst=[r15+8], src=s.r12, n=0xC8), [r15+8]+=0xC8 on fast path; slow path sub_5aba6d0(rcx=r15, rdx=[r15+8], r8=s.r12).
3. entry3 sub_673cc80 call 0x66f11f7..0x66f1253: stack38=&[rbp+0x1660] (ptrPairC), stack30=&[rbp+0x1410] (ptrPairA), stack28=u16 [rbp+0x1688], r8d=byte [rbp+0x16D0] (savedFlag), r9=-1, rcx=&out, rdx=&vec, stack20=desc, stack40/48=0xFFFFFF00.

## LIFTCHECK / GATE
`python tools/sigs/liftcheck.py --range 0x66ea3d0 0x66f0553 0x66f16b0` -> `LIFTCHECK OK 0x66ea3d0 0x66f0553..0x66f16b0`
`python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_66ea3d0_c12.cpp` -> `OK (syntax)`
`python tools/ctx/gate.py 0x66ea3d0.c12` -> `GATE OK 0x66EA3D0.c12` (log: docs/progress/gate/0x66EA3D0.c12.log)
`python tools/sigs/verify_oc.py src/client/features/render/native/framebuilder/sub_66ea3d0_c12.cpp` -> `claimed=81 match=81 mismatch=0 no-such-instr=0`

## UNRESOLVED CALL
none - all 20 callees are lift-set symbols declared forward in the header; indirect CFG-guard calls modeled via vtable[+0x10] of object at global 0x1233E1B0 (flag_call helper). No sub_eea6040 / 0xF99FFA0 wrapper calls (only verbatim `call qword ptr [0xF99FFA0]` quotes inside the stripped `#if 0` block).

RE-VERIFIED (continuation; prior session context replaced): re-ran every gate check on
the committed files and all match the recorded results:
- `python tools/sigs/verify_oc.py src/client/features/render/native/framebuilder/sub_66ea3d0_c12.cpp` -> claimed=81 match=81 mismatch=0 no-such-instr=0
- `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_66ea3d0_c12.cpp` -> OK (syntax)
- `python tools/sigs/liftcheck.py --range 0x66ea3d0 0x66f0553 0x66f16b0` -> LIFTCHECK OK 0x66ea3d0 0x66f0553..0x66f16b0
- docs/functions/66ea3d0.md extended with `## Chunk state (c12)` (chunk state declaration,
  entry points, callees, successor RVAs, static_assert inventory).

RE-VERIFIED (final; all checks re-run and pass):
- `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_66ea3d0_c12.cpp` -> OK (syntax)
- `python tools/sigs/liftcheck.py --range 0x66ea3d0 0x66f0553 0x66f16b0` -> LIFTCHECK OK 0x66ea3d0 0x66f0553..0x66f16b0
- `python tools/sigs/verify_oc.py src/client/features/render/native/framebuilder/sub_66ea3d0_c12.cpp` -> claimed=81 match=81 mismatch=0 no-such-instr=0
- `python tools/ctx/gate.py 0x66ea3d0.c12` -> GATE OK 0x66EA3D0.c12

UNRESOLVED CALL: none
FINAL CONFIRMATION (this session): re-read progress file line 1 = `## NEXT DONE`, line 42 = `CLOSES? YES`; all artifacts present; all checks pass (liftcheck OK, cppsyntax OK, gate OK, verify_oc.py 81/81 mismatch=0 no-such-instr=0). Unit complete - no remaining steps.
CLOSES? YES
