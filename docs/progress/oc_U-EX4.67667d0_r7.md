## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_67667d0.h
src/client/features/render/native/helpers/sub_67667d0.cpp

## LIFTCHECK
LIFTCHECK OK 0x67667d0 (syntax + instruction coverage pass)
GATE FAIL 0x67667D0: behaviour differs from the game's function (both were run on the same made-up inputs): call 29 (game+0x6767380) argument 2: original 0x29, lift 0x1a (input 47).

## UNRESOLVED CALL
none

## NOTES
- All basic blocks of [0x67667d0, 0x676737b) translated with goto labels matching RVA; no __debugbreak remains.
- Header has typed state structs per dereferenced base register with offsetof static_asserts for every field read/written.
- Callees: sub_6767380 (4 params: void*, int64_t, int64_t, void*), sub_67675d0 (3 params: void*, void*, void*), both from lift set headers.
- Guarded indirect calls [0xF99FFA0] implemented as vtable[1] release calls via typed struct access.
- Recursive calls to sub_67667d0 at 0x6767154 and 0x67671a4 pass stack-frame pointers as a0/a1 (matches listing).
- r9/a3 is never read before being overwritten in the listing; declared as dead (3-arg signature).
- All stack frame slots (rsp+0x20 through rsp+0x188) modeled as sub_67667d0_rsp struct fields.
- xmm6/xmm7 modeled as __m128i with zero pattern via _mm_setzero_si128().
- Refcount release via lock dec dword ptr [rcx+0xC] using _InterlockedDecrement.

## BLOCKING FACT
At call to sub_6767380 (listing 0x6767247), rdx = r13 - 2 evaluates to 0x1a in the lift vs 0x29 in the original. r13 = (byte_count >> 6) + 1 at L_0x67671e7; byte_count from the partition base case differs, indicating the sub_67675d0 partitioning phase produces a different partition size. All sub_67675d0 call setups were verified against the listing instruction-by-instruction. The divergence originates in register state accumulated through the recursive partitioning loop (L_0x6766c90 .. L_0x6766e2a .. L_0x67671b3 .. L_0x67671d6).

CLOSES? NO rdx mismatch at call 29 to sub_6767380 (lift 0x1a vs original 0x29; byte_count/64-1 differs due to partitioning state divergence)