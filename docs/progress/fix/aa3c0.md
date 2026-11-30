## NEXT
DONE

ITEM X7.aa3c0: GATE OK 0xAA3C0
Fixed: The original code declared `extern struct data_128c1588 data_128c1588;` which caused a link error because nothing defines this game global. Changed to use `native::gameData<uint8_t>(0x128C1588)` to access the game global at RVA 0x128C1588, returning its address as `void*` which matches the `lea rax,[0x128C1588]; ret` instruction sequence.