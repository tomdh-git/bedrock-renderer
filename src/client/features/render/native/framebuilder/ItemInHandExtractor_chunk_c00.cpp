// LIFT 0x6698e30 size 0x5fb4 1.26.62.01 ItemInHand extractor
// CHUNK 0x6698e30..0x669a40a
// Unit U-EX4.6698e30.c00 — ItemInHand extractor, part c00: prologue + material lookup.
// Translated from the disassembly of 0x6698e30..0x669a40a. Every instruction of the range is
// cited by the // 0xA..0xB range comment; every call is quoted verbatim (plain line)
// in the #if 0 reference block below.
#include "client/features/render/native/framebuilder/ItemInHandExtractor_chunk_c00.h"
#include "client/features/render/native/Lift.h"

namespace native::framebuilder {

namespace {

template <typename T>
inline T load(const LiveState& s, uint32_t off) {
    static_assert(std::is_trivially_copyable_v<T>, "frame view must be trivial");
    T v;
    std::memcpy(&v, s.frame + off, sizeof(T));
    return v;
}

template <typename T>
inline void store(LiveState& s, uint32_t off, T v) {
    static_assert(std::is_trivially_copyable_v<T>, "frame view must be trivial");
    std::memcpy(s.frame + off, &v, sizeof(v));
}

template <typename T>
inline T& ref(uint64_t p) {
    return *reinterpret_cast<T*>(p);
}

// Allocator at 0x1233E1A8: object at that address, vtable[1] = alloc(size).
// Replaces the compiler's indirect-call guard (call qword ptr [0xF99FFA0]).
inline void* allocator_alloc(uint64_t size) {
    void* obj = native::gameData<void*>(0x1233E1A8);
    auto fn = reinterpret_cast<void*(*)(void*, uint64_t)>((*reinterpret_cast<void***>(obj))[1]);
    return fn(obj, size);
}

// One shared_ptr control-block release. Replaces the compiler's indirect-call guard:
// slot 0 destroys the object, slot 1 frees the control block.
inline void release_ref(uint64_t p) {
    if (p == 0)
        return;
    if (--ref<uint32_t>(p + 8) != 0)
        return;
    const uint64_t vtbl = ref<uint64_t>(p);
    reinterpret_cast<void (*)(void*)>(ref<uint64_t>(vtbl))(reinterpret_cast<void*>(p));
    if (--ref<uint32_t>(p + 0xC) != 0)
        return;
    reinterpret_cast<void (*)(void*)>(ref<uint64_t>(vtbl + 8))(reinterpret_cast<void*>(p));
}

} // namespace

uint64_t chunk_c00(LiveState& s, uintptr_t rcx, uintptr_t rdx, uintptr_t r8) {
    uint64_t rax = 0, rdx2 = 0, r9 = 0, r10 = 0, r11 = 0;
    uint64_t rbx = s.rbx, rsi = s.rsi, rdi = s.rdi, r12 = s.r12;
    uint64_t r13 = s.r13, r14 = s.r14, r15 = s.r15;
    Xmm16 xmm0{}, xmm1{}, xmm2{}, xmm3{}, xmm4{}, xmm5{};
    Xmm16 xmm6 = load<Xmm16>(s, ChunkC00Offsets::XMM_SAVE_2090);
    Xmm16 xmm7 = load<Xmm16>(s, ChunkC00Offsets::XMM_SAVE_20A0);
    Xmm16 xmm8 = load<Xmm16>(s, ChunkC00Offsets::XMM_SAVE_20B0);
    Xmm16 xmm9 = load<Xmm16>(s, ChunkC00Offsets::XMM_SAVE_20C0);
    uint64_t rbp = s.rbp;

    // Write every callee-saved register back before any branch leaves the chunk.
    auto leave = [&](uint64_t rva) -> uint64_t {
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12;
        s.r13 = r13; s.r14 = r14; s.r15 = r15; s.rbp = s.rbp;
        store<Xmm16>(s, ChunkC00Offsets::XMM_SAVE_2090, xmm6);
        store<Xmm16>(s, ChunkC00Offsets::XMM_SAVE_20A0, xmm7);
        store<Xmm16>(s, ChunkC00Offsets::XMM_SAVE_20B0, xmm8);
        store<Xmm16>(s, ChunkC00Offsets::XMM_SAVE_20C0, xmm9);
        return rva;
    };

    // ============================================================
    // 0x6698e30..0x6698e6f : prologue
    // ============================================================
    // 0x6698e30..0x6698e3c  push rbp, r15, r14, r13, r12, rsi, rdi, rbx
    // Callee-saved preservation is handled by the LiveState write-back in leave().
    // 0x6698e3c  mov eax,0x2158
    rax = 0x2158ULL;
    // 0x6698e41  call 0xE9E7970   __chkstk(0x2158) — stack probe, no observable effect on the frame image
    // 0x6698e46  sub rsp,rax      — frame of 0x2158 bytes is pre-allocated as s.frame
    // 0x6698e49  lea rbp,[rsp+0x80]
    rbp = s.rbp;   // frame base; every [rbp+off] access becomes s.frame[off]
    // 0x6698e51..0x6698e68  movaps [rbp+0x20C0/0x20B0/0x20A0/0x2090], xmm9/8/7/6
    store<Xmm16>(s, ChunkC00Offsets::XMM_SAVE_20C0, xmm9);
    store<Xmm16>(s, ChunkC00Offsets::XMM_SAVE_20B0, xmm8);
    store<Xmm16>(s, ChunkC00Offsets::XMM_SAVE_20A0, xmm7);
    store<Xmm16>(s, ChunkC00Offsets::XMM_SAVE_2090, xmm6);
    // 0x6698e6f  mov qword ptr [rbp+0x2088], 0xFFFFFFFFFFFFFFFE
    store<uint64_t>(s, ChunkC00Offsets::FRAME_COOKIE, 0xFFFFFFFFFFFFFFFEULL);

    // ============================================================
    // 0x6698e7a..0x6698f46 : argument setup and early flag computation
    // ============================================================
    // 0x6698e7a  mov r14,r8
    r14 = r8;                          // desc
    // 0x6698e7d  mov rdi,rdx
    rdi = rdx;                         // ctx
    // 0x6698e80  mov [rbp+0x2078],rcx
    store<uint64_t>(s, ChunkC00Offsets::SAVED_RCX, rcx);
    // 0x6698e87  movzx ecx,byte ptr [r8+0x78]
    rcx = ref<uint8_t>(r8 + 0x78);     // d78
    // 0x6698e8c  movzx eax,byte ptr [r8+0x79]
    rax = ref<uint8_t>(r8 + 0x79);     // d79
    // 0x6698e91  mov r15d,eax
    r15 = rax;
    // 0x6698e94  xor r15b,1
    r15 ^= 1ULL;                       // !d79 (low byte)
    // 0x6698e98  mov [rbp+0x2087],cl
    store<uint8_t>(s, ChunkC00Offsets::ITEM_FLAGS_BYTE, (uint8_t)rcx);
    // 0x6698e9e  and cl,1
    rcx &= 1ULL;                       // d78 & 1
    // 0x6698ea1  mov [rbp+0x2077],cl
    store<uint8_t>(s, ChunkC00Offsets::FLAG_BYTE_2077, (uint8_t)rcx);
    // 0x6698ea7  or cl,al
    rcx |= (uint8_t)rax;               // (d78 & 1) | d79
    // 0x6698ea9  setne r8b
    r8 = (rcx != 0ULL) ? 1ULL : 0ULL;
    // 0x6698ead  movzx ecx,byte ptr [r14+0x7A]
    rcx = ref<uint8_t>(r14 + 0x7A);    // d7A
    // 0x6698eb2  or r8b,cl
    r8 |= rcx;
    // 0x6698eb5  mov edx,[rdx+0x70]
    rdx2 = ref<uint32_t>(rdx + 0x70);  // ctx70  (rdi still holds ctx)
    // 0x6698eb8  cmp edx,1
    // 0x6698ebb  sete r12b
    r12 = (rdx2 == 1ULL) ? 1ULL : 0ULL;
    // 0x6698ebf  and r12b,r15b
    r12 &= r15;
    // 0x6698ec2  and r12b,r8b
    r12 &= r8;
    // 0x6698ec5  je short 0x6698ECE
    uint8_t bl = 0;
    if (r12 == 0ULL) {
        // 0x6698ece  cmp edx,1   (rdx2 still ctx70)
        // 0x6698ed1  sete dl
        // 0x6698ed4  or cl,al     (cl = (d78 & 1) | d79)
        // 0x6698ed6  sete bl
        // 0x6698ed9  and bl,dl
        // 0x6698edb  mov r13d,ebx
        bl = ((rcx == 0ULL) ? 1ULL : 0ULL) & ((rdx2 == 1ULL) ? 1ULL : 0ULL);
        r13 = bl;
    } else {
        // 0x6698ec7  mov bl,1
        // 0x6698ec9  xor r13d,r13d
        bl = 1ULL;
        r13 = 0ULL;
    }
    // 0x6698ede  mov rax,[r14+0x28]
    rax = ref<uint64_t>(r14 + 0x28);   // desc+0x28 item data ptr
    // 0x6698ee2  test rax,rax
    // 0x6698ee5  je short 0x6698EED
    if (rax == 0ULL) {
        // 0x6698eed  xor esi,esi
        rsi = 0ULL;
    } else {
        // 0x6698ee7  mov rsi,[rax+0x40]
        rsi = ref<uint64_t>(rax + 0x40);   // itemData = [desc+0x28]+0x40
    }
    // 0x6698eef  and r15b,[rdi+0x75]
    r15 &= ref<uint8_t>(rdi + 0x75);   // r15b &= ctx+0x75
    // 0x6698ef3  cmp byte ptr [rsi+0x25C],1
    // 0x6698efa  mov [rbp+0x2068],r14
    store<uint64_t>(s, ChunkC00Offsets::DESC_PTR, r14);
    // 0x6698f01  jne short 0x6698F0B
    if (ref<uint8_t>(rsi + 0x25C) != 1ULL) {
        // 0x6698f0b  lea rdx,[rsi+0x98]
        rdx2 = rsi + 0x98;
        // 0x6698f12  lea rcx,[rbp+0x1BB0]
        rcx = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SSO_BUF]);
        // 0x6698f19  call 0xBB68930
        sub_bb68930(rcx, rdx2);
        // 0x6698f1e  mov ecx,[rbp+0x1BB0]
        rcx = load<uint64_t>(s, ChunkC00Offsets::SSO_BUF);
        // 0x6698f24  mov rax,0x100000000
        rax = 0x100000000ULL;
        // 0x6698f2e  or rax,rcx
        rax |= rcx;
        // 0x6698f31  mov [rsi+0x258],rax
        ref<uint64_t>(rsi + 0x258) = rax;
        // 0x6698f38  mov rsi,rcx
        rsi = rcx;
        // 0x6698f3b  movzx eax,byte ptr [r14+0x78]
        rax = ref<uint8_t>(r14 + 0x78);
        // 0x6698f40  mov [rbp+0x2087],al
        store<uint8_t>(s, ChunkC00Offsets::ITEM_FLAGS_BYTE, (uint8_t)rax);
    } else {
        // 0x6698f03  mov esi,[rsi+0x258]
        rsi = ref<uint64_t>(rsi + 0x258);   // cached builder
    }
    // 0x6698f46  mov [rbp+0x2060],rdi
    store<uint64_t>(s, ChunkC00Offsets::CTX_PTR, rdi);

    // ============================================================
    // 0x6698f4d..0x6699500 : material variant selection + static-init guards
    // ============================================================
    // 0x6698f4d  mov eax,esi
    rax = (uint32_t)rsi;
    // 0x6698f4f  shr eax,3
    rax >>= 3;
    // 0x6698f52  and eax,2
    rax &= 2ULL;
    // 0x6698f55  test bl,bl
    // 0x6698f57  mov r14d,2
    r14 = 2ULL;
    // 0x6698f5d  cmove r14,rax   (ZF=1 when bl==0)
    if (bl == 0ULL) {
        r14 = rax;
    }
    // 0x6698f61..0x6698f8e  static-init guard #1 (0x129F8590) → 0x669CC4B
    // 0x6698f61  mov eax,[0x129F8590]
    // 0x6698f67  mov ecx,[0x128767C8]
    // 0x6698f6d  mov rdx,gs:[0x58]
    // 0x6698f76  mov rcx,[rdx+rcx*8]
    // 0x6698f7a  cmp eax,[rcx+4]
    // 0x6698f8e  jg 0x669CC4B
    if (native::gameData<uint32_t>(0x129F8590) == 0ULL) {
        return leave(0x669CC4BULL);
    }
    // 0x6698f80  mov [rbp+0x2060],rdi
    store<uint64_t>(s, ChunkC00Offsets::CTX_PTR, rdi);
    // 0x6698f87  mov [rbp+0x2050],rsi
    store<uint64_t>(s, ChunkC00Offsets::BUILDER_PTR, rsi);
    // 0x6698f94  movzx eax,byte ptr [rdi+0x74]
    rax = ref<uint8_t>(rdi + 0x74);       // ctx+0x74
    // 0x6698f98  shl eax,2
    rax <<= 2;
    // 0x6698f9b  xor r15d,r15d
    r15 = 0ULL;
    // 0x6698f9e  test r12b,r12b
    // 0x6698fa1  cmovne r15,rax   (ZF=0 when r12!=0)
    if (r12 != 0ULL) {
        r15 = rax;
    }
    // 0x6698fa5..0x6698fc4  static-init guard #2 (0x129F8718) → 0x669D284
    if (native::gameData<uint32_t>(0x129F8718) == 0ULL) {
        return leave(0x669D284ULL);
    }
    // 0x6698fca..0x6698fe9  static-init guard #3 (0x129F88A0) → 0x669D983
    if (native::gameData<uint32_t>(0x129F88A0) == 0ULL) {
        return leave(0x669D983ULL);
    }
    // 0x6698fef..0x669900e  static-init guard #4 (0x129F8A28) → 0x669E088
    if (native::gameData<uint32_t>(0x129F8A28) == 0ULL) {
        return leave(0x669E088ULL);
    }
    // 0x6699014  mov ebx,esi
    rbx = (uint32_t)rsi;
    // 0x6699016  and ebx,0x200
    rbx &= 0x200ULL;
    // 0x669901c  mov eax,ebx
    rax = rbx;
    // 0x669901e  shr eax,9
    rax >>= 9;
    // 0x6699021  or r14,rax
    r14 |= rax;
    // 0x6699024  or r14,r15
    r14 |= r15;
    // 0x6699027  movzx eax,r12b
    rax = r12 & 0xFFULL;
    // 0x669902b  shl eax,4
    rax <<= 4;
    // 0x669902e  movzx ecx,r13b
    rcx = r13 & 0xFFULL;
    // 0x6699032  mov rdx,rsi
    rdx2 = rsi;
    // 0x6699035  lea esi,[rax+rcx*8]
    rsi = (rax + rcx * 8ULL) & 0xFFFFFFFFULL;
    // 0x6699038  or rsi,r14
    rsi |= r14;
    // 0x669903b  mov byte ptr [rbp+0x1FB0],0
    store<uint8_t>(s, ChunkC00Offsets::MAT_VAR_FLAG, 0ULL);
    // 0x6699042  test edx,0x800
    // 0x6699048  je 0x66990CF     (jump when (rdx2 & 0x800)==0)
    if ((rdx2 & 0x800ULL) == 0ULL) {
        // == 0x66990CF path : allocator, null pointer slot
        // 0x66990cf  mov qword ptr [rbp+0x1BB8],0
        store<uint64_t>(s, ChunkC00Offsets::SSO_PTR_SLOT, 0ULL);
        // 0x66990da  mov rcx,[0x1233E1A8]
        // 0x66990e1  mov rax,[rcx]
        // 0x66990e4  mov rax,[rax+8]
        // 0x66990e8  mov edx,0x20
        // 0x66990ed  call qword ptr [0xF99FFA0]  → allocator_alloc(0x20)
        rax = reinterpret_cast<uintptr_t>(allocator_alloc(0x20ULL));
        // 0x66990f3  test rax,rax
        // 0x66990f6  mov r15,[rbp+0x2060]
        r15 = load<uint64_t>(s, ChunkC00Offsets::CTX_PTR);
        // 0x66990fd  je 0x669CBCB
        if (rax == 0ULL) {
            return leave(0x669CBCBULL);
        }
        // 0x6699103  mov [rbp+0x1BB0],rax
        store<uint64_t>(s, ChunkC00Offsets::SSO_BUF, rax);
        // 0x669910a  mov qword ptr [rbp+0x1BC0],0x12
        store<uint64_t>(s, ChunkC00Offsets::SSO_LEN, 0x12ULL);
        // 0x6699115  mov qword ptr [rbp+0x1BC8],0x1F
        store<uint64_t>(s, ChunkC00Offsets::SSO_CAP, 0x1FULL);
        // 0x6699120  movups xmm0,[0xF5F4EA7]
        // 0x6699127  movups [rax],xmm0
        // 0x669912a  mov word ptr [rax+0x10],0x6465
        // 0x6699130  mov byte ptr [rax+0x12],0
        ref<uint64_t>(rax) = 0x61486E496D657449ULL;   // "ItemD"
        ref<uint16_t>(rax + 0x10) = 0x6465ULL;         // "ed"
        ref<uint8_t>(rax + 0x12) = 0;
        // 0x6699134  test r12b,r12b
        // 0x6699137  je 0x6699200   (jump when r12==0)
        if (r12 == 0ULL) {
            // == 0x6699200 path
            // 0x6699200  mov edx,0x12
            rdx2 = 0x12ULL;
            // 0x6699205  test r13b,r13b
            // 0x6699208  je short 0x6699233   (jump when r13==0)
            if (r13 == 0ULL) {
                // jump to 0x6699233 (handled below in fall-through merge)
                goto L_6699233;
            }
            // 0x669920a  mov qword ptr [rbp+0x1BC0],0x19
            store<uint64_t>(s, ChunkC00Offsets::SSO_LEN, 0x19ULL);
            // 0x6699215  movups xmm0,[0xF5F4E96]
            // 0x669921c  movups [rax+9],xmm0
            // 0x6699220  movups xmm0,[0xF5F4E8D]
            // 0x6699227  movups [rax],xmm0
            ref<uint64_t>(rax) = 0x61486E496D657449ULL;   // "ItemD" (overwritten)
            ref<uint64_t>(rax + 8) = 0x6C696E7420656D69ULL; // "mit em"
            // 0x669922a  mov edx,0x19
            rdx2 = 0x19ULL;
            // 0x669922f  mov byte ptr [rax+rdx],0
            ref<uint8_t>(rax + rdx2) = 0;
            // fall through to 0x6699233
        L_6699233:
            // 0x6699233  mov r9,[r15+0x40]
            r9 = ref<uint64_t>(r15 + 0x40);
            // 0x6699237  mov rcx,[r15+0x68]
            rcx = ref<uint64_t>(r15 + 0x68);
            // 0x669923b  shl r14d,6
            r14 = (r14 & 0xFFULL) << 6;
            // 0x669923f  lea r10,[0x129F8390]
            r10 = native::imageBase() + 0x129F8390ULL;
            // 0x6699246  add r10,r14
            r10 += r14;
            // 0x6699249  shl esi,4
            rsi <<= 4;
            // 0x669924c  lea r8,[0x129F8598]
            r8 = native::imageBase() + 0x129F8598ULL;
            // 0x6699253  add r8,rsi
            r8 += rsi;
            // 0x6699256  mov [rbp+0x1880],rax
            store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD0, rax);
            // 0x669925d  mov [rbp+0x1888],rdx
            store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD1, rdx2);
            // 0x6699264  mov [rsp+0x28],r10   (stack slot, not part of frame image)
            // 0x6699269  lea rax,[rbp+0x1880]
            // 0x6699270  mov [rsp+0x20],rax   (stack slot, not part of frame image)
            // 0x6699275  lea rdx,[rbp+0x1FD0]
            rdx2 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::UNIF_IDX]);
            // 0x669927c  call 0x67CFD80
            sub_67cfd80(reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::PKT_FIELD0]), r10, r8, rdx2);
            // 0x6699281  nop
            // 0x6699282  mov rsi,[rbp+0x1FD0]
            rsi = load<uint64_t>(s, ChunkC00Offsets::UNIF_IDX);
            // 0x6699289  mov rdi,[rsi]
            rdi = ref<uint64_t>(rsi);
            // 0x669928c  test rdi,rdi
            // 0x669928f  je 0x669988C   (jump when rdi==0)
            if (rdi == 0ULL) {
                goto L_669988C;
            }
            // 0x6699295  mov eax,[0x129CA5E0]
            // 0x669929b  mov ecx,[0x128767C8]
            // 0x66992a1  mov rdx,gs:[0x58]
            // 0x66992aa  mov rcx,[rdx+rcx*8]
            // 0x66992ae  cmp eax,[rcx+4]
            // 0x66992b4  jg 0x669E78D
            if (native::gameData<uint32_t>(0x129CA5E0) == 0ULL) {
                return leave(0x669E78DULL);
            }
            // 0x66992ba  cmp byte ptr [rdi+0x10],1
            // 0x66992be  jne 0x669988C
            if (ref<uint8_t>(rdi + 0x10) != 1ULL) {
                goto L_669988C;
            }
            // 0x66992c4  mov rax,[rsi+8]
            rax = ref<uint64_t>(rsi + 8);
            // 0x66992c8  test rax,rax
            // 0x66992cb  je 0x6699596   (jump when rax==0)
            if (rax == 0ULL) {
                goto L_6699596;
            }
            // 0x66992d1  lock inc dword ptr [rax+8]
            ++ref<uint32_t>(rax + 8);
            // 0x66992d5  mov rax,[rsi]
            rax = ref<uint64_t>(rsi);
            // 0x66992d8  mov r14,[rsi+8]
            r14 = ref<uint64_t>(rsi + 8);
            // 0x66992dc  mov rax,[rax+0x18]
            rax = ref<uint64_t>(rax + 0x18);
            // 0x66992e0  mov rsi,[rax]
            rsi = ref<uint64_t>(rax);
            // 0x66992e3  test r14,r14
            // 0x66992e6  je 0x66995A0   (jump when r14==0)
            if (r14 == 0ULL) {
                goto L_66995A0;
            }
            // 0x66992ec  lock dec dword ptr [r14+8]
            // 0x66992f1  jne 0x66995A0
            if (--ref<uint32_t>(r14 + 8) != 0ULL) {
                goto L_66995A0;
            }
            // 0x66992f7  mov rax,[r14]
            rax = ref<uint64_t>(r14);
            // 0x66992fa  mov rax,[rax]
            rax = ref<uint64_t>(rax);
            // 0x66992fd  mov rcx,r14
            rcx = r14;
            // 0x6699300  call qword ptr [0xF99FFA0]  → release_ref(r14) slot 0
            release_ref(r14);
            // 0x6699306  lock dec dword ptr [r14+0xC]
            // 0x669930b  jne 0x66995A0
            if (--ref<uint32_t>(r14 + 0xC) != 0ULL) {
                goto L_66995A0;
            }
            // 0x6699311  mov rax,[r14]
            rax = ref<uint64_t>(r14);
            // 0x6699314  mov rax,[rax+8]
            rax = ref<uint64_t>(rax + 8);
            // 0x6699318  mov rcx,r14
            rcx = r14;
            // 0x669931b  call qword ptr [0xF99FFA0]  → release_ref(r14) slot 1
            release_ref(r14);
            // 0x6699321  jmp 0x66995A0
            goto L_66995A0;
        } else {
            // == r12 != 0 path from 0x6699137 (not taken)
            // 0x669913d  mov qword ptr [rbp+0x1BC0],0x1C
            store<uint64_t>(s, ChunkC00Offsets::SSO_LEN, 0x1CULL);
            // 0x6699148  movups xmm0,[0xF5F4EC6]
            // 0x669914f  movups [rax+0xC],xmm0
            // 0x6699153  movups xmm0,[0xF5F4EBA]
            // 0x669915a  movups [rax],xmm0
            ref<uint64_t>(rax) = 0x494D455420646169ULL;  // "ItemD " (reversed bytes)
            ref<uint64_t>(rax + 8) = 0x73616C6C6F4320ULL;  // " Colla"
            // 0x669915d  mov edx,0x1C
            rdx2 = 0x1CULL;
            // 0x6699162  jmp 0x669922F
            rdx2 = 0x1CULL;
            ref<uint8_t>(rax + rdx2) = 0;
            goto L_6699233;
        }
    } else {
        // == 0x669904e path : (rdx2 & 0x800) != 0
        // 0x669904e  test byte ptr [rbp+0x2087],0x40
        // 0x6699055  mov r15,[rbp+0x2060]
        r15 = load<uint64_t>(s, ChunkC00Offsets::CTX_PTR);
        // 0x669905c  jne 0x6699167   (jump when ITEM_FLAGS_BYTE & 0x40 != 0)
        if ((load<uint8_t>(s, ChunkC00Offsets::ITEM_FLAGS_BYTE) & 0x40ULL) != 0ULL) {
            // == 0x6699167 path : allocator, null pointer slot
            // 0x6699167  mov qword ptr [rbp+0x1BB8],0
            store<uint64_t>(s, ChunkC00Offsets::SSO_PTR_SLOT, 0ULL);
            // 0x6699172  mov rcx,[0x1233E1A8]
            // 0x6699179  mov rax,[rcx]
            // 0x669917c  mov rax,[rax+8]
            // 0x6699180  mov edx,0x20
            // 0x6699185  call qword ptr [0xF99FFA0]  → allocator_alloc(0x20)
            rax = reinterpret_cast<uintptr_t>(allocator_alloc(0x20ULL));
            // 0x669918b  test rax,rax
            // 0x669918e  je 0x669CBE0
            if (rax == 0ULL) {
                return leave(0x669CBE0ULL);
            }
            // 0x6699194  mov [rbp+0x1BB0],rax
            store<uint64_t>(s, ChunkC00Offsets::SSO_BUF, rax);
            // 0x669919b  mov qword ptr [rbp+0x1BC0],0x14
            store<uint64_t>(s, ChunkC00Offsets::SSO_LEN, 0x14ULL);
            // 0x66991a6  mov qword ptr [rbp+0x1BC8],0x1F
            store<uint64_t>(s, ChunkC00Offsets::SSO_CAP, 0x1FULL);
            // 0x66991b1  movups xmm0,[0xF531D45]
            // 0x66991b8  movups [rax],xmm0
            // 0x66991bb  mov dword ptr [rax+0x10],0x746E696C
            // 0x66991c2  mov byte ptr [rax+0x14],0
            ref<uint64_t>(rax) = 0x6C69746E696C2FULL;  // "/lint" (partial)
            ref<uint32_t>(rax + 0x10) = 0x746E696CULL;   // "tlin"
            ref<uint8_t>(rax + 0x14) = 0;
            // 0x66991c6  test r12b,r12b
            // 0x66991c9  je 0x6699382   (jump when r12==0)
            if (r12 == 0ULL) {
                goto L_6699382;
            }
            // 0x66991cf  mov qword ptr [rbp+0x1BC0],0x19
            store<uint64_t>(s, ChunkC00Offsets::SSO_LEN, 0x19ULL);
            // 0x66991da  movups xmm0,[0xF531D75]
            // 0x66991e1  movups [rax+9],xmm0
            // 0x66991e5  movups xmm0,[0xF531D6C]
            // 0x66991ec  movups [rax],xmm0
            ref<uint64_t>(rax) = 0x6C69746E696C2FULL;
            ref<uint64_t>(rax + 8) = 0x73616C6C6F4320ULL;
            // 0x66991ef  mov edx,0x19
            rdx2 = 0x19ULL;
            // 0x66991f4  mov r12,[rbp+0x2078]
            r12 = load<uint64_t>(s, ChunkC00Offsets::SAVED_RCX);
            // 0x66991fb  jmp 0x66993BB
            goto L_66993BB;
        } else {
            // == 0x6699062 path : SSO "ItemData"
            // 0x6699062  mov qword ptr [rbp+0x1BC0],0xF
            store<uint64_t>(s, ChunkC00Offsets::SSO_LEN, 0xFULL);
            // 0x669906d  mov qword ptr [rbp+0x1BC8],0xF
            store<uint64_t>(s, ChunkC00Offsets::SSO_CAP, 0xFULL);
            // 0x6699078  mov rax,0x61486E496D657449
            rax = 0x61486E496D657449ULL;   // "ItemD"
            // 0x6699082  mov [rbp+0x1BB0],rax
            store<uint64_t>(s, ChunkC00Offsets::SSO_BUF, rax);
            // 0x6699089  mov rax,0x726F6C6F43646E61
            rax = 0x726F6C6F43646E61ULL;   // "ataCol"
            // 0x6699093  mov [rbp+0x1BB7],rax
            store<uint64_t>(s, ChunkC00Offsets::SSO_BUF + 7, rax);
            // 0x669909a  mov byte ptr [rbp+0x1BBF],0
            store<uint8_t>(s, ChunkC00Offsets::SSO_NULL, 0ULL);
            // 0x66990a1  test r12b,r12b
            // 0x66990a4  je 0x6699326   (jump when r12==0)
            if (r12 == 0ULL) {
                goto L_6699326;
            }
            // 0x66990aa  lea r9,[0xF7CA2D4]
            r9 = native::imageBase() + 0xF7CA2D4ULL;
            // 0x66990b1  lea rcx,[rbp+0x1BB0]
            rcx = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SSO_BUF]);
            // 0x66990b8  mov edx,0x14
            rdx2 = 0x14ULL;
            // 0x66990bd  call 0x9D6D0
            sub_9d6d0(rcx, rdx2, r8, r9);
            // 0x66990c2  nop
            // 0x66990c3  mov r12,[rbp+0x2078]
            r12 = load<uint64_t>(s, ChunkC00Offsets::SAVED_RCX);
            // 0x66990ca  jmp 0x669934B
            goto L_669934B;
        }
    }

    // ============================================================
    // L_6699326 : from 0x66990a4 (r12==0 in SSO "ItemData" path)
    // ============================================================
L_6699326:
    // 0x6699326  test r13b,r13b
    // 0x6699329  mov r12,[rbp+0x2078]
    r12 = load<uint64_t>(s, ChunkC00Offsets::SAVED_RCX);
    // 0x6699330  je short 0x669934B   (jump when r13==0)
    if (r13 == 0ULL) {
        goto L_669934B;
    }
    // 0x6699332  lea r9,[0xF5491B0]
    r9 = native::imageBase() + 0xF5491B0ULL;
    // 0x6699339  lea rcx,[rbp+0x1BB0]
    rcx = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SSO_BUF]);
    // 0x6699340  mov edx,0x11
    rdx2 = 0x11ULL;
    // 0x6699345  call 0x9D6D0
    sub_9d6d0(rcx, rdx2, r8, r9);
    // 0x669934a  nop

    // ============================================================
    // L_669934B : common merge point after string setup
    // ============================================================
L_669934B:
    // 0x669934b  mov r9,[r15+0x40]
    r9 = ref<uint64_t>(r15 + 0x40);
    // 0x669934f  mov rcx,[r15+0x68]
    rcx = ref<uint64_t>(r15 + 0x68);
    // 0x6699353  shl r14d,6
    r14 = (r14 & 0xFFULL) << 6;
    // 0x6699357  lea rax,[0x129F8390]
    rax = native::imageBase() + 0x129F8390ULL;
    // 0x669935e  add rax,r14
    rax += r14;
    // 0x6699361  mov rdx,[rbp+0x1BC0]
    rdx2 = load<uint64_t>(s, ChunkC00Offsets::SSO_LEN);
    // 0x6699368  cmp qword ptr [rbp+0x1BC8],0x10
    // 0x6699370  jb 0x66994B2   (jump when SSO_CAP < 0x10)
    if (load<uint64_t>(s, ChunkC00Offsets::SSO_CAP) < 0x10ULL) {
        // == 0x66994B2 path : SSO inline buffer
        // 0x66994b2  lea r10,[rbp+0x1BB0]
        r10 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SSO_BUF]);
        // 0x66994b9  shl esi,4
        rsi <<= 4;
        // 0x66994bc  lea r8,[0x129F8720]
        r8 = native::imageBase() + 0x129F8720ULL;
        // 0x66994c3  add r8,rsi
        r8 += rsi;
        // 0x66994c6  mov [rbp+0x1880],r10
        store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD0, r10);
        // 0x66994cd  mov [rbp+0x1888],rdx
        store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD1, rdx2);
        // 0x66994d4  mov [rsp+0x28],rax   (stack slot)
        // 0x66994d9  lea rax,[rbp+0x1880]
        // 0x66994e0  mov [rsp+0x20],rax   (stack slot)
        // 0x66994e5  lea rdx,[rbp+0x1FD0]
        rdx2 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::UNIF_IDX]);
        // 0x66994ec  call 0x67CFD80
        sub_67cfd80(reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::PKT_FIELD0]), rax, r8, rdx2);
        // 0x66994f1  nop
        goto L_66994F2;
    } else {
        // == 0x6699376 path : heap pointer
        // 0x6699376  mov r10,[rbp+0x1BB0]
        r10 = load<uint64_t>(s, ChunkC00Offsets::SSO_BUF);
        // 0x669937d  jmp 0x66994B9
        goto L_66994B9;
    }

L_66994B9:
    // 0x66994b9  shl esi,4
    rsi <<= 4;
    // 0x66994bc  lea r8,[0x129F8720]
    r8 = native::imageBase() + 0x129F8720ULL;
    // 0x66994c3  add r8,rsi
    r8 += rsi;
    // 0x66994c6  mov [rbp+0x1880],r10
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD0, r10);
    // 0x66994cd  mov [rbp+0x1888],rdx
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD1, rdx2);
    // 0x66994d4  mov [rsp+0x28],rax   (stack slot)
    // 0x66994d9  lea rax,[rbp+0x1880]
    // 0x66994e0  mov [rsp+0x20],rax   (stack slot)
    // 0x66994e5  lea rdx,[rbp+0x1FD0]
    rdx2 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::UNIF_IDX]);
    // 0x66994ec  call 0x67CFD80
    sub_67cfd80(reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::PKT_FIELD0]), rax, r8, rdx2);
    // 0x66994f1  nop

L_66994F2:
    // 0x66994f2  mov rsi,[rbp+0x1FD0]
    rsi = load<uint64_t>(s, ChunkC00Offsets::UNIF_IDX);
    // 0x66994f9  mov rdi,[rsi]
    rdi = ref<uint64_t>(rsi);
    // 0x66994fc  test rdi,rdi
    // 0x66994ff  je 0x669988C   (jump when rdi==0)
    if (rdi == 0ULL) {
        goto L_669988C;
    }
    // 0x6699505  mov eax,[0x129CA5E0]
    // 0x669950b  mov ecx,[0x128767C8]
    // 0x6699511  mov rdx,gs:[0x58]
    // 0x669951a  mov rcx,[rdx+rcx*8]
    // 0x669951e  cmp eax,[rcx+4]
    // 0x6699524  jg 0x669E9CF
    if (native::gameData<uint32_t>(0x129CA5E0) == 0ULL) {
        return leave(0x669E9CFULL);
    }
    // 0x669952a  cmp byte ptr [rdi+0x10],1
    // 0x669952e  jne 0x669988C
    if (ref<uint8_t>(rdi + 0x10) != 1ULL) {
        goto L_669988C;
    }
    // 0x6699534  mov rax,[rsi+8]
    rax = ref<uint64_t>(rsi + 8);
    // 0x6699538  test rax,rax
    // 0x669953b  je 0x66996FA   (jump when rax==0)
    if (rax == 0ULL) {
        goto L_66996FA;
    }
    // 0x6699541  lock inc dword ptr [rax+8]
    ++ref<uint32_t>(rax + 8);
    // 0x6699545  mov rax,[rsi]
    rax = ref<uint64_t>(rsi);
    // 0x6699548  mov r14,[rsi+8]
    r14 = ref<uint64_t>(rsi + 8);
    // 0x669954c  mov rax,[rax+0x18]
    rax = ref<uint64_t>(rax + 0x18);
    // 0x6699550  mov rsi,[rax]
    rsi = ref<uint64_t>(rax);
    // 0x6699553  test r14,r14
    // 0x6699556  je 0x6699704   (jump when r14==0)
    if (r14 == 0ULL) {
        goto L_6699704;
    }
    // 0x669955c  lock dec dword ptr [r14+8]
    // 0x6699561  jne 0x6699704
    if (--ref<uint32_t>(r14 + 8) != 0ULL) {
        goto L_6699704;
    }
    // 0x6699567  mov rax,[r14]
    rax = ref<uint64_t>(r14);
    // 0x669956a  mov rax,[rax]
    rax = ref<uint64_t>(rax);
    // 0x669956d  mov rcx,r14
    rcx = r14;
    // 0x6699570  call qword ptr [0xF99FFA0]  → release_ref(r14) slot 0
    release_ref(r14);
    // 0x6699576  lock dec dword ptr [r14+0xC]
    // 0x669957b  jne 0x6699704
    if (--ref<uint32_t>(r14 + 0xC) != 0ULL) {
        goto L_6699704;
    }
    // 0x6699581  mov rax,[r14]
    rax = ref<uint64_t>(r14);
    // 0x6699584  mov rax,[rax+8]
    rax = ref<uint64_t>(rax + 8);
    // 0x6699588  mov rcx,r14
    rcx = r14;
    // 0x669958b  call qword ptr [0xF99FFA0]  → release_ref(r14) slot 1
    release_ref(r14);
    // 0x6699591  jmp 0x6699704
    goto L_6699704;

    // ============================================================
    // L_6699382 : from 0x66991c9 (r12==0 in allocator path)
    // ============================================================
L_6699382:
    // 0x6699382  mov edx,0x14
    rdx2 = 0x14ULL;
    // 0x6699387  test r13b,r13b
    // 0x669938a  mov r12,[rbp+0x2078]
    r12 = load<uint64_t>(s, ChunkC00Offsets::SAVED_RCX);
    // 0x6699391  je short 0x66993BF   (jump when r13==0)
    if (r13 == 0ULL) {
        goto L_66993BF;
    }
    // 0x6699393  mov qword ptr [rbp+0x1BC0],0x16
    store<uint64_t>(s, ChunkC00Offsets::SSO_LEN, 0x16ULL);
    // 0x669939e  movups xmm0,[0xF531D23]
    // 0x66993a5  movups [rax],xmm0
    // 0x66993a8  mov rcx,0x746E696C47737361
    // 0x66993b2  mov [rax+0xE],rcx
    ref<uint64_t>(rax) = 0x61486E496D657449ULL;   // "ItemD"
    ref<uint64_t>(rax + 8) = 0x6C69746E696C2FULL;  // "/lint" (partial)
    ref<uint64_t>(rax + 0xE) = 0x746E696C47737361ULL; // "assiGlnt"
    // 0x66993b6  mov edx,0x16
    rdx2 = 0x16ULL;
    // 0x66993bb  mov byte ptr [rax+rdx],0
    ref<uint8_t>(rax + rdx2) = 0;

    // ============================================================
    // L_66993BF : merge point
    // ============================================================
L_66993BF:
    // 0x66993bf  mov r9,[r15+0x40]
    r9 = ref<uint64_t>(r15 + 0x40);
    // 0x66993c3  mov rcx,[r15+0x68]
    rcx = ref<uint64_t>(r15 + 0x68);
    // 0x66993c7  shl r14d,6
    r14 = (r14 & 0xFFULL) << 6;
    // 0x66993cb  lea r10,[0x129F8390]
    r10 = native::imageBase() + 0x129F8390ULL;
    // 0x66993d2  add r10,r14
    r10 += r14;
    // 0x66993d5  shl esi,4
    rsi <<= 4;
    // 0x66993d8  lea r8,[0x129F88A8]
    r8 = native::imageBase() + 0x129F88A8ULL;
    // 0x66993df  add r8,rsi
    r8 += rsi;
    // 0x66993e2  mov [rbp+0x1880],rax
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD0, rax);
    // 0x66993e9  mov [rbp+0x1888],rdx
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD1, rdx2);
    // 0x66993f0  mov [rsp+0x28],rax   (stack slot)
    // 0x66993f5  lea rax,[rbp+0x1880]
    // 0x66993fc  mov [rsp+0x20],rax   (stack slot)
    // 0x6699401  lea rdx,[rbp+0x1FD0]
    rdx2 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::UNIF_IDX]);
    // 0x6699408  call 0x67CFD80
    sub_67cfd80(reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::PKT_FIELD0]), r10, r8, rdx2);
    // 0x669940d  nop
    // fall through to L_66994F2 (same sequence as above)
    goto L_66994F2;

    // ============================================================
    // L_66993BB : from 0x66991fb (allocator path with r13!=0)
    // ============================================================
L_66993BB:
    // Note: rax still holds the alloc result; r12 was reloaded from SAVED_RCX
    // 0x66993bf  mov r9,[r15+0x40]
    r9 = ref<uint64_t>(r15 + 0x40);
    // 0x66993c3  mov rcx,[r15+0x68]
    rcx = ref<uint64_t>(r15 + 0x68);
    // 0x66993c7  shl r14d,6
    r14 = (r14 & 0xFFULL) << 6;
    // 0x66993cb  lea r10,[0x129F8390]
    r10 = native::imageBase() + 0x129F8390ULL;
    // 0x66993d2  add r10,r14
    r10 += r14;
    // 0x66993d5  shl esi,4
    rsi <<= 4;
    // 0x66993d8  lea r8,[0x129F88A8]
    r8 = native::imageBase() + 0x129F88A8ULL;
    // 0x66993df  add r8,rsi
    r8 += rsi;
    // 0x66993e2  mov [rbp+0x1880],rax
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD0, rax);
    // 0x66993e9  mov [rbp+0x1888],rdx
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD1, rdx2);
    // 0x66993f0  mov [rsp+0x28],rax   (stack slot)
    // 0x66993f5  lea rax,[rbp+0x1880]
    // 0x66993fc  mov [rsp+0x20],rax   (stack slot)
    // 0x6699401  lea rdx,[rbp+0x1FD0]
    rdx2 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::UNIF_IDX]);
    // 0x6699408  call 0x67CFD80
    sub_67cfd80(reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::PKT_FIELD0]), r10, r8, rdx2);
    // 0x669940d  nop
    goto L_66994F2;

    // ============================================================
    // L_66995A0 : ref-count cleanup merge (from 0x66992e6/0x66992f1/0x669930b/0x6699321)
    // ============================================================
L_66995A0:
    // 0x66995a0  test rsi,rsi
    // 0x66995a3  je 0x669988C   (jump when rsi==0)
    if (rsi == 0ULL) {
        goto L_669988C;
    }
    // 0x66995a9  mov r8,[r15]
    r8 = ref<uint64_t>(r15);
    // 0x66995ac  mov rdx,[rbp+0x1FD0]
    rdx2 = load<uint64_t>(s, ChunkC00Offsets::UNIF_IDX);
    // 0x66995b3  mov byte ptr [rbp+0x1FB0],0
    store<uint8_t>(s, ChunkC00Offsets::MAT_VAR_FLAG, 0ULL);
    // 0x66995ba  lea rcx,[rbp+0x1F28]
    // 0x66995c1  call 0x675DD80
    sub_675dd80(reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::MAT_STATE]), r8, rdx2, 0ULL);
    // 0x66995c6  nop
    // 0x66995c7  mov byte ptr [rbp+0x1FB0],1
    store<uint8_t>(s, ChunkC00Offsets::MAT_VAR_FLAG, 1ULL);
    // 0x66995ce  or r12b,r13b
    r12 |= r13;
    // 0x66995d1  cmp r12b,1
    // 0x66995d5  mov r12,[rbp+0x2078]
    r12 = load<uint64_t>(s, ChunkC00Offsets::SAVED_RCX);
    // 0x66995dc  jne 0x6699732   (jump when (r12|r13) != 1)
    if ((r12 & 0xFFULL) | (r13 & 0xFFULL) != 1ULL) {
        goto L_6699732;
    }

    // 0x66995e2..0x6699601  static-init guard #5 (0x129F8A38) → 0x669EA34
    if (native::gameData<uint32_t>(0x129F8A38) == 0ULL) {
        return leave(0x669EA34ULL);
    }
    // 0x6699607  mov rax,[r12+0x430]
    rax = ref<uint64_t>(r12 + 0x430);
    // 0x669960f  test rax,rax
    // 0x6699612  je short 0x669962C   (jump when rax==0)
    if (rax == 0ULL) {
        goto L_669962C;
    }
    // 0x6699614  cmp byte ptr [rax],1
    // 0x6699617  jne short 0x669962C   (jump when byte!=1)
    if (ref<uint8_t>(rax) != 1ULL) {
        goto L_669962C;
    }
    // 0x6699619  mov rax,[r12+0x440]
    rax = ref<uint64_t>(r12 + 0x440);
    // 0x6699621  mov esi,0xC0
    rsi = 0xC0ULL;
    // 0x6699626  add rsi,[rax+0x18]
    rsi += ref<uint64_t>(rax + 0x18);
    // 0x669962a  jmp short 0x6699658
    goto L_6699658;

L_669962C:
    // 0x669962c  mov eax,[0x129FB168]
    // 0x6699632  mov ecx,[0x128767C8]
    // 0x6699638  mov rdx,gs:[0x58]
    // 0x6699641  mov rcx,[rdx+rcx*8]
    // 0x6699645  lea rsi,[0x129FB158]
    rsi = native::imageBase() + 0x129FB158ULL;
    // 0x669964c  cmp eax,[rcx+4]
    // 0x6699652  jg 0x669EABE
    if (native::gameData<uint32_t>(0x129FB168) == 0ULL) {
        return leave(0x669EABEULL);
    }

L_6699658:
    // 0x6699658  xorps xmm0,xmm0
    xmm0.lo = 0; xmm0.hi = 0;
    // 0x669965b  movaps [rbp+0x1880],xmm0
    store<Xmm16>(s, ChunkC00Offsets::PKT_FIELD0, xmm0);
    // 0x6699662  mov rax,[rsi+8]
    rax = ref<uint64_t>(rsi + 8);
    // 0x6699666  test rax,rax
    // 0x6699669  je 0x669AA8C   (jump when rax==0)
    if (rax == 0ULL) {
        return leave(0x669AA8CULL);
    }
    // 0x669966f  lock inc dword ptr [rax+8]
    ++ref<uint32_t>(rax + 8);
    // 0x6699673  mov r14,[rbp+0x1888]
    r14 = load<uint64_t>(s, ChunkC00Offsets::PKT_FIELD1);
    // 0x669967a  movups xmm0,[rsi]
    xmm0 = ref<Xmm16>(rsi);
    // 0x669967d  movaps [rbp+0x1880],xmm0
    store<Xmm16>(s, ChunkC00Offsets::PKT_FIELD0, xmm0);
    // 0x6699684  test r14,r14
    // 0x6699687  je 0x669AAA1   (jump when r14==0)
    if (r14 == 0ULL) {
        return leave(0x669AAA1ULL);
    }
    // 0x669968d  lock dec dword ptr [r14+8]
    // 0x6699692  jne 0x669AAA1
    if (--ref<uint32_t>(r14 + 8) != 0ULL) {
        return leave(0x669AAA1ULL);
    }
    // 0x6699698  mov rax,[r14]
    rax = ref<uint64_t>(r14);
    // 0x669969b  mov rax,[rax]
    rax = ref<uint64_t>(rax);
    // 0x669969e  mov rcx,r14
    rcx = r14;
    // 0x66996a1  call qword ptr [0xF99FFA0]  → release_ref(r14) slot 0
    release_ref(r14);
    // 0x66996a7  lock dec dword ptr [r14+0xC]
    // 0x66996ac  jne 0x669AAA1
    if (--ref<uint32_t>(r14 + 0xC) != 0ULL) {
        return leave(0x669AAA1ULL);
    }
    // 0x66996b2  mov rax,[r14]
    rax = ref<uint64_t>(r14);
    // 0x66996b5  mov rax,[rax+8]
    rax = ref<uint64_t>(rax + 8);
    // 0x66996b9  mov rcx,r14
    rcx = r14;
    // 0x66996bc  call qword ptr [0xF99FFA0]  → release_ref(r14) slot 1
    release_ref(r14);
    // 0x66996c2  jmp 0x669AAA1
    return leave(0x669AAA1ULL);

    // ============================================================
    // L_6699596 : from 0x66992cb (rax==0 in shared_ptr add-ref)
    // ============================================================
L_6699596:
    // 0x6699596  mov rax,[rsi]
    rax = ref<uint64_t>(rsi);
    // 0x6699599  mov rax,[rax+0x18]
    rax = ref<uint64_t>(rax + 0x18);
    // 0x669959d  mov rsi,[rax]
    rsi = ref<uint64_t>(rax);
    // 0x66995a0  test rsi,rsi   (merge into L_66995A0)
    goto L_66995A0;

    // ============================================================
    // L_6699704 : ref-count cleanup merge (from 0x6699556/0x6699561/0x669957b/0x6699591)
    // ============================================================
L_6699704:
    // 0x6699704  test rsi,rsi
    // 0x6699707  je 0x669988C   (jump when rsi==0)
    if (rsi == 0ULL) {
        goto L_669988C;
    }
    // 0x669970d  mov r8,[r15]
    r8 = ref<uint64_t>(r15);
    // 0x6699710  mov rdx,[rbp+0x1FD0]
    rdx2 = load<uint64_t>(s, ChunkC00Offsets::UNIF_IDX);
    // 0x6699717  mov byte ptr [rbp+0x1FB0],0
    store<uint8_t>(s, ChunkC00Offsets::MAT_VAR_FLAG, 0ULL);
    // 0x669971e  lea rcx,[rbp+0x1F28]
    // 0x6699725  call 0x675DD80
    sub_675dd80(reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::MAT_STATE]), r8, rdx2, 0ULL);
    // 0x669972a  nop
    // 0x669972b  mov byte ptr [rbp+0x1FB0],1
    store<uint8_t>(s, ChunkC00Offsets::MAT_VAR_FLAG, 1ULL);
    // 0x6699732  mov r14,[rbp+0x1FD8]
L_6699732:
    r14 = load<uint64_t>(s, ChunkC00Offsets::MAT_CHAIN);
    // 0x6699739  test r14,r14
    // 0x669973c  je short 0x669976B   (jump when r14==0)
    if (r14 == 0ULL) {
        goto L_669976B;
    }
    // 0x669973e  lock dec dword ptr [r14+8]
    // 0x6699743  jne short 0x669976B
    if (--ref<uint32_t>(r14 + 8) != 0ULL) {
        goto L_669976B;
    }
    // 0x6699745  mov rax,[r14]
    rax = ref<uint64_t>(r14);
    // 0x6699748  mov rax,[rax]
    rax = ref<uint64_t>(rax);
    // 0x669974b  mov rcx,r14
    rcx = r14;
    // 0x669974e  call qword ptr [0xF99FFA0]  → release_ref(r14) slot 0
    release_ref(r14);
    // 0x6699754  lock dec dword ptr [r14+0xC]
    // 0x6699759  jne short 0x669976B
    if (--ref<uint32_t>(r14 + 0xC) != 0ULL) {
        goto L_669976B;
    }
    // 0x669975b  mov rax,[r14]
    rax = ref<uint64_t>(r14);
    // 0x669975e  mov rax,[rax+8]
    rax = ref<uint64_t>(rax + 8);
    // 0x6699762  mov rcx,r14
    rcx = r14;
    // 0x6699765  call qword ptr [0xF99FFA0]  → release_ref(r14) slot 1
    release_ref(r14);

    // ============================================================
    // L_669976B : material state + shader-buffer write setup
    // ============================================================
L_669976B:
    // 0x669976b  mov rax,[rbp+0x1BC8]
    rax = load<uint64_t>(s, ChunkC00Offsets::SSO_CAP);
    // 0x6699772  cmp rax,0x10
    // 0x6699776  mov rsi,[rbp+0x2068]
    rsi = load<uint64_t>(s, ChunkC00Offsets::DESC_PTR);
    // 0x669977d  jb short 0x66997B7   (jump when SSO_CAP < 0x10)
    if (rax < 0x10ULL) {
        goto L_66997B7;
    }
    // 0x669977f  mov rcx,[rbp+0x1BB0]
    rcx = load<uint64_t>(s, ChunkC00Offsets::SSO_BUF);
    // 0x6699786  lea rdx,[rax+1]
    rdx2 = rax + 1;
    // 0x669978a  cmp rdx,0x1000
    // 0x6699791  jb short 0x66997B2   (jump when rax+1 < 0x1000)
    if (rdx2 < 0x1000ULL) {
        goto L_66997B2;
    }
    // 0x6699793  mov r8,[rcx-8]
    r8 = ref<uint64_t>(rcx - 8);
    // 0x6699797  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    // 0x669979b  sub rcx,r8
    rcx -= r8;
    // 0x669979e  cmp rcx,0x20
    // 0x66997a2  jae 0x669E7D7
    if (rcx >= 0x20ULL) {
        return leave(0x669E7D7ULL);
    }
    // 0x66997a8  add rax,0x28
    rax += 0x28ULL;
    // 0x66997ac  mov rdx,rax
    rdx2 = rax;
    // 0x66997af  mov rcx,r8
    rcx = r8;

L_66997B2:
    // 0x66997b2  call 0xE935700   → sub_e935700(rcx, rdx)
    sub_e935700(rcx, rdx2);

    // ============================================================
    // L_66997B7 : material state chain lookup
    // ============================================================
L_66997B7:
    // 0x66997b7  mov r14,[rsi]
    r14 = ref<uint64_t>(rsi);
    // 0x66997ba  mov rax,[r14+0x60]
    rax = ref<uint64_t>(r14 + 0x60);
    // 0x66997be  sub rax,[r14+0x58]
    rax -= ref<uint64_t>(r14 + 0x58);
    // 0x66997c2  shr rax,2
    rax >>= 2;
    // 0x66997c6  imul eax,0xAAAAAAAB
    rax = (rax * 0xAAAAAAABULL) & 0xFFFFFFFFULL;
    // 0x66997cc  test eax,eax
    // 0x66997ce  je short 0x66997FC   (jump when eax==0)
    if ((rax & 0xFFFFFFFFULL) == 0ULL) {
        goto L_66997FC;
    }
    // 0x66997d0  mov edx,0x250
    rdx2 = 0x250ULL;
    // 0x66997d5  add rdx,[rbp+0x1F28]
    rdx2 += load<uint64_t>(s, ChunkC00Offsets::SHADER_STATE);
    // 0x66997dc  lea r15,[rbp+0x1BB0]
    r15 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SSO_BUF]);
    // 0x66997e3  mov rcx,r15
    rcx = r15;
    // 0x66997e6  xor r8d,r8d
    r8 = 0ULL;
    // 0x66997e9  call 0xBBD7C70   → sub_bbd7c70(rcx, rdx)
    sub_bbd7c70(rcx, rdx2);
    // 0x66997ee  mov rcx,r14
    rcx = r14;
    // 0x66997f1  mov rdx,r15
    rdx2 = r15;
    // 0x66997f4  call 0x4DEDD00   → sub_4dedd00(rcx, rdx)
    sub_4dedd00(rcx, rdx2);

    // ============================================================
    // L_66997FC : item texture parameter
    // ============================================================
L_66997FC:
    // 0x66997fc  mov rax,[rbp+0x2050]
    rax = load<uint64_t>(s, ChunkC00Offsets::BUILDER_PTR);
    // 0x6699803  xor ecx,ecx
    rcx = 0ULL;
    // 0x6699805  cmp byte ptr [r14+0x1D4],0
    // 0x669980d  je short 0x6699816   (jump when byte==0)
    if (ref<uint8_t>(r14 + 0x1D4) != 0ULL) {
        // 0x669980f  mov ecx,[r14+0x1D0]
        rcx = ref<uint32_t>(r14 + 0x1D0);
    }
L_6699816:
    // 0x6699816  mov [rbp+0x1EEC],ecx
    store<uint32_t>(s, ChunkC00Offsets::ITEM_TEX_PARAM, rcx);
    // 0x669981c  test eax,0x800
    // 0x6699821  mov rsi,[rbp+0x2068]
    rsi = load<uint64_t>(s, ChunkC00Offsets::DESC_PTR);
    // 0x6699828  jne 0x6699977   (jump when eax & 0x800 != 0)
    if ((rax & 0x800ULL) != 0ULL) {
        goto L_6699977;
    }

    // 0x669982e  movzx eax,word ptr [0x128C1A5E]
    rax = native::gameData<uint16_t>(0x128C1A5E);
    // 0x6699835  mov rcx,[rbp+0x1F70]
    rcx = load<uint64_t>(s, ChunkC00Offsets::UV_TAB);
    // 0x669983c  movzx r9d,word ptr [rbp+0x1F7A]
    r9 = load<uint16_t>(s, ChunkC00Offsets::UV_COUNT);
    // 0x6699844  mov edx,r9d
    rdx2 = r9;
    // 0x6699847  shl edx,4
    rdx2 <<= 4;
    // 0x669984a  lea r8,[rdx+rdx*2]   → r8 = r9 * 3 (0x30 stride)
    r8 = rdx2 * 3ULL;
    // 0x669984e  mov rdx,rcx
    rdx2 = rcx;
    // 0x6699851  test r9,r9
    // 0x6699854  je 0x6699911   (jump when r9==0)
    if ((r9 & 0xFFFFULL) == 0ULL) {
        goto L_6699911;
    }
    // 0x669985a  mov r9,[0x129F8318]
    r9 = native::gameData<uint64_t>(0x129F8318);
    // 0x6699861  mov r10,r8
    r10 = r8;
    // 0x6699864  mov rdx,rcx
    rdx2 = rcx;

L_6699870:
    // 0x6699870  mov r11,[rdx]
    r11 = ref<uint64_t>(rdx2);
    // 0x6699873  cmp [r11+0x28],r9
    // 0x6699877  je 0x6699911   (jump when match)
    if (ref<uint64_t>(r11 + 0x28) == r9) {
        goto L_6699911;
    }
    // 0x669987d  add rdx,0x30
    rdx2 += 0x30ULL;
    // 0x6699881  add r10,0xFFFFFFFFFFFFFFD0   → r10 -= 0x30
    r10 -= 0x30ULL;
    // 0x6699885  jne short 0x6699870
    if (r10 != 0ULL) {
        goto L_6699870;
    }
    // 0x6699887  jmp 0x6699977
    goto L_6699977;

    // ============================================================
    // L_66996FA : from 0x669953b (rax==0 in shared_ptr add-ref, path 2)
    // ============================================================
L_66996FA:
    // 0x66996fa  mov rax,[rsi]
    rax = ref<uint64_t>(rsi);
    // 0x66996fd  mov rax,[rax+0x18]
    rax = ref<uint64_t>(rax + 0x18);
    // 0x6699701  mov rsi,[rax]
    rsi = ref<uint64_t>(rax);
    // 0x6699704  test rsi,rsi   (merge into L_6699704)
    goto L_6699704;

    // ============================================================
    // L_669988C : shared_ptr null release merge
    // ============================================================
L_669988C:
    // 0x669988c  mov rsi,[rbp+0x1FD8]
    rsi = load<uint64_t>(s, ChunkC00Offsets::MAT_CHAIN);
    // 0x6699893  test rsi,rsi
    // 0x6699896  je short 0x66998C3   (jump when rsi==0)
    if (rsi == 0ULL) {
        goto L_66998C3;
    }
    // 0x6699898  lock dec dword ptr [rsi+8]
    // 0x669989c  jne short 0x66998C3
    if (--ref<uint32_t>(rsi + 8) != 0ULL) {
        goto L_66998C3;
    }
    // 0x669989e  mov rax,[rsi]
    rax = ref<uint64_t>(rsi);
    // 0x66998a1  mov rax,[rax]
    rax = ref<uint64_t>(rax);
    // 0x66998a4  mov rcx,rsi
    rcx = rsi;
    // 0x66998a7  call qword ptr [0xF99FFA0]  → release_ref(rsi) slot 0
    release_ref(rsi);
    // 0x66998ad  lock dec dword ptr [rsi+0xC]
    // 0x66998b1  jne short 0x66998C3
    if (--ref<uint32_t>(rsi + 0xC) != 0ULL) {
        goto L_66998C3;
    }
    // 0x66998b3  mov rax,[rsi]
    rax = ref<uint64_t>(rsi);
    // 0x66998b6  mov rax,[rax+8]
    rax = ref<uint64_t>(rax + 8);
    // 0x66998ba  mov rcx,rsi
    rcx = rsi;
    // 0x66998bd  call qword ptr [0xF99FFA0]  → release_ref(rsi) slot 1
    release_ref(rsi);

    // ============================================================
    // L_66998C3 : SSO heap-free + jump out of chunk
    // ============================================================
L_66998C3:
    // 0x66998c3  mov rax,[rbp+0x1BC8]
    rax = load<uint64_t>(s, ChunkC00Offsets::SSO_CAP);
    // 0x66998ca  cmp rax,0x10
    // 0x66998ce  jb 0x669C9E7   (jump when SSO_CAP < 0x10)
    if (rax < 0x10ULL) {
        return leave(0x669C9E7ULL);
    }
    // 0x66998d4  mov rcx,[rbp+0x1BB0]
    rcx = load<uint64_t>(s, ChunkC00Offsets::SSO_BUF);
    // 0x66998db  lea rdx,[rax+1]
    rdx2 = rax + 1;
    // 0x66998df  cmp rdx,0x1000
    // 0x66998e6  jb short 0x6699907   (jump when rax+1 < 0x1000)
    if (rdx2 < 0x1000ULL) {
        goto L_6699907;
    }
    // 0x66998e8  mov r8,[rcx-8]
    r8 = ref<uint64_t>(rcx - 8);
    // 0x66998ec  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    // 0x66998f0  sub rcx,r8
    rcx -= r8;
    // 0x66998f3  cmp rcx,0x20
    // 0x66998f7  jae 0x669E7D7
    if (rcx >= 0x20ULL) {
        return leave(0x669E7D7ULL);
    }
    // 0x66998fd  add rax,0x28
    rax += 0x28ULL;
    // 0x6699901  mov rdx,rax
    rdx2 = rax;
    // 0x6699904  mov rcx,r8
    rcx = r8;

L_6699907:
    // 0x6699907  call 0xE935700   → sub_e935700(rcx, rdx)
    sub_e935700(rcx, rdx2);
    // 0x669990c  jmp 0x669C9E7
    return leave(0x669C9E7ULL);

    // ============================================================
    // L_6699911 : UV table match found (from 0x6699854/0x6699877/0x6699917)
    // ============================================================
L_6699911:
    // 0x6699911  add r8,rcx
    r8 += rcx;
    // 0x6699914  cmp rdx,r8
    // 0x6699917  jae short 0x6699977   (jump when not found)
    if (rdx2 >= r8) {
        goto L_6699977;
    }
    // 0x6699919  lea r8,[rsi+8]
    r8 = rsi + 8;
    // 0x669991d  sub edx,ecx
    rdx2 -= (uint32_t)rcx;
    // 0x669991f  shr edx,4
    rdx2 >>= 4;
    // 0x6699922  imul ecx,edx,0xFFFFAAAB
    rcx = (rdx2 * 0xFFFFAAABULL) & 0xFFFFFFFFULL;
    // 0x6699928  mov [rbp+0x1880],cx
    store<uint16_t>(s, ChunkC00Offsets::PKT_FIELD0, (uint16_t)rcx);
    // 0x669992f  mov byte ptr [rbp+0x1882],1
    store<uint8_t>(s, ChunkC00Offsets::PKT_FIELD0_B, 1ULL);
    // 0x6699936  mov [rbp+0x1BB0],ax
    store<uint16_t>(s, ChunkC00Offsets::SSO_BUF, (uint16_t)rax);
    // 0x669993d  mov dword ptr [rbp+0x1BB4],0
    store<uint32_t>(s, ChunkC00Offsets::SSO_FIELD4, 0ULL);
    // 0x6699947  mov byte ptr [rbp+0x1BB8],1
    store<uint8_t>(s, ChunkC00Offsets::SSO_PTR_SLOT, 1ULL);
    // 0x669994e  mov byte ptr [rbp+0x1BBC],1
    store<uint8_t>(s, ChunkC00Offsets::SSO_FLAG2, 1ULL);
    // 0x6699955  mov dword ptr [rsp+0x20],0   (stack slot)
    // 0x669995d  lea rcx,[rbp+0x1F28]
    // 0x6699964  lea rdx,[rbp+0x1880]
    rdx2 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::PKT_FIELD0]);
    // 0x669996b  lea r9,[rbp+0x1BB0]
    r9 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SSO_BUF]);
    // 0x6699972  call 0xBCABA00   → sub_bcaba00(rcx, rdx, r9, ?)
    sub_bcaba00(reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::MAT_STATE]), rdx2, r9, 0ULL);

    // ============================================================
    // L_6699977 : sub_66A08B0 + uniform write loop #1
    // ============================================================
L_6699977:
    // 0x6699977  mov rdi,r12
    rdi = r12;
    // 0x669997a  lea rcx,[rbp+0x1F28]
    // 0x6699981  call 0x66A08B0   → sub_66a08b0(rcx)
    sub_66a08b0(reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::MAT_STATE]));
    // 0x6699986  movups xmm0,[rsi+0xC0]
    xmm0 = ref<Xmm16>(rsi + 0xC0);
    // 0x669998d  movaps [rbp+0x1BB0],xmm0
    store<Xmm16>(s, ChunkC00Offsets::SSO_BUF, xmm0);
    // 0x6699994  mov qword ptr [rbp+0x1880],1
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD0, 1ULL);
    // 0x669999f  lea r12,[rbp+0x1BB0]
    r12 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SSO_BUF]);
    // 0x66999a6  mov [rbp+0x1888],r12
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD1, r12);
    // 0x66999ad  mov rax,[rbp+0x1F60]
    rax = load<uint64_t>(s, ChunkC00Offsets::UNIF_TABLE);
    // 0x66999b4  movzx edx,word ptr [rbp+0x1F6A]
    rdx2 = load<uint16_t>(s, ChunkC00Offsets::UV_COUNT);
    // 0x66999bb  mov ecx,edx
    rcx = rdx2;
    // 0x66999bd  shl ecx,4
    rcx <<= 4;
    // 0x66999c0  mov r8,rax
    r8 = rax;
    // 0x66999c3  test edx,edx
    // 0x66999c5  je short 0x66999F8   (jump when count==0)
    if ((rdx2 & 0xFFFFULL) == 0ULL) {
        goto L_66999F8;
    }
    // 0x66999c7  mov r9,[0x129F8320]
    r9 = native::gameData<uint64_t>(0x129F8320);
    // 0x66999ce  xor r8d,r8d
    r8 = 0ULL;

L_66999E0:
    // 0x66999e0  mov r10,[rax+r8]
    r10 = ref<uint64_t>(rax + r8);
    // 0x66999e4  cmp [r10+0x28],r9
    // 0x66999e8  je short 0x66999F5   (jump when match)
    if (ref<uint64_t>(r10 + 0x28) == r9) {
        goto L_66999F5;
    }
    // 0x66999ea  add r8,0x10
    r8 += 0x10ULL;
    // 0x66999ee  cmp rcx,r8
    // 0x66999f1  jne short 0x66999E0
    if (rcx != r8) {
        goto L_66999E0;
    }
    // 0x66999f3  jmp short 0x6699A44
    goto L_6699A44;

L_66999F5:
    // 0x66999f5  add r8,rax
    r8 += rax;

L_66999F8:
    // 0x66999f8  lea r9,[rax+rcx]
    r9 = rax + rcx;
    // 0x66999fc  cmp r8,r9
    // 0x66999ff  jae short 0x6699A44   (jump when not found)
    if (r8 >= r9) {
        goto L_6699A44;
    }
    // 0x6699a01  sub r8d,eax
    r8 = (r8 - rax) & 0xFFFFFFFFULL;
    // 0x6699a04  shr r8d,4
    r8 >>= 4;
    // 0x6699a08  mov [rbp+0x1FD0],r8w
    store<uint16_t>(s, ChunkC00Offsets::UNIF_IDX, (uint16_t)r8);
    // 0x6699a10  mov byte ptr [rbp+0x1FD2],1
    store<uint8_t>(s, ChunkC00Offsets::UNIF_IDX_VALID, 1ULL);
    // 0x6699a17  lea rdx,[rbp+0x1FD0]
    rdx2 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::UNIF_IDX]);
    // 0x6699a1e  lea r8,[rbp+0x1880]
    r8 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::PKT_FIELD0]);
    // 0x6699a25  lea rcx,[rbp+0x1F30]
    rcx = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SHADER_STATE]);
    // 0x6699a2c  call 0x5679DB0   → sub_5679db0(rcx, rdx, r8, ?)
    sub_5679db0(reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SHADER_STATE]), rdx2, r8, 0ULL);
    // 0x6699a31  mov rax,[rbp+0x1F60]
    rax = load<uint64_t>(s, ChunkC00Offsets::UNIF_TABLE);
    // 0x6699a38  movzx edx,word ptr [rbp+0x1F6A]
    rdx2 = load<uint16_t>(s, ChunkC00Offsets::UV_COUNT);
    // 0x6699a3f  mov ecx,edx
    rcx = rdx2;
    // 0x6699a41  shl ecx,4
    rcx <<= 4;

L_6699A44:
    // 0x6699a44  movsd xmm0,[rsi+0xD0]
    xmm0.lo = ref<uint64_t>(rsi + 0xD0); xmm0.hi = 0;
    // 0x6699a4c  movups [rbp+0x1BB0],xmm0
    store<Xmm16>(s, ChunkC00Offsets::SSO_BUF, xmm0);
    // 0x6699a53  mov qword ptr [rbp+0x1880],1
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD0, 1ULL);
    // 0x6699a5e  mov [rbp+0x1888],r12
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD1, r12);
    // 0x6699a65  mov r8,rax
    r8 = rax;
    // 0x6699a68  test dx,dx
    // 0x6699a6b  je short 0x6699A98   (jump when dx==0)
    if ((rdx2 & 0xFFFFULL) == 0ULL) {
        goto L_6699A98;
    }
    // 0x6699a6d  mov r9,[0x129F8328]
    r9 = native::gameData<uint64_t>(0x129F8328);
    // 0x6699a74  xor r8d,r8d
    r8 = 0ULL;

L_6699A80:
    // 0x6699a80  mov r10,[rax+r8]
    r10 = ref<uint64_t>(rax + r8);
    // 0x6699a84  cmp [r10+0x28],r9
    // 0x6699a88  je short 0x6699A95   (jump when match)
    if (ref<uint64_t>(r10 + 0x28) == r9) {
        goto L_6699A95;
    }
    // 0x6699a8a  add r8,0x10
    r8 += 0x10ULL;
    // 0x6699a8e  cmp rcx,r8
    // 0x6699a91  jne short 0x6699A80
    if (rcx != r8) {
        goto L_6699A80;
    }
    // 0x6699a93  jmp short 0x6699AE4
    goto L_6699AE4;

L_6699A95:
    // 0x6699a95  add r8,rax
    r8 += rax;

L_6699A98:
    // 0x6699a98  lea r9,[rax+rcx]
    r9 = rax + rcx;
    // 0x6699a9c  cmp r8,r9
    // 0x6699a9f  jae short 0x6699AE4   (jump when not found)
    if (r8 >= r9) {
        goto L_6699AE4;
    }
    // 0x6699aa1  sub r8d,eax
    r8 = (r8 - rax) & 0xFFFFFFFFULL;
    // 0x6699aa4  shr r8d,4
    r8 >>= 4;
    // 0x6699aa8  mov [rbp+0x1FD0],r8w
    store<uint16_t>(s, ChunkC00Offsets::UNIF_IDX, (uint16_t)r8);
    // 0x6699ab0  mov byte ptr [rbp+0x1FD2],1
    store<uint8_t>(s, ChunkC00Offsets::UNIF_IDX_VALID, 1ULL);
    // 0x6699ab7  lea rdx,[rbp+0x1FD0]
    rdx2 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::UNIF_IDX]);
    // 0x6699abe  lea r8,[rbp+0x1880]
    r8 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::PKT_FIELD0]);
    // 0x6699ac5  lea rcx,[rbp+0x1F30]
    rcx = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SHADER_STATE]);
    // 0x6699acc  call 0x5679DB0   → sub_5679db0(rcx, rdx, r8, ?)
    sub_5679db0(reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SHADER_STATE]), rdx2, r8, 0ULL);
    // 0x6699ad1  mov rax,[rbp+0x1F60]
    rax = load<uint64_t>(s, ChunkC00Offsets::UNIF_TABLE);
    // 0x6699ad8  movzx edx,word ptr [rbp+0x1F6A]
    rdx2 = load<uint16_t>(s, ChunkC00Offsets::UV_COUNT);
    // 0x6699adf  mov ecx,edx
    rcx = rdx2;
    // 0x6699ae1  shl ecx,4
    rcx <<= 4;

L_6699AE4:
    // 0x6699ae4  movups xmm0,[rsi+0xD8]
    xmm0 = ref<Xmm16>(rsi + 0xD8);
    // 0x6699aeb  movaps [rbp+0x1BB0],xmm0
    store<Xmm16>(s, ChunkC00Offsets::SSO_BUF, xmm0);
    // 0x6699af2  mov qword ptr [rbp+0x1880],1
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD0, 1ULL);
    // 0x6699afd  mov [rbp+0x1888],r12
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD1, r12);
    // 0x6699b04  mov r8,rax
    r8 = rax;
    // 0x6699b07  test dx,dx
    // 0x6699b0a  je short 0x6699B38   (jump when dx==0)
    if ((rdx2 & 0xFFFFULL) == 0ULL) {
        goto L_6699B38;
    }
    // 0x6699b0c  mov r9,[0x129F8330]
    r9 = native::gameData<uint64_t>(0x129F8330);
    // 0x6699b13  xor r8d,r8d
    r8 = 0ULL;

L_6699B20:
    // 0x6699b20  mov r10,[rax+r8]
    r10 = ref<uint64_t>(rax + r8);
    // 0x6699b24  cmp [r10+0x28],r9
    // 0x6699b28  je short 0x6699B35   (jump when match)
    if (ref<uint64_t>(r10 + 0x28) == r9) {
        goto L_6699B35;
    }
    // 0x6699b2a  add r8,0x10
    r8 += 0x10ULL;
    // 0x6699b2e  cmp rcx,r8
    // 0x6699b31  jne short 0x6699B20
    if (rcx != r8) {
        goto L_6699B20;
    }
    // 0x6699b33  jmp short 0x6699B84
    goto L_6699B84;

L_6699B35:
    // 0x6699b35  add r8,rax
    r8 += rax;

L_6699B38:
    // 0x6699b38  lea r9,[rax+rcx]
    r9 = rax + rcx;
    // 0x6699b3c  cmp r8,r9
    // 0x6699b3f  jae short 0x6699B84   (jump when not found)
    if (r8 >= r9) {
        goto L_6699B84;
    }
    // 0x6699b41  sub r8d,eax
    r8 = (r8 - rax) & 0xFFFFFFFFULL;
    // 0x6699b44  shr r8d,4
    r8 >>= 4;
    // 0x6699b48  mov [rbp+0x1FD0],r8w
    store<uint16_t>(s, ChunkC00Offsets::UNIF_IDX, (uint16_t)r8);
    // 0x6699b50  mov byte ptr [rbp+0x1FD2],1
    store<uint8_t>(s, ChunkC00Offsets::UNIF_IDX_VALID, 1ULL);
    // 0x6699b57  lea rdx,[rbp+0x1FD0]
    rdx2 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::UNIF_IDX]);
    // 0x6699b5e  lea r8,[rbp+0x1880]
    r8 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::PKT_FIELD0]);
    // 0x6699b65  lea rcx,[rbp+0x1F30]
    rcx = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SHADER_STATE]);
    // 0x6699b6c  call 0x5679DB0   → sub_5679db0(rcx, rdx, r8, ?)
    sub_5679db0(reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SHADER_STATE]), rdx2, r8, 0ULL);
    // 0x6699b71  mov rax,[rbp+0x1F60]
    rax = load<uint64_t>(s, ChunkC00Offsets::UNIF_TABLE);
    // 0x6699b78  movzx edx,word ptr [rbp+0x1F6A]
    rdx2 = load<uint16_t>(s, ChunkC00Offsets::UV_COUNT);
    // 0x6699b7f  mov ecx,edx
    rcx = rdx2;
    // 0x6699b81  shl ecx,4
    rcx <<= 4;

L_6699B84:
    // 0x6699b84  movups xmm0,[rsi+0xA0]
    xmm0 = ref<Xmm16>(rsi + 0xA0);
    // 0x6699b8b  movaps [rbp+0x1BB0],xmm0
    store<Xmm16>(s, ChunkC00Offsets::SSO_BUF, xmm0);
    // 0x6699b92  mov qword ptr [rbp+0x1880],1
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD0, 1ULL);
    // 0x6699b9d  mov [rbp+0x1888],r12
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD1, r12);
    // 0x6699ba4  mov r8,rax
    r8 = rax;
    // 0x6699ba7  test dx,dx
    // 0x6699baa  je short 0x6699BD8   (jump when dx==0)
    if ((rdx2 & 0xFFFFULL) == 0ULL) {
        goto L_6699BD8;
    }
    // 0x6699bac  mov r9,[0x129F8340]
    r9 = native::gameData<uint64_t>(0x129F8340);
    // 0x6699bb3  xor r8d,r8d
    r8 = 0ULL;

L_6699BC0:
    // 0x6699bc0  mov r10,[rax+r8]
    r10 = ref<uint64_t>(rax + r8);
    // 0x6699bc4  cmp [r10+0x28],r9
    // 0x6699bc8  je short 0x6699BD5   (jump when match)
    if (ref<uint64_t>(r10 + 0x28) == r9) {
        goto L_6699BD5;
    }
    // 0x6699bca  add r8,0x10
    r8 += 0x10ULL;
    // 0x6699bce  cmp rcx,r8
    // 0x6699bd1  jne short 0x6699BC0
    if (rcx != r8) {
        goto L_6699BC0;
    }
    // 0x6699bd3  jmp short 0x6699C24
    goto L_6699C24;

L_6699BD5:
    // 0x6699bd5  add r8,rax
    r8 += rax;

L_6699BD8:
    // 0x6699bd8  lea r9,[rax+rcx]
    r9 = rax + rcx;
    // 0x6699bdc  cmp r8,r9
    // 0x6699bdf  jae short 0x6699C24   (jump when not found)
    if (r8 >= r9) {
        goto L_6699C24;
    }
    // 0x6699be1  sub r8d,eax
    r8 = (r8 - rax) & 0xFFFFFFFFULL;
    // 0x6699be4  shr r8d,4
    r8 >>= 4;
    // 0x6699be8  mov [rbp+0x1FD0],r8w
    store<uint16_t>(s, ChunkC00Offsets::UNIF_IDX, (uint16_t)r8);
    // 0x6699bf0  mov byte ptr [rbp+0x1FD2],1
    store<uint8_t>(s, ChunkC00Offsets::UNIF_IDX_VALID, 1ULL);
    // 0x6699bf7  lea rdx,[rbp+0x1FD0]
    rdx2 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::UNIF_IDX]);
    // 0x6699bfe  lea r8,[rbp+0x1880]
    r8 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::PKT_FIELD0]);
    // 0x6699c05  lea rcx,[rbp+0x1F30]
    rcx = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SHADER_STATE]);
    // 0x6699c0c  call 0x5679DB0   → sub_5679db0(rcx, rdx, r8, ?)
    sub_5679db0(reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SHADER_STATE]), rdx2, r8, 0ULL);
    // 0x6699c11  mov rax,[rbp+0x1F60]
    rax = load<uint64_t>(s, ChunkC00Offsets::UNIF_TABLE);
    // 0x6699c18  movzx edx,word ptr [rbp+0x1F6A]
    rdx2 = load<uint16_t>(s, ChunkC00Offsets::UV_COUNT);
    // 0x6699c1f  mov ecx,edx
    rcx = rdx2;
    // 0x6699c21  shl ecx,4
    rcx <<= 4;

L_6699C24:
    // 0x6699c24  movups xmm0,[rsi+0xE8]
    xmm0 = ref<Xmm16>(rsi + 0xE8);
    // 0x6699c2b  movaps [rbp+0x1BB0],xmm0
    store<Xmm16>(s, ChunkC00Offsets::SSO_BUF, xmm0);
    // 0x6699c32  mov qword ptr [rbp+0x1880],1
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD0, 1ULL);
    // 0x6699c3d  mov [rbp+0x1888],r12
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD1, r12);
    // 0x6699c44  mov r8,rax
    r8 = rax;
    // 0x6699c47  test dx,dx
    // 0x6699c4a  je short 0x6699C7C   (jump when dx==0)
    if ((rdx2 & 0xFFFFULL) == 0ULL) {
        goto L_6699C7C;
    }
    // 0x6699c4c  mov r9,[0x129F8348]
    r9 = native::gameData<uint64_t>(0x129F8348);
    // 0x6699c53  xor r8d,r8d
    r8 = 0ULL;

L_6699C60:
    // 0x6699c60  mov r10,[rax+r8]
    r10 = ref<uint64_t>(rax + r8);
    // 0x6699c64  cmp [r10+0x28],r9
    // 0x6699c68  je short 0x6699C79   (jump when match)
    if (ref<uint64_t>(r10 + 0x28) == r9) {
        goto L_6699C79;
    }
    // 0x6699c6a  add r8,0x10
    r8 += 0x10ULL;
    // 0x6699c6e  cmp rcx,r8
    // 0x6699c71  jne short 0x6699C60
    if (rcx != r8) {
        goto L_6699C60;
    }
    // 0x6699c73  mov dx,1
    rdx2 = 1ULL;
    // 0x6699c77  jmp short 0x6699CC8
    goto L_6699CC8;

L_6699C79:
    // 0x6699c79  add r8,rax
    r8 += rax;

L_6699C7C:
    // 0x6699c7c  lea r9,[rax+rcx]
    r9 = rax + rcx;
    // 0x6699c80  cmp r8,r9
    // 0x6699c83  jae short 0x6699CC8   (jump when not found)
    if (r8 >= r9) {
        goto L_6699CC8;
    }
    // 0x6699c85  sub r8d,eax
    r8 = (r8 - rax) & 0xFFFFFFFFULL;
    // 0x6699c88  shr r8d,4
    r8 >>= 4;
    // 0x6699c8c  mov [rbp+0x1FD0],r8w
    store<uint16_t>(s, ChunkC00Offsets::UNIF_IDX, (uint16_t)r8);
    // 0x6699c94  mov byte ptr [rbp+0x1FD2],1
    store<uint8_t>(s, ChunkC00Offsets::UNIF_IDX_VALID, 1ULL);
    // 0x6699c9b  lea rdx,[rbp+0x1FD0]
    rdx2 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::UNIF_IDX]);
    // 0x6699ca2  lea r8,[rbp+0x1880]
    r8 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::PKT_FIELD0]);
    // 0x6699ca9  lea rcx,[rbp+0x1F30]
    rcx = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SHADER_STATE]);
    // 0x6699cb0  call 0x5679DB0   → sub_5679db0(rcx, rdx, r8, ?)
    sub_5679db0(reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SHADER_STATE]), rdx2, r8, 0ULL);
    // 0x6699cb5  mov rax,[rbp+0x1F60]
    rax = load<uint64_t>(s, ChunkC00Offsets::UNIF_TABLE);
    // 0x6699cbc  movzx edx,word ptr [rbp+0x1F6A]
    rdx2 = load<uint16_t>(s, ChunkC00Offsets::UV_COUNT);
    // 0x6699cc3  mov ecx,edx
    rcx = rdx2;
    // 0x6699cc5  shl ecx,4
    rcx <<= 4;

L_6699CC8:
    // 0x6699cc8  movsx r8d,byte ptr [rsi+0x7C]
    r8 = (int8_t)ref<uint8_t>(rsi + 0x7C);
    // 0x6699ccd  xorps xmm0,xmm0
    xmm0.lo = 0; xmm0.hi = 0;
    // 0x6699cd0  cvtsi2ss xmm0,r8d ; shufps xmm0,xmm0,0  (broadcast int→float to all lanes)
    {
        float fv = static_cast<float>(static_cast<int32_t>(r8 & 0xFFFFFFFFULL));
        uint32_t fb;
        std::memcpy(&fb, &fv, 4);
        xmm0.lo = fb | ((uint64_t)fb << 32);
        xmm0.hi = xmm0.lo;
    }
    // 0x6699cd9  movaps [rbp+0x1BB0],xmm0
    store<Xmm16>(s, ChunkC00Offsets::SSO_BUF, xmm0);
    // 0x6699ce0  mov qword ptr [rbp+0x1880],1
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD0, 1ULL);
    // 0x6699ceb  mov [rbp+0x1888],r12
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD1, r12);
    // 0x6699cf2  mov r8,rax
    r8 = rax;
    // 0x6699cf5  test dx,dx
    // 0x6699cf8  je short 0x6699D25   (jump when dx==0)
    if ((rdx2 & 0xFFFFULL) == 0ULL) {
        goto L_6699D25;
    }
    // 0x6699cfa  mov rdx,[0x129F8388]
    rdx2 = native::gameData<uint64_t>(0x129F8388);
    // 0x6699d01  mov r9,rcx
    r9 = rcx;
    // 0x6699d04  mov r8,rax
    r8 = rax;

L_6699D10:
    // 0x6699d10  mov r10,[r8]
    r10 = ref<uint64_t>(r8);
    // 0x6699d13  cmp [r10+0x28],rdx
    // 0x6699d17  je short 0x6699D25   (jump when match)
    if (ref<uint64_t>(r10 + 0x28) == rdx2) {
        goto L_6699D25;
    }
    // 0x6699d19  add r8,0x10
    r8 += 0x10ULL;
    // 0x6699d1d  add r9,0xFFFFFFFFFFFFFFF0   → r9 -= 0x10
    r9 -= 0x10ULL;
    // 0x6699d21  jne short 0x6699D10
    if (r9 != 0ULL) {
        goto L_6699D10;
    }
    // 0x6699d23  jmp short 0x6699D5D
    goto L_6699D5D;

L_6699D25:
    // 0x6699d25  add rcx,rax
    rcx += rax;
    // 0x6699d28  cmp r8,rcx
    // 0x6699d2b  jae short 0x6699D5D   (jump when not found)
    if (r8 >= rcx) {
        goto L_6699D5D;
    }
    // 0x6699d2d  sub r8d,eax
    r8 = (r8 - rax) & 0xFFFFFFFFULL;
    // 0x6699d30  shr r8d,4
    r8 >>= 4;
    // 0x6699d34  mov [rbp+0x1FD0],r8w
    store<uint16_t>(s, ChunkC00Offsets::UNIF_IDX, (uint16_t)r8);
    // 0x6699d3c  mov byte ptr [rbp+0x1FD2],1
    store<uint8_t>(s, ChunkC00Offsets::UNIF_IDX_VALID, 1ULL);
    // 0x6699d43  lea rdx,[rbp+0x1FD0]
    rdx2 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::UNIF_IDX]);
    // 0x6699d4a  lea r8,[rbp+0x1880]
    r8 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::PKT_FIELD0]);
    // 0x6699d51  lea rcx,[rbp+0x1F30]
    rcx = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SHADER_STATE]);
    // 0x6699d58  call 0x5679DB0   → sub_5679db0(rcx, rdx, r8, ?)
    sub_5679db0(reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SHADER_STATE]), rdx2, r8, 0ULL);

    // ============================================================
    // L_6699D5D : float uniform from [rsi+0x100]
    // ============================================================
L_6699D5D:
    // 0x6699d5d  movss xmm0,[rsi+0x100]
    xmm0.lo = ref<uint32_t>(rsi + 0x100); xmm0.hi = 0;
    // 0x6699d65  cmp byte ptr [rsi+0x79],1
    // 0x6699d69  jne short 0x6699DE8   (jump when byte!=1)
    if (ref<uint8_t>(rsi + 0x79) != 1ULL) {
        goto L_6699DE8;
    }
    // 0x6699d6b  movsd xmm1,[0xEFD32F0]
    xmm1.lo = native::gameData<double>(0xEFD32F0);
    xmm1.hi = 0;
    // 0x6699d73  movsd [rbp+0x1BB0],xmm1
    store<uint64_t>(s, ChunkC00Offsets::SSO_BUF, xmm1.lo);
    // 0x6699d7b  movss [rbp+0x1BB8],xmm0
    store<uint32_t>(s, ChunkC00Offsets::SSO_PTR_SLOT, (uint32_t)xmm0.lo);
    // 0x6699d83  mov dword ptr [rbp+0x1BBC],0
    store<uint32_t>(s, ChunkC00Offsets::SSO_FLAG2, 0ULL);
    // 0x6699d8d  mov qword ptr [rbp+0x1880],1
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD0, 1ULL);
    // 0x6699d98  mov [rbp+0x1888],r12
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD1, r12);
    // 0x6699d9f  mov rax,[rbp+0x1F60]
    rax = load<uint64_t>(s, ChunkC00Offsets::UNIF_TABLE);
    // 0x6699da6  movzx r8d,word ptr [rbp+0x1F6A]
    r8 = load<uint16_t>(s, ChunkC00Offsets::UV_COUNT);
    // 0x6699dae  mov edx,r8d
    rdx2 = r8;
    // 0x6699db1  shl edx,4
    rdx2 <<= 4;
    // 0x6699db4  mov rcx,rax
    rcx = rax;
    // 0x6699db7  test r8d,r8d
    // 0x6699dba  je 0x6699E55   (jump when count==0)
    if ((r8 & 0xFFFFULL) == 0ULL) {
        goto L_6699E55;
    }
    // 0x6699dc0  mov r8,[0x129F8350]
    r8 = native::gameData<uint64_t>(0x129F8350);
    // 0x6699dc7  mov r9,rdx
    r9 = rdx2;
    // 0x6699dca  mov rcx,rax
    rcx = rax;

L_6699DD0:
    // 0x6699dd0  mov r10,[rcx]
    r10 = ref<uint64_t>(rcx);
    // 0x6699dd3  cmp [r10+0x28],r8
    // 0x6699dd7  je short 0x6699E55   (jump when match)
    if (ref<uint64_t>(r10 + 0x28) == r8) {
        goto L_6699E55;
    }
    // 0x6699dd9  add rcx,0x10
    rcx += 0x10ULL;
    // 0x6699ddd  add r9,0xFFFFFFFFFFFFFFF0   → r9 -= 0x10
    r9 -= 0x10ULL;
    // 0x6699de1  jne short 0x6699DD0
    if (r9 != 0ULL) {
        goto L_6699DD0;
    }
    // 0x6699de3  jmp 0x6699E8A
    goto L_6699E8A;

L_6699DE8:
    // 0x6699de8  movsd xmm1,[rsi+0xF8]
    xmm1.lo = ref<uint64_t>(rsi + 0xF8); xmm1.hi = 0;
    // 0x6699df0  xorps xmm2,xmm2
    xmm2.lo = 0; xmm2.hi = 0;
    // 0x6699df3  movss xmm2,xmm0
    xmm2.lo = xmm0.lo;
    // 0x6699df7  movlhps xmm1,xmm2
    xmm1.lo = xmm2.lo;
    // 0x6699dfa  movups [rbp+0x1BB0],xmm1
    store<Xmm16>(s, ChunkC00Offsets::SSO_BUF, xmm1);
    // 0x6699e01  mov qword ptr [rbp+0x1880],1
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD0, 1ULL);
    // 0x6699e0c  mov [rbp+0x1888],r12
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD1, r12);
    // 0x6699e13  mov rax,[rbp+0x1F60]
    rax = load<uint64_t>(s, ChunkC00Offsets::UNIF_TABLE);
    // 0x6699e1a  movzx r8d,word ptr [rbp+0x1F6A]
    r8 = load<uint16_t>(s, ChunkC00Offsets::UV_COUNT);
    // 0x6699e22  mov edx,r8d
    rdx2 = r8;
    // 0x6699e25  shl edx,4
    rdx2 <<= 4;
    // 0x6699e28  mov rcx,rax
    rcx = rax;
    // 0x6699e2b  test r8d,r8d
    // 0x6699e2e  je short 0x6699E55   (jump when count==0)
    if ((r8 & 0xFFFFULL) == 0ULL) {
        goto L_6699E55;
    }
    // 0x6699e30  mov r8,[0x129F8350]
    r8 = native::gameData<uint64_t>(0x129F8350);
    // 0x6699e37  mov r9,rdx
    r9 = rdx2;
    // 0x6699e3a  mov rcx,rax
    rcx = rax;

L_6699E40:
    // 0x6699e40  mov r10,[rcx]
    r10 = ref<uint64_t>(rcx);
    // 0x6699e43  cmp [r10+0x28],r8
    // 0x6699e47  je short 0x6699E55   (jump when match)
    if (ref<uint64_t>(r10 + 0x28) == r8) {
        goto L_6699E55;
    }
    // 0x6699e49  add rcx,0x10
    rcx += 0x10ULL;
    // 0x6699e4d  add r9,0xFFFFFFFFFFFFFFF0   → r9 -= 0x10
    r9 -= 0x10ULL;
    // 0x6699e51  jne short 0x6699E40
    if (r9 != 0ULL) {
        goto L_6699E40;
    }
    // 0x6699e53  jmp short 0x6699E8A
    goto L_6699E8A;

L_6699E55:
    // 0x6699e55  add rdx,rax
    rdx2 += rax;
    // 0x6699e58  cmp rcx,rdx
    // 0x6699e5b  jae short 0x6699E8A   (jump when not found)
    if (rcx >= rdx2) {
        goto L_6699E8A;
    }
    // 0x6699e5d  sub ecx,eax
    rcx = (rcx - rax) & 0xFFFFFFFFULL;
    // 0x6699e5f  shr ecx,4
    rcx >>= 4;
    // 0x6699e62  mov [rbp+0x1FD0],cx
    store<uint16_t>(s, ChunkC00Offsets::UNIF_IDX, (uint16_t)rcx);
    // 0x6699e69  mov byte ptr [rbp+0x1FD2],1
    store<uint8_t>(s, ChunkC00Offsets::UNIF_IDX_VALID, 1ULL);
    // 0x6699e70  lea rdx,[rbp+0x1FD0]
    rdx2 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::UNIF_IDX]);
    // 0x6699e77  lea r8,[rbp+0x1880]
    r8 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::PKT_FIELD0]);
    // 0x6699e7e  lea rcx,[rbp+0x1F30]
    rcx = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SHADER_STATE]);
    // 0x6699e85  call 0x5679DB0   → sub_5679db0(rcx, rdx, r8, ?)
    sub_5679db0(reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SHADER_STATE]), rdx2, r8, 0ULL);

    // ============================================================
    // L_6699E8A : float uniform from [rsi+0x80] (conditional)
    // ============================================================
L_6699E8A:
    // 0x6699e8a  xorps xmm0,xmm0
    xmm0.lo = 0; xmm0.hi = 0;
    // 0x6699e8d  test byte ptr [rbp+0x2050],4
    // 0x6699e94  je short 0x6699E9E   (jump when (BUILDER_PTR & 4)==0)
    if ((load<uint64_t>(s, ChunkC00Offsets::BUILDER_PTR) & 4ULL) == 0ULL) {
        goto L_6699E9E;
    }
    // 0x6699e96  movss xmm0,[0xEEC8060]
    xmm0.lo = native::gameData<uint32_t>(0xEEC8060); xmm0.hi = 0;
L_6699E9E:
    // 0x6699e9e  shufps xmm0,xmm0,0
    // 0x6699ea2  movaps [rbp+0x1BB0],xmm0
    store<Xmm16>(s, ChunkC00Offsets::SSO_BUF, xmm0);
    // 0x6699ea9  mov qword ptr [rbp+0x1880],1
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD0, 1ULL);
    // 0x6699eb4  mov [rbp+0x1888],r12
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD1, r12);
    // 0x6699ebb  mov rax,[rbp+0x1F60]
    rax = load<uint64_t>(s, ChunkC00Offsets::UNIF_TABLE);
    // 0x6699ec2  movzx r8d,word ptr [rbp+0x1F6A]
    r8 = load<uint16_t>(s, ChunkC00Offsets::UV_COUNT);
    // 0x6699eca  mov edx,r8d
    rdx2 = r8;
    // 0x6699ecd  shl edx,4
    rdx2 <<= 4;
    // 0x6699ed0  mov rcx,rax
    rcx = rax;
    // 0x6699ed3  test r8d,r8d
    // 0x6699ed6  je short 0x6699F05   (jump when count==0)
    if ((r8 & 0xFFFFULL) == 0ULL) {
        goto L_6699F05;
    }
    // 0x6699ed8  mov r8,[0x129F8338]
    r8 = native::gameData<uint64_t>(0x129F8338);
    // 0x6699edf  mov r9,rdx
    r9 = rdx2;
    // 0x6699ee2  mov rcx,rax
    rcx = rax;

L_6699EF0:
    // 0x6699ef0  mov r10,[rcx]
    r10 = ref<uint64_t>(rcx);
    // 0x6699ef3  cmp [r10+0x28],r8
    // 0x6699ef7  je short 0x6699F05   (jump when match)
    if (ref<uint64_t>(r10 + 0x28) == r8) {
        goto L_6699F05;
    }
    // 0x6699ef9  add rcx,0x10
    rcx += 0x10ULL;
    // 0x6699efd  add r9,0xFFFFFFFFFFFFFFF0   → r9 -= 0x10
    r9 -= 0x10ULL;
    // 0x6699f01  jne short 0x6699EF0
    if (r9 != 0ULL) {
        goto L_6699EF0;
    }
    // 0x6699f03  jmp short 0x6699F3A
    goto L_6699F3A;

L_6699F05:
    // 0x6699f05  add rdx,rax
    rdx2 += rax;
    // 0x6699f08  cmp rcx,rdx
    // 0x6699f0b  jae short 0x6699F3A   (jump when not found)
    if (rcx >= rdx2) {
        goto L_6699F3A;
    }
    // 0x6699f0d  sub ecx,eax
    rcx = (rcx - rax) & 0xFFFFFFFFULL;
    // 0x6699f0f  shr ecx,4
    rcx >>= 4;
    // 0x6699f12  mov [rbp+0x1FD0],cx
    store<uint16_t>(s, ChunkC00Offsets::UNIF_IDX, (uint16_t)rcx);
    // 0x6699f19  mov byte ptr [rbp+0x1FD2],1
    store<uint8_t>(s, ChunkC00Offsets::UNIF_IDX_VALID, 1ULL);
    // 0x6699f20  lea rdx,[rbp+0x1FD0]
    rdx2 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::UNIF_IDX]);
    // 0x6699f27  lea r8,[rbp+0x1880]
    r8 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::PKT_FIELD0]);
    // 0x6699f2e  lea rcx,[rbp+0x1F30]
    rcx = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SHADER_STATE]);
    // 0x6699f35  call 0x5679DB0   → sub_5679db0(rcx, rdx, r8, ?)
    sub_5679db0(reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SHADER_STATE]), rdx2, r8, 0ULL);

    // ============================================================
    // L_6699F3A : static-init guard #6 (0x129F8A48) → 0x669E802
    // ============================================================
L_6699F3A:
    // 0x6699f3a  mov eax,[0x129F8A48]
    // 0x6699f40  mov ecx,[0x128767C8]
    // 0x6699f46  mov rdx,gs:[0x58]
    // 0x6699f4f  mov rcx,[rdx+rcx*8]
    // 0x6699f53  cmp eax,[rcx+4]
    // 0x6699f59  jg 0x669E802
    if (native::gameData<uint32_t>(0x129F8A48) == 0ULL) {
        return leave(0x669E802ULL);
    }
    // 0x6699f5f  test ebx,ebx
    // 0x6699f61  je 0x669A00A   (jump when ebx==0)
    if ((rbx & 0xFFFFFFFFULL) == 0ULL) {
        goto L_669A00A;
    }
    // 0x6699f67  movups xmm0,[rsi+0xB0]
    xmm0 = ref<Xmm16>(rsi + 0xB0);
    // 0x6699f6e  movaps [rbp+0x1BB0],xmm0
    store<Xmm16>(s, ChunkC00Offsets::SSO_BUF, xmm0);
    // 0x6699f75  mov qword ptr [rbp+0x1880],1
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD0, 1ULL);
    // 0x6699f80  mov [rbp+0x1888],r12
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD1, r12);
    // 0x6699f87  mov rax,[rbp+0x1F60]
    rax = load<uint64_t>(s, ChunkC00Offsets::UNIF_TABLE);
    // 0x6699f8e  movzx r8d,word ptr [rbp+0x1F6A]
    r8 = load<uint16_t>(s, ChunkC00Offsets::UV_COUNT);
    // 0x6699f96  mov edx,r8d
    rdx2 = r8;
    // 0x6699f99  shl edx,4
    rdx2 <<= 4;
    // 0x6699f9c  mov rcx,rax
    rcx = rax;
    // 0x6699f9f  test r8d,r8d
    // 0x6699fa2  je short 0x6699FD5   (jump when count==0)
    if ((r8 & 0xFFFFULL) == 0ULL) {
        goto L_6699FD5;
    }
    // 0x6699fa4  mov r8,[0x129F8A40]
    r8 = native::gameData<uint64_t>(0x129F8A40);
    // 0x6699fab  mov r9,rdx
    r9 = rdx2;
    // 0x6699fae  mov rcx,rax
    rcx = rax;

L_6699FC0:
    // 0x6699fc0  mov r10,[rcx]
    r10 = ref<uint64_t>(rcx);
    // 0x6699fc3  cmp [r10+0x28],r8
    // 0x6699fc7  je short 0x6699FD5   (jump when match)
    if (ref<uint64_t>(r10 + 0x28) == r8) {
        goto L_6699FD5;
    }
    // 0x6699fc9  add rcx,0x10
    rcx += 0x10ULL;
    // 0x6699fcd  add r9,0xFFFFFFFFFFFFFFF0   → r9 -= 0x10
    r9 -= 0x10ULL;
    // 0x6699fd1  jne short 0x6699FC0
    if (r9 != 0ULL) {
        goto L_6699FC0;
    }
    // 0x6699fd3  jmp short 0x669A00A
    goto L_669A00A;

L_6699FD5:
    // 0x6699fd5  add rdx,rax
    rdx2 += rax;
    // 0x6699fd8  cmp rcx,rdx
    // 0x6699fdb  jae short 0x669A00A   (jump when not found)
    if (rcx >= rdx2) {
        goto L_669A00A;
    }
    // 0x6699fdd  sub ecx,eax
    rcx = (rcx - rax) & 0xFFFFFFFFULL;
    // 0x6699fdf  shr ecx,4
    rcx >>= 4;
    // 0x6699fe2  mov [rbp+0x1FD0],cx
    store<uint16_t>(s, ChunkC00Offsets::UNIF_IDX, (uint16_t)rcx);
    // 0x6699fe9  mov byte ptr [rbp+0x1FD2],1
    store<uint8_t>(s, ChunkC00Offsets::UNIF_IDX_VALID, 1ULL);
    // 0x6699ff0  lea rdx,[rbp+0x1FD0]
    rdx2 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::UNIF_IDX]);
    // 0x6699ff7  lea r8,[rbp+0x1880]
    r8 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::PKT_FIELD0]);
    // 0x6699ffe  lea rcx,[rbp+0x1F30]
    rcx = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SHADER_STATE]);
    // 0x669a005  call 0x5679DB0   → sub_5679db0(rcx, rdx, r8, ?)
    sub_5679db0(reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SHADER_STATE]), rdx2, r8, 0ULL);

    // ============================================================
    // L_669A00A : test dword [rbp+0x2050],0x80000
    // ============================================================
L_669A00A:
    // 0x669a00a  test dword ptr [rbp+0x2050],0x80000
    // 0x669a014  je 0x669A0BA   (jump when (BUILDER_PTR & 0x80000)==0)
    if ((load<uint64_t>(s, ChunkC00Offsets::BUILDER_PTR) & 0x80000ULL) == 0ULL) {
        goto L_669A0BA;
    }
    // 0x669a01a  movups xmm0,[rsi+0x90]
    xmm0 = ref<Xmm16>(rsi + 0x90);
    // 0x669a021  movaps [rbp+0x1BB0],xmm0
    store<Xmm16>(s, ChunkC00Offsets::SSO_BUF, xmm0);
    // 0x669a028  mov qword ptr [rbp+0x1880],1
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD0, 1ULL);
    // 0x669a033  mov [rbp+0x1888],r12
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD1, r12);
    // 0x669a03a  mov rax,[rbp+0x1F60]
    rax = load<uint64_t>(s, ChunkC00Offsets::UNIF_TABLE);
    // 0x669a041  movzx r8d,word ptr [rbp+0x1F6A]
    r8 = load<uint16_t>(s, ChunkC00Offsets::UV_COUNT);
    // 0x669a049  mov edx,r8d
    rdx2 = r8;
    // 0x669a04c  shl edx,4
    rdx2 <<= 4;
    // 0x669a04f  mov rcx,rax
    rcx = rax;
    // 0x669a052  test r8d,r8d
    // 0x669a055  je short 0x669A085   (jump when count==0)
    if ((r8 & 0xFFFFULL) == 0ULL) {
        goto L_669A085;
    }
    // 0x669a057  mov r8,[0x129F8360]
    r8 = native::gameData<uint64_t>(0x129F8360);
    // 0x669a05e  mov r9,rdx
    r9 = rdx2;
    // 0x669a061  mov rcx,rax
    rcx = rax;

L_669A070:
    // 0x669a070  mov r10,[rcx]
    r10 = ref<uint64_t>(rcx);
    // 0x669a073  cmp [r10+0x28],r8
    // 0x669a077  je short 0x669A085   (jump when match)
    if (ref<uint64_t>(r10 + 0x28) == r8) {
        goto L_669A085;
    }
    // 0x669a079  add rcx,0x10
    rcx += 0x10ULL;
    // 0x669a07d  add r9,0xFFFFFFFFFFFFFFF0   → r9 -= 0x10
    r9 -= 0x10ULL;
    // 0x669a081  jne short 0x669A070
    if (r9 != 0ULL) {
        goto L_669A070;
    }
    // 0x669a083  jmp short 0x669A0BA
    goto L_669A0BA;

L_669A085:
    // 0x669a085  add rdx,rax
    rdx2 += rax;
    // 0x669a088  cmp rcx,rdx
    // 0x669a08b  jae short 0x669A0BA   (jump when not found)
    if (rcx >= rdx2) {
        goto L_669A0BA;
    }
    // 0x669a08d  sub ecx,eax
    rcx = (rcx - rax) & 0xFFFFFFFFULL;
    // 0x669a08f  shr ecx,4
    rcx >>= 4;
    // 0x669a092  mov [rbp+0x1FD0],cx
    store<uint16_t>(s, ChunkC00Offsets::UNIF_IDX, (uint16_t)rcx);
    // 0x669a099  mov byte ptr [rbp+0x1FD2],1
    store<uint8_t>(s, ChunkC00Offsets::UNIF_IDX_VALID, 1ULL);
    // 0x669a0a0  lea rdx,[rbp+0x1FD0]
    rdx2 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::UNIF_IDX]);
    // 0x669a0a7  lea r8,[rbp+0x1880]
    r8 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::PKT_FIELD0]);
    // 0x669a0ae  lea rcx,[rbp+0x1F30]
    rcx = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SHADER_STATE]);
    // 0x669a0b5  call 0x5679DB0   → sub_5679db0(rcx, rdx, r8, ?)
    sub_5679db0(reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SHADER_STATE]), rdx2, r8, 0ULL);

    // ============================================================
    // L_669A0BA : UVAnimation table lookup (conditional on ITEM_FLAGS_BYTE & 0x40)
    // ============================================================
L_669A0BA:
    // 0x669a0ba  test byte ptr [rbp+0x2087],0x40
    // 0x669a0c1  je 0x669A33D   (jump when (ITEM_FLAGS_BYTE & 0x40)==0)
    if ((load<uint8_t>(s, ChunkC00Offsets::ITEM_FLAGS_BYTE) & 0x40ULL) == 0ULL) {
        goto L_669A33D;
    }
    // 0x669a0c7  mov rax,[rbp+0x1F70]
    rax = load<uint64_t>(s, ChunkC00Offsets::UV_TAB);
    // 0x669a0ce  movzx r8d,word ptr [rbp+0x1F7A]
    r8 = load<uint16_t>(s, ChunkC00Offsets::UV_COUNT);
    // 0x669a0d6  mov ecx,r8d
    rcx = r8;
    // 0x669a0d9  shl ecx,4
    rcx <<= 4;
    // 0x669a0dc  lea rdx,[rcx+rcx*2]   → rdx = r8 * 3 (0x30 stride)
    rdx2 = rcx * 3ULL;
    // 0x669a0e0  mov rcx,rax
    rcx = rax;
    // 0x669a0e3  test r8,r8
    // 0x669a0e6  je short 0x669A115   (jump when r8==0)
    if ((r8 & 0xFFFFULL) == 0ULL) {
        goto L_669A115;
    }
    // 0x669a0e8  mov r8,[0x129F8370]
    r8 = native::gameData<uint64_t>(0x129F8370);
    // 0x669a0ef  mov r9,rdx
    r9 = rdx2;
    // 0x669a0f2  mov rcx,rax
    rcx = rax;

L_669A100:
    // 0x669a100  mov r10,[rcx]
    r10 = ref<uint64_t>(rcx);
    // 0x669a103  cmp [r10+0x28],r8
    // 0x669a107  je short 0x669A115   (jump when match)
    if (ref<uint64_t>(r10 + 0x28) == r8) {
        goto L_669A115;
    }
    // 0x669a109  add rcx,0x30
    rcx += 0x30ULL;
    // 0x669a10d  add r9,0xFFFFFFFFFFFFFFD0   → r9 -= 0x30
    r9 -= 0x30ULL;
    // 0x669a111  jne short 0x669A100
    if (r9 != 0ULL) {
        goto L_669A100;
    }
    // 0x669a113  jmp short 0x669A163
    goto L_669A163;

L_669A115:
    // 0x669a115  add rdx,rax
    rdx2 += rax;
    // 0x669a118  cmp rcx,rdx
    // 0x669a11b  jae short 0x669A163   (jump when not found)
    if (rcx >= rdx2) {
        goto L_669A163;
    }
    // 0x669a11d  lea r8,[rsi+0x18]
    r8 = rsi + 0x18;
    // 0x669a121  sub ecx,eax
    rcx = (rcx - rax) & 0xFFFFFFFFULL;
    // 0x669a123  shr ecx,4
    rcx >>= 4;
    // 0x669a126  imul eax,ecx,0xFFFFAAAB
    rax = (rcx * 0xFFFFAAABULL) & 0xFFFFFFFFULL;
    // 0x669a12c  mov [rbp+0x1880],ax
    store<uint16_t>(s, ChunkC00Offsets::PKT_FIELD0, (uint16_t)rax);
    // 0x669a133  mov byte ptr [rbp+0x1882],1
    store<uint8_t>(s, ChunkC00Offsets::PKT_FIELD0_B, 1ULL);
    // 0x669a13a  mov byte ptr [rbp+0x1BBC],0
    store<uint8_t>(s, ChunkC00Offsets::SSO_FLAG2, 0ULL);
    // 0x669a141  mov dword ptr [rsp+0x20],0   (stack slot)
    // 0x669a149  lea rcx,[rbp+0x1F28]
    // 0x669a150  lea rdx,[rbp+0x1880]
    rdx2 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::PKT_FIELD0]);
    // 0x669a157  lea r9,[rbp+0x1BB0]
    r9 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SSO_BUF]);
    // 0x669a15e  call 0xBCABA00   → sub_bcaba00(rcx, rdx, r9, ?)
    sub_bcaba00(reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::MAT_STATE]), rdx2, r9, 0ULL);

    // ============================================================
    // L_669A163 : uniform write loop #2 (from 0x6699977 fall-through, 0x669A113)
    // ============================================================
L_669A163:
    // 0x669a163  movups xmm0,[rsi+0x104]
    xmm0 = ref<Xmm16>(rsi + 0x104);
    // 0x669a16a  movaps [rbp+0x1BB0],xmm0
    store<Xmm16>(s, ChunkC00Offsets::SSO_BUF, xmm0);
    // 0x669a171  mov qword ptr [rbp+0x1880],1
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD0, 1ULL);
    // 0x669a17c  mov [rbp+0x1888],r12
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD1, r12);
    // 0x669a183  mov rax,[rbp+0x1F60]
    rax = load<uint64_t>(s, ChunkC00Offsets::UNIF_TABLE);
    // 0x669a18a  movzx edx,word ptr [rbp+0x1F6A]
    rdx2 = load<uint16_t>(s, ChunkC00Offsets::UV_COUNT);
    // 0x669a191  mov ecx,edx
    rcx = rdx2;
    // 0x669a193  shl ecx,4
    rcx <<= 4;
    // 0x669a196  mov r8,rax
    r8 = rax;
    // 0x669a199  test edx,edx
    // 0x669a19b  je short 0x669A1C8   (jump when count==0)
    if ((rdx2 & 0xFFFFULL) == 0ULL) {
        goto L_669A1C8;
    }
    // 0x669a19d  mov r9,[0x129F8368]
    r9 = native::gameData<uint64_t>(0x129F8368);
    // 0x669a1a4  xor r8d,r8d
    r8 = 0ULL;

L_669A1B0:
    // 0x669a1b0  mov r10,[rax+r8]
    r10 = ref<uint64_t>(rax + r8);
    // 0x669a1b4  cmp [r10+0x28],r9
    // 0x669a1b8  je short 0x669A1C5   (jump when match)
    if (ref<uint64_t>(r10 + 0x28) == r9) {
        goto L_669A1C5;
    }
    // 0x669a1ba  add r8,0x10
    r8 += 0x10ULL;
    // 0x669a1be  cmp rcx,r8
    // 0x669a1c1  jne short 0x669A1B0
    if (rcx != r8) {
        goto L_669A1B0;
    }
    // 0x669a1c3  jmp short 0x669A214
    goto L_669A214;

L_669A1C5:
    // 0x669a1c5  add r8,rax
    r8 += rax;

L_669A1C8:
    // 0x669a1c8  lea r9,[rax+rcx]
    r9 = rax + rcx;
    // 0x669a1cc  cmp r8,r9
    // 0x669a1cf  jae short 0x669A214   (jump when not found)
    if (r8 >= r9) {
        goto L_669A214;
    }
    // 0x669a1d1  sub r8d,eax
    r8 = (r8 - rax) & 0xFFFFFFFFULL;
    // 0x669a1d4  shr r8d,4
    r8 >>= 4;
    // 0x669a1d8  mov [rbp+0x1FD0],r8w
    store<uint16_t>(s, ChunkC00Offsets::UNIF_IDX, (uint16_t)r8);
    // 0x669a1e0  mov byte ptr [rbp+0x1FD2],1
    store<uint8_t>(s, ChunkC00Offsets::UNIF_IDX_VALID, 1ULL);
    // 0x669a1e7  lea rdx,[rbp+0x1FD0]
    rdx2 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::UNIF_IDX]);
    // 0x669a1ee  lea r8,[rbp+0x1880]
    r8 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::PKT_FIELD0]);
    // 0x669a1f5  lea rcx,[rbp+0x1F30]
    rcx = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SHADER_STATE]);
    // 0x669a1fc  call 0x5679DB0   → sub_5679db0(rcx, rdx, r8, ?)
    sub_5679db0(reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SHADER_STATE]), rdx2, r8, 0ULL);
    // 0x669a201  mov rax,[rbp+0x1F60]
    rax = load<uint64_t>(s, ChunkC00Offsets::UNIF_TABLE);
    // 0x669a208  movzx edx,word ptr [rbp+0x1F6A]
    rdx2 = load<uint16_t>(s, ChunkC00Offsets::UV_COUNT);
    // 0x669a20f  mov ecx,edx
    rcx = rdx2;
    // 0x669a211  shl ecx,4
    rcx <<= 4;

L_669A214:
    // 0x669a214  movsd xmm0,[rsi+0x114]
    xmm0.lo = ref<uint64_t>(rsi + 0x114); xmm0.hi = 0;
    // 0x669a21c  movups [rbp+0x1BB0],xmm0
    store<Xmm16>(s, ChunkC00Offsets::SSO_BUF, xmm0);
    // 0x669a223  mov qword ptr [rbp+0x1880],1
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD0, 1ULL);
    // 0x669a22e  mov [rbp+0x1888],r12
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD1, r12);
    // 0x669a235  mov r8,rax
    r8 = rax;
    // 0x669a238  test dx,dx
    // 0x669a23b  je short 0x669A26C   (jump when dx==0)
    if ((rdx2 & 0xFFFFULL) == 0ULL) {
        goto L_669A26C;
    }
    // 0x669a23d  mov r9,[0x129F8378]
    r9 = native::gameData<uint64_t>(0x129F8378);
    // 0x669a244  xor r8d,r8d
    r8 = 0ULL;

L_669A250:
    // 0x669a250  mov r10,[rax+r8]
    r10 = ref<uint64_t>(rax + r8);
    // 0x669a254  cmp [r10+0x28],r9
    // 0x669a258  je short 0x669A269   (jump when match)
    if (ref<uint64_t>(r10 + 0x28) == r9) {
        goto L_669A269;
    }
    // 0x669a25a  add r8,0x10
    r8 += 0x10ULL;
    // 0x669a25e  cmp rcx,r8
    // 0x669a261  jne short 0x669A250
    if (rcx != r8) {
        goto L_669A250;
    }
    // 0x669a263  mov dx,1
    rdx2 = 1ULL;
    // 0x669a267  jmp short 0x669A2B8
    goto L_669A2B8;

L_669A269:
    // 0x669a269  add r8,rax
    r8 += rax;

L_669A26C:
    // 0x669a26c  lea r9,[rax+rcx]
    r9 = rax + rcx;
    // 0x669a270  cmp r8,r9
    // 0x669a273  jae short 0x669A2B8   (jump when not found)
    if (r8 >= r9) {
        goto L_669A2B8;
    }
    // 0x669a275  sub r8d,eax
    r8 = (r8 - rax) & 0xFFFFFFFFULL;
    // 0x669a278  shr r8d,4
    r8 >>= 4;
    // 0x669a27c  mov [rbp+0x1FD0],r8w
    store<uint16_t>(s, ChunkC00Offsets::UNIF_IDX, (uint16_t)r8);
    // 0x669a284  mov byte ptr [rbp+0x1FD2],1
    store<uint8_t>(s, ChunkC00Offsets::UNIF_IDX_VALID, 1ULL);
    // 0x669a28b  lea rdx,[rbp+0x1FD0]
    rdx2 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::UNIF_IDX]);
    // 0x669a292  lea r8,[rbp+0x1880]
    r8 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::PKT_FIELD0]);
    // 0x669a299  lea rcx,[rbp+0x1F30]
    rcx = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SHADER_STATE]);
    // 0x669a2a0  call 0x5679DB0   → sub_5679db0(rcx, rdx, r8, ?)
    sub_5679db0(reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SHADER_STATE]), rdx2, r8, 0ULL);
    // 0x669a2a5  mov rax,[rbp+0x1F60]
    rax = load<uint64_t>(s, ChunkC00Offsets::UNIF_TABLE);
    // 0x669a2ac  movzx edx,word ptr [rbp+0x1F6A]
    rdx2 = load<uint16_t>(s, ChunkC00Offsets::UV_COUNT);
    // 0x669a2b3  mov ecx,edx
    rcx = rdx2;
    // 0x669a2b5  shl ecx,4
    rcx <<= 4;

L_669A2B8:
    // 0x669a2b8  movups xmm0,[rsi+0x80]
    xmm0 = ref<Xmm16>(rsi + 0x80);
    // 0x669a2bf  movaps [rbp+0x1BB0],xmm0
    store<Xmm16>(s, ChunkC00Offsets::SSO_BUF, xmm0);
    // 0x669a2c6  mov qword ptr [rbp+0x1880],1
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD0, 1ULL);
    // 0x669a2d1  mov [rbp+0x1888],r12
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD1, r12);
    // 0x669a2d8  mov r8,rax
    r8 = rax;
    // 0x669a2db  test dx,dx
    // 0x669a2de  je short 0x669A305   (jump when dx==0)
    if ((rdx2 & 0xFFFFULL) == 0ULL) {
        goto L_669A305;
    }
    // 0x669a2e0  mov rdx,[0x129F8380]
    rdx2 = native::gameData<uint64_t>(0x129F8380);
    // 0x669a2e7  mov r9,rcx
    r9 = rcx;
    // 0x669a2ea  mov r8,rax
    r8 = rax;

L_669A2F0:
    // 0x669a2f0  mov r10,[r8]
    r10 = ref<uint64_t>(r8);
    // 0x669a2f3  cmp [r10+0x28],rdx
    // 0x669a2f7  je short 0x669A305   (jump when match)
    if (ref<uint64_t>(r10 + 0x28) == rdx2) {
        goto L_669A305;
    }
    // 0x669a2f9  add r8,0x10
    r8 += 0x10ULL;
    // 0x669a2fd  add r9,0xFFFFFFFFFFFFFFF0   → r9 -= 0x10
    r9 -= 0x10ULL;
    // 0x669a301  jne short 0x669A2F0
    if (r9 != 0ULL) {
        goto L_669A2F0;
    }
    // 0x669a303  jmp short 0x669A33D
    goto L_669A33D;

L_669A305:
    // 0x669a305  add rcx,rax
    rcx += rax;
    // 0x669a308  cmp r8,rcx
    // 0x669a30b  jae short 0x669A33D   (jump when not found)
    if (r8 >= rcx) {
        goto L_669A33D;
    }
    // 0x669a30d  sub r8d,eax
    r8 = (r8 - rax) & 0xFFFFFFFFULL;
    // 0x669a310  shr r8d,4
    r8 >>= 4;
    // 0x669a314  mov [rbp+0x1FD0],r8w
    store<uint16_t>(s, ChunkC00Offsets::UNIF_IDX, (uint16_t)r8);
    // 0x669a31c  mov byte ptr [rbp+0x1FD2],1
    store<uint8_t>(s, ChunkC00Offsets::UNIF_IDX_VALID, 1ULL);
    // 0x669a323  lea rdx,[rbp+0x1FD0]
    rdx2 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::UNIF_IDX]);
    // 0x669a32a  lea r8,[rbp+0x1880]
    r8 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::PKT_FIELD0]);
    // 0x669a331  lea rcx,[rbp+0x1F30]
    rcx = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SHADER_STATE]);
    // 0x669a338  call 0x5679DB0   → sub_5679db0(rcx, rdx, r8, ?)
    sub_5679db0(reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SHADER_STATE]), rdx2, r8, 0ULL);

    // ============================================================
    // L_669A33D : static-init guard #7 (0x129F8A58) → 0x669E874
    // ============================================================
L_669A33D:
    // 0x669a33d  mov eax,[0x129F8A58]
    // 0x669a343  mov ecx,[0x128767C8]
    // 0x669a349  mov rdx,gs:[0x58]
    // 0x669a352  mov rcx,[rdx+rcx*8]
    // 0x669a356  cmp eax,[rcx+4]
    // 0x669a35c  jg 0x669E874
    if (native::gameData<uint32_t>(0x129F8A58) == 0ULL) {
        return leave(0x669E874ULL);
    }
    // 0x669a362  movsx eax,byte ptr [rsi+0x7D]
    rax = (int8_t)ref<uint8_t>(rsi + 0x7D);
    // 0x669a366  xorps xmm0,xmm0
    xmm0.lo = 0; xmm0.hi = 0;
    // 0x669a369  cvtsi2ss xmm0,eax ; shufps xmm0,xmm0,0  (broadcast int→float to all lanes)
    {
        float fv = static_cast<float>(static_cast<int32_t>(rax & 0xFFFFFFFFULL));
        uint32_t fb;
        std::memcpy(&fb, &fv, 4);
        xmm0.lo = fb | ((uint64_t)fb << 32);
        xmm0.hi = xmm0.lo;
    }
    // 0x669a371  movaps [rbp+0x1BB0],xmm0
    store<Xmm16>(s, ChunkC00Offsets::SSO_BUF, xmm0);
    // 0x669a378  mov qword ptr [rbp+0x1880],1
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD0, 1ULL);
    // 0x669a383  mov [rbp+0x1888],r12
    store<uint64_t>(s, ChunkC00Offsets::PKT_FIELD1, r12);
    // 0x669a38a  mov rax,[rbp+0x1F60]
    rax = load<uint64_t>(s, ChunkC00Offsets::UNIF_TABLE);
    // 0x669a391  movzx r8d,word ptr [rbp+0x1F6A]
    r8 = load<uint16_t>(s, ChunkC00Offsets::UV_COUNT);
    // 0x669a399  mov edx,r8d
    rdx2 = r8;
    // 0x669a39c  shl edx,4
    rdx2 <<= 4;
    // 0x669a39f  mov rcx,rax
    rcx = rax;
    // 0x669a3a2  test r8d,r8d
    // 0x669a3a5  mov r12,rdi
    r12 = rdi;
    // 0x669a3a8  je short 0x669A3D5   (jump when count==0)
    if ((r8 & 0xFFFFULL) == 0ULL) {
        goto L_669A3D5;
    }
    // 0x669a3aa  mov r8,[0x129F8A50]
    r8 = native::gameData<uint64_t>(0x129F8A50);
    // 0x669a3b1  mov r9,rdx
    r9 = rdx2;
    // 0x669a3b4  mov rcx,rax
    rcx = rax;

L_669A3C0:
    // 0x669a3c0  mov r10,[rcx]
    r10 = ref<uint64_t>(rcx);
    // 0x669a3c3  cmp [r10+0x28],r8
    // 0x669a3c7  je short 0x669A3D5   (jump when match)
    if (ref<uint64_t>(r10 + 0x28) == r8) {
        goto L_669A3D5;
    }
    // 0x669a3c9  add rcx,0x10
    rcx += 0x10ULL;
    // 0x669a3cd  add r9,0xFFFFFFFFFFFFFFF0   → r9 -= 0x10
    r9 -= 0x10ULL;
    // 0x669a3d1  jne short 0x669A3C0
    if (r9 != 0ULL) {
        goto L_669A3C0;
    }
    // 0x669a3d3  jmp short 0x669A40A
    goto L_669A40A;

L_669A3D5:
    // 0x669a3d5  add rdx,rax
    rdx2 += rax;
    // 0x669a3d8  cmp rcx,rdx
    // 0x669a3db  jae short 0x669A40A   (jump when not found)
    if (rcx >= rdx2) {
        goto L_669A40A;
    }
    // 0x669a3dd  sub ecx,eax
    rcx = (rcx - rax) & 0xFFFFFFFFULL;
    // 0x669a3df  shr ecx,4
    rcx >>= 4;
    // 0x669a3e2  mov [rbp+0x1FD0],cx
    store<uint16_t>(s, ChunkC00Offsets::UNIF_IDX, (uint16_t)rcx);
    // 0x669a3e9  mov byte ptr [rbp+0x1FD2],1
    store<uint8_t>(s, ChunkC00Offsets::UNIF_IDX_VALID, 1ULL);
    // 0x669a3f0  lea rdx,[rbp+0x1FD0]
    rdx2 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::UNIF_IDX]);
    // 0x669a3f7  lea r8,[rbp+0x1880]
    r8 = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::PKT_FIELD0]);
    // 0x669a3fe  lea rcx,[rbp+0x1F30]
    rcx = reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SHADER_STATE]);
    // 0x669a405  call 0x5679DB0   → sub_5679db0(rcx, rdx, r8, ?)
    sub_5679db0(reinterpret_cast<uintptr_t>(&s.frame[ChunkC00Offsets::SHADER_STATE]), rdx2, r8, 0ULL);

L_669A40A:
    // 0x669a405  call 0x5679DB0  (last call in chunk; fall through to chunk c01 at 0x669a40a)
    // End of chunk 0x6698e30..0x669a40a — return to dispatcher at 0x669a40a
    return leave(0x669a40aULL);
}

#if 0
// Verbatim call reference from the disassembly of 0x6698e30..0x669a40a.
// Each call is quoted as "0xRVA  call target" (two spaces before "call").
// Direct calls:
0x6698e41  call 0xE9E7970
0x6698f19  call 0xBB68930
0x66990bd  call 0x9D6D0
0x669927c  call 0x67CFD80
0x6699345  call 0x9D6D0
0x6699408  call 0x67CFD80
0x66994ec  call 0x67CFD80
0x66995c1  call 0x675DD80
0x66996f2  call 0x675DD80
0x6699725  call 0x675DD80
0x66997b2  call 0xE935700
0x66997e9  call 0xBBD7C70
0x66997f4  call 0x4DEDD00
0x6699907  call 0xE935700
0x6699972  call 0xBCABA00
0x6699981  call 0x66A08B0
0x6699a2c  call 0x5679DB0
0x6699acc  call 0x5679DB0
0x6699b6c  call 0x5679DB0
0x6699c0c  call 0x5679DB0
0x6699cb0  call 0x5679DB0
0x6699d58  call 0x5679DB0
0x6699e85  call 0x5679DB0
0x6699f35  call 0x5679DB0
0x669a005  call 0x5679DB0
0x669a0b5  call 0x5679DB0
0x669a15e  call 0xBCABA00
0x669a1fc  call 0x5679DB0
0x669a2a0  call 0x5679DB0
0x669a338  call 0x5679DB0
0x669a405  call 0x5679DB0
// Indirect-call guard (compiler emit) → allocator / release_ref dispatch:
0x66990ed  call qword ptr [0xF99FFA0]
0x6699185  call qword ptr [0xF99FFA0]
0x6699300  call qword ptr [0xF99FFA0]
0x669931b  call qword ptr [0xF99FFA0]
0x669948c  call qword ptr [0xF99FFA0]
0x66994a7  call qword ptr [0xF99FFA0]
0x6699570  call qword ptr [0xF99FFA0]
0x669958b  call qword ptr [0xF99FFA0]
0x66996a1  call qword ptr [0xF99FFA0]
0x66996bc  call qword ptr [0xF99FFA0]
0x669974e  call qword ptr [0xF99FFA0]
0x6699765  call qword ptr [0xF99FFA0]
0x66998a7  call qword ptr [0xF99FFA0]
0x66998bd  call qword ptr [0xF99FFA0]
#endif

// Registry entry for chunk c00 of 0x6698e30.
LIFT_FN(chunk_c00, "sub_6698e30", 0x6698e30, native::framebuilder::chunk_c00, nullptr);

} // namespace native::framebuilder

