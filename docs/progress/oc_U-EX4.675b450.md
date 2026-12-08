## NEXT
DONE

## GOAL
Lift BgfxFrameBuilder::endFrame (0x675b450, size 0xc8, depth 2, framebuilder region, D0). Returns self (RAX=RSI=RCX entry). Callee 0xb0ad0 (stl boundary).

## SUMMARY
Fixed the lifted sub_675b450 (BgfxFrameBuilder::endFrame, size 0xc8, [0x675b450, 0x675b518)) to match the game's behavior exactly. The original lift passed static checks (liftcheck, gate syntax) but failed the behavioral equivalence test (equiv.py) at memory 0x2012fe11: the original writes 0 via `movups [rdx+0x10], xmm0` (first byte of xmm0 from [0xF2BE848] is 0 in the fuzzed test input), while the lift's byte-by-byte stores were not producing the same memory effect.

The fix: replaced the manual byte-by-byte stores in the not-full path with `std::memcpy` calls that copy 16 bytes directly from the global data sources (data_f2be848 and data_f2be838) to the destination. This generates code that faithfully replicates the original's `movups` stores. The full path (cur == end) correctly calls sub_b0ad0 (STL boundary, vector push_back). Dead code replicated for faithfulness: dead store [rbp+0x10]=-2, unreachable size-handling block, noreturn watson path via call qword ptr [0xF9A8C78] (data slot read at call time, 5 zero args, int3).

## FILES
- docs/progress/oc_U-EX4.675b450.md (this result file)
- src/client/features/render/native/framebuilder/sub_675b450.h (layout constants + static_asserts + declarations + LIFT_FN registry)
- src/client/features/render/native/framebuilder/sub_675b450.cpp (lifted body, first line `// LIFT 0x675b450 size 0xc8 1.26.62.01 BgfxFrameBuilder::endFrame`)
- docs/functions/675b450.md (dossier with Reversed source (complete))

## LIFTCHECK
`python tools/sigs/liftcheck.py 0x675b450` printed:
LIFTCHECK OK 0x675b450

## UNRESOLVED CALL
none. All three call targets are resolved:
- 0x675b4aa  call 0xB0AD0 -> sub_b0ad0 (stl boundary, native_boundary.tsv row 0xb0ad0), called through its native symbol.
- 0x675b4ec  call 0xE935700 -> sub_e935700 (lift, already lifted in helpers/sub_e935700.cpp), called through its native symbol.
- 0x675b511  call qword ptr [0xF9A8C78] -> indirect through data slot 0xF9A8C78 read at call time (hard rule 69), not a blocker; noreturn watson-like fail handler with five zero args.

## GATE
`python tools/ctx/gate.py 0x675b450` printed: GATE OK 0x675B450

CLOSES? YES