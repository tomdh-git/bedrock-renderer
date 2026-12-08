## NEXT
DONE
## FILES
- docs/progress/oc_U-EX7.ebce570.md (this result file)
- docs/functions/ebce570.md (dossier: size fixed to 0x66 [0xebce570, 0xebce5d6), Reversed source (complete) covering all four blocks, no [?]/[I]/TODO/UNVERIFIED)
- src/client/features/render/native/helpers/sub_ebce570.h (layout constants Ebce570Str ptr@0/size@8/sizeof 0x10 with static_asserts, x64 ABI signature)
- src/client/features/render/native/helpers/sub_ebce570.cpp (LIFT marker size 0x66, verbatim instruction quotes [0xebce570, 0xebce5d6), lifted body with goto-structured control flow, LIFT_FN registry entry)

## SUMMARY
LIFT sub_ebce570 (0xebce570, 0x66 bytes, depth 0, D0, 0 callees). Bounded strncmp-like compare over two { char* ptr @+0x0; int32_t size @+0x8 } objects (rcx=a0, rdx=a1 at entry, r8d=count): bound = min(a0->size,a1->size,count) with signed compares; byte loop returns (signed char)*a0_ptr-(signed char)*a1_ptr on first difference or either byte zero; 0 when bound exhausted with equal size-mins; difference block [0xebce5cc, 0xebce5d6) (the 10 bytes past the old 0x5c end that the fixed data file now includes) lifted in full. Zero calls, zero writes, no null guards (fail fast). Verified with rdis `dis 0xebce570 0x66` (34 instructions, all quoted verbatim); cppsyntax OK; liftcheck OK.

## LIFTCHECK
LIFTCHECK OK 0xebce570

## UNRESOLVED CALL
none

## TOOL REQUESTS
None (used existing tools only: rdis dis, cppsyntax, verify_oc, liftcheck).

CLOSES? YES
