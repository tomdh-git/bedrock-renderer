## NEXT
Working on U-EX7.bbd7f70.
Fixed `std::memcpy` to call `sub_eec6de0` / `sub_eec6ec0` RVAs to fix "missing call" issue.
Fixed `switch` statements to branch on the index `rax` instead of the absolute target `r8`.
Standardized `extern "C"` declarations for boundary and CRT thunks.
Verified call arguments for `sub_66a0f60`, `sub_66b2730`, and `sub_e935700`.

## FILES
src/client/features/render/native/helpers/sub_bbd7f70.h
src/client/features/render/native/helpers/sub_bbd7f70.cpp
