## NEXT
DONE
GATE OK 0xC2A4CB0: Fixed crash errors by rebasing game addresses using native::gameData() and native::imageBase(), and replacing CFG-guarded indirect calls through 0xF99FFA0 with direct vtable function pointer calls. Added missing static_assert layout assertions.