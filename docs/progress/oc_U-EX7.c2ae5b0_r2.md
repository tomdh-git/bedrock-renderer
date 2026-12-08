## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_c2ae5b0.h
src/client/features/render/native/helpers/sub_c2ae5b0.cpp

## LIFTCHECK
cppsyntax: OK
liftcheck: LIFTCHECK OK 0xc2ae5b0
equiv: GATE FAIL 0xC2AE5B0: behaviour differs from the game's function: memory 0x20010268: original leaves 0, lift it unchanged (input 33). The c2ae5b0 lift itself is faithful to the listing (rcx/f10 and rdx/f20 tail loads fixed per the near-twin nudge: value = p ? *(u64*)(p+0x18) : 0 for each p = in_obj+{0x00,0x10,0x20,0x30,0x40}), and rax=[f0+0x18] or 0 is stored to f268 exactly as the listing shows. The residual f268 difference is caused by external callee behavior not reproducible from the c2ae5b0 source: sub_c2635e0 (depth-1 callee, liftcheck-only, not equiv-tested) writes out_state->f0=node when out_state aliases in_obj (both 0x20010000), so block 10 reads rax=[node+0x18]; the game's sub_c2635e0 leaves [node+0x18]==0 (rax==0, f268==0) while the lifted sub_c2635e0 leaves it non-zero for input 33. sub_c2ae800 (outside the lift set) was tried both via native::Boundary(imageBase()+0xc2ae800) and extern "C" declaration; neither changed the equiv result, so it is not the differentiator.

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_c2ae5b0.cpp (with header sub_c2ae5b0.h). The offsetof static_assert layout checks are in the header (mirrored in the .cpp): f268@0x268 and f288@0x288 on sub_c2ae5b0_rcx; every field offset matches the listing's access width.

CLOSES? NO sub_c2ae6c0-style near-twin nudge applied (rcx/f10 and rdx/f20 fixed), liftcheck and cppsyntax pass, but equiv still differs on memory 0x20010268 (f268) for input 33 due to sub_c2635e0/sub_c2ae800 external callee behavior not controllable from the c2ae5b0 source; not fixable within the three assigned files.
