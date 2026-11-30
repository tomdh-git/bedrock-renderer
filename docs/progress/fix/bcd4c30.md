## NEXT
DONE
GATE OK 0xBCD4C30 - Fixed crash error: game data address 0xF9A8C78 was accessed directly without rebasing. Changed `*reinterpret_cast<void** volatile*>(0xF9A8C78ull)` to `native::gameData<void*>(0xF9A8C78)`.