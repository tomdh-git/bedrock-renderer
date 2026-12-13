## NEXT
step 2

## UNIT
U-EX1.bcbc3a0 - LIFT sub_bcbc3a0 (0xbcbc3a0, 0x11da bytes, depth 1, D0, 6 callees in set)

## GOAL
Lift function 0xbcbc3a0 into C++ that does exactly what the exe's function does. Contract: docs/RENDER_NATIVE_SPEC.md. Output file: docs/progress/oc_U-EX1.bcbc3a0.md only (no other file for now). Artifacts allowed: docs/functions/bcbc3a0.md (dossier), src/client/features/render/native/bgfx/ (.cpp + .h with LIFT marker, layout constants + static_asserts, LIFT_FN registry entry), and this result file.

## DATA FILE (docs/progress/_d_U-EX1.bcbc3a0.txt) - INPUT, already computed
FUNCTION ROW: 0xbcbc3a0	0x11da	1	1	bgfx	D0	VV frame-graph builder	0x5668ac0,0x5679db0,0x567c8b0,0xbc9c990,0xbcac390,0xe86b370	0x73150,0x79580,0xe938cb0,0xe938d70
CALLEES IN LIFT SET (call via native symbol):
- 0xbc9c990  header: src/client/features/render/native/helpers/sub_bc9c990.h   (native::helpers::sub_bc9c990, 10 args void*..., returns std::uintptr_t)
- 0xbcac390  header: .../helpers/sub_bcac390.h   (native::helpers::sub_bcac390(void*,void*,void*,void*) -> void*)
- 0xe86b370  header: .../helpers/sub_e86b370.h   (native::helpers::sub_e86b370(rcx*,rdx*,r8*) -> rcx*)   [size 0x293 per class file line 841]
- 0x5668ac0  header: .../helpers/sub_5668ac0.h   (uintptr_t sub_5668ac0(void*,void*,void*)  [open])
- 0x5679db0  UniformBlock::setUniform   NO header yet ([open] signature - must get from disassembly)
- 0x567c8b0  header: .../pass-tasks/sub_567c8b0.h   (native::pass_tasks::sub_567c8b0_t, 13 args, returns void*)
CALLEES OUTSIDE SET (NOT lifted, NOT in boundary.tsv which only has bc5dc40 rows):
- 0x73150, 0x79580, 0xe938cb0, 0xe938d70   [classified '?' in native_boundary_candidates.tsv - need to determine class; if neither lift nor boundary => UNRESOLVED CALL, write into result, stop]

## PROGRESS
- Read OPENCODE_BRIEF.md hard rules, RENDER_NATIVE_SPEC.md contract, input data file.
- Read callee headers: sub_bc9c990.h/.cpp (example of lift format), sub_bcac390.h, sub_e86b370.h, sub_5668ac0.h, sub_567c8b0.h, Lift.h framework.
- Confirmed boundary.tsv only has bc5dc40 entries; 73150/79580/e938cb0/e938d70 are '?' candidates.

## NEXT STEP
step 2: get disassembly of 0xbcbc3a0 (rdis dis 0xbcbc3a0 800), read it fully, identify all calls and their targets, determine 4 outside callees' class, then write dossier + source + header.

## FILES
(none yet)

## LIFTCHECK
(not yet run)

## UNRESOLVED CALL
none yet

## CLOSES?
NO (disassembly not yet obtained)