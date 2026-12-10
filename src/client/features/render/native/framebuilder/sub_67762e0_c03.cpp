// LIFT 0x67762e0 size 0x7e86 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x677aa10..0x677c1fa
// Chunk 3 of 6: alpha_branch_3. Member step of the assembled 0x67762e0.

#include "client/features/render/native/framebuilder/sub_67762e0_c03.h"


#include "client/features/render/native/Lift.h"

namespace native::framebuilder {
namespace {

template <typename T>
T& slot(uint64_t base, uint32_t off) {
    return *reinterpret_cast<T*>(base + off);
}

template <typename T>
T& slot(void* base, uint32_t off) {
    return *reinterpret_cast<T*>(reinterpret_cast<uint8_t*>(base) + off);
}

template <typename T>
T ld(const uint8_t* frame, uint32_t off) {
    T v;
    std::memcpy(&v, frame + off, sizeof(v));
    return v;
}

template <typename T>
void st(uint8_t* frame, uint32_t off, T v) {
    std::memcpy(frame + off, &v, sizeof(v));
}

template <typename T>
void st(uint64_t ptr, uint32_t off, T v) {
    std::memcpy(reinterpret_cast<void*>(ptr + off), &v, sizeof(v));
}

template <typename T>
void st(void* ptr, uint32_t off, T v) {
    std::memcpy(reinterpret_cast<uint8_t*>(ptr) + off, &v, sizeof(v));
}

// Indirect call through the pointer the exe has in RAX ([vtable+0x10]),
// with rcx=object and dl=tag. Never calls sub_eea6040 directly.
uint8_t call_slot_guard(uint64_t obj, uint8_t tag) {
    const uint64_t vtable = *reinterpret_cast<const uint64_t*>(obj);
    const uint64_t target = *reinterpret_cast<const uint64_t*>(vtable + 0x10);
    auto fn = reinterpret_cast<uint8_t (*)(uint64_t, uint8_t)>(target);
    return fn(obj, tag);
}

// Virtual calls dispatched through the same guard: the target pointer is in
// rax at the call site, the only argument is rcx.
void call_guard(void* obj, uint64_t fn) {
    reinterpret_cast<void (*)(void*)>(fn)(obj);
}

// Refcounted-object release used on the shared-record path.
void release_ref(uint64_t obj) {
    if (--slot<uint32_t>(obj, static_cast<uint32_t>(8)) == 0) {
        const uint64_t vtable = *reinterpret_cast<const uint64_t*>(obj);
        call_guard(reinterpret_cast<void*>(obj),
                   *reinterpret_cast<const uint64_t*>(vtable + 8));
        if (--slot<uint32_t>(obj, static_cast<uint32_t>(0xC)) == 0) {
            call_guard(reinterpret_cast<void*>(obj),
                       *reinterpret_cast<const uint64_t*>(vtable + 8));
        }
    }
}

// Shared-record arena release, used at multiple sites.
// Returns true when the original leaves the chunk at 0x677e039 (via boundary).
bool release_record(uint8_t* f, uint32_t flag_off, uint32_t ptr_off,
                    uint32_t end_off) {
    if (ld<uint8_t>(f, flag_off) != 1) return false;
    uint64_t p = ld<uint64_t>(f, ptr_off);
    if (p == 0) return false;
    uint64_t sz = ld<uint64_t>(f, end_off) - p;
    if (sz >= 0x1000) {
        uint64_t head = *reinterpret_cast<uint64_t*>(p - 8);
        uint64_t adj = p - 8 - head;
        if (adj >= 0x20) return true;
        sz |= 0x27;
        p = head;
    }
    boundary::sub_e935700(reinterpret_cast<void*>(p), sz);
    std::memset(f + ptr_off, 0, 0x18);
    return false;
}

// Copy the 0x58-byte record staged at frame+0x6C8 (or similar) into the vector slot rdx.
void copy_record_58(uint8_t* f, uint64_t dst) {
    st<uint32_t>(reinterpret_cast<uint8_t*>(dst), 0x10, ld<uint32_t>(f, 0x6D8));
    std::memcpy(reinterpret_cast<void*>(dst), f + 0x6C8, 16);
    st<uint8_t>(reinterpret_cast<uint8_t*>(dst), 0x14, ld<uint8_t>(f, 0x6DC));
    st<float>(reinterpret_cast<uint8_t*>(dst), 0x18, ld<float>(f, 0x6E0));
    st<float>(reinterpret_cast<uint8_t*>(dst), 0x1C, ld<float>(f, 0x6E4));
    st<float>(reinterpret_cast<uint8_t*>(dst), 0x20, ld<float>(f, 0x6E8));
    st<float>(reinterpret_cast<uint8_t*>(dst), 0x24, ld<float>(f, 0x6EC));
    std::memcpy(reinterpret_cast<void*>(dst + 0x28), f + 0x6F0, 16);
    std::memcpy(reinterpret_cast<void*>(dst + 0x38), f + 0x700, 16);
    std::memcpy(reinterpret_cast<void*>(dst + 0x47), f + 0x70F, 16);
}

// Stage the tail record from the object at src_base (frame+0x4C0 in the first copy,
// frame+0x250 in the second).
void copy_tail(uint8_t* f, uint64_t src_base, uint64_t r14) {
    st<uint32_t>(f, 0x270, *reinterpret_cast<uint32_t*>(src_base + 0x68));
    std::memcpy(f + 0x260, reinterpret_cast<const void*>(src_base + 0x58), 16);
    st<uint8_t>(f, 0x274, ld<uint8_t>(f, 0x52C));
    std::memcpy(f + 0x278, f + 0x530, 16);
    uint8_t t0[16], t1[16], t2[16];
    std::memcpy(t0, reinterpret_cast<const void*>(src_base + 0x80), 16);
    std::memcpy(t1, reinterpret_cast<const void*>(src_base + 0x90), 16);
    std::memcpy(t2, reinterpret_cast<const void*>(src_base + 0x9F), 16);
    std::memcpy(reinterpret_cast<void*>(r14 + 0xA7), t2, 16);
    std::memcpy(reinterpret_cast<void*>(r14 + 0x98), t1, 16);
    std::memcpy(reinterpret_cast<void*>(r14 + 0x88), t0, 16);
    st<uint16_t>(f, 0x2B8, ld<uint16_t>(f, 0x570));
}

} // namespace

uint64_t chunk_c03(LiveStateC03& s) {
    uint8_t* const f = s.frame;

    uint64_t rax = s.rax;
    uint64_t rbx = s.rbx;
    uint64_t rsi = s.rsi;
    uint64_t rdi = s.rdi;
    uint64_t r12 = s.r12;
    uint64_t r13 = s.r13;
    uint64_t r14 = s.r14;
    uint64_t r15 = s.r15;
    uint64_t rbp = s.rbp;
    uint64_t rcx, rdx;

    auto leave = [&](uint64_t rva) -> uint64_t {
        s.rax = rax;
        s.rbx = rbx;
        s.rsi = rsi;
        s.rdi = rdi;
        s.r12 = r12;
        s.r13 = r13;
        s.r14 = r14;
        s.r15 = r15;
        s.rbp = rbp;
        return rva;
    };

    switch (s.entry_pc) {
    case 0x677aa10: goto L_aa10;
    case 0x677b4cc: goto L_b4cc;
    case 0x677b4e0: goto L_b4e0;
    case 0x677abce: goto L_abce;
    case 0x677c39a: goto L_c39a;
    case 0x677c3ae: goto L_c3ae;
    case 0x677c59a: goto L_c59a;
    case 0x677c5ae: goto L_c5ae;
    case 0x677c6d0: goto L_c6d0;
    case 0x677c6dd: goto L_c6dd;
    case 0x677c7dd: goto L_c7dd;
    case 0x677ca8e: goto L_ca8e;
    case 0x677cb43: goto L_cb43;
    case 0x677ccee: goto L_ccee;
    case 0x677ce39: goto L_ce39;
    case 0x677cf4f: goto L_cf4f;
    case 0x677d055: goto L_d055;
    case 0x677d125: goto L_d125;
    case 0x677d217: goto L_d217;
    case 0x677d2ab: goto L_d2ab;
    case 0x677d324: goto L_d324;
    case 0x677d508: goto L_d508;
    case 0x677d5c0: goto L_d5c0;
    case 0x677d5d1: goto L_d5d1;
    case 0x677d5e4: goto L_d5e4;
    case 0x677d677: goto L_d677;
    case 0x677d766: goto L_d766;
    case 0x677d7e6: goto L_d7e6;
    case 0x677d80f: goto L_d80f;
    default: return leave(0x677aa10);
    }

    // 0x677aa10..0x677aa49: zero xmm6 stores at entry (from chunk 2 epilogue)
    // 0x677aa10  add [rdi],cl                                  
    // 0x677aa12  sub [rbp+0x510],esi                           
    // 0x677aa18  movaps [rbp+0x500],xmm6                       
    // 0x677aa1f  movaps [rbp+0x4F0],xmm6                       
    // 0x677aa26  movaps [rbp+0x4E0],xmm6                       
    // 0x677aa2d  movaps [rbp+0x4D0],xmm6                       
    // 0x677aa34  movaps [rbp+0x4C0],xmm6                       
    // 0x677aa3b  movaps [rbp+0x4B0],xmm6                       
    // 0x677aa42  movaps [rbp+0x4A0],xmm6                       
L_aa10:
    st<uint64_t>(f, 0x560, 0);
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, 0x4A));
    goto L_aa71;

    // 0x677aa71..0x677aa97: append word to r14+0x8A8 vector
    // 0x677aa71  mov rdx,[r14+0x8A8]                           
    // 0x677aa78  cmp rdx,[r14+0x8B0]                           
    // 0x677aa7f  je 0x677B4CC                                 
    // 0x677aa85  movzx eax,word ptr [rbp+0x748]                
    // 0x677aa8c  mov [rdx],ax                                  
    // 0x677aa8f  add qword ptr [r14+0x8A8],2                   
    // 0x677aa97  jmp 0x677B4E0                                 
L_aa71:
    rdx = slot<uint64_t>(r14, 0x8A8);
    if (rdx == slot<uint64_t>(r14, 0x8B0)) goto L_b4cc;
    st<uint16_t>(reinterpret_cast<uint8_t*>(rdx), 0, ld<uint16_t>(f, 0x748));
    slot<uint64_t>(r14, 0x8A8) += 2;
    goto L_b4e0;

    // 0x677aa9c..0x677abce: 678CF10/678F640, state copies, guard, virtual call
    // 0x677aa9c  lea rcx,[rbp+0x2C0]                           
    // 0x677aaa3  lea rdx,[rbp+0x110]                           
    // 0x677aaaa  call 0x678CF10                                ; -> sub_678cf10
    // ...
L_abce:
    goto L_b4e0;

    // 0x677b4cc..0x677b4df: grow r14+0x8A0 vector
    // 0x677b4cc  lea rcx,[r14+0x8A0]                           
    // 0x677b4d3  lea r8,[rbp+0x748]                            
    // 0x677b4da  call 0x1EF6F90                                ; -> sub_1ef6f90
L_b4cc:
    boundary::sub_1ef6f90(reinterpret_cast<void*>(r14 + 0x8A0),
                          reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(f + 0x748));
    goto L_b4e0;

    // 0x677b4e0..0x677b5dd: append word, guard, header 0x4001, word 0x4CC, bump 0x890
    // 0x677b4e0  mov rcx,[0x1233E1B0]                         
    // 0x677b4e7  mov rax,[rcx]                                 
    // 0x677b4ea  mov rax,[rax+0x10]                            
    // 0x677b4ee  movzx edx,byte ptr [rbp+0x847]                
    // 0x677b4f5  call qword ptr [0xF99FFA0]                   
    // ...
L_b4e0:
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, ld<uint8_t>(f, 0x847)));
    
    st<uint16_t>(f, 0x4B0,
        static_cast<uint16_t>((slot<uint32_t>(r14, 0x8A8) - slot<uint32_t>(r14, 0x8A0)) >> 1) - 1);
    
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, 0x4A));
    
    rdx = slot<uint64_t>(r14, 0x758);
    if (rdx == slot<uint64_t>(r14, 0x760)) goto L_b5c9;
    
    // copy 0x58 record from frame+0x6F0
    st<uint32_t>(reinterpret_cast<uint8_t*>(rdx), 0x10, ld<uint32_t>(f, 0x708));
    std::memcpy(reinterpret_cast<void*>(rdx), f + 0x6F0, 16);
    st<uint8_t>(reinterpret_cast<uint8_t*>(rdx), 0x14, ld<uint8_t>(f, 0x704));
    st<float>(reinterpret_cast<uint8_t*>(rdx), 0x18, ld<float>(f, 0x708));
    st<float>(reinterpret_cast<uint8_t*>(rdx), 0x1C, ld<float>(f, 0x70C));
    st<float>(reinterpret_cast<uint8_t*>(rdx), 0x20, ld<float>(f, 0x710));
    st<float>(reinterpret_cast<uint8_t*>(rdx), 0x24, ld<float>(f, 0x714));
    std::memcpy(reinterpret_cast<void*>(rdx + 0x28), f + 0x574 + 0x1A4, 16);
    std::memcpy(reinterpret_cast<void*>(rdx + 0x38), f + 0x574 + 0x1B4, 16);
    std::memcpy(reinterpret_cast<void*>(rdx + 0x47), f + 0x574 + 0x1C3, 16);
    slot<uint64_t>(r14, 0x758) += 0x58;
    goto L_b5dd;

L_b5c9:
    boundary::sub_6760a80(reinterpret_cast<void*>(r14 + 0x750),
                          reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(f + 0x6F0));
    goto L_b5dd;

L_b5dd:
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, ld<uint8_t>(f, 0x847)));
    
    st<uint64_t>(f, 0x4A0, 0x4001);
    st<uint16_t>(f, 0x4CC,
        static_cast<uint16_t>(
            ((slot<uint32_t>(r14, 0x758) - slot<uint32_t>(r14, 0x750)) >> 3) * 0xFFFF8BA3u) - 1);
    
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, 0x4A));
    
    rdx = slot<uint64_t>(r14, 0x890);
    if (rdx == slot<uint64_t>(r14, 0x898)) goto L_b65d;
    slot<uint64_t>(r14, 0x890) = rdx + 1;
    goto L_b66a;

L_b65d:
    boundary::sub_6760e60(reinterpret_cast<void*>(r14 + 0x888));
    goto L_b66a;

L_b66a:
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, ld<uint8_t>(f, 0x847)));
    
    st<uint16_t>(f, 0x4B2,
        static_cast<uint16_t>(~slot<uint32_t>(r14, 0x888) + slot<uint32_t>(r14, 0x890)));
    
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, 0x4A));
    
    rdx = slot<uint64_t>(r14, 0x7A0);
    if (rdx == slot<uint64_t>(r14, 0x7A8)) goto L_b6d6;
    slot<uint64_t>(r14, 0x7A0) = rdx + 1;
    goto L_b6e3;

L_b6d6:
    boundary::sub_6760e60(reinterpret_cast<void*>(r14 + 0x798));
    goto L_b6e3;

L_b6e3:
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, ld<uint8_t>(f, 0x847)));
    
    st<uint64_t>(f, 0x4A0, 0x4803);
    st<uint16_t>(f, 0x4C6,
        static_cast<uint16_t>(~slot<uint32_t>(r14, 0x798) + slot<uint32_t>(r14, 0x7A0)));
    
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, 0x4A));
    
    sub_675fb30(reinterpret_cast<void*>(r14 + 0x648), f + 0x698);
    
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, ld<uint8_t>(f, 0x847)));
    
    st<uint16_t>(f, 0x4E2,
        static_cast<uint16_t>(
            ((slot<uint32_t>(r14, 0x650) - slot<uint32_t>(r14, 0x648)) >> 3) * 0xFFFF8E39u) - 1);
    
    sub_675f3b0(reinterpret_cast<void*>(r14 + 0x780), f + 0x640);
    
    st<uint16_t>(f, 0x4C8,
        static_cast<uint16_t>(
            ((slot<uint32_t>(r14, 0x788) - slot<uint32_t>(r14, 0x780)) >> 3) * 0xFFFF8BA3u) - 1);
    
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, 0x4A));
    
    r15 = slot<uint64_t>(r14, 0x770);
    if (r15 == slot<uint64_t>(r14, 0x778)) goto L_b82e;
    
    st<uint64_t>(r15, 0, ld<uint64_t>(f, 0x5B8));
    boundary::sub_e869ff0(reinterpret_cast<void*>(r15 + 8), f + 0x5C0);
    st<uint64_t>(r15 + 0x80, 0, ld<uint64_t>(f, 0x638));
    st<uint64_t>(f, 0x638, 0);
    slot<uint64_t>(r14, 0x770) += 0x88;
    goto L_b845;

L_b82e:
    sub_6760710(reinterpret_cast<void*>(r14 + 0x768), reinterpret_cast<void*>(r15), f + 0x5B8);
    goto L_b845;

L_b845:
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, ld<uint8_t>(f, 0x847)));
    
    st<uint64_t>(f, 0x4A0, 0x2007803);
    st<uint16_t>(f, 0x4CA,
        static_cast<uint16_t>(
            ((slot<uint32_t>(r14, 0x770) - slot<uint32_t>(r14, 0x768)) >> 3) * 0xFFFFF0F1u) - 1);
    
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, 0x4A));
    
    rdx = slot<uint64_t>(r14, 0x2D8);
    if (rdx == slot<uint64_t>(r14, 0x2E0)) goto L_b8c5;
    slot<uint64_t>(r14, 0x2D8) = rdx + 1;
    goto L_b8d2;

L_b8c5:
    boundary::sub_6760e60(reinterpret_cast<void*>(r14 + 0x2D0));
    goto L_b8d2;

L_b8d2:
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, ld<uint8_t>(f, 0x847)));
    
    st<uint16_t>(f, 0x52C,
        static_cast<uint16_t>(~slot<uint32_t>(r14, 0x2D0) + slot<uint32_t>(r14, 0x2D8)));
    
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, 0x4A));
    
    rdx = slot<uint64_t>(r14, 0x6C8);
    if (rdx == slot<uint64_t>(r14, 0x6D0)) goto L_b93e;
    slot<uint64_t>(r14, 0x6C8) = rdx + 1;
    goto L_b94b;

L_b93e:
    boundary::sub_6760e60(reinterpret_cast<void*>(r14 + 0x6C0));
    goto L_b94b;

L_b94b:
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, ld<uint8_t>(f, 0x847)));
    
    st<uint64_t>(f, 0x4A0, 0x4000000002107803ULL);
    st<uint16_t>(f, 0x4D8,
        static_cast<uint16_t>(~slot<uint32_t>(r14, 0x6C0) + slot<uint32_t>(r14, 0x6C8)));
    
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, 0x4A));
    
    rdx = slot<uint64_t>(r14, 0x6B0);
    if (rdx == slot<uint64_t>(r14, 0x6B8)) goto L_b9c8;
    slot<uint64_t>(r14, 0x6B0) = rdx + 1;
    goto L_b9d5;

L_b9c8:
    boundary::sub_6760e60(reinterpret_cast<void*>(r14 + 0x6A8));
    goto L_b9d5;

L_b9d5:
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, ld<uint8_t>(f, 0x847)));
    
    st<uint64_t>(f, 0x4A0, 0x4000000002307803ULL);
    st<uint16_t>(f, 0x4DA,
        static_cast<uint16_t>(~slot<uint32_t>(r14, 0x6A8) + slot<uint32_t>(r14, 0x6B0)));
    
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, 0x4A));
    
    rdx = slot<uint64_t>(r14, 8);
    if (rdx == slot<uint64_t>(r14, 0x10)) goto L_c361;
    boundary::sub_eec6ec0(reinterpret_cast<void*>(rdx), reinterpret_cast<const void*>(r12), 0xC8);
    slot<uint64_t>(r14, 8) += 0xC8;
    goto L_c36d;

L_c361:
    boundary::sub_5aba6d0(reinterpret_cast<void*>(r14), reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(r12));
    goto L_c36d;

L_c36d:
    // 0x677c36d..0x677c389: compare [rbp+0x838] with [rbp+0x568], branch
    // 0x677c36d  mov rax,[rbp+0x568]                           
    // 0x677c374  cmp [rbp+0x838],rax                           
    // 0x677c37b  jne 0x677C389                                 ; -> loc_677c389
    rax = ld<uint64_t>(f, 0x568);
    if (ld<uint64_t>(f, 0x838) != rax) goto L_c389;

    // 0x677c389..0x677c395: call 67E1840, jmp 0x677DE96
    // 0x677c389  lea rcx,[rbp+0x110]                           
    // 0x677c390  call 0x67E1840                                ; -> sub_67e1840
    // 0x677c395  jmp 0x677DE96                                 ; -> sub_677de96
L_c389:
    sub_67e1840(f + 0x110);
    return leave(0x677de96);

    // 0x677c39a..0x677c3c9: grow r14+0x8A0 vector, guard, header 0x4803, word 0x4C6
    // 0x677c39a  lea rcx,[r14+0x8A0]                           
    // 0x677c3a1  lea r8,[rbp+0x740]                            
    // 0x677c3a8  call 0x1EF6F90                                ; -> sub_1ef6f90
    // ...
L_c39a:
    boundary::sub_1ef6f90(reinterpret_cast<void*>(r14 + 0x8A0),
                          reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(f + 0x740));
    goto L_c3ae;

L_c3ae:
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, ld<uint8_t>(f, 0x847)));
    
    st<uint16_t>(f, 0x4B0,
        static_cast<uint16_t>((slot<uint32_t>(r14, 0x8A8) - slot<uint32_t>(r14, 0x8A0)) >> 1) - 1);
    
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, 0x4A));
    
    rdx = slot<uint64_t>(r14, 0x758);
    if (rdx == slot<uint64_t>(r14, 0x760)) goto L_c59a;
    
    // copy 0x58 record from frame+0x6E0
    st<uint32_t>(reinterpret_cast<uint8_t*>(rdx), 0x10, ld<uint32_t>(f, 0x6F8));
    std::memcpy(reinterpret_cast<void*>(rdx), f + 0x6E0, 16);
    st<uint8_t>(reinterpret_cast<uint8_t*>(rdx), 0x14, ld<uint8_t>(f, 0x6F4));
    st<float>(reinterpret_cast<uint8_t*>(rdx), 0x18, ld<float>(f, 0x6F8));
    st<float>(reinterpret_cast<uint8_t*>(rdx), 0x1C, ld<float>(f, 0x6FC));
    st<float>(reinterpret_cast<uint8_t*>(rdx), 0x20, ld<float>(f, 0x700));
    st<float>(reinterpret_cast<uint8_t*>(rdx), 0x24, ld<float>(f, 0x704));
    std::memcpy(reinterpret_cast<void*>(rdx + 0x28), f + 0x574 + 0x194, 16);
    std::memcpy(reinterpret_cast<void*>(rdx + 0x38), f + 0x574 + 0x1A4, 16);
    std::memcpy(reinterpret_cast<void*>(rdx + 0x47), f + 0x574 + 0x1B3, 16);
    slot<uint64_t>(r14, 0x758) += 0x58;
    goto L_c5ae;

L_c59a:
    boundary::sub_6760a80(reinterpret_cast<void*>(r14 + 0x750),
                          reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(f + 0x6E0));
    goto L_c5ae;

L_c5ae:
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, ld<uint8_t>(f, 0x847)));
    
    st<uint64_t>(f, 0x4A0, 0x4001);
    st<uint16_t>(f, 0x4CC,
        static_cast<uint16_t>(
            ((slot<uint32_t>(r14, 0x758) - slot<uint32_t>(r14, 0x750)) >> 3) * 0xFFFF8BA3u) - 1);
    
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, 0x4A));
    
    rdx = slot<uint64_t>(r14, 0x890);
    if (rdx == slot<uint64_t>(r14, 0x898)) goto L_c6d0;
    slot<uint64_t>(r14, 0x890) = rdx + 1;
    goto L_c6dd;

L_c6d0:
    boundary::sub_6760e60(reinterpret_cast<void*>(r14 + 0x888));
    goto L_c6dd;

L_c6dd:
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, ld<uint8_t>(f, 0x847)));
    
    st<uint16_t>(f, 0x4B2,
        static_cast<uint16_t>(~slot<uint32_t>(r14, 0x888) + slot<uint32_t>(r14, 0x890)));
    
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, 0x4A));
    
    rdx = slot<uint64_t>(r14, 0x7A0);
    if (rdx == slot<uint64_t>(r14, 0x7A8)) goto L_c7d0;
    slot<uint64_t>(r14, 0x7A0) = rdx + 1;
    goto L_c7dd;

L_c7d0:
    boundary::sub_6760e60(reinterpret_cast<void*>(r14 + 0x798));
    goto L_c7dd;

L_c7dd:
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, ld<uint8_t>(f, 0x847)));
    
    st<uint64_t>(f, 0x4A0, 0x4803);
    st<uint16_t>(f, 0x4C6,
        static_cast<uint16_t>(~slot<uint32_t>(r14, 0x798) + slot<uint32_t>(r14, 0x7A0)));
    
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, 0x4A));
    
    sub_675fb30(reinterpret_cast<void*>(r14 + 0x648), f + 0x688);
    
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, ld<uint8_t>(f, 0x847)));
    
    st<uint16_t>(f, 0x4E2,
        static_cast<uint16_t>(
            ((slot<uint32_t>(r14, 0x650) - slot<uint32_t>(r14, 0x648)) >> 3) * 0xFFFF8E39u) - 1);
    
    sub_675f3b0(reinterpret_cast<void*>(r14 + 0x780), f + 0x630);
    
    st<uint16_t>(f, 0x4C8,
        static_cast<uint16_t>(
            ((slot<uint32_t>(r14, 0x788) - slot<uint32_t>(r14, 0x780)) >> 3) * 0xFFFF8BA3u) - 1);
    
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, 0x4A));
    
    r15 = slot<uint64_t>(r14, 0x770);
    if (r15 == slot<uint64_t>(r14, 0x778)) goto L_ca8e;
    
    st<uint64_t>(r15, 0, ld<uint64_t>(f, 0x5A8));
    boundary::sub_e869ff0(reinterpret_cast<void*>(r15 + 8), f + 0x5B0);
    st<uint64_t>(r15 + 0x80, 0, ld<uint64_t>(f, 0x628));
    st<uint64_t>(f, 0x628, 0);
    slot<uint64_t>(r14, 0x770) += 0x88;
    goto L_cb43;

L_ca8e:
    sub_6760710(reinterpret_cast<void*>(r14 + 0x768), reinterpret_cast<void*>(r15), f + 0x5A8);
    goto L_cb43;

L_cb43:
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, ld<uint8_t>(f, 0x847)));
    
    st<uint64_t>(f, 0x4A0, 0x2007803);
    st<uint16_t>(f, 0x4CA,
        static_cast<uint16_t>(
            ((slot<uint32_t>(r14, 0x770) - slot<uint32_t>(r14, 0x768)) >> 3) * 0xFFFFF0F1u) - 1);
    
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, 0x4A));
    
    rdx = slot<uint64_t>(r14, 0x6B0);
    if (rdx == slot<uint64_t>(r14, 0x6B8)) goto L_cbbf;
    slot<uint64_t>(r14, 0x6B0) = rdx + 1;
    goto L_cbcc;

L_cbbf:
    boundary::sub_6760e60(reinterpret_cast<void*>(r14 + 0x6A8));
    goto L_cbcc;

L_cbcc:
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, ld<uint8_t>(f, 0x847)));
    
    st<uint16_t>(f, 0x4DA,
        static_cast<uint16_t>(~slot<uint32_t>(r14, 0x6A8) + slot<uint32_t>(r14, 0x6B0)));
    
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, 0x4A));
    
    rdx = slot<uint64_t>(r14, 0x590);
    if (rdx == slot<uint64_t>(r14, 0x598)) goto L_ccee;
    
    // 0x677cc30..0x677cc58: push 0x30 element
    st<uint64_t>(rdx, 0, rdx + 0x10);
    st<uint64_t>(rdx + 8, 0, 0x100000000);
    rcx = rdx;
    rdx = r12;
    sub_6764990(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    slot<uint64_t>(r14, 0x590) += 0x30;
    goto L_cd01;

L_ccee:
    boundary::sub_6765870(reinterpret_cast<void*>(r14 + 0x588), reinterpret_cast<void*>(r12));
    goto L_cd01;

L_cd01:
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, ld<uint8_t>(f, 0x847)));
    
    st<uint64_t>(f, 0x4A0, 0x202207803);
    st<uint16_t>(f, 0x4F2,
        static_cast<uint16_t>(
            ((slot<uint32_t>(r14, 0x590) - slot<uint32_t>(r14, 0x588)) >> 4) * 0xFFFFAAAB) - 1);
    
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, 0x4A));
    
    rdx = slot<uint64_t>(r14, 8);
    if (rdx == slot<uint64_t>(r14, 0x10)) goto L_ce39;
    boundary::sub_eec6ec0(reinterpret_cast<void*>(rdx), f + 0x4A0, 0xC8);
    slot<uint64_t>(r14, 8) += 0xC8;
    goto L_ce49;

L_ce39:
    boundary::sub_5aba6d0(reinterpret_cast<void*>(r14), reinterpret_cast<void*>(rdx),
                          f + 0x4A0);
    goto L_ce49;

L_ce49:
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, ld<uint8_t>(f, 0x847)));
    
    // 0x677ce65..0x677cec0: release record at 0x6C8, then 6792C20
    if (release_record(f, ChunkC03Offsets::REC_A_FLAG, ChunkC03Offsets::REC_A_PTR, ChunkC03Offsets::REC_A_END))
        return leave(0x677e039);
    
    sub_6792c20(reinterpret_cast<void*>(r12));
    
    r14 = ld<uint64_t>(f, 0x780);
    r15 = ld<uint32_t>(f, 0x788);
    if (r15 == 0) goto L_cf26;
    r15 <<= 5;
    r13 = 0;
    goto L_cef9;

L_cef0:
    r13 += 0x20;
    if (r15 == r13) goto L_cf18;

L_cef9:
    rcx = *reinterpret_cast<uint64_t*>(r14 + r13 + 8);
    if (rcx == 0) goto L_cef0;
    if (--slot<uint32_t>(rcx, 0xC) != 0) goto L_cef0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    call_guard(reinterpret_cast<void*>(rcx), rax);
    goto L_cef0;

L_cf18:
    r14 = ld<uint64_t>(f, 0x780);
    r13 = reinterpret_cast<uint64_t>(f) + 0x300;

L_cf26:
    rax = reinterpret_cast<uint64_t>(f) + 0x790;
    if (rax == r14) goto L_cf4f;
    rcx = native::gameData<uint64_t>(0x1233E1A8);
    if (r14 == 0) goto L_cf4f;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    call_guard(reinterpret_cast<void*>(r14), rax);
    goto L_cf4f;

L_cf4f:
    r14 = ld<uint64_t>(f, 0x7C0);
    r15 = ld<uint32_t>(f, 0x7C8);
    if (r15 == 0) goto L_cfa6;
    r15 <<= 5;
    r13 = 0;
    goto L_cf79;

L_cf70:
    r13 += 0x20;
    if (r15 == r13) goto L_cf98;

L_cf79:
    rcx = *reinterpret_cast<uint64_t*>(r14 + r13 + 8);
    if (rcx == 0) goto L_cf70;
    if (--slot<uint32_t>(rcx, 0xC) != 0) goto L_cf70;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    call_guard(reinterpret_cast<void*>(rcx), rax);
    goto L_cf70;

L_cf98:
    r14 = ld<uint64_t>(f, 0x7C0);
    r13 = reinterpret_cast<uint64_t>(f) + 0x300;

L_cfa6:
    rax = reinterpret_cast<uint64_t>(f) + 0x7D0;
    if (rax == r14) goto L_cfcf;
    rcx = native::gameData<uint64_t>(0x1233E1A8);
    if (r14 == 0) goto L_cfcf;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    call_guard(reinterpret_cast<void*>(r14), rax);
    goto L_cfcf;

L_cfcf:
    r14 = ld<uint64_t>(f, 0x800);
    if (r14 == 0) goto L_d055;
    r15 = ld<uint64_t>(f, 0x808);
    if (r14 == r15) goto L_d01e;
    goto L_cff9;

L_cff0:
    r14 += 0x20;
    if (r14 == r15) goto L_d017;

L_cff9:
    rcx = *reinterpret_cast<uint64_t*>(r14 + 8);
    if (rcx == 0) goto L_cff0;
    if (--slot<uint32_t>(rcx, 0xC) != 0) goto L_cff0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    call_guard(reinterpret_cast<void*>(rcx), rax);
    goto L_cff0;

L_d017:
    r14 = ld<uint64_t>(f, 0x800);

L_d01e:
    rdx = ld<uint64_t>(f, 0x810);
    rdx -= r14;
    if (rdx >= 0x1000) {
        rax = *reinterpret_cast<uint64_t*>(r14 - 8);
        r14 = r14 - 8 - rax;
        if (r14 >= 0x20) return leave(0x677e039);
        rdx |= 0x27;
        r14 = rax;
    }
    boundary::sub_e935700(reinterpret_cast<void*>(r14), rdx);
    goto L_d055;

L_d055:
    rax = ld<uint64_t>(f, 0x568);
    if (ld<uint64_t>(f, 0x838) != rax) goto L_d5c0;
    
    rcx = ld<uint64_t>(f, 0x828);
    rcx = slot<uint64_t>(rcx, 0x10);
    rcx += 0x9D0;
    r14 = sub_5aba5c0(reinterpret_cast<void*>(rcx));
    
    // zero 0x100 bytes from 0x590
    std::memset(f + 0x590, 0, 0x100);
    st<uint64_t>(f, 0x630, 0);
    
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x838, call_slot_guard(rcx, 0x4A));
    
    rdx = slot<uint64_t>(r14, 0x8A8);
    if (rdx == slot<uint64_t>(r14, 0x8B0)) goto L_d125;
    st<uint16_t>(reinterpret_cast<uint8_t*>(rdx), 0, ld<uint16_t>(f, 0x2A8));
    slot<uint64_t>(r14, 0x8A8) += 2;
    goto L_d139;

L_d125:
    boundary::sub_1ef6f90(reinterpret_cast<void*>(r14 + 0x8A0),
                          reinterpret_cast<void*>(rdx),
                          f + 0x2A8);
    goto L_d139;

L_d139:
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x838, call_slot_guard(rcx, ld<uint8_t>(f, 0x838)));
    
    st<uint16_t>(f, 0x580,
        static_cast<uint16_t>((slot<uint32_t>(r14, 0x8A8) - slot<uint32_t>(r14, 0x8A0)) >> 1) - 1);
    
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x838, call_slot_guard(rcx, 0x4A));
    
    rdx = slot<uint64_t>(r14, 0x758);
    if (rdx == slot<uint64_t>(r14, 0x760)) goto L_d217;
    
    // copy 0x58 record from frame+0x250
    st<uint32_t>(reinterpret_cast<uint8_t*>(rdx), 0x10, ld<uint32_t>(f, 0x260));
    std::memcpy(reinterpret_cast<void*>(rdx), f + 0x250, 16);
    st<uint8_t>(reinterpret_cast<uint8_t*>(rdx), 0x14, ld<uint8_t>(f, 0x264));
    st<float>(reinterpret_cast<uint8_t*>(rdx), 0x18, ld<float>(f, 0x268));
    st<float>(reinterpret_cast<uint8_t*>(rdx), 0x1C, ld<float>(f, 0x26C));
    st<float>(reinterpret_cast<uint8_t*>(rdx), 0x20, ld<float>(f, 0x270));
    st<float>(reinterpret_cast<uint8_t*>(rdx), 0x24, ld<float>(f, 0x274));
    std::memcpy(reinterpret_cast<void*>(rdx + 0x28), f + 0x574 + 0x1BB, 16);
    std::memcpy(reinterpret_cast<void*>(rdx + 0x38), f + 0x574 + 0x1AC, 16);
    std::memcpy(reinterpret_cast<void*>(rdx + 0x47), f + 0x574 + 0x1C3, 16);
    slot<uint64_t>(r14, 0x758) += 0x58;
    goto L_d22b;

L_d217:
    boundary::sub_6760a80(reinterpret_cast<void*>(r14 + 0x750),
                          reinterpret_cast<void*>(rdx),
                          f + 0x250);
    goto L_d22b;

L_d22b:
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x838, call_slot_guard(rcx, ld<uint8_t>(f, 0x838)));
    
    st<uint64_t>(f, 0x570, 0x4001);
    st<uint16_t>(f, 0x59C,
        static_cast<uint16_t>(
            ((slot<uint32_t>(r14, 0x758) - slot<uint32_t>(r14, 0x750)) >> 3) * 0xFFFF8BA3u) - 1);
    
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x838, call_slot_guard(rcx, 0x4A));
    
    rdx = slot<uint64_t>(r14, 0x890);
    if (rdx == slot<uint64_t>(r14, 0x898)) goto L_d2ab;
    slot<uint64_t>(r14, 0x890) = rdx + 1;
    goto L_d2b8;

L_d2ab:
    boundary::sub_6760e60(reinterpret_cast<void*>(r14 + 0x888));
    goto L_d2b8;

L_d2b8:
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x838, call_slot_guard(rcx, ld<uint8_t>(f, 0x838)));
    
    st<uint16_t>(f, 0x582,
        static_cast<uint16_t>(~slot<uint32_t>(r14, 0x888) + slot<uint32_t>(r14, 0x890)));
    
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x838, call_slot_guard(rcx, 0x4A));
    
    rdx = slot<uint64_t>(r14, 0x7A0);
    if (rdx == slot<uint64_t>(r14, 0x7A8)) goto L_d324;
    slot<uint64_t>(r14, 0x7A0) = rdx + 1;
    goto L_d331;

L_d324:
    boundary::sub_6760e60(reinterpret_cast<void*>(r14 + 0x798));
    goto L_d331;

L_d331:
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x838, call_slot_guard(rcx, ld<uint8_t>(f, 0x838)));
    
    st<uint64_t>(f, 0x570, 0x2005803);
    st<uint16_t>(f, 0x596,
        static_cast<uint16_t>(~slot<uint32_t>(r14, 0x798) + slot<uint32_t>(r14, 0x7A0)));
    
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x838, call_slot_guard(rcx, 0x4A));
    
    sub_675fb30(reinterpret_cast<void*>(r14 + 0x648), f + 0x1F8);
    
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x838, call_slot_guard(rcx, ld<uint8_t>(f, 0x838)));
    
    st<uint16_t>(f, 0x5B2,
        static_cast<uint16_t>(
            ((slot<uint32_t>(r14, 0x650) - slot<uint32_t>(r14, 0x648)) >> 3) * 0xFFFF8E39u) - 1);
    
    sub_675f3b0(reinterpret_cast<void*>(r14 + 0x780), f + 0x1A0);
    
    st<uint16_t>(f, 0x598,
        static_cast<uint16_t>(
            ((slot<uint32_t>(r14, 0x788) - slot<uint32_t>(r14, 0x780)) >> 3) * 0xFFFF8BA3u) - 1);
    
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x838, call_slot_guard(rcx, 0x4A));
    
    r15 = slot<uint64_t>(r14, 0x770);
    if (r15 == slot<uint64_t>(r14, 0x778)) goto L_d47c;
    
    st<uint64_t>(r15, 0, ld<uint64_t>(f, 0x118));
    boundary::sub_e869ff0(reinterpret_cast<void*>(r15 + 8), f + 0x120);
    st<uint64_t>(r15 + 0x80, 0, ld<uint64_t>(f, 0x198));
    st<uint64_t>(f, 0x198, 0);
    slot<uint64_t>(r14, 0x770) += 0x88;
    goto L_d493;

L_d47c:
    sub_6760710(reinterpret_cast<void*>(r14 + 0x768), reinterpret_cast<void*>(r15), f + 0x118);
    goto L_d493;

L_d493:
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x838, call_slot_guard(rcx, ld<uint8_t>(f, 0x838)));
    
    st<uint16_t>(f, 0x59A,
        static_cast<uint16_t>(
            ((slot<uint32_t>(r14, 0x770) - slot<uint32_t>(r14, 0x768)) >> 3) * 0xFFFFF0F1u) - 1);
    
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x838, call_slot_guard(rcx, 0x4A));
    
    rdx = slot<uint64_t>(r14, 0x6B0);
    if (rdx == slot<uint64_t>(r14, 0x6B8)) goto L_d508;
    slot<uint64_t>(r14, 0x6B0) = rdx + 1;
    goto L_d518;

L_d508:
    boundary::sub_6760e60(reinterpret_cast<void*>(r14 + 0x6A8));
    goto L_d518;

L_d518:
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x838, call_slot_guard(rcx, ld<uint8_t>(f, 0x838)));
    
    st<uint64_t>(f, 0x570, 0x2207803);
    st<uint16_t>(f, 0x5AA,
        static_cast<uint16_t>(~slot<uint32_t>(r14, 0x6A8) + slot<uint32_t>(r14, 0x6B0)));
    
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x838, call_slot_guard(rcx, 0x4A));
    
    rdx = slot<uint64_t>(r14, 8);
    if (rdx == slot<uint64_t>(r14, 0x10)) goto L_d598;
    boundary::sub_eec6ec0(reinterpret_cast<void*>(rdx), reinterpret_cast<const void*>(r12), 0xC8);
    slot<uint64_t>(r14, 8) += 0xC8;
    goto L_d5a4;

L_d598:
    boundary::sub_5aba6d0(reinterpret_cast<void*>(r14), reinterpret_cast<void*>(rdx),
                          reinterpret_cast<void*>(r12));
    goto L_d5a4;

L_d5a4:
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x838, call_slot_guard(rcx, ld<uint8_t>(f, 0x838)));
    return leave(0x677c1fa);

L_d5c0:
    sub_67e1840(f + 0x110);
    return leave(0x677de96);

L_d5d1:
    boundary::sub_6765870(reinterpret_cast<void*>(r14 + 0x588), reinterpret_cast<void*>(r12));
    goto L_d5e4;

L_d5e4:
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, ld<uint8_t>(f, 0x847)));
    
    st<uint64_t>(f, 0x4A0, 0x4000000202207803ULL);
    st<uint16_t>(f, 0x4F2,
        static_cast<uint16_t>(
            ((slot<uint32_t>(r14, 0x590) - slot<uint32_t>(r14, 0x588)) >> 4) * 0xFFFFAAAB) - 1);
    
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, 0x4A));
    
    rdx = slot<uint64_t>(r14, 8);
    if (rdx == slot<uint64_t>(r14, 0x10)) goto L_d677;
    boundary::sub_eec6ec0(reinterpret_cast<void*>(rdx), f + 0x4A0, 0xC8);
    slot<uint64_t>(r14, 8) += 0xC8;
    goto L_d687;

L_d677:
    boundary::sub_5aba6d0(reinterpret_cast<void*>(r14), reinterpret_cast<void*>(rdx),
                          f + 0x4A0);
    goto L_d687;

L_d687:
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    st<uint8_t>(f, 0x847, call_slot_guard(rcx, ld<uint8_t>(f, 0x847)));
    
    // 0x677d6a3..0x677d6fe: release record at 0x6D0, then 6792400
    if (release_record(f, 0x6D0, 0x690, 0x6A0))
        return leave(0x677e039);
    
    sub_6792400(reinterpret_cast<void*>(r12));
    
    r14 = ld<uint64_t>(f, 0x780);
    r15 = ld<uint32_t>(f, 0x788);
    if (r15 == 0) goto L_d766;
    r15 <<= 5;
    r13 = 0;
    goto L_d739;

L_d730:
    r13 += 0x20;
    if (r15 == r13) goto L_d758;

L_d739:
    rcx = *reinterpret_cast<uint64_t*>(r14 + r13 + 8);
    if (rcx == 0) goto L_d730;
    if (--slot<uint32_t>(rcx, 0xC) != 0) goto L_d730;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    call_guard(reinterpret_cast<void*>(rcx), rax);
    goto L_d730;

L_d758:
    r14 = ld<uint64_t>(f, 0x780);
    r13 = reinterpret_cast<uint64_t>(f) + 0x300;

L_d766:
    rax = reinterpret_cast<uint64_t>(f) + 0x790;
    if (rax == r14) goto L_d78f;
    rcx = native::gameData<uint64_t>(0x1233E1A8);
    if (r14 == 0) goto L_d78f;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    call_guard(reinterpret_cast<void*>(r14), rax);
    goto L_d78f;

L_d78f:
    r14 = ld<uint64_t>(f, 0x7C0);
    r15 = ld<uint32_t>(f, 0x7C8);
    if (r15 == 0) goto L_d7e6;
    r15 <<= 5;
    r13 = 0;
    goto L_d7b9;

L_d7b0:
    r13 += 0x20;
    if (r15 == r13) goto L_d7d8;

L_d7b9:
    rcx = *reinterpret_cast<uint64_t*>(r14 + r13 + 8);
    if (rcx == 0) goto L_d7b0;
    if (--slot<uint32_t>(rcx, 0xC) != 0) goto L_d7b0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    call_guard(reinterpret_cast<void*>(rcx), rax);
    goto L_d7b0;

L_d7d8:
    r14 = ld<uint64_t>(f, 0x7C0);
    r13 = reinterpret_cast<uint64_t>(f) + 0x300;

L_d7e6:
    rax = reinterpret_cast<uint64_t>(f) + 0x7D0;
    if (rax == r14) goto L_d80f;
    rcx = native::gameData<uint64_t>(0x1233E1A8);
    if (r14 == 0) goto L_d80f;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    call_guard(reinterpret_cast<void*>(r14), rax);
    goto L_d80f;

L_d80f:
    // ... continue to end of chunk
    return leave(0x677c1fa);
}

} // namespace native::framebuilder

#if 0
// Verbatim call quotes for liftcheck --range 0x67762e0 0x677aa10 0x677c1fa
0x677aa64  call qword ptr [0xF99FFA0]
0x677aaaa  call 0x678CF10
0x677aac4  call 0x678F640
0x677abb4  call 0x678F950
0x677abbd  call 0x67E1840
0x677abdc  call 0x1EF6F90
0x677abf7  call qword ptr [0xF99FFA0]
0x677ac27  call qword ptr [0xF99FFA0]
0x677accb  call 0x6760A80
0x677ace6  call qword ptr [0xF99FFA0]
0x677ad28  call qword ptr [0xF99FFA0]
0x677ad58  call 0x6760E60
0x677ad73  call qword ptr [0xF99FFA0]
0x677ada1  call qword ptr [0xF99FFA0]
0x677add1  call 0x6760E60
0x677adec  call qword ptr [0xF99FFA0]
0x677ae25  call qword ptr [0xF99FFA0]
0x677ae3f  call 0x675FB30
0x677ae5a  call qword ptr [0xF99FFA0]
0x677ae8f  call 0x675F3B0
0x677aec5  call qword ptr [0xF99FFA0]
0x677aef6  call 0xE869FF0
0x677af33  call 0x6760710
0x677af4e  call qword ptr [0xF99FFA0]
0x677af90  call qword ptr [0xF99FFA0]
0x677afeb  call 0x1770A70
0x677b006  call qword ptr [0xF99FFA0]
0x677b03d  call qword ptr [0xF99FFA0]
0x677b070  call 0x6760E60
0x677b08b  call qword ptr [0xF99FFA0]
0x677b0ca  call qword ptr [0xF99FFA0]
0x677b0ed  call 0xEEC6EC0
0x677b102  call 0x5ABA6D0
0x677b11d  call qword ptr [0xF99FFA0]
0x677b127  call 0x67E1660
0x677b137  call 0x67E1660
0x677b158  call 0x678CF10
0x677b179  call 0x678F640
0x677b268  call 0x6769EE0
0x677b2ae  call qword ptr [0xF99FFA0]
0x677b32d  call 0x676A670
0x677b36c  call 0x6764990
0x677b38f  call 0x6792160
0x677b41c  call 0x5ABA5C0
0x677b494  call qword ptr [0xF99FFA0]
0x677b4da  call 0x1EF6F90
0x677b4f5  call qword ptr [0xF99FFA0]
0x677b525  call qword ptr [0xF99FFA0]
0x677b5d7  call 0x6760A80
0x677b5f2  call qword ptr [0xF99FFA0]
0x677b634  call qword ptr [0xF99FFA0]
0x677b664  call 0x6760E60
0x677b67f  call qword ptr [0xF99FFA0]
0x677b6ad  call qword ptr [0xF99FFA0]
0x677b6dd  call 0x6760E60
0x677b6f8  call qword ptr [0xF99FFA0]
0x677b731  call qword ptr [0xF99FFA0]
0x677b74b  call 0x675FB30
0x677b766  call qword ptr [0xF99FFA0]
0x677b79b  call 0x675F3B0
0x677b7d1  call qword ptr [0xF99FFA0]
0x677b802  call 0xE869FF0
0x677b83f  call 0x6760710
0x677b85a  call qword ptr [0xF99FFA0]
0x677b89c  call qword ptr [0xF99FFA0]
0x677b8cc  call 0x6760E60
0x677b8e7  call qword ptr [0xF99FFA0]
0x677b915  call qword ptr [0xF99FFA0]
0x677b945  call 0x6760E60
0x677b960  call qword ptr [0xF99FFA0]
0x677b99f  call qword ptr [0xF99FFA0]
0x677b9cf  call 0x6760E60
0x677b9ea  call qword ptr [0xF99FFA0]
0x677ba18  call qword ptr [0xF99FFA0]
0x677ba50  call 0x6764990
0x677ba6c  call 0x6765870
0x677ba87  call qword ptr [0xF99FFA0]
0x677bacf  call qword ptr [0xF99FFA0]
0x677baf6  call 0xEEC6EC0
0x677bb0f  call 0x5ABA6D0
0x677bb2a  call qword ptr [0xF99FFA0]
0x677bb75  call 0xE935700
0x677bb8f  call 0x6792810
0x677bbd0  call qword ptr [0xF99FFA0]
0x677bc08  call qword ptr [0xF99FFA0]
0x677bc50  call qword ptr [0xF99FFA0]
0x677bc88  call qword ptr [0xF99FFA0]
0x677bccf  call qword ptr [0xF99FFA0]
0x677bd10  call 0xE935700
0x677bd3c  call 0x5ABA5C0
0x677bdb4  call qword ptr [0xF99FFA0]
0x677bdf3  call 0x1EF6F90
0x677be0e  call qword ptr [0xF99FFA0]
0x677be3e  call qword ptr [0xF99FFA0]
0x677bee5  call 0x6760A80
0x677bf00  call qword ptr [0xF99FFA0]
0x677bf42  call qword ptr [0xF99FFA0]
0x677bf72  call 0x6760E60
0x677bf8d  call qword ptr [0xF99FFA0]
0x677bfbb  call qword ptr [0xF99FFA0]
0x677bfeb  call 0x6760E60
0x677c006  call qword ptr [0xF99FFA0]
0x677c034  call qword ptr [0xF99FFA0]
0x677c04e  call 0x675FB30
0x677c069  call qword ptr [0xF99FFA0]
0x677c09e  call 0x675F3B0
0x677c0df  call qword ptr [0xF99FFA0]
0x677c110  call 0xE869FF0
0x677c14d  call 0x6760710
0x677c168  call qword ptr [0xF99FFA0]
0x677c19f  call qword ptr [0xF99FFA0]
0x677c1cf  call 0x6760E60
0x677c1ea  call qword ptr [0xF99FFA0]
#endif