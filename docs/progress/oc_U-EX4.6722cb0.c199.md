## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.6722cb0.c199.md (this result file)
- docs/functions/6722cb0.md (appended 'Chunk state — chunk 200/207' and 'Reversed source (complete) — chunk 200/207' sections; existing analysis kept)
- src/client/features/render/native/framebuilder/sub_6722cb0_c200.cpp (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c200.h (new)

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x672a25a..0x672a30f
(also: python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c200.cpp -> "OK (syntax)")

## UNRESOLVED CALL
none

Chunk 200/207, range 0x672a25a..0x672a30f (0xB5 bytes, 41 instructions), is the shared_ptr control-block
release of [rbp+0x548] followed by one guarded global-object vtable call and the function epilogue.
All three calls (0x672a275, 0x672a28b, 0x672a2a6) are `call qword ptr [0xF99FFA0]`, the vendor boundary
thunk sub_eea6040 (`jmp rax`, docs/data/native_boundary.tsv line 506), called as function pointers with the
same arguments (rcx = control block / global object, dl = 0x817 byte).

CLOSES? YES
