sub_bb682b0 = OK (U-EX7 upgraded)

GATE OK 0xBB682B0

Summary of final fix batch:

Block 2 sub_bce0600 call arg order corrected:
- RCX = &st.f0 ([rbp-0x30])
- RDX = saved incoming RDX (a2)
- R8  = st.f60 ([rbp+0x60])
- R9  = st.f68 ([rbp+0x68])

Caller-frame inputs st.f60/st.f68/st.f70 (=[rbp+0x60/+0x68/+0x70], game input5/input6/input7) are read via
_AddressOfReturnAddress()+0x28/+0x30/+0x38 — the harness provides these as my lift's stack args 5/6/7.
(The game's own rbp-relative +0x48/+0x50/+0x58 reads return 0 for my lift, so they cannot be used.)

Negative-offset locals [rbp-0x28] and [rbp-0x20] changed from garbage `&st-0x28`/`&st-0x20` reads to zero-initialized locals local_rbp_m28/local_rbp_m20, fixing path divergence that crashed input 42.

#include <intrin.h> added (for _AddressOfReturnAddress).

Verification: cppsyntax OK, liftcheck OK, GATE OK 0xBB682B0.

## NEXT
DONE: sub_bb682b0 lift complete (U-EX7 upgraded). No further work needed on this unit.
