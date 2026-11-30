## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_6619e90.h
- src/client/features/render/native/helpers/sub_6619e90.cpp
- docs/functions/6619e90.md (appended `## Reversed source (complete)`)

## LIFTCHECK
GATE OK 0x6619E90
LIFTCHECK OK 0x6619e90

## UNRESOLVED CALL
none
- The 10 `call qword ptr [0xF99FFA0]` sites are the compiler's guarded indirect call; each is
  reproduced as an indirect call through the RAX target (loaded from the object vtable), not by
  calling sub_eea6040.
- `call 0x9BC830` (0x661a04f, 0x661a064) -> sub_9bc830, boundary allocator (native_boundary.tsv).
- `jmp 0xC26C8C0` (0x661a042) is the tail call to the game function sub_c26c8c0 (0xc26c8c0, a real
  function entry in functions.tsv); reproduced as `return sub_c26c8c0(this+0x28, count)`.

## DECISIONS
- Signature: `std::uintptr_t sub_6619e90(void* self /*RCX*/, std::uintptr_t a1 /*RDX*/)`; only the
  low 32 bits of a1 are tested (test esi,esi) and passed as the count. Return value is the tail
  call result of sub_c26c8c0.
- this+0x868/+0x870 and this+0x878/+0x880 are {payload-pointer, control-block-pointer} pairs; the
  entry `movups` zeroing clears both members of each pair before the new block is stored.
- Allocated control block (0x18 bytes): +0x00 vtable = imageBase()+0xEFCC490, +0x08 refcount pair
  0x0000000100000001 (strong=1 low, weak=1 high).
- On a null vtable-allocator result the code calls sub_9bc830(0x18) and discards its result
  (rbx preserves the null across the call); construction then proceeds with the null pointer,
  exactly as the original bytes do (the path is the throwing-allocator OOM fallback).
- sub_c26c8c0 is not in the lift set and not a boundary; it is a valid game function entry reached
  by tail jmp, so it is called directly by its sub_<rva> name (same pattern as accepted lifts that
  tail-call a non-lifted game function).

CLOSES? YES
