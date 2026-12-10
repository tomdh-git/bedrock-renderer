## NEXT
DONE: lifted sub_bb93c60 (0xbb93c60, 0xee bytes) — all instructions translated, all calls quoted verbatim, liftcheck OK, syntax OK.

## FILES
src/client/features/render/native/helpers/sub_bb93c60.h (created)
src/client/features/render/native/helpers/sub_bb93c60.cpp (created)
docs/functions/bb93c60.md (updated — complete reversed source, callee table, verbatim call quotes)

## LIFTCHECK
LIFTCHECK OK 0xbb93c60

## UNRESOLVED CALL
none

## Summary
Function sub_bb93c60 (0xbb93c60, 0xee bytes, depth 0) lifted completely.

Signature (x64 Microsoft ABI, 9 params):
  void sub_bb93c60(void* a0, void* a1, std::uint32_t mode, void* a3,
                   void* a4, void* a5, void* a6, void* a7, void* a8)
  Only a0(rcx), a1(rdx), mode(r8d), a3(r9), a8([rbp+0x30] = 9th stack arg) are used.

Body phases:
  1. Prologue + CFG guard ([rbp-8] = -1).
  2. Save a1; load a8 from [rbp+0x30].
  3. Init MSVC std::string (SSO) at [rbp-0x30] with "Transparent" (len=0xB, cap=0xF),
     copied from .rdata at imageBase+0xF53432F.
  4. Call sub_bb93d80(a1, a0+0xA8, 2, &magic=0xAE2D576F32B04C19, mode, 1, a3, a8).
  5. String destructor: if capacity >= 0x10 (heap block), free via sub_e935700
     (small block <0x1000) or via large-block header path (read header at [ptr-8],
     validate (ptr-8)-header < 0x20, else CRT failure handler + int3).
  6. Epilogue.

Callees:
  0xBB93D80 — lift (sub_bb93d80, already lifted header in helpers/)
  0xE935700 — lift (forward-declared; will be lifted by its own unit)
  0xF9A8C78 — indirect CRT slot call (function pointer from native::imageBase()+0xF9A8C78)

CLOSES? YES
