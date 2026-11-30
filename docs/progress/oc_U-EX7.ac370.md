## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_ac370.h
- src/client/features/render/native/helpers/sub_ac370.cpp
- docs/functions/ac370.md (appended ## Reversed source (complete) section)

## LIFTCHECK
GATE OK 0xAC370
cppsyntax: OK (syntax)
liftcheck: LIFTCHECK OK 0xac370

## UNRESOLVED CALL
none (all calls resolved: sub_eec59f0, sub_eec5a00, sub_eec5870 via native:: declarations; sub_eec5a10 via direct game-function declaration; sub_e938cb0/sub_e938d70/sub_e9432f8 via native::boundary wrappers)

## Reversed source (decisions)
Signature: uintptr_t sub_ac370(void* self). RCX=self stored in RSI; RAX = result of tail call to sub_eec5a10 (block 4) or noreturn via int3 (block 9).
Structs: sub_ac370_tls (+0x4 seq u32 R, +0x160 head u64 R/W, +0x168 flags u32 R/W); sub_ac370_self (+0x10 next u64 W, +0x18 headRef u64 W).
Data globals: data_128767c8 tlsIndex, data_128c1248 seq, data_128c1244 guard, data_128c11f8 mutex, data_128c1200/1210/1220/1230 zeroed, data_128c1240 zeroed.
sub_eec59f0 treated as int-returning trylock (EAX tested at 0xac3ca) though sub_eec59f0.h declares void _Mtx_lock — the listing proves an int return.
sub_eec5a10 is tail-jump target (data slot 0xF9A75B8, mutex unlock) declared directly as uintptr_t sub_eec5a10(void*).

CLOSES? YES
