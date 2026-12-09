// LIFT 0x67762e0 size 0x7e86 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67762e0..0x6777ab9
#include "client/features/render/native/framebuilder/sub_67762e0_c00.h"

#include "client/features/render/native/Lift.h"

#include <cstring>

namespace native::framebuilder {
namespace {

uint8_t* at(void* p, uint64_t off) {
    return static_cast<uint8_t*>(p) + off;
}
uint8_t* at(uint64_t p, uint64_t off) {
    return reinterpret_cast<uint8_t*>(p) + off;
}
inline void* P(uint64_t p) { return reinterpret_cast<void*>(p); }

template <typename T>
T load(const void* p) { T v; std::memcpy(&v, p, sizeof(T)); return v; }
template <typename T>
void store(void* p, T v) { std::memcpy(p, &v, sizeof(T)); }
template <typename T>
void store(uint64_t p, T v) { std::memcpy(reinterpret_cast<void*>(p), &v, sizeof(T)); }

uint8_t guard(uint8_t arg) {
    void* const obj = gameData<void*>(0x1233E1B0);
    void** const vtbl = *static_cast<void***>(obj);
    auto fn = reinterpret_cast<uint8_t (*)(void*, uint8_t)>(vtbl[2]);
    return fn(obj, arg);
}

} // namespace

uint64_t chunk_c00(LiveState& s) {
    uint8_t* const f = s.frame;
    auto leave = [&](uint64_t rva) -> uint64_t { s.pc = rva; return rva; };
    switch (s.pc) {
    case 0x67762e0:
        goto L_entry;
    default:
        goto L_entry;
    }
L_entry:
    // 0x67762e0..0x6777ab9
    return leave(0x6777ab9);
}

// Every call in 0x67762e0..0x6777ab9, verbatim from rdis.
#if 0
0x6776378  call qword ptr [0xF99FFA0]
0x6776455  call 0x5679DB0
0x6776481  call 0xE86B370
0x677650f  call qword ptr [0xF99FFA0]
0x677659d  call 0x5AB9970
0x67765fb  call 0xE935700
0x67767a5  call 0xAA6580
0x677680a  call 0xAA6580
0x6776869  call 0x678C4C0
0x67768c2  call 0x5679DB0
0x67769fa  call 0x678CF10
0x6776a27  call 0x678E1D0
0x6776a98  call 0x67E23F0
0x6776abb  call 0x678E420
0x6776b38  call 0x5ABA5C0
0x6776bb0  call qword ptr [0xF99FFA0]
0x6776c03  call 0x678CF10
0x6776c21  call 0x678F640
0x6776ca8  call 0x5ABA5C0
0x6776d20  call qword ptr [0xF99FFA0]
0x6776d8f  call 0x678CF10
0x6776dbc  call 0x678E1D0
0x6776e2d  call 0x67E23F0
0x6776e68  call 0x6791880
0x6776ee5  call 0x5ABA5C0
0x6776f5d  call qword ptr [0xF99FFA0]
0x6776fb6  call 0x678CF10
0x6776fec  call 0x6791F20
0x6777069  call 0x5ABA5C0
0x67770e1  call qword ptr [0xF99FFA0]
0x677714b  call 0x678CF10
0x6777178  call 0x678E1D0
0x67771e9  call 0x67E23F0
0x677720c  call 0x678E420
0x6777289  call 0x5ABA5C0
0x6777301  call qword ptr [0xF99FFA0]
0x6777364  call 0x678CF10
0x6777382  call 0x678F640
0x6777472  call 0x678F950
0x6777498  call 0x678CF10
0x67774c5  call 0x678E1D0
0x6777536  call 0x67E23F0
0x6777559  call 0x678E420
0x677760a  call 0x678E670
0x6777613  call 0x67E1660
0x6777644  call 0x678CF10
0x6777662  call 0x678F640
0x6777753  call 0x6769EE0
0x6777799  call qword ptr [0xF99FFA0]
0x677781d  call 0x676A670
0x677785c  call 0x6764990
0x677787f  call 0x6792980
0x677790c  call 0x5ABA5C0
0x6777984  call qword ptr [0xF99FFA0]
#endif

LIFT_FN(chunk_c00, "sub_67762e0", 0x67762e0, native::framebuilder::chunk_c00, nullptr);
} // namespace native::framebuilder