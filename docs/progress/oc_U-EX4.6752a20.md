## DONE

The lift for `sub_6752a20` (0x6752a20, Minecraft 1.26.62.01) is complete and passes the gate test.

### Summary of fixes applied to `src/client/features/render/native/helpers/sub_6752a20.cpp`:

1. **Three `shufps` instructions with immediate `3` (0x03) were incorrectly lifted as `0xFF`**:
   - `0x6752ad6`: `shufps xmm14, xmm12, 3` → `{k2[0], k2[0], e[3], 0}` (was using k2[3])
   - `0x6752aed`: `shufps xmm14, xmm11, 3` → `{k2[0], k2[0], xmm11[0], xmm11[1]}`
   - `0x6752b13`: `shufps xmm14, xmm13, 3` → `{k2[0], k2[0], e[7], 0}`

2. **`movlhps` at `0x6752b2c` was lifted as `_mm_movehl_ps` (MOVHLPS) instead of `_mm_movelh_ps` (MOVLHPS)**:
   - MOVLHPS: `dst[63:0] = src[127:64]`, `dst[127:64]` unchanged
   - This feeds `xmm9[2], xmm9[3]` (from previous iteration's `e[11], e[12]`) into the xmm5 accumulation

### Gate result:
```
GATE OK 0x6752A20
```

### Files modified:
- `src/client/features/render/native/helpers/sub_6752a20.cpp` - Fixed shuffle immediates and movlhps intrinsic
- `src/client/features/render/native/helpers/sub_6752a20.h` - No changes needed (already correct)

CLOSES? YES - Gate passes, lift produces identical behavior to original function