## NEXT
DONE - unit U-EX7.bb7efb0.asm complete: joined 3 chunks into one function with real prologue/epilogue, locals, registry entry; fixed header (sub_eec6ec0 return type void*, sub_f9a8c78 via native::gameData slot call), fixed static_assert (15*8 not 16*8), fixed LIFT_FN namespace, implemented chunk c03 fully (all instructions 0xbb800d7..0xbb807dc translated).

## FILES
- src/client/features/render/native/helpers/sub_bb7efb0.h (rewritten: fixed sub_eec6ec0 signature, boundary sub_f9a8c78 documented as data slot, LIFT_FN signature reference)
- src/client/features/render/native/helpers/sub_bb7efb0.cpp (fixed static_assert 15*8, fixed LIFT_FN namespace to ::native::helpers::sub_bb7efb0)
- src/client/features/render/native/helpers/sub_bb7efb0_chunk_c03.h (rewritten: sub_9d6d0 moved to boundary namespace, sub_e935700 takes 1 arg)
- src/client/features/render/native/helpers/sub_bb7efb0_chunk_c03.cpp (rewritten: full implementation of chunk 3, all ~385 instructions translated with verbatim call quotes, boundary calls via native::boundary::, slot call via native::gameData<Fn>(0xF9A8C78))
- docs/functions/bb7efb0.md (analysis kept, chunk state section removed by assembly join)

## LIFTCHECK
LIFTCHECK OK 0xbb7efb0

## UNRESOLVED CALL
none - all calls are to lifted functions (native symbols), boundary wrappers (native::boundary::), or data-slot indirect calls via native::gameData<Fn>(0xF9A8C78)

CLOSES? YES