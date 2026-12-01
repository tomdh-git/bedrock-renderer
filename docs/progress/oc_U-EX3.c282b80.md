## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_c282b80.h (rewritten: elem + rsp structs, offsetof static_asserts, 7-arg signature, extern "C" sub_c281240 declaration)
- src/client/features/render/native/helpers/sub_c282b80.cpp (lifted body, all 16 blocks translated, no __debugbreak left, calls sub_c282db0 and extern "C" sub_c281240)
- docs/functions/c282b80.md (appended ## Reversed source (complete) section)

## LIFTCHECK
cppsyntax: OK (syntax)
gate: GATE OK 0xC282B80
liftcheck: LIFTCHECK OK 0xc282b80

## UNRESOLVED CALL
none

## Decisions
- Signature: x64 Microsoft ABI, rcx=this, rdx=a1, r8=a2, r9=a3, stack home a4/a5/a6 at [rsp+0xb0/0xb8/0xc0]; return in rax (final sub_c281240 result). Declared as uintptr_t sub_c282b80(void* self, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6).
- sub_c282db0 called directly via its lifted native symbol (7-arg signature from sub_c282db0.h); stack args pEndSrc/pEndDst/pLimit = [rsp+0x20/0x28/0x30] of this frame.
- sub_c281240 has no lifted header; declared extern "C" as sub_c281240(void*, void*, void*, void*) with args set up per each call site (rcx/rdx/r8/r9), no stack stores precede the calls.
- Sort key is the uint64_t at element offset 0x78; arrays are 0x80 stride; binary searches locate insertion points before partitioning/copying via sub_c282db0/sub_c281240.
- Stack slots [rsp+0x20/0x28/0x30/0x38/0x40] and arg homes [rsp+0xb0/0xb8/0xc0] mirrored as locals; f20/f28/f30/f38/f40 typed as uintptr_t (observed 64-bit stores), fb0/fb8/fc0 as void*.
- All comparisons signed (sar/shr followed by jle/jl/jge interpreted as signed per the listing's s suffix).

CLOSES? YES
