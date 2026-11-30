## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_74cb90.h (rewritten: typed rcx/r8 structs with meaningful field names begin/end/capEnd/value, offsetof static_asserts, callee declarations sub_75740/sub_9bc830/native::sub_eec6de0/native::sub_e935700, exact x64 signature float* sub_74cb90(sub_74cb90_rcx*, float*, const float*))
- src/client/features/render/native/helpers/sub_74cb90.cpp (rewritten: full lifted body, all 20 basic blocks translated, no __debugbreak, no stubs)
- docs/functions/74cb90.md (appended ## Reversed source (complete) section recording the decisions)
- docs/progress/oc_U-EX7.74cb90.md (this file)

## LIFTCHECK
`python tools/ctx/gate.py 0x74cb90`:
- cppsyntax: OK (syntax)
- liftcheck: LIFTCHECK OK 0x74cb90
Overall: GATE OK 0x74CB90

## UNRESOLVED CALL
none

## Decisions recorded
- Signature: float* sub_74cb90(sub_74cb90_rcx* self, float* position, const float* value); returns float* to the inserted element (rax = r15 at 0x74cd1b).
- Fields renamed: rcx begin/end/capEnd at 0x0/0x8/0x10 (float*); r8 value at 0x0 (float). Offsets never moved.
- Calls: sub_75740() noreturn stl boundary; sub_9bc830(u64) noreturn alloc boundary; native::sub_eec6de0(dst,src,size); native::sub_e935700(ptr); guarded vfptr[1] indirect call via data slot 0xF99FFA0 (RAX value, heap from native::gameData<void*>(0x1233E1A8)); terminator via ::native::gameData<ReportFn>(0xF9A8C78)() at 0x74cd5a.
- No game address written as an absolute pointer; all reads via gameData RVA or struct derefs.

CLOSES? YES
