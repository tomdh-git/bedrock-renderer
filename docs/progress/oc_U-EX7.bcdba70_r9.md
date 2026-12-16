## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bcdba70.cpp (edited this run: typed lift-callee includes/calls for sub_5679db0 and sub_e935700; fixed xmm7/xmm8[1] conversions; removed memset-generating frame zero-init and manual memcpy/memset so the equivalence gate can execute; kept all instruction-range and verbatim call quotes)
- src/client/features/render/native/helpers/sub_bcdba70.h (edited this run: removed conflicting sub_5679db0 and sub_e935700 declarations; retained namespace-native forward declarations for lift-classified boundary-table callees and unresolved sub_9bd2e0)
- docs/functions/bcdba70.md (created/updated earlier this unit; unchanged this run, still passes verify_oc and has the complete reversed-source section)
- docs/progress/oc_U-EX7.bcdba70.md (this result file; created as a `## NEXT` / `step 2` stub, finalized here)
- docs/progress/pre/bcdba70_utf8.txt (created earlier this unit: precomputed UTF-8 disassembly slice)
- docs/progress/pre/bcdba70_tail.txt (created earlier this unit: tail disassembly slice)

## LIFTCHECK
```
LIFTCHECK OK 0xbcdba70
```

## UNRESOLVED CALL
0x9bd2e0 — caller instruction 0xbcdbbbe `call 0x9BD2E0` (native::sub_9bd2e0(rbp+0x108), immediately after native::sub_eec5870(rbp+0xB8, 2) in scoped-object setup). What was seen: rdis dis 0x9bd2e0 shows a real function with prologue, TLS/global epoch guard, and a call to 0x9BCCE0 that writes eax to [rcx]; it is NOT a small jmp forwarder. It is outside this unit's CALLEES set, absent from docs/data/native_functions.tsv and docs/data/native_boundary.tsv; its only row is in docs/data/native_boundary_candidates.tsv (`0x9bd2e0 8 ?`), and no lifted header exists. It is forward-declared in namespace native in sub_bcdba70.h and called directly, with no wrapper invented. Classification/lift of this callee is the sole blocking fact.

## VERIFICATION NOTES
- `python tools/cppsyntax.py src/client/features/render/native/helpers/sub_bcdba70.cpp` -> `src/client/features/render/native/helpers/sub_bcdba70.cpp: OK (syntax)`
- `python tools/ctx/gate.py 0xbcdba70` -> `GATE OK 0xBCDBA70`; equivalence check now actually runs and recorded `EQUIV SAME 0xbcdba70 cov 44% inputs 0/8 wide guided 4` in docs/progress/gate/equiv_gate.tsv (previously skipped with "calls memset").
- `python tools/sigs/verify_oc.py docs/functions/bcdba70.md` -> `docs/functions/bcdba70.md: claimed=8 match=8 mismatch=0 no-such-instr=0`
- Fixed conversions re-checked against disassembly: 0xbcdbc8a `mov edx,[rbp+0x470]` zero-extends p13 into rdx and 0xbcdbd15 `cvtsi2ss xmm7,rdx` is a 64-bit signed conversion of that zero-extended uint32, so float(int64(uint32(p13))) is exact; 0xbcdbc9e/0xbcdbca2 build dword lane 0 from p12 and dword lane 1 as (p10 & 0xffff) << 16 before 0xbcdbd1a `cvtdq2ps xmm8,xmm0`, so xmm8[1] = float(int32((p10 & 0xffff) << 16)) is exact.
- Both 0x5679db0 callees now include passes/UniformBlock_setUniform_vec4array.h and pass UniformBlockHeader* / const uint16_t* / const Vec4Span* (rcx=rbp-0x30, rdx=rbp+0x338, r8=rbp+0x2e8 at 0xbcdbfcc, 0xbcdc07c, 0xbcdc128). Both 0xe935700 callees now include helpers/sub_e935700.h and pass (uint64, uint64) arguments.

## TOOL REQUESTS
None

CLOSES? NO 0x9bd2e0 is outside the CALLEES set and docs/data/native_boundary.tsv (unclassified '?', no lifted header); forward-declared in namespace native pending classification/lift
