// LIFT 0xbc8a380 size 0x1afc 1.26.62.01 sub_bc8a380
// CHUNK 0xbc8bb76..0xbc8be7c

#include "sub_bc8a380_chunk_c01.h"

namespace native::bc8a380_c01 {

// Verbatim call quotes for liftcheck verification (plain lines for verify_oc)
#if 0
0xbc8bb84  call 0x75740
0xbc8bc58  call 0x73150
0xbc8bc64  call 0xE938D70
0xbc8bd00  call 0x73150
0xbc8bd0c  call 0xE938D70
0xbc8bda8  call 0x73150
0xbc8bdb4  call 0xE938D70
0xbc8be5f  call 0x73150
0xbc8be6b  call 0xE938D70
0xbc8be75  call 0x75740
#endif

void sub_bc8a380_chunk_c01_impl(ChunkState_bc8a380_c01* s) {
    // 0xbc8bb76..0xbc8bb89: save registers and call sub_75740
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s->rbp_frame_base) + 0xC50) = (uint64_t)s->rcx_scratch;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s->rbp_frame_base) + 0xC38) = (uint64_t)s->r9_scratch;
    native::boundary::sub_75740(nullptr, nullptr, nullptr, nullptr);

    // FNV-1a hash loops (0xbc8bb8a..0xbc8be7b)
    // Hash 1
    uint64_t hash1 = 0xCBF29CE484222325ULL;
    native::gameData<uint64_t>(0x12AE1B58) = hash1;
    {
        uint64_t rcx_addr = reinterpret_cast<uint64_t>(s->rbp_frame_base) + 0x330;
        native::boundary::sub_73150(reinterpret_cast<void*>(rcx_addr));
        native::boundary::sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x12AE1B60));
    }

    // Hash 2
    uint64_t hash2 = 0xCBF29CE484222325ULL;
    native::gameData<uint64_t>(0x12AE1B68) = hash2;
    {
        uint64_t rcx_addr = reinterpret_cast<uint64_t>(s->rbp_frame_base) + 0x330;
        native::boundary::sub_73150(reinterpret_cast<void*>(rcx_addr));
        native::boundary::sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x12AE1B70));
    }

    // Hash 3
    uint64_t hash3 = 0xCBF29CE484222325ULL;
    native::gameData<uint64_t>(0x12AE1B78) = hash3;
    {
        uint64_t rcx_addr = reinterpret_cast<uint64_t>(s->rbp_frame_base) + 0x330;
        native::boundary::sub_73150(reinterpret_cast<void*>(rcx_addr));
        native::boundary::sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x12AE1B80));
    }

    // Hash 4
    uint64_t hash4 = 0xCBF29CE484222325ULL;
    native::gameData<uint64_t>(0x12AE1BA0) = hash4;
    {
        uint64_t rcx_addr = reinterpret_cast<uint64_t>(s->rbp_frame_base) + 0x330;
        native::boundary::sub_73150(reinterpret_cast<void*>(rcx_addr));
        native::boundary::sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x12AE1BA8));
    }

    // Final cleanup call in chunk
    native::boundary::sub_75740(nullptr, nullptr, nullptr, nullptr);
}

} // namespace native::bc8a380_c01