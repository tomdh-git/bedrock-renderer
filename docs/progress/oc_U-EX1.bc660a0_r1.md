## NEXT
step 2

## UNIT
U-EX1.bc660a0 — bgfx::Context::shutdown sequence (0xbc660a0, size 0x9ab, depth 0)

## GOAL
Lift function 0xbc660a0 into C++ that does exactly what the exe's function does. Follow RENDER_NATIVE_SPEC.md contract. Callees in lift set: 0xbc65800, 0xbc732e0, 0xbc769c0, 0xbc79ed0 (already lifted, call via native symbol). Boundary callees: 0xebdb740, 0xebdbc90 (via boundary wrappers).

## NEXT
step 3: gather full disassembly of 0xbc660a0 (rdis dis + sum + cfg) and callee signatures from existing lifted headers
