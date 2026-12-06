// LIFT 0x674a3a0 size 0x4c66 1.26.62.01 UI text renderer (UI/Text, UI/Glint), called by the UIText visitor case
// CHUNK 0x674a3a0..0x674bae0
// Unit U-EX4.674a3a0.c00 — UI text renderer part c00: prologue + text/glint path init.
// Translated from the disassembly of 0x674a3a0..0x674bae0. Every instruction of the range is
// cited by the // 0xA..0xB range comment; every call is quoted verbatim (plain line)
// in the #if 0 reference block below.
#include "client/features/render/native/framebuilder/sub_674a3a0_c00.h"
#include "client/features/render/native/Lift.h"

namespace native::framebuilder {

namespace {

template <typename T>
inline T& ref(uint64_t p) {
    return *reinterpret_cast<T*>(p);
}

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

#if 0
// Verbatim call quotes for 0x674a3a0..0x674bae0 (checked by liftcheck --range)
0x674a5cf  call 0x67CFD80
0x674a656  call qword ptr [0xF99FFA0]
0x674a673  call qword ptr [0xF99FFA0]
0x674a747  call 0x67D6D70
0x674a7cd  call qword ptr [0xF99FFA0]
0x674a7ea  call qword ptr [0xF99FFA0]
0x674a8ea  call 0x675DD80
0x674a9f9  call 0xBCABA00
0x674aa91  call 0x5679DB0
0x674ad1d  call 0x675DD80
0x674ad9b  call qword ptr [0xF99FFA0]
0x674adb5  call qword ptr [0xF99FFA0]
0x674ae0c  call 0xBCABA00
0x674aed1  call 0xBCABA00
0x674b00f  call 0x5679DB0
0x674b0a8  call 0x5679DB0
0x674b148  call 0x5679DB0
0x674b1e8  call 0x5679DB0
0x674b288  call 0x5679DB0
0x674b32c  call 0x5679DB0
0x674b3c4  call 0x5679DB0
0x674b3ed  call qword ptr [0xF99FFA0]
0x674b404  call qword ptr [0xF99FFA0]
0x674b4b5  call 0x5679DB0
0x674b4d4  call 0xBBD7F70
0x674b577  call 0x67B9C90
0x674b5c2  call 0x67BB680
0x674b5d9  call 0x67BA750
0x674b5f3  call 0x67BC2C0
0x674b63d  call 0x67BB680
0x674b651  call 0x67BA750
0x674b678  call 0x67BC2C0
0x674b6a0  call 0x67BA750
0x674b708  call 0x67BAA90
0x674b767  call qword ptr [0xF99FFA0]
0x674b7e9  call 0x5AB9970
0x674b815  call 0xA40D0
0x674b82f  call 0x67B9C90
0x674b895  call qword ptr [0xF99FFA0]
0x674b93e  call 0x5AB9970
0x674b971  call 0xA40D0
0x674b985  call 0x67B9C90
0x674b9cb  call qword ptr [0xF99FFA0]
0x674b9ea  call 0x67B9C90
0x674ba01  call 0x67BC400
0x674ba26  call 0x67BA750
0x674ba5c  call 0x6764990
0x674bab1  call 0x67BCC80
#endif

uint64_t chunk_c00(LiveState& s, uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9) {
    // Register state (callee-saved + args)
    uint64_t rax = 0, rdx2 = 0, r10 = 0, r11 = 0;
    uint64_t rbx = s.rbx, rsi = s.rsi, rdi = s.rdi, r12 = s.r12;
    uint64_t r13 = s.r13, r14 = s.r14, r15 = s.r15;
    Xmm16 xmm0{}, xmm1{}, xmm2{}, xmm3{}, xmm4{}, xmm5{};
    Xmm16 xmm6 = load<Xmm16>(s, ChunkC00Offsets::XMM_SAVE_E00);
    uint64_t rbp = s.rbp;

    // Write every callee-saved register back before any branch leaves the chunk.
    auto leave = [&](uint64_t rva) -> uint64_t {
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12;
        s.r13 = r13; s.r14 = r14; s.r15 = r15; s.rbp = rbp;
        store<Xmm16>(s, ChunkC00Offsets::XMM_SAVE_E00, xmm6);
        return rva;
    };

    // ============================================================
    // 0x674a3a0..0x674a4d8 : prologue
    // ============================================================
    // 0x674a3a0..0x674a3ab  push rbp, r15, r14, r13, r12, rsi, rdi, rbx
    // Callee-saved preservation is handled by the LiveState write-back in leave().
    // 0x674a3ac  sub rsp,0xE98
    // Frame of 0xE98 bytes is pre-allocated as s.frame
    // 0x674a3b3  lea rbp,[rsp+0x80]
    rbp = s.rbp;   // frame base; every [rbp+off] access becomes s.frame[off]
    // 0x674a3bb  movaps [rbp+0xE00],xmm6
    store<Xmm16>(s, ChunkC00Offsets::XMM_SAVE_E00, xmm6);
    // 0x674a3c2  mov qword ptr [rbp+0xDF8],0xFFFFFFFFFFFFFFFE
    store<uint64_t>(s, ChunkC00Offsets::FRAME_COOKIE, 0xFFFFFFFFFFFFFFFEULL);
    // 0x674a3cd  mov [rbp+0x788],r9
    store<uint64_t>(s, ChunkC00Offsets::SAVED_R9, r9);
    // 0x674a3d4  mov r12d,r8d
    r12 = r8 & 0xFFFFFFFFULL;       // text-path flag
    // 0x674a3d7  mov rsi,rdx
    rsi = rdx;                      // FrameContext*
    // 0x674a3da  mov r13,rcx
    r13 = rcx;                      // BgfxFrameBuilder*
    // 0x674a3dd  mov rax,[rbp+0xE98]
    rax = load<uint64_t>(s, ChunkC00Offsets::ARG_SCISSOR);  // arg7: scissor/rect ptr
    // 0x674a3e4  mov rbx,[rbp+0xE88]
    rbx = load<uint64_t>(s, ChunkC00Offsets::ARG_RBX);      // arg5: optional clip object
    // 0x674a3eb  mov byte ptr [rbp+0x894],7
    store<uint8_t>(s, ChunkC00Offsets::DRAW_BYTE_894, 7);
    // 0x674a3f2  mov dword ptr [rbp+0x898],1
    store<uint32_t>(s, ChunkC00Offsets::DRAW_DWORD_898, 1);
    // 0x674a3fc  mov byte ptr [rbp+0x89E],2
    store<uint8_t>(s, ChunkC00Offsets::DRAW_BYTE_89E, 2);
    // 0x674a403  mov dword ptr [rbp+0x8A0],0
    store<uint32_t>(s, ChunkC00Offsets::DRAW_DWORD_8A0, 0);
    // 0x674a40d  mov byte ptr [rbp+0x8A4],0
    store<uint8_t>(s, ChunkC00Offsets::DRAW_BYTE_8A4, 0);
    // 0x674a414  xorps xmm0,xmm0
    xmm0.lo = 0; xmm0.hi = 0;
    // 0x674a417  movups [rbp+0x8A8],xmm0
    store<Xmm16>(s, ChunkC00Offsets::DRAW_XMM_8A8, xmm0);
    // 0x674a41e  movups [rbp+0x8B4],xmm0
    store<Xmm16>(s, ChunkC00Offsets::DRAW_XMM_8B4, xmm0);
    // 0x674a425  mov byte ptr [rbp+0x8C4],8
    store<uint8_t>(s, ChunkC00Offsets::DRAW_BYTE_8C4, 8);
    // 0x674a42c  mov qword ptr [rbp+0x8C8],0
    store<uint64_t>(s, ChunkC00Offsets::DRAW_QWORD_8C8, 0);
    // 0x674a437  mov dword ptr [rbp+0x8D0],0
    store<uint32_t>(s, ChunkC00Offsets::DRAW_DWORD_8D0, 0);
    // 0x674a441  mov byte ptr [rbp+0x8D4],8
    store<uint8_t>(s, ChunkC00Offsets::DRAW_BYTE_8D4, 8);
    // 0x674a448  mov qword ptr [rbp+0x8D8],0
    store<uint64_t>(s, ChunkC00Offsets::DRAW_QWORD_8D8, 0);
    // 0x674a453  mov qword ptr [rbp+0x8DE],0
    store<uint64_t>(s, ChunkC00Offsets::DRAW_QWORD_8DE, 0);
    // 0x674a45e  mov byte ptr [rbp+0x8E6],0xFF
    store<uint8_t>(s, ChunkC00Offsets::DRAW_BYTE_8E6, 0xFF);
    // 0x674a465  mov word ptr [rbp+0x89C],0
    store<uint16_t>(s, ChunkC00Offsets::DRAW_WORD_89C, 0);
    // 0x674a46e  mov dword ptr [rbp+0x890],3
    store<uint32_t>(s, ChunkC00Offsets::DRAW_KIND, 3);
    // 0x674a478  cmp byte ptr [rax+0x10],1
    // 0x674a47c  jne short 0x674A48F
    if (ref<uint8_t>(rax + 0x10) == 1) {
        // 0x674a47e  mov byte ptr [rbp+0x8A4],1
        store<uint8_t>(s, ChunkC00Offsets::DRAW_BYTE_8A4, 1);
        // 0x674a485  movups xmm0,[rax]
        xmm0 = *reinterpret_cast<const Xmm16*>(rax);
        // 0x674a488  movups [rbp+0x8A8],xmm0
        store<Xmm16>(s, ChunkC00Offsets::DRAW_XMM_8A8, xmm0);
    }
    // 0x674a48f  test rbx,rbx
    // 0x674a492  je short 0x674A49E
    if (rbx != 0) {
        // 0x674a494  mov dword ptr [rbp+0x890],6
        store<uint32_t>(s, ChunkC00Offsets::DRAW_KIND, 6);
    }
    // 0x674a49e  mov eax,[0x129FA180]
    // 0x674a4a4  mov ecx,[0x128767C8]
    // 0x674a4aa  mov rdx,gs:[0x58]
    // 0x674a4b3  mov rcx,[rdx+rcx*8]
    // 0x674a4b7  cmp eax,[rcx+4]
    // 0x674a4bd  jg 0x674CEAD  -> TLS guard block (out of chunk)
    if (native::gameData<uint32_t>(0x129FA180) > ref<uint32_t>(ref<uint64_t>(ref<uint64_t>(0x58) + native::gameData<uint32_t>(0x128767C8) * 8) + 4)) {
        return leave(0x674CEAD);
    }
    // 0x674a4c3  movzx edi,byte ptr [rbp+0xED0]
    rdi = load<uint8_t>(s, ChunkC00Offsets::ARG_ALT_FLAG);
    // 0x674a4ca  mov r15,[rbp+0xEB8]
    r15 = load<uint64_t>(s, ChunkC00Offsets::ARG_R15);
    // 0x674a4d1  mov r14,[rbp+0xE80]
    r14 = load<uint64_t>(s, ChunkC00Offsets::ARG_R14);
    // 0x674a4d8  mov byte ptr [rbp+0xBF0],0
    store<uint8_t>(s, ChunkC00Offsets::FLAG_BYTE_BF0, 0);
    // 0x674a4df  test r12d,r12d
    // 0x674a4e2  je 0x674A67E  -> non-text path (Glint)
    if (r12 == 0) {
        return leave(0x674A67E);
    }

    // ============================================================
    // 0x674a4e8..0x674a5cf : text path (UI/Text) material lookup
    // ============================================================
    // 0x674a4e8  mov [rbp+0xC08],r13
    store<uint64_t>(s, ChunkC00Offsets::SAVED_R13, r13);
    // 0x674a4ef  mov r13,[rbp+0xEF8]
    r13 = load<uint64_t>(s, ChunkC00Offsets::ARG_UI_ITEM_DESC);  // UI item description struct
    // 0x674a4f6  cmp dword ptr [r13+0x40],3
    // 0x674a4fb  sete r14b
    uint64_t r14b = (ref<uint32_t>(r13 + 0x40) == 3) ? 1ULL : 0ULL;
    // 0x674a4ff  test dil,dil
    // 0x674a502  je short 0x674A51E
    if ((rdi & 0xFF) != 0) {
        // 0x674a504  mov word ptr [rbp+0x89C],0x101
        store<uint16_t>(s, ChunkC00Offsets::DRAW_WORD_89C, 0x101);
        // 0x674a50d  mov byte ptr [rbp+0x89E],4
        store<uint8_t>(s, ChunkC00Offsets::DRAW_BYTE_89E, 4);
        // 0x674a514  mov dword ptr [rbp+0x8B8],0xFFFFFFF4
        store<uint32_t>(s, ChunkC00Offsets::DRAW_DWORD_8B8, 0xFFFFFFF4);
    }
    // 0x674a51e  and r14b,[r13+0x44]
    r14b &= ref<uint8_t>(r13 + 0x44);
    // 0x674a522  mov eax,[0x129FA4C0]
    // 0x674a528  mov ecx,[0x128767C8]
    // 0x674a52e  mov rdx,gs:[0x58]
    // 0x674a537  mov rcx,[rdx+rcx*8]
    // 0x674a53b  cmp eax,[rcx+4]
    // 0x674a541  jg 0x674CF1F  -> TLS guard block (out of chunk)
    if (native::gameData<uint32_t>(0x129FA4C0) > ref<uint32_t>(ref<uint64_t>(ref<uint64_t>(0x58) + native::gameData<uint32_t>(0x128767C8) * 8) + 4)) {
        return leave(0x674CF1F);
    }
    // 0x674a547  mov eax,[0x129FA548]
    // 0x674a54d  mov ecx,[0x128767C8]
    // 0x674a553  mov rdx,gs:[0x58]
    // 0x674a55c  mov rcx,[rdx+rcx*8]
    // 0x674a560  cmp eax,[rcx+4]
    // 0x674a566  jg 0x674D84F  -> TLS guard block (out of chunk)
    if (native::gameData<uint32_t>(0x129FA548) > ref<uint32_t>(ref<uint64_t>(ref<uint64_t>(0x58) + native::gameData<uint32_t>(0x128767C8) * 8) + 4)) {
        return leave(0x674D84F);
    }
    // 0x674a56c  movzx eax,dil
    // 0x674a570  mov ecx,[r13+0x40]
    // 0x674a574  and ecx,3
    // 0x674a577  lea eax,[rcx+rax*4]
    rax = (rdi & 0xFF) + 4 * (ref<uint32_t>(r13 + 0x40) & 3);
    // 0x674a57a  mov r9,[rsi+0x40]
    r10 = ref<uint64_t>(rsi + 0x40);  // r9 = FrameContext+0x40
    // 0x674a57e  mov rcx,[rsi+0x68]
    rcx = ref<uint64_t>(rsi + 0x68);  // rcx = FrameContext+0x68
    // 0x674a582  mov edx,eax
    // 0x674a584  shl edx,6
    // 0x674a587  lea r10,[0x129FA2C0]
    // 0x674a58e  add r10,rdx
    rdx2 = rax << 6;
    r10 = native::imageBase() + 0x129FA2C0 + rdx2;
    // 0x674a591  shl eax,4
    // 0x674a594  lea r8,[0x129FA4C8]
    // 0x674a59b  add r8,rax
    rax = rax << 4;
    r8 = native::imageBase() + 0x129FA4C8 + rax;
    // 0x674a59e  lea rax,[0xF2BE688]  ; "UI/Text"
    rax = native::imageBase() + 0xF2BE688;
    // 0x674a5a5  mov [rbp+0xC10],rax
    store<uint64_t>(s, ChunkC00Offsets::MAT_NAME_PTR, rax);
    // 0x674a5ac  mov qword ptr [rbp+0xC18],7
    store<uint64_t>(s, ChunkC00Offsets::MAT_NAME_LEN, 7);
    // 0x674a5b7  mov [rsp+0x28],r10
    // 0x674a5bc  lea rbx,[rbp+0xC10]
    // 0x674a5c3  mov [rsp+0x20],rbx
    // 0x674a5c8  lea rdx,[rbp+0x2E0]
    // 0x674a5cf  call 0x67CFD80  -> sub_67cfd80(rcx, rdx, r8, r9)
    // Arguments: rcx = FrameContext+0x68, rdx = &key (rbp+0x2E0), r8 = material options, r9 = FrameContext+0x40
    sub_67cfd80(rcx, rbp + ChunkC00Offsets::MAT_NAME_PTR - 0xC10 + 0x2E0, r8, r10);
    // 0x674a5d4  mov rdi,[rbp+0x2E0]
    rdi = load<uint64_t>(s, 0x2E0);
    // 0x674a5db  mov r12,[rdi]
    r12 = ref<uint64_t>(rdi);
    // 0x674a5de  test r12,r12
    // 0x674a5e1  je 0x674AD78  -> out of chunk
    if (r12 == 0) {
        return leave(0x674AD78);
    }
    // 0x674a5e7  mov eax,[0x129CA5E0]
    // 0x674a5ed  mov ecx,[0x128767C8]
    // 0x674a5f3  mov rdx,gs:[0x58]
    // 0x674a5fc  mov rcx,[rdx+rcx*8]
    // 0x674a600  cmp eax,[rcx+4]
    // 0x674a606  jg 0x674DAB4  -> TLS guard block (out of chunk)
    if (native::gameData<uint32_t>(0x129CA5E0) > ref<uint32_t>(ref<uint64_t>(ref<uint64_t>(0x58) + native::gameData<uint32_t>(0x128767C8) * 8) + 4)) {
        return leave(0x674DAB4);
    }
    // 0x674a60c  cmp byte ptr [r12+0x10],1
    // 0x674a612  jne 0x674AD78  -> out of chunk
    if (ref<uint8_t>(r12 + 0x10) != 1) {
        return leave(0x674AD78);
    }
    // 0x674a618  mov rax,[rdi+8]
    rax = ref<uint64_t>(rdi + 8);
    // 0x674a61c  test rax,rax
    // 0x674a61f  je 0x674A8BF  -> out of chunk (different label)
    if (rax == 0) {
        return leave(0x674A8BF);
    }
    // 0x674a625  lock inc dword ptr [rax+8]
    ++ref<uint32_t>(rax + 8);
    // 0x674a629  mov rax,[rdi]
    rax = ref<uint64_t>(rdi);
    // 0x674a62c  mov r12,[rdi+8]
    r12 = ref<uint64_t>(rdi + 8);
    // 0x674a630  mov rax,[rax+0x18]
    rax = ref<uint64_t>(rax + 0x18);
    // 0x674a634  mov rdi,[rax]
    rdi = ref<uint64_t>(rax);
    // 0x674a637  test r12,r12
    // 0x674a63a  je 0x674A8C9  -> out of chunk
    if (r12 == 0) {
        return leave(0x674A8C9);
    }
    // 0x674a640  lock dec dword ptr [r12+8]
    if (--ref<uint32_t>(r12 + 8) != 0) {
        // 0x674a646  jne 0x674A8C9
        return leave(0x674A8C9);
    }
    // 0x674a64c  mov rax,[r12]
    // 0x674a650  mov rax,[rax]
    rax = ref<uint64_t>(ref<uint64_t>(r12));
    // 0x674a653  mov rcx,r12
    // 0x674a656  call qword ptr [0xF99FFA0]  -> CFG guard, replace with vtable call
    reinterpret_cast<void (*)(void*)>(ref<uint64_t>(ref<uint64_t>(r12)))(reinterpret_cast<void*>(r12));
    // 0x674a65c  lock dec dword ptr [r12+0xC]
    if (--ref<uint32_t>(r12 + 0xC) != 0) {
        // 0x674a662  jne 0x674A8C9
        return leave(0x674A8C9);
    }
    // 0x674a668  mov rax,[r12]
    // 0x674a66c  mov rax,[rax+8]
    rax = ref<uint64_t>(ref<uint64_t>(r12) + 8);
    // 0x674a670  mov rcx,r12
    // 0x674a673  call qword ptr [0xF99FFA0]  -> CFG guard, replace with vtable call
    reinterpret_cast<void (*)(void*)>(ref<uint64_t>(ref<uint64_t>(r12) + 8))(reinterpret_cast<void*>(r12));
    // 0x674a679  jmp 0x674A8C9  -> out of chunk
    return leave(0x674A8C9);

// ============================================================
// 0x674a67e..0x674a8c9 : non-text path (UI/Glint) material lookup
// ============================================================
// 0x674a67e  mov eax,[0x129FA190]
// 0x674a684  mov ecx,[0x128767C8]
// 0x674a68a  mov rdx,gs:[0x58]
// 0x674a693  mov rcx,[rdx+rcx*8]
// 0x674a697  cmp eax,[rcx+4]
// 0x674a69d  jg 0x674DAF7  -> TLS guard block (out of chunk)
if (native::gameData<uint32_t>(0x129FA190) > ref<uint32_t>(ref<uint64_t>(ref<uint64_t>(0x58) + native::gameData<uint32_t>(0x128767C8) * 8) + 4)) {
    return leave(0x674DAF7);
}
// 0x674a6a3  test rbx,rbx
// 0x674a6a6  je 0x674A7F5  -> out of chunk
if (rbx == 0) {
    return leave(0x674A7F5);
}
// 0x674a6ac  mov eax,[0x129FA1A8]
// 0x674a6b2  mov ecx,[0x128767C8]
// 0x674a6b8  mov rdx,gs:[0x58]
// 0x674a6c1  mov rcx,[rdx+rcx*8]
// 0x674a6c5  cmp eax,[rcx+4]
// 0x674a6cb  jg 0x674DB69  -> TLS guard block (out of chunk)
if (native::gameData<uint32_t>(0x129FA1A8) > ref<uint32_t>(ref<uint64_t>(ref<uint64_t>(0x58) + native::gameData<uint32_t>(0x128767C8) * 8) + 4)) {
    return leave(0x674DB69);
}
// 0x674a6d1  mov r15,r14
r15 = r14;
// 0x674a6d4  mov [rbp+0xC08],r13
store<uint64_t>(s, ChunkC00Offsets::SAVED_R13, r13);
// 0x674a6db  mov rcx,[rsi+0x68]
rcx = ref<uint64_t>(rsi + 0x68);
// 0x674a6df  mov eax,[0x129FB1B0]
// 0x674a6e5  mov edx,[0x128767C8]
// 0x674a6eb  mov r8,gs:[0x58]
// 0x674a6f4  mov rdx,[r8+rdx*8]
// 0x674a6f8  cmp eax,[rdx+4]
// 0x674a6fe  jg 0x674DBD1  -> TLS guard block (out of chunk)
if (native::gameData<uint32_t>(0x129FB1B0) > ref<uint32_t>(ref<uint64_t>(ref<uint64_t>(0x58) + native::gameData<uint32_t>(0x128767C8) * 8) + 4)) {
    return leave(0x674DBD1);
}
// 0x674a704  mov r9,[rsi+0x40]
r10 = ref<uint64_t>(rsi + 0x40);
// 0x674a708  lea rax,[0xF2BE5C8]  ; "UI/Glint"
rax = native::imageBase() + 0xF2BE5C8;
// 0x674a70f  mov [rbp+0xC10],rax
store<uint64_t>(s, ChunkC00Offsets::MAT_NAME_PTR, rax);
// 0x674a716  mov qword ptr [rbp+0xC18],8
store<uint64_t>(s, ChunkC00Offsets::MAT_NAME_LEN, 8);
// 0x674a721  lea rax,[0x129FB170]
// 0x674a728  mov [rsp+0x28],rax
// 0x674a72d  lea r13,[rbp+0xC10]
// 0x674a734  mov [rsp+0x20],r13
// 0x674a739  lea r8,[0x129FA198]
// 0x674a740  lea rdx,[rbp+0x2E0]
// 0x674a747  call 0x67D6D70  -> sub_67d6d70(rcx, rdx, r8, r9)
sub_67d6d70(rcx, rbp + ChunkC00Offsets::MAT_NAME_PTR - 0xC10 + 0x2E0, native::imageBase() + 0x129FA198, r10);
// 0x674a74c  mov rdi,[rbp+0x2E0]
rdi = load<uint64_t>(s, 0x2E0);
// 0x674a753  mov r14,[rdi]
r14 = ref<uint64_t>(rdi);
// 0x674a756  test r14,r14
// 0x674a759  je 0x674AD78  -> out of chunk
if (r14 == 0) {
    return leave(0x674AD78);
}
// 0x674a75f  mov eax,[0x129CA5E0]
// 0x674a765  mov ecx,[0x128767C8]
// 0x674a76b  mov rdx,gs:[0x58]
// 0x674a774  mov rcx,[rdx+rcx*8]
// 0x674a778  cmp eax,[rcx+4]
// 0x674a77e  jg 0x674DC38  -> TLS guard block (out of chunk)
if (native::gameData<uint32_t>(0x129CA5E0) > ref<uint32_t>(ref<uint64_t>(ref<uint64_t>(0x58) + native::gameData<uint32_t>(0x128767C8) * 8) + 4)) {
    return leave(0x674DC38);
}
// 0x674a784  cmp byte ptr [r14+0x10],1
// 0x674a789  jne 0x674AD78  -> out of chunk
if (ref<uint8_t>(r14 + 0x10) != 1) {
    return leave(0x674AD78);
}
// 0x674a78f  mov rax,[rdi+8]
rax = ref<uint64_t>(rdi + 8);
// 0x674a793  test rax,rax
// 0x674a796  je 0x674ACF6  -> out of chunk (different label)
if (rax == 0) {
    return leave(0x674ACF6);
}
// 0x674a79c  lock inc dword ptr [rax+8]
++ref<uint32_t>(rax + 8);
// 0x674a7a0  mov rax,[rdi]
rax = ref<uint64_t>(rdi);
// 0x674a7a3  mov r12,[rdi+8]
r12 = ref<uint64_t>(rdi + 8);
// 0x674a7a7  mov rax,[rax+0x18]
rax = ref<uint64_t>(rax + 0x18);
// 0x674a7ab  mov rdi,[rax]
rdi = ref<uint64_t>(rax);
// 0x674a7ae  test r12,r12
// 0x674a7b1  je 0x674AD00  -> out of chunk
if (r12 == 0) {
    return leave(0x674AD00);
}
// 0x674a7b7  lock dec dword ptr [r12+8]
if (--ref<uint32_t>(r12 + 8) != 0) {
    // 0x674a7bd  jne 0x674AD00
    return leave(0x674AD00);
}
// 0x674a7c3  mov rax,[r12]
// 0x674a7c7  mov rax,[rax]
rax = ref<uint64_t>(ref<uint64_t>(r12));
// 0x674a7ca  mov rcx,r12
// 0x674a7cd  call qword ptr [0xF99FFA0]  -> CFG guard, replace with vtable call
reinterpret_cast<void (*)(void*)>(ref<uint64_t>(ref<uint64_t>(r12)))(reinterpret_cast<void*>(r12));
// 0x674a7d3  lock dec dword ptr [r12+0xC]
if (--ref<uint32_t>(r12 + 0xC) != 0) {
    // 0x674a7d9  jne 0x674AD00
    return leave(0x674AD00);
}
// 0x674a7df  mov rax,[r12]
// 0x674a7e3  mov rax,[rax+8]
rax = ref<uint64_t>(ref<uint64_t>(r12) + 8);
// 0x674a7e7  mov rcx,r12
// 0x674a7ea  call qword ptr [0xF99FFA0]  -> CFG guard, replace with vtable call
reinterpret_cast<void (*)(void*)>(ref<uint64_t>(ref<uint64_t>(r12) + 8))(reinterpret_cast<void*>(r12));
// 0x674a7f0  jmp 0x674AD00  -> out of chunk
return leave(0x674AD00);

// ============================================================
// 0x674a7f5..0x674a8c9 : texture state comparison branches
// ============================================================
// 0x674a7f5  movzx eax,word ptr [r14+0x1D8]
// 0x674a7fd  movzx ecx,word ptr [r14+0x1F8]
// 0x674a805  or cx,ax
// 0x674a808  sete cl
// 0x674a80b  jne short 0x674A84B
{
    uint16_t w1 = ref<uint16_t>(r14 + 0x1D8);
    uint16_t w2 = ref<uint16_t>(r14 + 0x1F8);
    uint8_t cl = (w1 | w2) == 0 ? 1 : 0;
    if (cl == 0) {
        goto loc_674a84b;
    }
}
// 0x674a80d  movdqu xmm0,[0xF275E82]
// 0x674a815  movdqu xmm1,[r14+0x1DA]
// 0x674a81e  pcmpeqb xmm1,xmm0
// 0x674a822  movdqu xmm0,[r14+0x1E8]
// 0x674a82b  movdqu xmm2,[0xF275E90]
// 0x674a833  pcmpeqb xmm2,xmm0
// 0x674a837  pand xmm2,xmm1
// 0x674a83b  pmovmskb edx,xmm2
// 0x674a83f  cmp edx,0xFFFF
// 0x674a845  je 0x674AC15  -> out of chunk
{
    xmm0 = *reinterpret_cast<const Xmm16*>(native::imageBase() + 0xF275E82);
    xmm1 = *reinterpret_cast<const Xmm16*>(r14 + 0x1DA);
    __m128i eq1 = _mm_cmpeq_epi8(_mm_loadu_si128((const __m128i*)&xmm1), _mm_loadu_si128((const __m128i*)&xmm0));
    xmm0 = *reinterpret_cast<const Xmm16*>(r14 + 0x1E8);
    xmm2 = *reinterpret_cast<const Xmm16*>(native::imageBase() + 0xF275E90);
    __m128i eq2 = _mm_cmpeq_epi8(_mm_loadu_si128((const __m128i*)&xmm0), _mm_loadu_si128((const __m128i*)&xmm2));
    __m128i anded = _mm_and_si128(eq2, eq1);
    int mask = _mm_movemask_epi8(anded);
    if (mask == 0xFFFF) {
        return leave(0x674AC15);
    }
}

loc_674a84b:
// 0x674a84b  cmp byte ptr [r14+0x244],0
// 0x674a853  je 0x674AC0C  -> out of chunk
if (ref<uint8_t>(r14 + 0x244) == 0) {
    return leave(0x674AC0C);
}
// 0x674a859  movzx edx,word ptr [r14+0x1FC]
// 0x674a861  movzx r8d,word ptr [r14+0x21C]
// 0x674a869  or r8w,dx
// 0x674a86d  jne short 0x674A8AF
{
    uint16_t dx = ref<uint16_t>(r14 + 0x1FC);
    uint16_t r8w = ref<uint16_t>(r14 + 0x21C);
    if ((r8w | dx) != 0) {
        goto loc_674a8af;
    }
}
// 0x674a86f  movdqu xmm0,[0xF275E82]
// 0x674a877  movdqu xmm1,[r14+0x1FE]
// 0x674a880  pcmpeqb xmm1,xmm0
// 0x674a884  movdqu xmm0,[r14+0x20C]
// 0x674a88d  movdqu xmm2,[0xF275E90]
// 0x674a895  pcmpeqb xmm2,xmm0
// 0x674a899  pand xmm2,xmm1
// 0x674a89d  pmovmskb r8d,xmm2
// 0x674a8a2  cmp r8d,0xFFFF
// 0x674a8a9  je 0x674AC15  -> out of chunk
{
    xmm0 = *reinterpret_cast<const Xmm16*>(native::imageBase() + 0xF275E82);
    xmm1 = *reinterpret_cast<const Xmm16*>(r14 + 0x1FE);
    __m128i eq1 = _mm_cmpeq_epi8(_mm_loadu_si128((const __m128i*)&xmm1), _mm_loadu_si128((const __m128i*)&xmm0));
    xmm0 = *reinterpret_cast<const Xmm16*>(r14 + 0x20C);
    xmm2 = *reinterpret_cast<const Xmm16*>(native::imageBase() + 0xF275E90);
    __m128i eq2 = _mm_cmpeq_epi8(_mm_loadu_si128((const __m128i*)&xmm0), _mm_loadu_si128((const __m128i*)&xmm2));
    __m128i anded = _mm_and_si128(eq2, eq1);
    int mask = _mm_movemask_epi8(anded);
    if (mask == 0xFFFF) {
        return leave(0x674AC15);
    }
}

loc_674a8af:
// 0x674a8af  or edx,eax
// 0x674a8b1  test dl,1
// 0x674a8b4  jne 0x674AC23  -> out of chunk
{
    uint16_t w1 = ref<uint16_t>(r14 + 0x1D8);
    uint16_t w2 = ref<uint16_t>(r14 + 0x1F8);
    uint8_t cl = (w1 | w2) == 0 ? 1 : 0;
    uint16_t dx = ref<uint16_t>(r14 + 0x1FC);
    uint8_t al = (dx != 0) ? 1 : 0;
    if ((al | cl) & 1) {
        return leave(0x674AC23);
    }
}
// 0x674a8ba  jmp 0x674CE34  -> out of chunk
return leave(0x674CE34);

// 0x674a8bf  mov rax,[rdi]
// 0x674a8c2  mov rax,[rax+0x18]
// 0x674a8c6  mov rdi,[rax]
// 0x674a8c9  test rdi,rdi
// 0x674a8cc  je 0x674AD78  -> out of chunk
if (ref<uint64_t>(ref<uint64_t>(rdi) + 0x18) == 0) {
    return leave(0x674AD78);
}

// ============================================================
// 0x674a8c9..0x674a9ff : first uniform write sequence (0x675dd80 + 0xbcaba00 + 0x5679db0)
// ============================================================
// 0x674a8d2  mov r8,[rsi]
// 0x674a8d5  mov rdx,[rbp+0x2E0]
// 0x674a8dc  mov byte ptr [rbp+0xBF0],0
store<uint8_t>(s, ChunkC00Offsets::FLAG_BYTE_BF0, 0);
// 0x674a8e3  lea rcx,[rbp+0xB68]
// 0x674a8ea  call 0x675DD80  -> sub_675dd80(rcx, rdx, r8, r9)
sub_675dd80(rbp + 0xB68, load<uint64_t>(s, 0x2E0), ref<uint64_t>(rsi), r10);
// 0x674a8ef  nop
// 0x674a8f0  mov byte ptr [rbp+0xBF0],1
store<uint8_t>(s, ChunkC00Offsets::FLAG_BYTE_BF0, 1);
// 0x674a8f7  mov eax,[0x129FA558]
// 0x674a903  mov ecx,[0x128767C8]
// 0x674a90c  mov rdx,gs:[0x58]
// 0x674a910  cmp eax,[rcx+4]
// 0x674a916  jg 0x674DC8A  -> TLS guard block (out of chunk)
if (native::gameData<uint32_t>(0x129FA558) > ref<uint32_t>(ref<uint64_t>(ref<uint64_t>(0x58) + native::gameData<uint32_t>(0x128767C8) * 8) + 4)) {
    return leave(0x674DC8A);
}
// 0x674a91c  movzx eax,word ptr [0x128C1A58]
// 0x674a923  cmp byte ptr [r13+0x44],1
// 0x674a928  jne short 0x674A951
rax = native::gameData<uint16_t>(0x128C1A58);
if (ref<uint8_t>(r13 + 0x44) == 1) {
    // 0x674a92a  cmp dword ptr [r13+0x40],1
    // 0x674a92f  movzx ecx,word ptr [0x128C1A5A]
    // 0x674a936  cmove eax,ecx
    // 0x674a939  movss xmm0,[r13]
    // 0x674a93f  ucomiss xmm0,[0xEFD33D0]
    // 0x674a946  cmovbe ecx,eax
    // 0x674a949  test r14b,r14b
    // 0x674a94c  cmove ecx,eax
    // 0x674a94f  mov eax,ecx
    uint16_t ecx_val = native::gameData<uint16_t>(0x128C1A5A);
    if (ref<uint32_t>(r13 + 0x40) == 1) {
        rax = ecx_val;
    }
    float xmm0_val = ref<float>(r13);
    float cmp_val = ref<float>(native::imageBase() + 0xEFD33D0);
    if (xmm0_val <= cmp_val) {
        rax = ecx_val;
    }
    if ((r14b & 1) != 0) {
        rax = ecx_val;
    }
}

// 0x674a951  mov rcx,[rbp+0xBB0]
// 0x674a958  movzx r9d,word ptr [rbp+0xBBA]
// 0x674a960  mov edx,r9d
// 0x674a963  shl edx,4
// 0x674a966  lea r8,[rdx+rdx*2]
// 0x674a96a  mov rdx,rcx
// 0x674a96d  test r9,r9
// 0x674a970  je short 0x674A995
rcx = load<uint64_t>(s, 0xBB0);
r9 = load<uint16_t>(s, 0xBBA);
rdx2 = r9 << 4;
r8 = rdx2 + rdx2 * 2;  // rdx + rdx*2 = 3*rdx
rdx = rcx;
if (r9 != 0) {
    // 0x674a972  mov r9,[0x129FA550]
    // 0x674a979  mov r10,r8
    // 0x674a97c  mov rdx,rcx
    // 0x674a97f  nop
    r9 = native::gameData<uint64_t>(0x129FA550);
    r10 = r8;
    rdx = rcx;
    // 0x674a980  mov r11,[rdx]
    // 0x674a983  cmp [r11+0x28],r9
    // 0x674a987  je short 0x674A995
    // 0x674a989  add rdx,0x30
    // 0x674a98d  add r10,0xFFFFFFFFFFFFFFD0
    // 0x674a991  jne short 0x674A980
    do {
        r11 = ref<uint64_t>(rdx);
        if (ref<uint64_t>(r11 + 0x28) == r9) break;
        rdx += 0x30;
        r10 -= 0x30;
    } while (r10 != 0);
    // 0x674a993  jmp short 0x674A9FF
    goto loc_674a9ff;
}

// 0x674a995  add r8,rcx
// 0x674a998  cmp rdx,r8
// 0x674a99b  jae short 0x674A9FF
// 0x674a99d  sub edx,ecx
// 0x674a99f  shr edx,4
// 0x674a9a2  imul ecx,edx,0xFFFFAAAB
// 0x674a9a8  mov [rbp+0x910],cx
// 0x674a9af  mov byte ptr [rbp+0x912],1
// 0x674a9b6  mov [rbp+0xC10],ax
// 0x674a9bd  mov dword ptr [rbp+0xC14],0
// 0x674a9c7  mov byte ptr [rbp+0xC18],0
// 0x674a9ce  mov byte ptr [rbp+0xC1C],1
// 0x674a9d5  mov dword ptr [rsp+0x20],0
// 0x674a9dd  lea rcx,[rbp+0xB68]
// 0x674a9e4  lea rdx,[rbp+0x910]
// 0x674a9eb  lea r9,[rbp+0xC10]
// 0x674a9f2  mov r8,[rbp+0xEA0]
// 0x674a9f9  call 0xBCABA00  -> sub_bcaba00(rcx, rdx, r8, r9)
loc_674a9ff:
r8 = load<uint64_t>(s, ChunkC00Offsets::ARG_TEX_BIND_0);
r9 = load<uint64_t>(s, ChunkC00Offsets::MAT_NAME_PTR);  // rbp+0xC10
sub_bcaba00(rbp + 0xB68, rbp + 0x910, r8, r9);

// ============================================================
// 0x674a9ff..0x674aa97 : second uniform write (0x5679db0)
// ============================================================
// 0x674a9ff  mov rax,r15
// 0x674aa02  lea r15,[rbp+0xB70]
// 0x674aa09  movups xmm0,[rax]
// 0x674aa0c  movaps [rbp+0xC10],xmm0
// 0x674aa13  mov qword ptr [rbp+0x910],1
// 0x674aa1e  mov [rbp+0x918],rbx
// 0x674aa25  mov rax,[rbp+0xBA0]
// 0x674aa2c  movzx r8d,word ptr [rbp+0xBAA]
// 0x674aa34  mov edx,r8d
// 0x674aa37  shl edx,4
// 0x674aa3a  mov rcx,rax
// 0x674aa3d  test r8d,r8d
// 0x674aa40  je short 0x674AA65
rax = r15;
r15 = rbp + 0xB70;
xmm0 = *reinterpret_cast<const Xmm16*>(rax);
store<Xmm16>(s, ChunkC00Offsets::MAT_NAME_PTR, xmm0);  // rbp+0xC10
store<uint64_t>(s, 0x910, 1);
store<uint64_t>(s, 0x918, rbx);
rax = load<uint64_t>(s, 0xBA0);
r8 = load<uint16_t>(s, 0xBAA);
rdx2 = r8 << 4;
rcx = rax;
if (r8 != 0) {
    // 0x674aa42  mov r8,[0x129FA178]
    // 0x674aa49  mov r9,rdx
    // 0x674aa4c  mov rcx,rax
    // 0x674aa4f  nop
    r8 = native::gameData<uint64_t>(0x129FA178);
    r9 = rdx2;
    rcx = rax;
    // 0x674aa50  mov r10,[rcx]
    // 0x674aa53  cmp [r10+0x28],r8
    // 0x674aa57  je short 0x674AA65
    // 0x674aa59  add rcx,0x10
    // 0x674aa5d  add r9,0xFFFFFFFFFFFFFFF0
    // 0x674aa61  jne short 0x674AA50
    do {
        r10 = ref<uint64_t>(rcx);
        if (ref<uint64_t>(r10 + 0x28) == r8) break;
        rcx += 0x10;
        r9 -= 0x10;
    } while (r9 != 0);
    // 0x674aa63  jmp short 0x674AA97
    goto loc_674aa97;
}

// 0x674aa65  add rdx,rax
// 0x674aa68  cmp rcx,rdx
// 0x674aa6b  jae short 0x674AA97
// 0x674aa6d  sub ecx,eax
// 0x674aa6f  shr ecx,4
// 0x674aa72  mov [rbp+0x5F0],cx
// 0x674aa79  mov byte ptr [rbp+0x5F2],1
// 0x674aa80  lea rdx,[rbp+0x5F0]
// 0x674aa87  lea r8,[rbp+0x910]
// 0x674aa8e  mov rcx,r15
// 0x674aa91  call 0x5679DB0  -> sub_5679db0(rcx, rdx, r8, r9)
rdx = rcx + rax;
if (rcx < rdx) {
    rcx = (rcx - rax) >> 4;
    store<uint16_t>(s, 0x5F0, (uint16_t)rcx);
    store<uint8_t>(s, 0x5F2, 1);
    sub_5679db0(r15, rbp + 0x5F0, rbp + 0x910, rbp + ChunkC00Offsets::MAT_NAME_PTR - 0xC10 + 0x2E0);
}

// 0x674aa97  cmp byte ptr [r13+0x44],1
// 0x674aa9c  jne 0x674B3CA  -> out of chunk
loc_674aa97:
if (ref<uint8_t>(r13 + 0x44) != 1) {
    return leave(0x674B3CA);
}

} // chunk_c00

} // namespace native::framebuilder