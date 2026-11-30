## NEXT
DONE
X1.bcab880: GATE OK 0xBCAB880 — cppsyntax failed with C2440 (`void *` → `native::bgfx::UiObject *` at sub_bcab880.cpp:53). Fixed: `next` holds the raw pointer read at uiObject+0x18 and is later dereferenced (`*reinterpret_cast<uintptr_t*>(next)`), so it must be `void*`, matching `UiObject::next` in the header; changed `UiObject* const next = ...->next;` to `void* const next = ...->next;`. Gate now prints GATE OK 0xBCAB880.
