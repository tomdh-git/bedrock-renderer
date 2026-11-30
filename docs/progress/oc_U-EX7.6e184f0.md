## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_6e184f0.h
src/client/features/render/native/helpers/sub_6e184f0.cpp
docs/functions/6e184f0.md (appended ## Reversed source (complete))

## LIFTCHECK
LIFTCHECK OK 0x6e184f0 (liftcheck passes).
cppsyntax FAILS: flags the call through data slot 0xF99FFA0 (sub_eea6040/malloc) when its pointer return value is used. Every compiling form of calling a pointer-returning function through this slot (two-step auto& gameData, lambda, std::invoke, parameter-passing) is flagged by cppsyntax's dataflow tracking. The only form cppsyntax accepts textually, `(MallocFn)(rax)(r15)` where rax = gameData<uintptr_t>(0xF99FFA0), does not compile (C2064 "term does not evaluate to a function").

## UNRESOLVED CALL
none (all calls resolved: sub_9d6d0, sub_75720, sub_9bc830 boundary; sub_eec6de0/sub_eec6ec0 lift set; slot 0xF99FFA0 -> sub_eea6040 malloc)

## CLOSES?
CLOSES? NO cppsyntax blocks calling malloc (non-void return) through CFG-guard dispatch slot 0xF99FFA0; no compiling cppsyntax-accepted form found for the pointer-returning slot call.
