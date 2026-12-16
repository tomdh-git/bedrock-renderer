## NEXT
DONE — 0xc2962f0 lifted, liftcheck OK, all artifacts on disk.

## UNIT
U-EX3.c2962f0 — LIFT of sub_c2962f0 (BgfxFrameBuilder::endFrame), 0xc2962f0, size 0x142, 1.26.62.01.

## FILES
- docs/functions/c2962f0.md (created)
- src/client/features/render/native/dragon/sub_c2962f0.h (created/replaced)
- src/client/features/render/native/dragon/sub_c2962f0.cpp (created)
- docs/progress/oc_U-EX3.c2962f0.md (this result file)

## WHAT WAS WRITTEN
- .cpp first line: `// LIFT 0xc2962f0 size 0x142 1.26.62.01 BgfxFrameBuilder::endFrame`
- Exact x64 Microsoft ABI: `EndFrameRef* sub_c2962f0(EndFrameRef* a0 /*RCX*/, EndFrameRef* a1 /*RDX*/, BgfxFrameBuilder* a2 /*R8*/)`, returns a1 in RAX. Three parameters only: no read at entry [rsp+0x28] or higher.
- Loop over a0->u64[0x30] vs (u64)a2->u32[0x140]; three 0x40-byte stack EndFrame objects built and passed to sub_c260050; each released through +0x38 vtable[4] with (impl, impl != &temp); then a0 moved into tmp3, tmp3+0x30 byte cleared, tmp3 moved into a1, moved-from tmp3 released, a1 returned.
- Calls: sub_c260050 and sub_5a4c4f0 (both lift-set callees, called as their native symbols); `[0xF99FFA0]` CFG-thunk sites lifted as the vtable[4] function-pointer call the thunk performs; `[0xF9A8CF0]` noreturn slot read at call time. No wrappers invented.

## CHECKLIST
X3.c2962f0 LIFT sub_c2962f0 (0xc2962f0, 0x142 bytes, depth 1, D0, 2 callees in set)

## LIFTCHECK
```
LIFTCHECK OK 0xc2962f0
```

## UNRESOLVED CALL
none

## NOTES
- `python tools/cppsyntax.py src/client/features/render/native/dragon/sub_c2962f0.cpp` printed `OK (syntax)`.
- Data slots 0xF99FFA0 and 0xF9A8CF0 are read as pointers at call time (never replaced by file contents); 0xF479C50 is an address constant stored into the stack object, matching `lea r14,[0xF479C50]`.

CLOSES? YES
