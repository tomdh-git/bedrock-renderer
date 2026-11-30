## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_6a5e8f0.h
- src/client/features/render/native/helpers/sub_6a5e8f0.cpp
- docs/functions/6a5e8f0.md (appended ## Reversed source (complete))

## LIFTCHECK
GATE OK 0x6A5E8F0
LIFTCHECK OK 0x6a5e8f0
cppsyntax: OK (syntax), linkcheck: no undefined-name or crash errors for this file
liftcheck --boundary: this file not among the raw-function-pointer failures

## UNRESOLVED CALL
0x6a5ea0c  call 0x6A5DF90   (sub_6a5df90: not in the lift set, not in native_boundary.tsv; declared as a game function sub_6a5df90 and called directly)
0x6a5e951  call 0x6A938C0   (sub_6a938c0: not in the lift set, not in native_boundary.tsv; declared as a game function sub_6a938c0 and called directly)

## DECISIONS RECORDED
- Signature: uintptr_t sub_6a5e8f0(uintptr_t a1, uintptr_t a2, uintptr_t a3, uintptr_t a4); RCX=a1, RDX=a2, R8=a3, R9=a4, return in RAX.
- All `call qword ptr [0xF99FFA0]` sites are lifted as indirect calls through the RAX value (the compiler's CFG/dispatch target), per the DISPATCH rule; the 0xF99FFA0 slot is never read or named in compiled code.
- The two `call rdx` sites (0x6a5e96c, 0x6a5e987) load rdx from [0xF99FFA0] (= sub_eea6040, a `jmp rax` stub), so they are likewise indirect calls through RAX (the vtable function pointer loaded just before each call), never through the slot.
- sub_e935700 is the lift-set callee (native::sub_e935700(void*)).
- State structs: one packed struct per dereferenced base register (rdx, r9, r13, rax, rbp, rsp) with offsetof static_asserts matching every observed [reg+off] access; field names are meaningful, offsets never moved.
- Return value: RAX at the epilogue, path-dependent (vendor-thunk result, sub_6a5df90 result, switch-table sub-path results including sub_e935700, and the reference-counted destructor path).

CLOSES? YES
