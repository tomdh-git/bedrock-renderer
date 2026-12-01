## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_e813310.h (rewritten: meaningful field names, added missing rax fields 0xa220/0xa258/0xa420/0xa424/0xa458/0xa45c/0x12420/0x12458, offsetof static_asserts, exact signature)
- src/client/features/render/native/helpers/sub_e813310.cpp (rewritten: all 18 blocks lifted, no __debugbreak, calls to sub_e806810/sub_e812740/sub_e935700, indirect vtable call via reinterpret_cast<VTableFn>(rax)(rcx,1,&rbp_0x28), data-slot call via native::gameData<SlotFn>(kSlotF9a8c78), return rax)
- docs/functions/e813310.md (appended ## Reversed source (complete) section)

## LIFTCHECK
GATE OK 0xE813310

## UNRESOLVED CALL
none

## Decisions
- sub_e935700 declared with 4 args (rcx,rdx,r8,r9) matching the listing setup; the callee (sub_392960 thunk) reads only RCX.
- data slot 0xF9A8C78 kept in a function-local static volatile std::uint32_t (value 0xF9A8C78 lies in the protected range) and invoked via native::gameData<SlotFn>.
- s78/s80 stack args of sub_e812740 (stride/uploadPtr sources, read from below-rsp shadow space) passed as nullptr since this function does not initialize them.
- Return value is RAX at the final ret (vtable-call result on most paths; index/A45C dword on the short paths).
- [rbp-0x10] and the stack frame are read uninitialized on some paths in the original; locals are initialized to 0 to avoid UB.

CLOSES? YES
