// LIFT 0x66a9d50 size 0x19fd 1.26.62.01 sub_66a9d50 chunk 2/2
#pragma once

#include "sub_66a9d50_chunk1.h"

// Forward declarations for callees in lift set (additional for chunk 2)
namespace native {
    void sub_eec6ec0(void* rcx, void* rdx, void* r8);
    void sub_66a9ad0(void* rcx);
}

// Forward declarations for boundary callees (additional for chunk 2)
namespace native::boundary {
    void sub_5aba6d0(void* rcx, void* r8);
    void sub_9bc830(void* rcx);
    void sub_e938cb0(void* rcx);
    void sub_5668ac0(void* rcx, void* rdx, void* r8);
    void sub_e938d70(void* rcx);
    void sub_567db00(void* rcx);
    void sub_e935740(void* rcx);
    void RaiseException(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9); // via [0xF9A8C78]
    void sub_75b60();
    void sub_75740();
}

// Static inline step function for chunk 2 (0x66ab544..0x66ab74d)
// entry_rva: the RVA at which this chunk is entered (0x66ab544 for normal entry,
// or one of the jump targets from chunk 1: 0x66ab653, 0x66ab661, 0x66ab66f, 0x66ab6d7)
// The function updates state in place. Jumps to chunk 1 are signaled by returning
// the target RVA; 0 means continue/fall through to next chunk (not applicable here).
static inline uint64_t sub_66a9d50_chunk2(Sub66a9d50ChunkState& state, uint64_t entry_rva);
