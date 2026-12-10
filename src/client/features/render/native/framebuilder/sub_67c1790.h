#pragma once

// LIFT 0x67c1790 size 0x20fe 1.26.62.01 BgfxFrameBuilder slot 17


namespace native::framebuilder {

// Forward declaration for the BgfxFrameBuilder type (opaque, only used as pointer)
struct BgfxFrameBuilder;

// Layout constants for BgfxFrameBuilder vector heads (24 bytes each: begin, end, capacity)
// 78 consecutive heads from offset 0x738 down to 0x000, covering prefix [0x0, 0x750)
namespace bgfx_fb_67c1790 {
constexpr uint32_t kFieldStride      = 0x18;        // sizeof(vector_head) = 24
constexpr uint32_t kFieldFirst       = 0x738;       // first destroyed head offset
constexpr uint32_t kFieldLast        = 0x000;       // last destroyed head offset
constexpr uint32_t kFieldCount       = 78;          // (0x738 - 0x0) / 0x18 + 1
constexpr uint32_t kPrefixEnd        = 0x750;       // 78 * 0x18 = end of destroyed prefix
constexpr uint32_t kLargeAlloc       = 0x1000;      // threshold for allocator header validation
constexpr uint32_t kHomeSlot20       = 0x20;        // [rsp+0x20] 5th-argument home slot
constexpr uint64_t kMagicSentinel    = 0xFFFFFFFFFFFFFFFE; // written to [rbp-0x18], never read
} // namespace bgfx_fb_67c1790

static_assert(bgfx_fb_67c1790::kFieldCount * bgfx_fb_67c1790::kFieldStride ==
              bgfx_fb_67c1790::kPrefixEnd, "field table must end at 0x750");
static_assert(bgfx_fb_67c1790::kFieldFirst - bgfx_fb_67c1790::kFieldStride * (bgfx_fb_67c1790::kFieldCount - 1) ==
              bgfx_fb_67c1790::kFieldLast, "field table must start at 0x000");

// One vector head inside the destroyed prefix
struct Fb67c1790Vector {
    void* begin;     // +0x00
    void* end;       // +0x08
    void* capacity;  // +0x10
};
static_assert(sizeof(Fb67c1790Vector) == bgfx_fb_67c1790::kFieldStride, "vector head must be 0x18 bytes");
static_assert(offsetof(Fb67c1790Vector, end) == 0x08, "head +0x08 is end");
static_assert(offsetof(Fb67c1790Vector, capacity) == 0x10, "head +0x10 is capacity end");

// Element strides / sub-object offsets used by the element loops
namespace fb67c1790_elem {
constexpr uint32_t kStride_720 = 0x248;
constexpr uint32_t kStride_708 = 0x40;
constexpr uint32_t kStride_630 = 0x48;
constexpr uint32_t kStride_5B8 = 0x60;
constexpr uint32_t kStride_570 = 0x30;
constexpr uint32_t kStride_528 = 0x130;
constexpr uint32_t kStride_498 = 0x18;
constexpr uint32_t kStride_240 = 0xB00;
constexpr uint32_t kStride_1B0 = 0x50;
constexpr uint32_t kStride_150 = 0x20;
constexpr uint32_t kStride_120 = 0x40;
constexpr uint32_t kStride_0F0 = 0x38;
constexpr uint32_t kStride_0D8 = 0x38;
constexpr uint32_t kStride_0C0 = 0x40;
constexpr uint32_t kStride_090 = 0x10;
constexpr uint32_t kStride_060 = 0x58;
constexpr uint32_t kStride_030 = 0x2B0;
constexpr uint32_t kStride_018 = 0xF18;
constexpr uint32_t kStride_000 = 0x250;
constexpr uint32_t kSubObj_030 = 0x250; // sub_a10cc0 argument = element + 0x250
} // namespace fb67c1790_elem

// Field offsets destroyed by the function (descending order)
namespace fb67c1790_fields {
// Chunk 0 (0x67c1790..0x67c2c9c): fields 0x738..0x240
constexpr uint32_t kField_738 = 0x738;
constexpr uint32_t kField_720 = 0x720;
constexpr uint32_t kField_708 = 0x708;
constexpr uint32_t kField_6F0 = 0x6F0;
constexpr uint32_t kField_6D8 = 0x6D8;
constexpr uint32_t kField_6C0 = 0x6C0;
constexpr uint32_t kField_6A8 = 0x6A8;
constexpr uint32_t kField_690 = 0x690;
constexpr uint32_t kField_678 = 0x678;
constexpr uint32_t kField_660 = 0x660;
constexpr uint32_t kField_648 = 0x648;
constexpr uint32_t kField_630 = 0x630;
constexpr uint32_t kField_618 = 0x618;
constexpr uint32_t kField_600 = 0x600;
constexpr uint32_t kField_5E8 = 0x5E8;
constexpr uint32_t kField_5D0 = 0x5D0;
constexpr uint32_t kField_5B8 = 0x5B8;
constexpr uint32_t kField_5A0 = 0x5A0;
constexpr uint32_t kField_588 = 0x588;
constexpr uint32_t kField_570 = 0x570;
constexpr uint32_t kField_558 = 0x558;
constexpr uint32_t kField_540 = 0x540;
constexpr uint32_t kField_528 = 0x528;
constexpr uint32_t kField_510 = 0x510;
constexpr uint32_t kField_4F8 = 0x4F8;
constexpr uint32_t kField_4E0 = 0x4E0;
constexpr uint32_t kField_4C8 = 0x4C8;
constexpr uint32_t kField_4B0 = 0x4B0;
constexpr uint32_t kField_498 = 0x498;
constexpr uint32_t kField_480 = 0x480;
constexpr uint32_t kField_468 = 0x468;
constexpr uint32_t kField_450 = 0x450;
constexpr uint32_t kField_438 = 0x438;
constexpr uint32_t kField_420 = 0x420;
constexpr uint32_t kField_408 = 0x408;
constexpr uint32_t kField_3F0 = 0x3F0;
constexpr uint32_t kField_3D8 = 0x3D8;
constexpr uint32_t kField_3C0 = 0x3C0;
constexpr uint32_t kField_3A8 = 0x3A8;
constexpr uint32_t kField_390 = 0x390;
constexpr uint32_t kField_378 = 0x378;
constexpr uint32_t kField_360 = 0x360;
constexpr uint32_t kField_348 = 0x348;
constexpr uint32_t kField_330 = 0x330;
constexpr uint32_t kField_318 = 0x318;
constexpr uint32_t kField_300 = 0x300;
constexpr uint32_t kField_2E8 = 0x2E8;
constexpr uint32_t kField_2D0 = 0x2D0;
constexpr uint32_t kField_2B8 = 0x2B8;
constexpr uint32_t kField_2A0 = 0x2A0;
constexpr uint32_t kField_288 = 0x288;
constexpr uint32_t kField_270 = 0x270;
constexpr uint32_t kField_258 = 0x258;
constexpr uint32_t kField_240 = 0x240;

// Chunk 1 (0x67c2c9c..0x67c388e): fields 0x228..0x000
constexpr uint32_t kField_228 = 0x228;
constexpr uint32_t kField_210 = 0x210;
constexpr uint32_t kField_1F8 = 0x1F8;
constexpr uint32_t kField_1E0 = 0x1E0;
constexpr uint32_t kField_1C8 = 0x1C8;
constexpr uint32_t kField_1B0 = 0x1B0;
constexpr uint32_t kField_198 = 0x198;
constexpr uint32_t kField_180 = 0x180;
constexpr uint32_t kField_168 = 0x168;
constexpr uint32_t kField_150 = 0x150;
constexpr uint32_t kField_138 = 0x138;
constexpr uint32_t kField_120 = 0x120;
constexpr uint32_t kField_108 = 0x108;
constexpr uint32_t kField_0F0 = 0x0F0;
constexpr uint32_t kField_0D8 = 0x0D8;
constexpr uint32_t kField_0C0 = 0x0C0;
constexpr uint32_t kField_0A8 = 0x0A8;
constexpr uint32_t kField_090 = 0x090;
constexpr uint32_t kField_078 = 0x078;
constexpr uint32_t kField_060 = 0x060;
constexpr uint32_t kField_048 = 0x048;
constexpr uint32_t kField_030 = 0x030;
constexpr uint32_t kField_018 = 0x018;
constexpr uint32_t kField_000 = 0x000;
} // namespace fb67c1790_fields

// Chunk state passed from chunk 0 to chunk 1
struct ChunkState_67c1790_c00 {
    void* self;  // rsi = BgfxFrameBuilder* this
};
static_assert(sizeof(ChunkState_67c1790_c00) == 0x08, "chunk state is the single live pointer rsi");
static_assert(offsetof(ChunkState_67c1790_c00, self) == 0x00, "self is the first field");

struct ChunkState_67c1790_c01 {
    void* self;  // rsi = BgfxFrameBuilder* this
};
static_assert(sizeof(ChunkState_67c1790_c01) == 0x08, "chunk state is the single live pointer rsi");
static_assert(offsetof(ChunkState_67c1790_c01, self) == 0x00, "self is the first field");

// Forward declarations for callees in the lift set
namespace native {
extern "C" void sub_e935700(void* rcx);   // 0xE935700 -> real free at 0x392960 (size 0x5: jmp)
extern "C" void sub_6694560(void* rcx);   // 0x6694560 element dtor for field 0x720 (stride 0x248)
extern "C" void sub_673cef0(void* rcx);   // 0x673CEF0 element dtor for field 0x5B8 (stride 0x60)
extern "C" void sub_67b8030(void* rcx);   // 0x67B8030 element dtor for field 0x240 (stride 0xB00)
extern "C" void sub_66ad730(void* rcx);   // 0x66AD730 element dtor for field 0x120 (stride 0x40)
extern "C" void sub_6638a50(void* rcx);   // 0x6638A50 element dtor for field 0x018 (stride 0xF18)
extern "C" void sub_566d350(void* rcx);   // 0x566D350 element dtor for fields 0x030, 0x000 (stride 0x2B0, 0x250)
} // namespace native

// Boundary callee (docs/data/native_boundary.tsv: stl).
namespace boundary {
    void sub_a10cc0(void* rcx);               // 0xA10CC0, sub-object destructor at element+0x250
} // namespace boundary

// Boundary callee types
using FbGuardTarget_67c1790 = void (*)(void*);
using FbTerminateTarget_67c1790 = void (*)(std::uintptr_t, std::uintptr_t, std::uintptr_t,
                                           std::uintptr_t, std::uintptr_t);

// Game heap accessor (data at 0x1233E1A8)
inline uintptr_t game_heap_ptr() {
    return ::native::gameData<uintptr_t>(0x1233E1A8);
}

// Shared cold terminate path (0x67c306f..0x67c3087): zero five args, call [0xF9A8C78] (noreturn)
[[noreturn]] inline void terminate_67c1790_cold() {
    FbTerminateTarget_67c1790 target =
        reinterpret_cast<FbTerminateTarget_67c1790>(::native::gameData<uintptr_t>(0xF9A8C78));
    target(0, 0, 0, 0, 0);
    __assume(0);
}

// MSVC large-block free helper: given begin/capacity, validate header if large, then free
static inline void fb_free_67c1790(void* begin, void* capacity) {
    std::uint8_t* p = static_cast<std::uint8_t*>(begin);
    std::size_t size = static_cast<std::size_t>(static_cast<std::uint8_t*>(capacity) - p);
    if (size >= bgfx_fb_67c1790::kLargeAlloc) {                       // cmp rdx,0x1000
        const std::uintptr_t cookie = *reinterpret_cast<std::uintptr_t*>(p - 8); // mov rax,[rcx-8]
        const std::uintptr_t adjusted =                          // add rcx,-8; sub rcx,rax
            reinterpret_cast<std::uintptr_t>(p) - 8 - cookie;
        if (adjusted >= 0x20)                                    // cmp rcx,0x20; jae cold
            terminate_67c1790_cold();
        size += 0x27;                                            // add rdx,0x27
        p = reinterpret_cast<std::uint8_t*>(cookie);             // mov rcx,rax
    }
    native::sub_e935700(p);                                              // call 0xE935700
}

// Shared_ptr-style release of one control object (exactly as element loops do):
//   lock dec dword ptr [obj+8]; if zero: load vtable[0], call via CFG guard
//   lock dec dword ptr [obj+0xC]; if zero: load vtable[1], call via CFG guard
static inline void fb_release_shared_67c1790(void* obj) {
    if (obj == nullptr)
        return;
    volatile long* const strong =
        reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(obj) + 0x08);
    if (_InterlockedDecrement(const_cast<long*>(strong)) == 0) {
        void** const vtable = *reinterpret_cast<void***>(obj);
        reinterpret_cast<FbGuardTarget_67c1790>(vtable[0])(obj);
        // Second decrement is INSIDE the first if (jne at 0x67c18d6 skips both)
        volatile long* const weak =
            reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(obj) + 0x0C);
        if (_InterlockedDecrement(const_cast<long*>(weak)) == 0) {
            void** const vtable2 = *reinterpret_cast<void***>(obj);
            reinterpret_cast<FbGuardTarget_67c1790>(vtable2[1])(obj);
        }
    }
}

// Heap buffer release (field 0x570 pattern): uses game heap at [0x1233E1A8]
static inline void fb_release_heap_buffer_67c1790(void* elem) {
    // rbx = [elem]
    void* rbx = *reinterpret_cast<void**>(elem);
    // r12 = [elem+8] (count of sub-buffers)
    uint32_t count = *reinterpret_cast<uint32_t*>(reinterpret_cast<std::uint8_t*>(elem) + 8);
    if (count == 0) return;
    // Each sub-buffer is 0x20 bytes (shl r12, 5)
    for (uint32_t i = 0; i < count; ++i) {
        void* sub_buf = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + i * 0x20 + 8);
        if (!sub_buf) continue;
        // refcount at sub_buf+0xC
        long* ref = reinterpret_cast<long*>(reinterpret_cast<std::uint8_t*>(sub_buf) + 0xC);
        if (_InterlockedDecrement(ref) == 0) {
            void** vtable = *reinterpret_cast<void***>(sub_buf);
            reinterpret_cast<FbGuardTarget_67c1790>(vtable[1])(sub_buf);
        }
    }
    // After inner loop, check heap buffer at [elem+0x10]
    void* heap_buf = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(elem) + 0x10);
    if (heap_buf != rbx) {
        uintptr_t game_heap = game_heap_ptr();
        if (game_heap && rbx) {
            void* heap_vtable = *reinterpret_cast<void**>(game_heap);
            using FreeFn = void(*)(uintptr_t, void*);
            reinterpret_cast<FreeFn>(reinterpret_cast<void**>(heap_vtable)[2])(game_heap, rbx);
        }
    }
}

// Inner vector free (fields 0x630, 0x498): inner buffer at [elem], cap at [elem+0x10]
// Field 0x630 has additional flag check: only if byte [elem+0x40] == 1
static inline void fb_release_inner_vector_67c1790(void* elem, bool check_flag) {
    if (check_flag) {
        uint8_t flag = *reinterpret_cast<uint8_t*>(reinterpret_cast<std::uint8_t*>(elem) + 0x40);
        if (flag != 1) return;
    }
    void* inner_begin = *reinterpret_cast<void**>(elem);
    if (!inner_begin) return;
    void* inner_cap = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(elem) + 0x10);
    fb_free_67c1790(inner_begin, inner_cap);
    // Zero inner head (begin+end via movups, capacity via mov)
    __m128 xmm6 = _mm_setzero_ps();
    _mm_storeu_ps(reinterpret_cast<float*>(inner_begin), xmm6);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<std::uint8_t*>(inner_begin) + 0x10) = 0;
}

// One vector head: free buffer, then clear all three words
// (movups clears begin+end, mov clears capacity). Null begin skips free.
static inline void fb_release_head_67c1790(void* head) {
    void* begin = *reinterpret_cast<void**>(head);
    if (begin == nullptr)
        return;
    void* capacity = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(head) + 0x10);
    fb_free_67c1790(begin, capacity);
    *reinterpret_cast<uint64_t*>(head) = 0;
    *reinterpret_cast<uint64_t*>(static_cast<std::uint8_t*>(head) + 0x08) = 0;
    *reinterpret_cast<uint64_t*>(static_cast<std::uint8_t*>(head) + 0x10) = 0;
}

// Chunk 0 entry: prologue + teardown of fields 0x738..0x240
// Input: rcx = this (BgfxFrameBuilder*)
// Output: ChunkState_67c1790_c00 with self = this (in rsi), frame established
ChunkState_67c1790_c00 sub_67c1790_chunk0(void* this_ptr);

// Chunk 1 entry: fields 0x228..0x000, epilogue
// Input: ChunkState_67c1790_c01 with self = this (in rsi), frame from chunk 0 live
void chunk_c01(ChunkState_67c1790_c01& s);

// Unified lifted function: exact x64 ABI, void __fastcall(BgfxFrameBuilder* this)
// This joins chunk 0 (0x67c1790..0x67c2c9c) and chunk 1 (0x67c2c9c..0x67c388e)
// with the real prologue/epilogue.
void sub_67c1790(void* this_ptr);

} // namespace native::framebuilder