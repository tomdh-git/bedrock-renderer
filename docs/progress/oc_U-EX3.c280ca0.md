# oc_U-EX3.c280ca0 — std::stable_sort driver over 0x80-byte pass records (key at +0x78)

## NEXT
DONE

## FILES
src/client/features/render/native/dragon/sub_c280ca0.h
src/client/features/render/native/dragon/sub_c280ca0.cpp
docs/functions/c280ca0.md

## LIFTCHECK
LIFTCHECK OK 0xc280ca0

## UNRESOLVED CALL
none

## CLOSES?
YES

## SUMMARY
Lifted function 0xc280ca0 (size 0x599, depth 4, D2 milestone) from Minecraft Bedrock 1.26.62.01 into C++ with exact x64 ABI signature.

**Signature:**
```cpp
extern "C" void sub_c280ca0(void* first, void* last, uintptr_t count, void* temp_buffer);
```

**Record layout (sub_c280ca0_record):**
- 0x80 bytes total
- key at offset 0x78 (uint64_t, signed comparison)

**Callees (all lifted):**
- 0xc280010 — insertion sort for small runs (sub_c280010.h/.cpp)
- 0xc281e50 — merge pass implementation (sub_c281e50.h/.cpp)
- 0xc27ed70 — buffer free / shared_ptr cleanup (sub_c27ed70.h/.cpp)

**Boundary calls (resolved via vtable dispatch):**
- 0xF99FFA0 — sub_eea6040 (guard dispatch slot), called with vtable function pointer loaded from object
- 0xF9A8C78 — fatal error handler (not directly called in this function)

**Control flow preserved:**
- Small-count fast path (< 0x21): direct call to sub_c280010
- Chunking loop: sorts 0x20-element runs via sub_c280010
- Remainder run: final sub_c280010 call
- Bottom-up merge phase with doubling run sizes: multiple calls to sub_c281e50
- Cleanup loop: sub_c27ed70 + shared_ptr control block release via vtable calls

**Verbatim call quotes (from disassembly):**
```
0xc280cdd  call 0xC280010
0xc280cf2  call 0xC280010
0xc281162  call 0xC281E50
0xc2811a9  call 0xC281E50
0xc2811c4  call 0xC281E50
0xc2811ed  call 0xC27ED70
0xc28120a  call qword ptr [0xF99FFA0]
0xc281220  call qword ptr [0xF99FFA0]
```

**Layout assertions in header:**
```cpp
static_assert(offsetof(sub_c280ca0_record, key) == 0x78, "sub_0xc280ca0 record+0x78 key");
static_assert(sizeof(sub_c280ca0_record) == 0x80, "sub_0xc280ca0 record size 0x80");
```

**Registry entry:**
```cpp
LIFT_FN(sub_c280ca0, "sub_c280ca0", 0xc280ca0, sub_c280ca0, nullptr);
```
