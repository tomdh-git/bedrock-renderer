## NEXT
DONE
GATE OK 0xEEC6D80: Fixed two compilation errors:
1. Removed `extern "C"` from `_CxxThrowException` declaration (conflicted with CRT's C++ linkage)
2. Changed second parameter from `const void*` to `_ThrowInfo*` and included `<eh.h>` for the type definition
3. Fixed `LIFT_FN` macro to use fully qualified `::native::sub_eec6d80` since it's called outside the namespace