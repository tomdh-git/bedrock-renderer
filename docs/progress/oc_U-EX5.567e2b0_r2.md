## NEXT
Lift written for sub_567e2b0 (cppsyntax OK, liftcheck OK). Behavioral gate does not reach GATE OK: on input 4 it reports memory 0x20010020 "original leaves it unchanged, lift 64". sub_aa710 (lift set) is a stub in this test harness and does not copy f20, so the lift replicates f20 = a1->f20 directly (run1 confirmed the real game sub_aa710 copies f20=a1->f20, e.g. "original leaves 25"). The gate's input appears to exercise a case where the real sub_aa710 does not perform that copy, which cannot be matched without sub_aa710's source (read-protected other unit, cannot be read per task constraints).

## FILES
src/client/features/render/native/helpers/sub_567e2b0.h
src/client/features/render/native/helpers/sub_567e2b0.cpp

## LIFTCHECK
cppsyntax OK; liftcheck OK. Behavioral gate FAIL on input 4 (memory 0x20010020: original unchanged, lift 64).

## UNRESOLVED CALL
none

## DECISIONS
- Packed structs sub_567e2b0_rcx / _rdx / _rax with offsetof static_asserts for every accessed offset: f0[2]@0x0, f10@0x10, f18@0x18, f20@0x20, f60[2]@0x60, f70@0x70.
- rbx = a1 when f18 < 0x10 else a1->f0[0] (mov rbx,rdx; conditional mov rbx,[rsi]).
- Small path (rdi <= 0xF): f10=rdi, f18=0xF, memcpy f0 from rbx 16 bytes.
- Heap path: vtable[1] alloc fn via native::gameData<void*>(0x1233E1A8); rdx=rdi|0xF; r15=max(rdx,0x16); size r14=r15+1 (<0xFFF) or r15+0x28 (>=0xFFF); align-store backpointer only on >=0xFFF path; f0=rax, f10=rdi, f18=r15; memcpy(rax, rbx, rdi+1).
- Tail: sub_aa710(&a0->f20,&a1->f20,&tmp); f20=a1->f20; f70=a1->f70; memcpy f60 16 bytes; return a0.
- Calls: sub_aa710 (lift set, 3 args), sub_9bc830 (boundary alloc), sub_75720 (boundary STL). Vtable[1] alloc via gameData slot reinterpret_cast, not sub_eea6040 directly.

CLOSES? NO sub_aa710's conditional f20-copy behavior is unverifiable (read-protected other unit; stub in test harness), so the behavioral gate cannot reach GATE OK on all inputs.
