## NEXT
step 3: run liftcheck and fix failures

## FILES
- src/client/features/render/native/framebuilder/sub_67d6d70.h (created)
- src/client/features/render/native/framebuilder/sub_67d6d70.cpp (created)

## WORK DONE
- Read full listing of 0x67d6d70 (0x67d6d70..0x67d7260, size 0x4f0) via rdis fn
- Read all callee headers (sub_567cf50, sub_567d280, sub_567d9f0, sub_567db00, sub_567e2b0, sub_67d0420, sub_aa710, sub_bcc0ee0) + Lift.h + sub_567c8b0.cpp as reference (twin function)
- Wrote header with layout constants + static_asserts, exact 7-param ABI signature
- Wrote .cpp lifting every block with gotos matching original control flow, all calls, release_guard shape, entry/exit guard via vtable[2], FNV-1a hash, chain walk, vector write/grow, job-string build, stored-value replace, alloc path with retry
- cppsyntax OK
