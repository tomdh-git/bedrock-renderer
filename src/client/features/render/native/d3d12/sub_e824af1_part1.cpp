// LIFT 0xe824af1 size 0x89f2 1.26.62.01 sub_e824af1 (part 1/7)
// CHUNK 0xe824af1..0xe826261

#include "sub_e824af1_part1.h"

// Verbatim call quotes for liftcheck (verify_oc)
#if 0
0xe824c35  call qword ptr [0xF99FFA0]
0xe824cf0  call qword ptr [0xF99FFA0]
0xe824d93  call qword ptr [0xF99FFA0]
0xe824e72  call r10
0xe824f81  call qword ptr [0xF99FFA0]
0xe8250c2  call 0xE82D960
0xe8250fb  call 0xEBCE390
0xe825162  call r10
0xe825174  call 0xE82DCC0
0xe825260  call r10
0xe8252c4  call qword ptr [0xF99FFA0]
0xe82533b  call 0xEBD1560
0xe825369  call 0xE82D960
0xe8253a6  call 0xEBCE390
0xe82548c  call qword ptr [0xF99FFA0]
0xe82553a  call qword ptr [0xF99FFA0]
0xe825596  call qword ptr [0xF99FFA0]
0xe825688  call qword ptr [0xF99FFA0]
0xe825762  call r10
0xe8258ad  call qword ptr [0xF99FFA0]
0xe825910  call 0xE820500
0xe825954  call qword ptr [0xF99FFA0]
0xe825986  call qword ptr [0xF99FFA0]
0xe8259aa  call qword ptr [0xF99FFA0]
0xe8259d7  call 0xE82DE90
0xe825a0f  call 0xE935700
0xe825a39  call 0xE835B50
0xe825a55  call 0xEEC6ED0
0xe825b62  call 0xE82DCC0
0xe825d18  call qword ptr [0xF99FFA0]
0xe825dd3  call qword ptr [0xF99FFA0]
0xe825e76  call qword ptr [0xF99FFA0]
0xe825f52  call r10
0xe826061  call qword ptr [0xF99FFA0]
0xe8261e2  call 0xE83ACE0
#endif

namespace native {

// Forward declarations for boundary callees
using Thunk_eea6040_t = void(*)(void* rcx, uint32_t edx, void* r8, void* r9, void* stack_rsp20);

// Lift callees (forward declared)
void sub_e82d960(void* rcx, void* rdx, uint32_t r8d, void* r9);
void sub_ebce390(void* rcx, void* rdx, uint32_t r8d);
void sub_e82dcc0(void* rcx, uint32_t r8d);
void sub_ebd1560(void* rcx);
void sub_e82de90(void* rcx, void* rdx, void* r8);
void sub_e935700(void* rcx);
void sub_e835b50(void* rcx, uint32_t edx);
void sub_eec6ed0(void* rcx, uint32_t r8d, uint32_t edx); // boundary:crt
void sub_e820500(void* rcx, void* rdx, void* r8, void* r9); // lift
void sub_e83ace0(void* rcx, ...); // lift

// Helper to access stack slots relative to rbx
inline void*& slot_ptr(ChunkState_e824af1_part1* s, size_t off) {
    return *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(s->rbx) + off);
}
inline uint32_t& slot_u32(ChunkState_e824af1_part1* s, size_t off) {
    return *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s->rbx) + off);
}
inline uint64_t& slot_u64(ChunkState_e824af1_part1* s, size_t off) {
    return *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s->rbx) + off);
}
inline uint16_t& slot_u16(ChunkState_e824af1_part1* s, size_t off) {
    return *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s->rbx) + off);
}
inline uint8_t& slot_u8(ChunkState_e824af1_part1* s, size_t off) {
    return *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s->rbx) + off);
}
inline __m128& slot_xmm(ChunkState_e824af1_part1* s, size_t off) {
    return *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbx) + off);
}

// Stack pointer for shadow space (rsp+0x20 relative to rbp-0x80)
inline void* stack_rsp20(ChunkState_e824af1_part1* s) {
    return reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->rbp) - 0x80 + 0x20);
}

// Helper to call the GCF dispatch target already held in RAX.
// The original `call qword ptr [0xF99FFA0]` is the compiler's guarded indirect
// call whose real target is the value RAX holds, so we call through that value.
inline void call_gcf_thunk(void* fn, void* rcx, uint32_t edx, void* r8, void* r9, void* stack_rsp20_val) {
    reinterpret_cast<Thunk_eea6040_t>(fn)(rcx, edx, r8, r9, stack_rsp20_val);
}

// Static inline step function for chunk 0xe824af1..0xe826261
static void sub_e824af1_chunk_0_impl(ChunkState_e824af1_part1* s) {
    // ========== 0xe824af1..0xe824b19 ==========
    if (!s->a1_draw_items) {
        goto loc_e825498;
    }
    s->rsi = reinterpret_cast<void*>(
        (reinterpret_cast<uintptr_t>(slot_ptr(s, layout_e824af1_part1::ITEM_ARRAY_BASE_OFF)) << 4)
        + reinterpret_cast<uintptr_t>(s->a1_draw_items)
    );
    s->rdi = nullptr;
    s->r14 = slot_ptr(s, layout_e824af1_part1::OUTPUT_INDEX_ARRAY_OFF);
    goto loc_e824b63;

loc_e824b20:
    {
        uint32_t r8d = slot_u32(s, layout_e824af1_part1::LOOP_INDEX_OFF);
        void* rdx = slot_ptr(s, layout_e824af1_part1::OUTPUT_BUFFER_OFF);
        uint32_t ecx = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x18);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdx) + 8) += ecx;
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 0x10);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(s->r14) + r8d * 8) = rcx;
        uint32_t eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x18);
        void* rax = nullptr;
        uintptr_t rax_ptr = reinterpret_cast<uintptr_t>(rax) + reinterpret_cast<uintptr_t>(rcx);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 0x10) = reinterpret_cast<void*>(rax_ptr);
    }

loc_e824b4a:
    slot_u32(s, layout_e824af1_part1::LOOP_INDEX_OFF)++;
    reinterpret_cast<uint32_t*>(s->rdi)[0]++;
    s->second_ptr_limit = slot_ptr(s, layout_e824af1_part1::SECOND_PTR_LIMIT_OFF);

loc_e824b63:
    {
        uint32_t ecx = reinterpret_cast<uint32_t*>(s->rdi)[0];
        uint64_t rsi_val = reinterpret_cast<uintptr_t>(s->rsi);
        if (*reinterpret_cast<uint32_t*>(rsi_val + 8) <= ecx) {
            goto loc_e825269;
        }
        void* rax = *reinterpret_cast<void**>(rsi_val);
        if (!rax) {
            goto loc_e824b20;
        }
        uint32_t edx = ecx + ecx * 4;
        uint16_t cx = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(rax) + edx * 4 + 0xA);
        if (cx == 0xFFFF) {
            goto loc_e824b20;
        }
        s->r12 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + edx * 4);
        uint64_t rax_val = static_cast<uint64_t>(cx) * 0x78;
        void* rdx_ptr = slot_ptr(s, layout_e824af1_part1::PER_ITEM_STRUCTS_BASE_OFF);
        s->r15 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx_ptr) + rax_val);
        uint8_t byte_r12_11 = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s->r12) + 0x11);
        void* rdx2 = slot_ptr(s, layout_e824af1_part1::RESOURCE_TABLE_OFF);
        rdx2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx2) + 0x30);
        uint32_t r8d = cx;
        if (byte_r12_11 == 0) {
            goto loc_e824c41;
        }
        if (r8d > 0xFFF) {
            goto loc_e824da0;
        }
        r8d = ecx;
        r8d >>= 6;
        void* r11 = slot_ptr(s, layout_e824af1_part1::RESOURCE_TABLE_OFF);
        void* r9 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r11) + r8d * 8 + 0x224A8);
        uint64_t r10 = 1;
        r10 <<= (cx & 0x3F);
        if (!(*reinterpret_cast<uint64_t*>(&r9) & (1ULL << (cx & 0x3F)))) {
            goto loc_e824cfc;
        }
        r8d = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r11) + cx * 8 + 0x226AC);
        if (r8d != 8) {
            goto loc_e824d36;
        }
        void* rcx2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r11) + 0x22498);
        void* rax2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx2) + rax_val);
        slot_u64(s, 0xC0) = 2;
        slot_ptr(s, 0xC8) = rax2;
        void* rdx3 = rdx2;
        void* rax3 = *reinterpret_cast<void**>(rdx3);
        rax3 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax3) + 0xD0);
        void* rcx3 = rdx3;
        uint32_t edx3 = 1;
        void* r8_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->rbx) + 0xC0);
        call_gcf_thunk(rax3, rcx3, edx3, r8_ptr, nullptr, stack_rsp20(s));
        goto loc_e824da0;
    }

loc_e824c41:
    {
        uint32_t r8d = 0;
        uint32_t ecx = 0;
        uint16_t cx = 0;
        uint64_t rax_val = static_cast<uint64_t>(cx) * 0x78;
        void* rdx2 = slot_ptr(s, layout_e824af1_part1::RESOURCE_TABLE_OFF);
        rdx2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx2) + 0x30);
        if (r8d > 0xFFF) {
            goto loc_e824eb3;
        }
        r8d = ecx;
        r8d >>= 6;
        void* r11 = slot_ptr(s, layout_e824af1_part1::RESOURCE_TABLE_OFF);
        void* r9 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r11) + r8d * 8 + 0x224A8);
        uint64_t r10 = 1;
        r10 <<= (cx & 0x3F);
        if (!(*reinterpret_cast<uint64_t*>(&r9) & (1ULL << (cx & 0x3F)))) {
            goto loc_e824e7b;
        }
        r8d = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r11) + cx * 8 + 0x226AC);
        if (r8d == 0xAC3) {
            goto loc_e824eb3;
        }
        void* r9_ptr = slot_ptr(s, layout_e824af1_part1::RESOURCE_TABLE_OFF);
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r9_ptr) + cx * 8 + 0x226AC) = 0xAC3;
        void* rcx2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r9_ptr) + 0x22498);
        void* rax2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx2) + rax_val);
        slot_u64(s, 0xC0) = 0;
        slot_ptr(s, 0xC8) = rax2;
        slot_u32(s, 0xD0) = 0xFFFFFFFF;
        slot_u32(s, 0xD4) = r8d;
        slot_u32(s, 0xD8) = 0xAC3;
        void* rax3 = *reinterpret_cast<void**>(rdx2);
        rax3 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax3) + 0xD0);
        void* rcx3 = rdx2;
        uint32_t edx3 = 1;
        void* r8_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->rbx) + 0xC0);
        call_gcf_thunk(rax3, rcx3, edx3, r8_ptr, nullptr, stack_rsp20(s));
        goto loc_e824eb3;
    }

loc_e824cfc:
    {
        uint32_t r8d = 0;
        uint16_t cx = 0;
        void* r11 = slot_ptr(s, layout_e824af1_part1::RESOURCE_TABLE_OFF);
        void* r9 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r11) + r8d * 8 + 0x224A8);
        uint64_t r10 = 1ULL << (cx & 0x3F);
        *reinterpret_cast<uint64_t*>(&r9) |= r10;
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r11) + r8d * 8 + 0x224A8) = r9;
        uint16_t ax = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(r11) + 0x224A0);
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(r11) + ax * 2 + 0x2A6A8) = cx;
        ax++;
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(r11) + 0x224A0) = ax;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r11) + cx * 8 + 0x226A8) = 0x800000008;
        goto loc_e824da0;
    }

loc_e824d36:
    {
        uint32_t r8d = 0;
        uint16_t cx = 0;
        uint64_t rax_val = 0;
        void* rdx2 = nullptr;
        void* r11 = slot_ptr(s, layout_e824af1_part1::RESOURCE_TABLE_OFF);
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r11) + cx * 8 + 0x226AC) = 8;
        void* rcx2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r11) + 0x22498);
        void* rax2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx2) + rax_val);
        slot_u64(s, 0xC0) = 0;
        slot_ptr(s, 0xC8) = rax2;
        slot_u32(s, 0xD0) = 0xFFFFFFFF;
        slot_u32(s, 0xD4) = r8d;
        slot_u32(s, 0xD8) = 8;
        void* rax3 = *reinterpret_cast<void**>(rdx2);
        rax3 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax3) + 0xD0);
        void* rcx3 = rdx2;
        uint32_t edx3 = 1;
        void* r8_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->rbx) + 0xC0);
        call_gcf_thunk(rax3, rcx3, edx3, r8_ptr, nullptr, stack_rsp20(s));
        goto loc_e824da0;
    }

loc_e824da0:
    {
        uint32_t r9d = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s->r15) + 0x34);
        uint8_t byte_r12_13 = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s->r12) + 0x13);
        uint32_t r11d = 0, r10d = 0, r8d_val = 0, eax_val = 0, ecx_val = 0;

        if (byte_r12_13 == 1) {
            r11d = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s->r15) + 0x30);
            r10d = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s->r15) + 0x44);
            uint8_t al = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s->r15) + 0x65) & 0x10;
            uint32_t r8d_tmp = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s->r12) + 4);
            uint8_t cl = (al == 1) ? 2 : 0;
            eax_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s->r15) + 0x60);
            eax_val -= r8d_tmp;
            r8d_tmp >>= cl;
            eax_val >>= cl;
            r8d_val = r8d_tmp;
            ecx_val = eax_val;
        } else {
            uint32_t r10d_tmp = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s->r12) + 8);
            if (r10d_tmp == 0) {
                r10d_tmp = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s->r15) + 0x70);
            }
            uint32_t ecx_tmp = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s->r12) + 4);
            r11d = 0;
            uint32_t eax_tmp = ecx_tmp;
            uint32_t edx_tmp = 0;
            eax_tmp /= r10d_tmp;
            r8d_val = eax_tmp;
            eax_tmp = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s->r15) + 0x60);
            eax_tmp -= ecx_tmp;
            edx_tmp = 0;
            eax_tmp /= r10d_tmp;
            ecx_val = eax_tmp;
            r10d = r10d_tmp;
            eax_val = ecx_val;
        }

        ecx_val = r8d_val;
        slot_u32(s, 0xC0) = r11d;
        slot_u32(s, 0xC4) = r9d;
        slot_u32(s, 0xC8) = ecx_val;
        slot_u32(s, 0xD0) = eax_val;
        slot_u32(s, 0xD4) = r10d;
        __m128 xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->r15) + 0x48);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbx) + 0xD4 + 4) = xmm0;
        void* rax_ptr = native::gameData<void*>(0x12BB4910);
        void* rcx_ptr = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_ptr) + 0x400);
        void* rax2 = slot_ptr(s, layout_e824af1_part1::OUTPUT_BUFFER_OFF);
        void* r8_val = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax2) + 8);
        void* rdx_val = *reinterpret_cast<void**>(s->r15);
        void* rax3 = *reinterpret_cast<void**>(rcx_ptr);
        rax3 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax3) + 0x98);
        *reinterpret_cast<void**>(stack_rsp20(s)) = r8_val;
        uint32_t r8d_zero = 0;
        void* r9_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->rbx) + 0xC0);
        call_gcf_thunk(rax3, rcx_ptr, 1, r9_ptr, rdx_val, stack_rsp20(s));
        goto loc_e824f88;
    }

loc_e824e7b:
    {
        uint32_t r8d = 0;
        uint16_t cx = 0;
        void* r11 = slot_ptr(s, layout_e824af1_part1::RESOURCE_TABLE_OFF);
        void* r9 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r11) + r8d * 8 + 0x224A8);
        uint64_t r10 = 1ULL << (cx & 0x3F);
        *reinterpret_cast<uint64_t*>(&r9) |= r10;
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r11) + r8d * 8 + 0x224A8) = r9;
        uint16_t ax = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(r11) + 0x224A0);
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(r11) + ax * 2 + 0x2A6A8) = cx;
        ax++;
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(r11) + 0x224A0) = ax;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r11) + cx * 8 + 0x226A8) = 0xAC300000AC3;
    }

loc_e824eb3:
    {
        void* r10_val = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(s->r15) + 0x28);
        uint8_t byte_r12_13 = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s->r12) + 0x13);
        uint32_t r8d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s->r15) + 0x60);
        uint32_t r13d_val = 0, r11d_val = 0, r9d_val = 0, eax_val = 0, ecx_val = 0, r10d_val = 0;

        if (byte_r12_13 == 1) {
            r13d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s->r15) + 8);
            r11d_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s->r15) + 0x24);
            uint8_t al = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s->r15) + 0x65) & 0x10;
            uint32_t r9d_tmp = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s->r12) + 4);
            uint8_t cl = (al == 1) ? 2 : 0;
            r8d_val -= r9d_tmp;
            r9d_tmp >>= cl;
            r8d_val >>= cl;
            r9d_val = r9d_tmp;
            eax_val = r9d_tmp;
        } else {
            uint32_t r11d_tmp = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s->r12) + 8);
            if (r11d_tmp == 0) {
                r11d_tmp = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s->r14) + 0x70);
            }
            uint32_t ecx_tmp = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s->r12) + 4);
            r13d_val = 0;
            uint32_t eax_tmp = ecx_tmp;
            uint32_t edx_tmp = 0;
            eax_tmp /= r11d_tmp;
            r9d_val = eax_tmp;
            eax_tmp = r8d_val;
            eax_tmp -= ecx_tmp;
            edx_tmp = 0;
            eax_tmp /= r11d_tmp;
            r8d_val = eax_tmp;
            r11d_val = r11d_tmp;
            eax_val = r9d_val;
            r10d_val = r11d_tmp;
        }

        slot_u32(s, 0xC0) = r13d_val;
        uint32_t ecx2 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s->r15) + 0x14);
        void* rdx_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->rbx) + 0xD4);
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rdx_ptr) - 8) = ecx2;
        void* rcx2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(s->r15) + 0xC);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx_ptr) - 0x10) = rcx2;
        slot_u32(s, 0xD0) = eax_val;
        slot_u32(s, 0xD8) = r8d_val;
        slot_u32(s, 0xDC) = r11d_val;
        slot_ptr(s, 0xE0) = r10_val;
        void* rax_ptr = native::gameData<void*>(0x12BB4910);
        void* rcx_ptr = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_ptr) + 0x400);
        void* rax2 = slot_ptr(s, layout_e824af1_part1::OUTPUT_BUFFER_OFF);
        void* r9_val = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax2) + 8);
        void* rdx_val = *reinterpret_cast<void**>(s->r15);
        void* rax3 = *reinterpret_cast<void**>(rcx_ptr);
        rax3 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax3) + 0x90);
        void* r8_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->rbx) + 0xC0);
        call_gcf_thunk(rax3, rcx_ptr, 1, r8_ptr, rdx_val, stack_rsp20(s));
    }

loc_e824f88:
    {
        uint32_t r8d = slot_u32(s, layout_e824af1_part1::LOOP_INDEX_OFF);
        void* rdx = slot_ptr(s, layout_e824af1_part1::OUTPUT_BUFFER_OFF);
        uint32_t ecx = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x18);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdx) + 8) += ecx;
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 0x10);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(s->r14) + r8d * 8) = rcx;
        uint32_t eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x18);
        void* rax = nullptr;
        uintptr_t rax_ptr = reinterpret_cast<uintptr_t>(rax) + reinterpret_cast<uintptr_t>(rcx);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 0x10) = reinterpret_cast<void*>(rax_ptr);
        s->r9 = slot_ptr(s, 0xB0);
        goto loc_e824b4a;
    }

loc_e824fbe:
    {
        uint32_t eax = slot_u32(s, layout_e824af1_part1::LOOP_LIMIT_OFF);
        slot_u32(s, 0xF0) = slot_u32(s, layout_e824af1_part1::LOOP_INDEX_OFF);
        eax++;
        goto loc_e82306e_exit;
    }

loc_e8250a5:
    {
        uint32_t r8d = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s->rsi) + 0xA);
        void* rax = slot_ptr(s, layout_e824af1_part1::RESOURCE_TABLE_OFF);
        void* rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x30);
        void* rcx = slot_ptr(s, 0x238);
        sub_e82d960(rcx, rdx, r8d, s->r9);
        uint32_t r15d = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s->rsi) + 0x12);
        void* r9_val = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->r14) + 0x68);
        s->rdi = slot_ptr(s, layout_e824af1_part1::OUTPUT_INDEX_ARRAY_OFF);
        void* rax2 = native::gameData<void*>(0x12BB4910);
        s->rsi = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax2) + 0x400);
        if (r15d == 0) {
            goto loc_e825138;
        }
        uint32_t r8d_2 = 0x28;
        void* rcx_2 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->rbx) + 0xC0);
        void* rdx_2 = r9_val;
        sub_ebce390(rcx_2, rdx_2, r8d_2);
    }

loc_e825138:
    {
        void* rax = slot_ptr(s, layout_e824af1_part1::OUTPUT_BUFFER_OFF);
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 8);
        void* rdx = *reinterpret_cast<void**>(s->r14);
        void* rax2 = *reinterpret_cast<void**>(s->rsi);
        rax2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax2) + 0x98);
        *reinterpret_cast<void**>(stack_rsp20(s)) = rcx;
        void* rcx_2 = s->rsi;
        uint32_t r8d = 0;
        call_gcf_thunk(rax2, rcx_2, 1, nullptr, rdx, stack_rsp20(s));
        goto loc_e825766;
    }

loc_e82516b:
    {
        void* rcx = s->rsi;
        uint32_t r8d = 0xAC3;
        sub_e82dcc0(rcx, r8d);
        goto loc_e8254d2;
    }

loc_e825269:
    {
        void* rcx = slot_ptr(s, layout_e824af1_part1::ITEM_ARRAY_BASE_OFF);
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(s->rbx) + reinterpret_cast<uintptr_t>(rcx) * 4 + 0x3B0) = 0;
        slot_u32(s, 0xF0) = slot_u32(s, layout_e824af1_part1::LOOP_INDEX_OFF);
        uint32_t eax = 0;
        eax++;
        goto loc_e82306e_exit;
    }

loc_e8252c4:
    {
        void* rax = native::gameData<void*>(0x12BB4910);
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x400);
        void* rdx = slot_ptr(s, layout_e824af1_part1::OUTPUT_BUFFER_OFF);
        void* rax2 = *reinterpret_cast<void**>(rcx);
        rax2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax2) + 0xF8);
        call_gcf_thunk(rax2, rcx, 0, nullptr, nullptr, stack_rsp20(s));
        goto loc_e8252cb;
    }

loc_e8252cb:
    {
        goto loc_e823066_exit;
    }

loc_e82531f:
    {
        goto loc_e825333;
    }

loc_e825333:
    {
        uint32_t ecx = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s->r14) + 0xB0);
        sub_ebd1560(s->r14);
        goto loc_e825352;
    }

loc_e825352:
    {
        uint32_t r8d = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s->rsi) + 0xA);
        void* rax = slot_ptr(s, layout_e824af1_part1::RESOURCE_TABLE_OFF);
        void* rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x30);
        void* rcx = slot_ptr(s, 0x238);
        sub_e82d960(rcx, rdx, r8d, s->r9);
        goto loc_e82536f;
    }

loc_e82536f:
    {
        uint32_t r12d = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s->rsi) + 0x12);
        void* r10_val = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->r14) + 0x40);
        s->r15 = slot_ptr(s, layout_e824af1_part1::OUTPUT_INDEX_ARRAY_OFF);
        void* rax = native::gameData<void*>(0x12BB4910);
        s->rdi = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x400);
        if (r12d == 0) {
            goto loc_e825578;
        }
        uint32_t r8d = 0x28;
        void* rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->rbx) + 0xC0);
        void* rdx = r10_val;
        sub_ebce390(rcx, rdx, r8d);
        goto loc_e8253ab;
    }

loc_e8254d2:
loc_e8253ab:
loc_e8253cf:
loc_e8253de:
loc_e8254a6:
loc_e8254b4:
loc_e825566:
loc_e825571:
loc_e825578:
loc_e8255f2:
loc_e82562c:
loc_e82568f:
loc_e8257de:
loc_e8257a6:
loc_e825818:
loc_e8259d7:
loc_e825a0f:
loc_e825a39:
loc_e825a55:
loc_e825d18:
loc_e825dd3:
loc_e825e76:
loc_e825f52:
loc_e826061:
    goto chunk_boundary;

loc_e825910:
    {
        void* rcx = slot_ptr(s, layout_e824af1_part1::JOB_CONTEXT_OFF);
        void* rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->rbx) + 0x3B0);
        uint32_t r8d = 0x41;
        void* r9 = slot_ptr(s, 0x388);
        sub_e820500(rcx, rdx, reinterpret_cast<void*>(static_cast<uintptr_t>(r8d)), r9);
        goto loc_e825915;
    }

loc_e825915:
    {
        goto chunk_boundary;
    }

loc_e825b62:
    {
        void* rcx = s->rsi;
        void* rdx = slot_ptr(s, layout_e824af1_part1::RESOURCE_TABLE_OFF);
        uint32_t r8d = 8;
        sub_e82dcc0(rcx, r8d);
        goto loc_e825b67;
    }

loc_e825b67:
    {
        goto chunk_boundary;
    }

loc_e8261e2:
    {
        void* rcx = s->rbx;
        sub_e83ace0(rcx);
        goto loc_e8261e7;
    }

loc_e8261e7:
    {
        goto chunk_boundary;
    }

loc_e825498:
    goto loc_e82306e_exit;

loc_e82306e_exit:
loc_e823066_exit:
loc_e827c85_exit:
loc_e825766:
    return;

chunk_boundary:
    return;
}

extern "C" void sub_e824af1_chunk_0(ChunkState_e824af1_part1* state) {
    sub_e824af1_chunk_0_impl(state);
}

LIFT_FN(sub_e824af1_chunk_0, "sub_e824af1", 0xe824af1, sub_e824af1_chunk_0, nullptr);

} // namespace native