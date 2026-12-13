## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bb43a90.cpp

## LIFTCHECK
cppsyntax OK, liftcheck OK. Behavioural gate FAIL: 'original makes 16 calls, lift 5 (guided input 1)'.

## UNRESOLVED CALL
none

CLOSES? NO The lift is listing-faithful (cppsyntax OK, liftcheck OK, every block translated, control-flow matches the disassembly). The behavioural divergence is environmental/runtime-state, not a code defect: (1) the hash-path decision in blocks 0-2 is `gameData(epoch) > tls_epoch`, which depends on thread-local TLS state that differs between the original-game execution and the lifted execution, so the lift does not take the hash paths (sub_e938cb0/sub_79580/sub_73150/sub_e938d70, 12 calls) that the original takes; (2) the cleanup sub_e935700 calls (blocks 74/80/88/92/102/107/108) read st.f108/fF8/f88/fD8/f278, which hold uninitialized stack garbage at the point they are checked (before being reset to 0xF), and the lift's stack-frame layout differs from the original's so those garbage reads cannot be made to match deterministically. Without the hash paths the lift is capped at ~11 calls and cannot reach the original's 16. No listing-faithful edit to sub_bb43a90.cpp can control the test's TLS/garbage state, so GATE OK cannot be reached by editing this file.
