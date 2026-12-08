## NEXT DONE — U-EX2.e82dcc0 lifted, liftcheck OK, gate OK, ready to close.

## FILES
- src/client/features/render/native/d3d12/sub_e82dcc0.cpp (rewritten: full lift of sub_e82dcc0)
- src/client/features/render/native/d3d12/sub_e82dcc0.h (rewritten: Arg0Layout/Arg1Layout/CallArgs layout constants + static_asserts + signature)
- docs/functions/e82dcc0.md (rewritten: signature, argument map, instruction-complete phases, struct fields, callees, verbatim call quotes, Reversed source (complete))
- docs/progress/oc_U-EX2.e82dcc0.md (this file)

## Fix relative to the earlier failed attempt (behaviour differs: original returns, lift crashes on input 0)
- Inverted branch fixed: `bt r11,rcx; jae 0xE82DD97` jumps when CF=0, i.e. the bit is CLEAR, so the bit-clear block (set bit, log id, store value twice, return — no call) is reached on `(bitmap & bit) == 0`, not on `!= 0`. The old code called through a garbage vtable pointer on fresh input.
- Signature corrected to the exact x64 ABI: `extern "C" void sub_e82dcc0(void* a0, void* a1, std::uint32_t a2)` — r9 is clobbered by `mov r9,[rdx+0x30]` at 0xe82dcdf before any use, so it is dead and is NOT a parameter (the old 4-parameter scaffold shifted nothing here but misdeclared the ABI).
- Indirect call at 0xe82de61 handled per hard rule: `call qword ptr [0xF99FFA0]` is the compiler's guard; the target is RAX = vtable slot +0xD0 of *(void**)(a1+0x30), called as fn(obj, 1, &callArgs); never read the slot itself or sub_eea6040.
- 0xe951550 is boundary crt (native_boundary.tsv) via native::Boundary.

## LIFTCHECK
LIFTCHECK OK 0xe82dcc0

## UNRESOLVED CALL
none

CLOSES? YES

## TOOL REQUESTS
None
