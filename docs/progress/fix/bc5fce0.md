## NEXT
DONE
GATE OK 0xBC5FCE0

What was wrong:
1. Bc5fce0Ctx struct layout: vtxBase at +0x10 but struct had pad1[0x08] pushing it to +0x18. Fixed by removing pad1.
2. void* to uintptr_t initialization for vtable slots 0x198/0x1A0: added reinterpret_cast.
3. k12 array initialization from game data: replaced invalid brace-less init with memcpy from gameData.
4. const pointer casts for vtxBase/sinkBase: const_cast dropped top-level const on source pointers, then const_cast on assignments.
5. rc was const but reassigned at row transition: made non-const.
6. All goto-forward-over-initialization errors (C2362): restructured by moving all variable declarations+initializations before the first goto (if (rc==0) goto L_epilogue). Labels now only contain assignments.
7. Game global reads via absolute addresses: replaced *reinterpret_cast<const T*>(0xXXXXu) with native::gameData<const T>(0xXXXXu) for all data constants (0xEF3F000, 0xEEC8060, 0xF085AA8, 0xEFC13A4, 0xF2CC750, 0xF441400, 0xF441410, 0xF441880, 0x1230A0C0).
8. Block copy call through 0xEBCE390 thunk: removed extern declaration (nothing defines it), replaced with direct gameData slot call to 0xF9A8A98 per rule 6.
9. Footprint function return type: changed from std::uint32_t to native::Footprint so template instantiation in Lift.h compiles (fp = Foot(a...)).
All fixes in sub_bc5fce0.cpp and sub_bc5fce0.h only. No changes to Lift.h, tools/, or other functions.