## NEXT
DONE

Syntax check passed: src/client/features/render/native/helpers/sub_bb96320_c12.cpp: OK (syntax)

Chunk 13/19 (0xbba7e82..0xbba9672) of function 0xbb96320 fully translated.
All syntax errors fixed:
- __m128d/double conversions via _mm_cvtsd_f64/_mm_set_sd
- gameData<void*> to u64 via reinterpret_cast
- sub_568b0d0 call corrected to 3 args per header declaration
- Missing labels loc_bba89e1, loc_bba9680, loc_bba96cd, loc_bba96fc added
- Function closing brace added

CLOSES? YES