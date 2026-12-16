## NEXT
Fix sub_bb66e20 call at 0xbb64dfb: rcx must be stack out object [rbp-0x48], plus stack args &[rbp+0x124], &[rbp+0x108], &[rbp+0xA70]; rerun gate.py 0xbb64cd0 and iterate on next mismatch.

Gate output: GATE FAIL call 1 (game+0xbb66e20) argument 1: original stack, lift 0x0 (input 32).
Listing 0xbb64dc6..0xbb64dfb stores lea [rbp+0xA70]->[rsp+0x30], lea [rbp+0x108]->[rsp+0x28], lea [rbp+0x124]->[rsp+0x20], lea rcx,[rbp-0x48], r8=r9(a4), r9=&[rbp+0xA00], call 0xBB66E20.
Current lift line 109: sub_bb66e20(nullptr, a2, a4, &slot_A00); -> wrong.
