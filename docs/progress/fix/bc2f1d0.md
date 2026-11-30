## NEXT
DONE
X1.bc2f1d0: GATE OK 0xbc2f1d0 (cppsyntax + liftcheck). Bc2f1d0Object struct offsets failed (f23c..f294) because several touched fields sit at naturally unaligned offsets (0x23C, 0x283, 0x28B, 0x294). Fixed sub_bc2f1d0.h: wrapped the struct in #pragma pack(push, 1) (codebase convention) and changed f27c from uint64_t to uint8_t[7] (0x27C..0x282) so the 0x274 16-byte block and f283@0x283/f28b@0x28b/f294@0x294 match the listing (movups at 0x274, 0x283; word at 0x294). No static_asserts removed or weakened; cpp logic unchanged.
