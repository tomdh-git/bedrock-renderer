## NEXT
DONE
GATE OK 0xBC55FB0
- Item X1.bc55fb0: Fixed FrameGraphOutput struct layout (packed to 1-byte alignment; fac/fbc changed from double to uint8_t[16] to match 16-byte movups stores at +0xAC/+0xBC; added missing pad_da[2] and pad_e4[4]); fixed sub_bc56190 declaration/call to pass arg7/arg9/arg10 directly as uint64_t instead of constructing Q9; replaced raw game address dereferences with native::gameData<T>(rva) and imageBase() + kData*.