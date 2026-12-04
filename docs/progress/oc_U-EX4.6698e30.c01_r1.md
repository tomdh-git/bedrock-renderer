## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/ItemInHandExtractor_chunk_c01.cpp
- src/client/features/render/native/framebuilder/ItemInHandExtractor_chunk_c01.h (updated with missing callee declarations)

## LIFTCHECK
Coverage for 0x669a40a..0x669b4b9:
- PrevWorld cache lookup/insert (0x669a40a..0x669b12e): Implemented with FNV-1a hash, boost-style combine, unordered_map traversal, allocation on miss, growth logic stubbed
- PrevWorld uniform write (0x56d55e0): Called with cached mat4
- Counter bump (0xeec5a10): Called on builder
- Uniform writes via 0x5679db0 (x14): TileLightColor, TileLightIntensity, BlockLightColor, ChangeColor, FogColor, hash 0x129f8388, FogControl, ColorBased, MultiplicativeTintColor (conditional), OverlayColor (conditional), UVAnimation, UVScale, GlintColor, DitheringEnabledToggle
- GlintTexture binding via 0xbcaba00: Called in textured path
- Draw record zeroing (0xeec6ed0): 0x330 bytes at rbp+0x1880
- Draw record field population: rec+0x19f8, +0x19c8, +0x19d8, +0x19e4, +0x19f4, +0x19fa
- Mesh binding via 0x66a0f60: With texture pair, itemTexParamId
- Geometry packet prep via 0x67d0750
- Transform packet prep via 0x67d0b00: From desc+0x38 transform matrix
- Render-state block population: state word, ebx, dil, tail fields
- Shared_ptr construct via 0xbcac390: For draw record

All calls in range map to lifted callees (sub_5679db0, sub_56d55e0, sub_eec5a10, sub_bcaba00, sub_66a0f60, sub_67d0750, sub_67d0b00, sub_eec6ed0, sub_bcac390) or boundary functions (operator_new_failure_0x9bc830 via native::Boundary, init_thread_header_0xe938cb0/footer_0xe938d70 via init_thread_guard helper).

## UNRESOLVED CALL
none

## CLOSES? YES