## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_c29d620.h
src/client/features/render/native/helpers/sub_c29d620.cpp
docs/functions/c29d620.md

## LIFTCHECK
GATE OK 0xC29D620
cppsyntax: OK (syntax)
liftcheck: LIFTCHECK OK 0xc29d620

## UNRESOLVED CALL
none

## DECISIONS
- sub_c29d620 signature: (void* self, void* a1, void* a3, uint32_t a4) returning uintptr_t; real return path is fall-through/tail, return value not meaningful.
- rcx+0x08 is a strong refcount incremented by lock xadd on entry; modeled as sub_c29d620_rcx::refcount.
- rdi = rcx+0x278 object header; fields f4c/f68/f70/f80/f88/fa0/fa4/fa8/fc8/fd8/fe0/fe8/ff8 per observed offsets.
- rdx (a1) is a ref-counted object: f0 vtable, strong_refs (+8), weak_refs (+0xC), released via lock dec.
- `call qword ptr [0xF99FFA0]` is the compiler's guard dispatch; lifted as an indirect call through the vtable-slot/function-pointer value loaded into RAX just before (never reads the 0xF99FFA0 data slot).
- `call qword ptr [0xF9A8C78]` is a data-slot function-pointer call through native::gameData<uintptr_t>(0xF9A8C78).
- sub_e935700 is an out-of-set thunk (jmp sub_392960), declared extern "C" as sub_e935700 and called directly.
- D-rank not derivable from static data; field meanings are best-effort decisions from access evidence.
