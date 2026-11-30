## NEXT
DONE
GATE OK 0xBC70EA0 - Fixed C++ syntax errors (function pointer cast) and CFG trampoline calls. The original code incorrectly called the CFG dispatch slot (0xF99FFA0) as a function; the actual targets are in RAX (p1 for the first call, vtbl[1] for the second). Fixed by calling the actual function pointers directly. Also fixed raw address usage (0x12ADF800) to use native::gameData.