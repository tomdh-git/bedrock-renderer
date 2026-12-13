## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bb43a90.cpp
src/client/features/render/native/helpers/sub_bb43a90.h

## LIFTCHECK
cppsyntax OK; liftcheck OK; gate: GATE FAIL 0xBB43A90 — original makes 16 calls, lift 5 (guided input 1).

## UNRESOLVED CALL
none

## NOTES
The lift is a block-by-block translation of the exact CFG listing [0xbb43a90,0xbb44dbb): all 47 call sites are translated to direct calls (lifted callees sub_5698290/sub_568ad40/sub_5699f20/sub_568c420/sub_eec6de0/sub_e935700; boundary callees sub_76a8a0/sub_79580/sub_2679a0/sub_9d6d0/sub_9bc830/sub_e938cb0/sub_e938d70/sub_73150; guard-slot calls qword ptr [0xF99FFA0] via recovered vtable function pointer in RAX; data-slot call qword ptr [0xF9A8C78] via imageBase()+0xF9A8C78). All game globals read via native::gameData<T>(0xRVA); all game pointers stored via native::imageBase()+0xRVA. Epoch/TLS checks (blocks 0-2) verified against per-input diagnostics (input 6 -> Color1 hash first, input 9 -> Color0 hash first) so gameData/tls reads match the listing. offsetof static_asserts for every accessed field are in the .h and re-asserted in the .cpp.
CLOSES? NO gate reports lift makes 5 calls vs original 16 on guided input 1; the missing ~11 calls are in the cleanup/hash paths (sub_e935700 cleanup blocks 71-112 and/or hash paths) whose size/epoch data-dependencies on guided input 1 could not be determined from static evidence alone; all reads verified correct but guided-input-1 data values are not observable.
