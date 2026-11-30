## NEXT
DONE
GATE OK 0xBCA7C80: cppsyntax and liftcheck both pass
Fixed issues:
1. PublishBlock struct layout - added explicit padding fields (pad0c at +0x0C, gap30 at +0x30, pad44 at +0x44) to match the exact memory offsets written by the assembly (0x12AE2210..0x12AE2270)
2. Line 245 ternary operator type mismatch - fixed by using a const void* intermediate variable for the source pointer
3. Line 361/388 pointer arithmetic - fixed by treating rax as integer offset instead of casting to pointer (rdi = rdi - 8 - rax; rsi = rsi - 8 - rax)
4. Line 147 heapIface initialization skipped by goto - moved heapIface declaration to function scope
5. Line 421 footprint return type - changed from size_t to Footprint (std::vector<Region>) returning the three memory regions
6. CFG-guarded allocator call - fixed heapAlloc to read the alloc function pointer from the vtable (heapIface+8) and call it directly, instead of calling through the CFG thunk slot at 0xF99FFA0
7. Line 395 reinterpret_cast between integer types - changed to direct integer comparison (rsi >= 0x20)