## NEXT
blocked

## FILES
src/client/features/render/native/helpers/sub_bb43a90.cpp
src/client/features/render/native/helpers/sub_bb43a90.h

## LIFTCHECK
cppsyntax OK; liftcheck OK; gate: GATE FAIL 0xBB43A90 — original makes 16 calls, lift 5 (guided input 1).

## UNRESOLVED CALL
none

## NOTES
Lift is a block-by-block translation of the exact CFG listing [0xbb43a90,0xbb44dbb): all 47 call sites translated to direct calls; lifted callees sub_5698290/sub_568ad40/sub_5699f20/sub_568c420/sub_eec6de0/sub_e935700; boundary callees sub_76a8a0/sub_79580/sub_2679a0/sub_9d6d0/sub_9bc830/sub_e938cb0/sub_e938d70/sub_73150; qword ptr [0xF99FFA0] via recovered vtable function pointer in RAX (never sub_eea6040); qword ptr [0xF9A8C78] via imageBase()+0xF9A8C78. All game globals via native::gameData<T>(0xRVA); stored game pointers via native::imageBase()+0xRVA. Epoch/TLS checks blocks 0-2 verified correct via per-input diagnostics (input 6 -> Color1 hash first; input 9 -> Color0 hash first). offsetof static_asserts in .h and re-asserted in .cpp. FNV-1a helper; hash constants as function-local static volatile.
CLOSES? NO gate reports lift makes 5 calls vs original 16 on guided input 1; the missing ~11 calls are hash-path non-lifted calls (sub_e938cb0/sub_79580/sub_73150/sub_e938d70) the original makes on guided input 1 but the lift does not, even though epoch/TLS reads are verified correct against the listing and other gate inputs; guided-input-1 data values are not observable so the divergence condition cannot be isolated from static evidence.
