## NEXT
DONE
GATE OK 0xBC5F7B0: Fixed two issues:
1. `Pair` static_asserts were outside the `native` namespace but `Pair` is defined inside `namespace native` in the header. Moved them inside the namespace.
2. `sub_bc5f7b0_footprint` returned `std::uint32_t` but should return `native::Footprint` (std::vector<Region>).
3. Hardcoded game addresses (0x1230A0C0, 0xF847A07, 0xF59FECD) used without rebasing. Fixed to use `native::gameData<T>(RVA)` for data and `native::imageBase() + RVA` for string literals.