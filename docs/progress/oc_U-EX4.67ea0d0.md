## NEXT
DONE - sub_67ea0d0.cpp/.h lifted, compiles, and passes gate

## Summary
- Fixed .cpp by removing conflicting header includes (sub_675f3b0.h, sub_675fb30.h, sub_6760710.h, sub_6760a80.h, sub_6760e60.h, sub_e869ff0.h, sub_e935700.h, sub_eec6de0.h, sub_eec6ec0.h, sub_5aba5c0.h)
- Added all boundary callees as `extern "C"` at namespace scope (matching near-twin sub_67e7400 pattern)
- Declared `sub_5aba5c0` as `extern "C" void* sub_5aba5c0()`
- Moved all variable declarations to function scope before any labels to avoid C2362 "initialization skipped by goto"
- Changed all `auto vtable =` redeclarations to assignments `vtable =`
- Fixed `sub_e935700` call to use `void*` for second argument
- Both `python tools/cppsyntax.py` and `python tools/ctx/gate.py 0x67ea0d0` pass

Files:
- src/client/features/render/native/helpers/sub_67ea0d0.h (state structs with static_assert layout checks)
- src/client/features/render/native/helpers/sub_67ea0d0.cpp (complete lifted function)
- docs/functions/67ea0d0.md (dossier with "## Reversed source (complete)" section)