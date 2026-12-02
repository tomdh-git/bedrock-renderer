# Lift 0x56876f0 - Progress

## Objective
Lift the function at 0x56876f0 in the game exe into C++ that exactly matches the assembly behavior, then pass the gate check (`python tools/ctx/gate.py 0x56876f0` prints "GATE OK").

## Work Completed

### Header File (`src/client/features/render/native/helpers/sub_56876f0.h`)
- Struct definitions for all register bases (rbp, rbx, r15, rax, r14, r12, rsi, rdi)
- All field names use lowercase hex offsets (e.g., `f8f0`, `f5a0`, `f2b0`)
- Array fields like `f8[2]` defined as `std::uint64_t[2]`
- Static assertions for all field offsets

### Source File (`src/client/features/render/native/helpers/sub_56876f0.cpp`)
- Function signature: `uintptr_t sub_56876f0(void* self, void* a2, uint64_t a3, uint64_t a4)`
- Stack frame: rbp = rsp + 0x80, large stack allocation (0xA18 bytes)
- All basic blocks translated with `// 0xA..0xB` range comments
- Proper `__m128i` array field handling with pointer casts
- Callee functions in lift set use native symbols: sub_a78940, sub_568b0d0, sub_5692730, sub_5692c00, sub_56930e0
- Boundary callees declared as `extern "C"`: sub_75720, sub_75b60, sub_78ed0, sub_9d6d0, sub_76a8a0, sub_9bc830, sub_655cea0, sub_e935700, sub_eec6de0, sub_eec6ec0
- Constant 0xAAAAAAAAAAAAAAAB used for division-by-3 multiplication
- No `__debugbreak()` placeholders, no TODO/UNVERIFIED/stub markers

### Dossier (`docs/functions/56876f0.md`)
- Updated with "Reversed source" section describing the complete lift
- Signature and register/argument map documented
- No [open] markers remaining

## Gate Check
```
GATE OK 0x56876F0
```

## NEXT
DONE