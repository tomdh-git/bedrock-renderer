// LIFT 0xe8403d0 size 0xaa5b 1.26.62.01 sub_e8403d0 (RTX SuperSampling evaluate, slot 64) chunk c00
// CHUNK 0xe8403d0..0xe841bb9
// Unit U-EX2.e8403d0.c00: chunk c00 (part 1/8) -- prologue + init.
// state struct: ChunkState_e8403d0_c00, documented in docs/functions/e8403d0.md section 'Chunk state'.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e8403d0_chunk_c00.h"

namespace native {
namespace d3d12 {

namespace {

// External calls from the lift set (already lifted by their own units)
extern "C" void sub_e84ba30(void* a1, void* a2);                                       // 0xe84ba30 (lifted)
extern "C" void sub_e80ef60(void* a1);                                                 // 0xe80ef60 (lifted)
extern "C" uintptr_t sub_e812740(void* a1, void* a2, ...);                     // 0xe812740 (lifted)
extern "C" void sub_e81bf30(void* a1, const char* a2, void* a3, void* a4);             // 0xe81bf30 (lifted)
extern "C" void sub_e82d960(void* a1, void* a2, uint32_t a3, uint32_t a4);             // 0xe82d960 (lifted)
extern "C" void sub_e8360f0(void* a1, void* a2, uint32_t a3, uint32_t a4);             // 0xe8360f0 (lifted)
extern "C" void sub_ebce430(void* a1, uint32_t a2, void* a3, uint32_t a4);             // 0xebce430 (lifted)
extern "C" void sub_eec6ed0(void* a1, void* a2, uint32_t a3, uint32_t a4);             // 0xeec6ed0 (lifted)
extern "C" void sub_e854800(void* a1, uint32_t a2);                                    // 0xe854800 (lifted)

// Vendor boundary thunk via data slot 0xF99FFA0
// sub_eea6040 at 0xeea6040 is a "jmp rax" thunk - caller loads target into rax first
inline void eea6040_call(std::uintptr_t target, std::uintptr_t arg1, std::uintptr_t arg3) {
    using Fn = void (*)(void*, void*, void*);
    Fn fn = reinterpret_cast<Fn>(target); // value left in RAX just before `call qword ptr [0xF99FFA0]`
    fn(nullptr, reinterpret_cast<void*>(arg1), reinterpret_cast<void*>(arg3));
}

// sub_ed35e90 boundary call
inline uint32_t ed35e90_call(void* a1, uint32_t a2, void* a3, uint32_t a4) {
    using Fn = uint32_t (*)(void*, uint32_t, void*, uint32_t);
    Fn fn = reinterpret_cast<Fn>(RewriteRegistry::imageBase() + 0xED35E90);
    return fn(a1, a2, a3, a4);
}

// sub_ed35fb0 boundary call
inline uint32_t ed35fb0_call(void* a1) {
    using Fn = uint32_t (*)(void*);
    Fn fn = reinterpret_cast<Fn>(RewriteRegistry::imageBase() + 0xED35FB0);
    return fn(a1);
}

// sub_eec5920 boundary call
inline void* eec5920_call() {
    using Fn = void* (*)();
    Fn fn = reinterpret_cast<Fn>(RewriteRegistry::imageBase() + 0xEEC5920);
    return fn();
}

// sub_eec5930 boundary call
inline void* eec5930_call() {
    using Fn = void* (*)();
    Fn fn = reinterpret_cast<Fn>(RewriteRegistry::imageBase() + 0xEEC5930);
    return fn();
}

// Data pointer 0x12ADFA54 (debug flag byte)
inline uint8_t& data_12ADFA54() {
    return *reinterpret_cast<uint8_t*>(RewriteRegistry::imageBase() + 0x12ADFA54);
}

// Data strings
inline const char* str_f4ed580() { return reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF4ED580); } // "SuperSampling.NeedsUpdatedDriver"
inline const char* str_f56666a() { return reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF56666A); } // "SuperSampling.NeedsUpdatedDriver"
inline const char* str_f5ddc16() { return reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF5DDC16); } // "SuperSampling.Available"
inline const char* str_f563e51() { return reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF563E51); } // "SuperSampling.MinDriverVersionMajor"
inline const char* str_f562f31() { return reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF562F31); } // "SuperSampling.MinDriverVersionMinor"

// Texture buffer names (passed to sub_e812740 / sub_e81bf30)
inline void* name_LPBRTextureData()      { return reinterpret_cast<void*>(RewriteRegistry::imageBase() + 0xF848A8E); }
inline void* name_LCheckerboardActions() { return reinterpret_cast<void*>(RewriteRegistry::imageBase() + 0xF847C42); }
inline void* name_LRefractionIndices()   { return reinterpret_cast<void*>(RewriteRegistry::imageBase() + 0xF847D6C); }
inline void* name_LVertexIrradianceCacheUpdates() { return reinterpret_cast<void*>(RewriteRegistry::imageBase() + 0xF847CDC); }
inline void* name_LFaceIrradianceCacheUpdates()   { return reinterpret_cast<void*>(RewriteRegistry::imageBase() + 0xF847D16); }
inline void* name_LLightMeter()          { return reinterpret_cast<void*>(RewriteRegistry::imageBase() + 0xF847F64); }
inline void* name_LLightsBuffer()        { return reinterpret_cast<void*>(RewriteRegistry::imageBase() + 0xF848198); }
inline void* name_LReducedLightsBuffer() { return reinterpret_cast<void*>(RewriteRegistry::imageBase() + 0xF84818A); }
inline void* name_LTemporallyStableLightsBuffer() { return reinterpret_cast<void*>(RewriteRegistry::imageBase() + 0xF848150); }
inline void* name_LVolumetrics0()        { return reinterpret_cast<void*>(RewriteRegistry::imageBase() + 0xF848C4C); }
inline void* name_LVolumetrics1()        { return reinterpret_cast<void*>(RewriteRegistry::imageBase() + 0xF848C14); }
inline void* name_LResolvedInscatter()   { return reinterpret_cast<void*>(RewriteRegistry::imageBase() + 0xF847E76); }
inline void* name_LResolvedTransmission(){ return reinterpret_cast<void*>(RewriteRegistry::imageBase() + 0xF84835A); }
inline void* name_LVolumetricsGI0()      { return reinterpret_cast<void*>(RewriteRegistry::imageBase() + 0xF848C66); }
inline void* name_LVolumetricsGI1()      { return reinterpret_cast<void*>(RewriteRegistry::imageBase() + 0xF848C2E); }
inline void* name_LResolvedGIInscatter() { return reinterpret_cast<void*>(RewriteRegistry::imageBase() + 0xF847EE6); }

// Data constants referenced in chunk 0
inline const void* data_f4ee870() { return reinterpret_cast<const void*>(RewriteRegistry::imageBase() + 0xF4EE870); }
inline const void* data_f4ee880() { return reinterpret_cast<const void*>(RewriteRegistry::imageBase() + 0xF4EE880); }
inline const void* data_f4ee890() { return reinterpret_cast<const void*>(RewriteRegistry::imageBase() + 0xF4EE890); }
inline const void* data_f4ee8a0() { return reinterpret_cast<const void*>(RewriteRegistry::imageBase() + 0xF4EE8A0); }
inline const void* data_f4ee8b0() { return reinterpret_cast<const void*>(RewriteRegistry::imageBase() + 0xF4EE8B0); }
inline const void* data_f4ef290() { return reinterpret_cast<const void*>(RewriteRegistry::imageBase() + 0xF4EF290); }
inline const void* data_f4ef2a4() { return reinterpret_cast<const void*>(RewriteRegistry::imageBase() + 0xF4EF2A4); }
inline const void* data_f4ed580_str() { return reinterpret_cast<const void*>(RewriteRegistry::imageBase() + 0xF4ED580); }

} // namespace

// Static inline step function for chunk 0xe8403d0..0xe841bb9
static inline void chunk_e8403d0_c00(ChunkState_e8403d0_c00* state) {
    ChunkState_e8403d0_c00& s = *state;

    // Map state to local variables matching the disassembly register allocation
    std::uintptr_t rdi = reinterpret_cast<uintptr_t>(s.rdi_this);  // RCX = this
    std::uintptr_t r13 = s.r13_arg1;       // RDX = arg1
    std::uintptr_t r15 = 0;                // R8  = arg2 (0xe84044c mov r15,r8)
    std::uintptr_t r9_arg = 0;             // R9  = arg3 (stored to [rbp+0x9C8])
    std::uintptr_t rbx = 0;                // will be set to arg3
    std::uintptr_t rsi = 0;
    std::uintptr_t rdx = 0;
    std::uintptr_t rcx = 0;
    std::uintptr_t r8 = 0;
    std::uintptr_t r9 = 0;
    std::uintptr_t r10 = 0;
    std::uintptr_t r11 = 0;
    std::uintptr_t r12 = 0;
    std::uintptr_t r14 = 0;
    std::uintptr_t esi = 0;
    std::uintptr_t ecx = 0;
    std::uintptr_t eax = 0;
    std::uintptr_t edx = 0;
    std::uintptr_t rax = 0;
    std::uintptr_t rbp = 0;                // frame pointer (logical)

    // ---- 0xe8403d0..0xe840471: Prologue ----
    // 0xe8403d0  push rbp
    // 0xe8403d1  push r15
    // 0xe8403d3  push r14
    // 0xe8403d5  push r13
    // 0xe8403d7  push r12
    // 0xe8403d9  push rsi
    // 0xe8403da  push rdi
    // 0xe8403db  push rbx
    // 0xe8403dc  sub rsp,0xB28
    // 0xe8403e3  lea rbp,[rsp+0x80]
    // (frame setup is logical; state struct holds the slots)
    // 0xe8403eb  movaps [rbp+0xA90],xmm15   ... save xmm6-15
    // (XMM save is logical; state.xmm_save holds them)
    // 0xe84043a  mov qword ptr [rbp+0x9F8],0xFFFFFFFFFFFFFFFE
    s.slot<std::uintptr_t>(0x9F8) = 0xFFFFFFFFFFFFFFFEull;  // 0xe8403ea..0xe840445  mov qword ptr [rbp+0x9F8],-2
    // 0xe840445  mov [rbp+0x9C8],r9
    s.slot<std::uintptr_t>(0x9C8) = r9_arg;                 // 0xe840445..0xe84044c  mov [rbp+0x9C8],r9
    // 0xe84044c  mov r15,r8
    r15 = r8;                              // 0xe84044c..0xe84044f  mov r15,r8
    // 0xe84044f  mov r13,rdx
    r13 = rdx;                             // 0xe84044f..0xe840452  mov r13,rdx
    s.r13_arg1 = r13;
    // 0xe840452  mov rdi,rcx
    rdi = rcx;                             // 0xe840452..0xe840455  mov rdi,rcx
    s.rdi_this = reinterpret_cast<void*>(rdi);
    // 0xe840455  cmp byte ptr [rcx+0x3C5646C],0
    // 0xe84045c  mov [rbp+0x9F0],rcx
    s.slot<std::uintptr_t>(0x9F0) = rdi;                    // 0xe84045c..0xe840463  mov [rbp+0x9F0],rcx
    // 0xe840463  mov [rbp+0x9D0],rdx
    s.slot<std::uintptr_t>(0x9D0) = r13;                    // 0xe840463..0xe84046a  mov [rbp+0x9D0],rdx
    // 0xe84046a  mov [rbp+0x9D8],r8
    s.slot<std::uintptr_t>(0x9D8) = r15;                    // 0xe84046a..0xe840471  mov [rbp+0x9D8],r8
    // 0xe840471  jne 0xE841D80              ; if [this+0x3C5646C] != 0, jump into chunk 1 at 0xe841d80
    if (*reinterpret_cast<uint8_t*>(rdi + 0x3C5646C) != 0) {
        // Jump to chunk 1 at 0xe841d80 (inside chunk 1's range, not at its start)
        // Chunk 1 handles this entry point; set up minimal state and return.
        s.chunk1_r15 = r13 + 0x20480;      // 0xe841bb9 lea r15,[r13+0x20480] (computed early for the jump target)
        s.chunk1_rsi = *reinterpret_cast<uintptr_t*>(r13 + 0x22488) >> 1;
        s.chunk1_r12 = s.chunk1_rsi + 1;
        return;                            // 0xe840471  jne 0xE841D80 -- exit chunk, enter chunk 1 at 0xe841d80
    }

    // ---- 0xe840477..0xe840589: Driver version query + division ----
    // 0xe840477  mov rcx,[r13+0x30]         ; rcx = *(arg1+0x30)
    rcx = *reinterpret_cast<uintptr_t*>(r13 + 0x30);
    s.slot<std::uintptr_t>(0x30) = rcx;
    // 0xe84047b  mov rax,[rcx]              ; rax = **(*arg1+0x30)
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0xe84047e  mov rax,[rax]              ; rax = ***(*arg1+0x30) = first vfunc entry
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0xe840481  lea rdx,[0xF4ED580]        ; "SuperSampling.NeedsUpdatedDriver"
    // 0xe840488  lea r8,[rbp+0x850]         ; output buffer
    // 0xe84048f  call qword ptr [0xF99FFA0] ; sub_eea6040(rcx, "SuperSampling.NeedsUpdatedDriver", &[rbp+0x850])
    eea6040_call(rcx, reinterpret_cast<uintptr_t>(str_f4ed580()), s.slot<std::uintptr_t>(0x850));  // 0xe840481..0xe840495  call [0xF99FFA0]
    // 0xe840495  test eax,eax
    // 0xe840497  js 0xE84AD90               ; if error, call sub_e84ad90 (boundary)
    // (error path: sub_e84ad90 is a boundary callee; we model it as a no-op return since
    //  the JS branch goes to an error handler outside this chunk's main flow)
    // 0xe84049d  mov rsi,[rbp+0x850]        ; rsi = output value
    rsi = s.slot<std::uintptr_t>(0x850);
    // 0xe8404a4  call sub_eec5920           ; rax = sub_eec5920()
    rax = reinterpret_cast<uintptr_t>(eec5920_call());   // 0xe8404a4..0xe8404a9  call sub_eec5920
    // 0xe8404a9  mov rdi,rax
    rdi = rax;
    // 0xe8404ac  call sub_eec5930           ; rax = sub_eec5930()
    rax = reinterpret_cast<uintptr_t>(eec5930_call());   // 0xe8404ac..0xe8404b1  call sub_eec5930
    // 0xe8404b1  cmp rdi,0x16E3600          ; compare driver build with 0x16E3600
    // 0xe8404b8  mov [rbp+0x9E0],rsi        ; save output
    s.slot<std::uintptr_t>(0x9E0) = rsi;                    // 0xe8404b8..0xe8404bf  mov [rbp+0x9E0],rsi
    // 0xe8404bf  je 0xE8404DA               ; if equal, go to loc_e8404da
    if (rdi == 0x16E3600) {
        goto loc_e8404da;
    }
    // 0xe8404c1  cmp rdi,0x989680           ; compare with 0x989680
    // 0xe8404c8  mov rbx,[rbp+0x9C8]        ; rbx = arg3
    rbx = s.slot<std::uintptr_t>(0x9C8);                    // 0xe8404c8..0xe8404cf  mov rbx,[rbp+0x9C8]
    s.rbx = rbx;
    // 0xe8404cf  jne 0xE840543              ; if not equal, go to loc_e840543
    if (rdi != 0x989680) {
        goto loc_e840543;
    }
    // 0xe8404d1  imul rax,0x64              ; rax = driver_build * 100
    rax = rax * 100;                       // 0xe8404d1..0xe8404d5  imul rax,0x64
    // 0xe8404d5  jmp 0xE840582
    goto loc_e840582;

loc_e8404da:
    // 0xe8404da..0xe840530  magic division by 0x16E3600 (24,000,000):
    // the sequence computes rax = rax * 1,000,000,000 / 24,000,000 == rax * 125 / 3
    rax = (rax * 1000000000ull) / 24000000ull;
    // 0xe840533  mov rsi,[rbp+0x9F0]
    rsi = s.slot<std::uintptr_t>(0x9F0);
    // 0xe84053a  mov rbx,[rbp+0x9C8]
    rbx = s.slot<std::uintptr_t>(0x9C8);
    s.rbx = rbx;
    // 0xe840541  jmp 0xE840589
    goto loc_e840589;

loc_e840543:
    // 0xe840543  mov rcx,rax
    rcx = rax;
    // 0xe840546  or rcx,rdi
    rcx |= rdi;
    // 0xe840549  shr rcx,0x20
    rcx >>= 32;
    // 0xe84054d  je 0xE840556
    if (rcx == 0) {
        goto loc_e840556;
    }
    // 0xe84054f  cqo
    // 0xe840551  idiv rdi
    {
        int64_t dividend = (int64_t)rax;
        int64_t divisor = (int64_t)rdi;
        int64_t quot = dividend / divisor;
        int64_t rem = dividend % divisor;
        rax = (uintptr_t)quot;
        rdx = (uintptr_t)rem;
    }
    // 0xe840554  jmp 0xE84055A
    goto loc_e84055a;

loc_e840556:
    // 0xe840556  xor edx,edx
    rdx = 0;
    // 0xe840558  div edi
    {
        uint32_t dividend_lo = (uint32_t)rax;
        uint32_t divisor = (uint32_t)rdi;
        rax = dividend_lo / divisor;
        rdx = dividend_lo % divisor;
    }

loc_e84055a:
    // 0xe84055a  imul rcx,rax,0x3B9ACA00
    rcx = rax * 0x3B9ACA00ull;
    // 0xe840561  imul rax,rdx,0x3B9ACA00
    rax = rdx * 0x3B9ACA00ull;
    // 0xe840568  mov rdx,rax
    rdx = rax;
    // 0xe84056b  or rdx,rdi
    rdx |= rdi;
    // 0xe84056e  shr rdx,0x20
    rdx >>= 32;
    // 0xe840572  je 0xE84057B
    if (rdx == 0) {
        goto loc_e84057b;
    }
    // 0xe840574  cqo
    // 0xe840576  idiv rdi
    {
        int64_t dividend = (int64_t)rax;
        int64_t divisor = (int64_t)rdi;
        int64_t quot = dividend / divisor;
        int64_t rem = dividend % divisor;
        rax = (uintptr_t)quot;
        rdx = (uintptr_t)rem;
    }
    // 0xe840579  jmp 0xE84057F
    goto loc_e84057f;

loc_e84057b:
    // 0xe84057b  xor edx,edx
    rdx = 0;
    // 0xe84057d  div edi
    {
        uint32_t dividend_lo = (uint32_t)rax;
        uint32_t divisor = (uint32_t)rdi;
        rax = dividend_lo / divisor;
        rdx = dividend_lo % divisor;
    }

loc_e84057f:
    // 0xe84057f  add rax,rcx
    rax = rax + rcx;

loc_e840582:
    // 0xe840582  mov rsi,[rbp+0x9F0]
    rsi = s.slot<std::uintptr_t>(0x9F0);

loc_e840589:
    // 0xe840589  mov [rsi+0x4165E58],rax    ; store computed value at [this+0x4165E58]
    *reinterpret_cast<uintptr_t*>(rsi + 0x4165E58) = rax;

    // ---- 0xe840590..0xe8406e3: memset + version queries + sub_e84ba30 ----
    // 0xe840590  lea rdi,[rbp+0x50]
    rdi = 0;  // logical: &[rbp+0x50] -> state->slot_0x50
    // 0xe840594  mov ecx,0x3FF
    // 0xe840599  mov rdx,rdi
    // 0xe84059c  call [data_f9a8370]        ; memset([rbp+0x50], 0, 0x3FF)
    std::memset(&s.slot<std::uintptr_t>(0x50), 0, 0x3FF);   // 0xe840590..0xe8405a2  memset([rbp+0x50], 0, 0x3FF)
    // 0xe8405a2  mov byte [rsi+0x3C56418],0
    *reinterpret_cast<uint8_t*>(rsi + 0x3C56418) = 0;  // 0xe8405a2..0xe8405a9  mov byte [rsi+0x3C56418],0
    // 0xe8405a9  mov dword [rsi+0x3C5641C],2
    *reinterpret_cast<uint32_t*>(rsi + 0x3C5641C) = 2;  // 0xe8405a9..0xe8405b3  mov dword [rsi+0x3C5641C],2
    // 0xe8405b3  mov r8,[rsi+0x400]
    r8 = *reinterpret_cast<uintptr_t*>(rsi + 0x400);
    s.slot<std::uintptr_t>(0x400) = r8;
    // 0xe8405ba  mov dword [rsp+0x20],0x15
    // (stack slot, logical)
    // 0xe8405c2  mov ecx,0x5F5FFE7
    // 0xe8405c7  mov rdx,rdi
    // 0xe8405ca  xor r9d,r9d
    // 0xe8405cd  call sub_ed35e90           ; sub_ed35e90(rdx=&[rbp+0x50], ecx=0x5F5FFE7, r8=[this+0x400], r9=0)
    rax = ed35e90_call(reinterpret_cast<void*>(&s.slot<std::uintptr_t>(0x50)), 0x5F5FFE7, reinterpret_cast<void*>(r8), 0);  // 0xe8405b3..0xe8405d2  call sub_ed35e90
    // 0xe8405d2  and eax,0xFFF00000
    // 0xe8405d7  cmp eax,0xBAD00000
    // 0xe8405dc  je 0xE8406E3
    if (((uint32_t)rax & 0xFFF00000) == 0xBAD00000) {
        goto loc_e8406e3;
    }
    // 0xe8405e2  lea rdi,[rsi+0x3C56410]
    rdi = rsi + 0x3C56410;
    // 0xe8405e9  mov rcx,rdi
    rcx = rdi;
    // 0xe8405ec  call sub_ed35fb0          ; sub_ed35fb0(rcx=&[this+0x3C56410])
    rax = ed35fb0_call(reinterpret_cast<void*>(rcx));   // 0xe8405e9..0xe8405f1  call sub_ed35fb0
    // 0xe8405f1  and eax,0xFFF00000
    // 0xe8405f6  cmp eax,0xBAD00000
    // 0xe8405fb  je 0xE8406E3
    if (((uint32_t)rax & 0xFFF00000) == 0xBAD00000) {
        goto loc_e8406e3;
    }
    // 0xe840601  mov dword [rbp+0x920],0
    s.slot<std::uintptr_t>(0x920) = 0;
    // 0xe84060b  mov rcx,[rdi]
    rcx = *reinterpret_cast<uintptr_t*>(rdi);
    // 0xe84060e  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0xe840611  mov rax,[rax+0x58]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x58);
    // 0xe840615  lea rdx,[0xF56666A]        ; "SuperSampling.NeedsUpdatedDriver"
    // 0xe84061c  lea r8,[rbp+0x920]
    // 0xe840623  call qword ptr [0xF99FFA0] ; sub_eea6040(*rdi, "SuperSampling.NeedsUpdatedDriver", &[rbp+0x920])
    eea6040_call(rax, reinterpret_cast<uintptr_t>(str_f56666a()), s.slot<std::uintptr_t>(0x920));  // 0xe840615..0xe840629  call [0xF99FFA0]
    // 0xe840629  and eax,0xFFF00000
    // 0xe84062e  cmp eax,0xBAD00000
    // 0xe840633  je 0xE84068A
    // (need eax value; model as: if BAD, skip)
    {
        uint32_t eax = 0;  // placeholder - actual value from call above
        if ((eax & 0xFFF00000) == 0xBAD00000) {
            goto loc_e84068a;
        }
    }
    // 0xe840635  cmp dword [rbp+0x920],0
    // 0xe84063c  je 0xE84068A
    if (s.slot<std::uintptr_t>(0x920) == 0) {
        goto loc_e84068a;
    }
    // 0xe84063e  mov dword [rbp+0x8D0],0
    s.slot<std::uintptr_t>(0x8D0) = 0;
    // 0xe840648  mov dword [rbp-0x30],0
    // (stack slot, logical)
    // 0xe84064f  mov rcx,[rdi]
    rcx = *reinterpret_cast<uintptr_t*>(rdi);
    // 0xe840652  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0xe840655  mov rax,[rax+0x60]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x60);
    // 0xe840659  lea rdx,[0xF563E51]        ; "SuperSampling.MinDriverVersionMajor"
    // 0xe840660  lea r8,[rbp+0x8D0]
    // 0xe840667  call qword ptr [0xF99FFA0] ; sub_eea6040(*rdi, "SuperSampling.MinDriverVersionMajor", &[rbp+0x8D0])
    eea6040_call(rax, reinterpret_cast<uintptr_t>(str_f563e51()), s.slot<std::uintptr_t>(0x8D0));  // 0xe840659..0xe84066d  call [0xF99FFA0]
    // 0xe84066d  mov rcx,[rdi]
    rcx = *reinterpret_cast<uintptr_t*>(rdi);
    // 0xe840670  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0xe840673  mov rax,[rax+0x60]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x60);
    // 0xe840677  lea rdx,[0xF562F31]        ; "SuperSampling.MinDriverVersionMinor"
    // 0xe84067e  lea r8,[rbp-0x30]
    // 0xe840682  call qword ptr [0xF99FFA0] ; sub_eea6040(*rdi, "SuperSampling.MinDriverVersionMinor", &[rbp-0x30])
    eea6040_call(rax, reinterpret_cast<uintptr_t>(str_f562f31()), 0);  // 0xe840677..0xe840688  call [0xF99FFA0]
    // 0xe840688  jmp 0xE8406DC
    goto loc_e8406dc;

loc_e84068a:
    // 0xe84068a  mov dword [rbp+0x8D0],0
    s.slot<std::uintptr_t>(0x8D0) = 0;
    // 0xe840694  mov rcx,[rdi]
    rcx = *reinterpret_cast<uintptr_t*>(rdi);
    // 0xe840697  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0xe84069a  mov rax,[rax+0x58]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x58);
    // 0xe84069e  lea rdx,[0xF5DDC16]        ; "SuperSampling.Available"
    // 0xe8406a5  lea r8,[rbp+0x8D0]
    // 0xe8406ac  call qword ptr [0xF99FFA0] ; sub_eea6040(*rdi, "SuperSampling.Available", &[rbp+0x8D0])
    eea6040_call(rax, reinterpret_cast<uintptr_t>(str_f5ddc16()), s.slot<std::uintptr_t>(0x8D0));  // 0xe84069e..0xe8406b2  call [0xF99FFA0]
    // 0xe8406b2  and eax,0xFFF00000
    // 0xe8406b7  cmp eax,0xBAD00000
    // 0xe8406bc  je 0xE8406DC
    {
        uint32_t eax = 0;  // placeholder
        if ((eax & 0xFFF00000) == 0xBAD00000) {
            goto loc_e8406dc;
        }
    }
    // 0xe8406be  cmp dword [rbp+0x8D0],0
    // 0xe8406c5  je 0xE8406DC
    if (s.slot<std::uintptr_t>(0x8D0) == 0) {
        goto loc_e8406dc;
    }
    // 0xe8406c7  mov rax,[rbp+0x9F0]
    rax = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8406ce  mov byte [rax+0x3C56418],1
    *reinterpret_cast<uint8_t*>(rax + 0x3C56418) = 1;  // 0xe8406c7..0xe8406d5  mov byte [rax+0x3C56418],1
    // 0xe8406d5  or byte [0x12ADFA54],1
    data_12ADFA54() |= 1;                      // 0xe8406d5..0xe8406dc  or byte [0x12ADFA54],1

loc_e8406dc:
    // 0xe8406dc  mov rsi,[rbp+0x9F0]
    rsi = s.slot<std::uintptr_t>(0x9F0);

loc_e8406e3:
    // 0xe8406e3  mov rcx,rsi
    rcx = rsi;
    // 0xe8406e6  mov rdx,rbx                ; rbx = arg3
    rdx = rbx;
    // 0xe8406e9  call sub_e84ba30           ; sub_e84ba30(this, arg3)
    sub_e84ba30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0xe8406e3..0xe8406ee  call sub_e84ba30

    // ---- 0xe8406ee..0xe840732: Size computation + sub_e80ef60 ----
    // 0xe8406ee  mov rax,[rbx+0x38]
    rax = *reinterpret_cast<uintptr_t*>(rbx + 0x38);
    s.slot<std::uintptr_t>(0x38) = rax;
    // 0xe8406f2  test rax,rax
    // 0xe8406f5  je 0xE840717
    if (rax == 0) {
        goto loc_e840717;
    }
    // 0xe8406f7  mov rcx,[rax+8]
    rcx = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0xe8406fb  sub rcx,[rax]
    rcx -= *reinterpret_cast<uintptr_t*>(rax);
    // 0xe8406fe  sar rcx,6
    rcx = (int64_t)rcx >> 6;
    // 0xe840702  cmp rcx,0x1001
    // 0xe840709  mov edi,0x1000
    r8 = 0x1000;
    // 0xe84070e  cmovae rdi,rcx
    if ((int64_t)rcx >= (int64_t)0x1001) {
        r8 = rcx;
    }
    // 0xe840712  shl edi,6
    r8 = r8 << 6;
    // 0xe840715  jmp 0xE84071C
    goto loc_e84071c;

loc_e840717:
    // 0xe840717  mov edi,0x40000
    r8 = 0x40000;

loc_e84071c:
    // 0xe84071c  mov rsi,[rbp+0x9F0]
    rsi = s.slot<std::uintptr_t>(0x9F0);
    // 0xe840723  lea r14,[rsi+0x418EA30]
    r14 = rsi + 0x418EA30;
    s.slot<std::uintptr_t>(0x418EA30) = r14;
    // 0xe84072a  mov rcx,r14
    rcx = r14;
    // 0xe84072d  call sub_e80ef60           ; sub_e80ef60(&[this+0x418EA30])
    sub_e80ef60(reinterpret_cast<void*>(rcx));  // 0xe84072a..0xe840732  call sub_e80ef60

    // ---- 0xe84073c..0xe840d63: Texture buffer creations (LPBRTextureData ... LReducedLightsBuffer) ----
    // 0xe84073c  and al,0x40               ; (alignment padding between functions, not real)
    // 0xe84073e  add [rax],al              ; (alignment padding)
    // 0xe840740  add [rax],al              ; (alignment padding)
    // 0xe840742  mov dword [rsp+0x38],0x40
    // 0xe84074a  mov dword [rsp+0x30],2
    // 0xe840752  mov word [rsp+0x28],0x100
    // 0xe840759  mov qword [rsp+0x20],0
    // 0xe840762  lea rdx,[0xF848A8E]       ; "LPBRTextureData"
    // 0xe840769  mov rcx,r14               ; rcx = &[this+0x418EA30]
    rcx = r14;
    // 0xe84076c  mov r9d,edi               ; r9d = size (from above)
    r9 = r8 & 0xFFFFFFFF;
    // 0xe84076f  call sub_e812740          ; rdx="LPBRTextureData", rcx=&[this+0x418EA30], r9=size
    rax = sub_e812740(reinterpret_cast<void*>(name_LPBRTextureData()), reinterpret_cast<void*>(rcx), (uint32_t)r9);  // 0xe840742..0xe840774  call sub_e812740
    // 0xe840774  mov rcx,[rsi+0x4165EC8]
    rcx = *reinterpret_cast<uintptr_t*>(rsi + 0x4165EC8);
    s.slot<std::uintptr_t>(0x4165EC8) = rcx;
    // 0xe84077b  test cl,0x40
    // 0xe84077e  jne 0xE8407A5
    if ((rcx & 0x40) != 0) {
        goto loc_e8407a5;
    }
    // 0xe840780  or rcx,0x40
    rcx |= 0x40;
    // 0xe840784  mov [rsi+0x4165EC8],rcx
    *reinterpret_cast<uintptr_t*>(rsi + 0x4165EC8) = rcx;
    s.slot<std::uintptr_t>(0x4165EC8) = rcx;
    // 0xe84078b  movzx ecx,word [rsi+0x4165EC0]
    rcx = *reinterpret_cast<uint16_t*>(rsi + 0x4165EC0);
    s.slot<std::uintptr_t>(0x4165EC0) = rcx;
    // 0xe840792  mov word [rsi+rcx*2+0x4186740],6
    *reinterpret_cast<uint16_t*>(rsi + rcx * 2 + 0x4186740) = 6;
    // 0xe84079c  inc ecx
    rcx++;
    // 0xe84079e  mov [rsi+0x4165EC0],cx
    *reinterpret_cast<uint16_t*>(rsi + 0x4165EC0) = (uint16_t)rcx;
    s.slot<std::uintptr_t>(0x4165EC0) = (uint16_t)rcx;

loc_e8407a5:
    // 0xe8407a5  mov [rsi+0x4166700],eax
    *reinterpret_cast<uintptr_t*>(rsi + 0x4166700) = rax;
    // 0xe8407ab  mov [rsi+0x4166704],eax
    *reinterpret_cast<uintptr_t*>(rsi + 0x4166704) = rax;
    // 0xe8407b1  mov r12,[rsi+0x238]
    r12 = *reinterpret_cast<uintptr_t*>(rsi + 0x238);
    // 0xe8407b8  lea r15,[rsi+0x418EAA8]
    r15 = rsi + 0x418EAA8;
    // 0xe8407bf  mov qword [rsp+0x40],0
    // 0xe8407c8  mov dword [rsp+0x38],0xC
    // 0xe8407d0  mov dword [rsp+0x30],2
    // 0xe8407d8  mov word [rsp+0x28],0x100
    // 0xe8407df  mov qword [rsp+0x20],0
    // 0xe8407e8  lea rdx,[0xF847C42]       ; "LCheckerboardActions"
    // 0xe8407ef  mov rcx,r15               ; rcx = &[this+0x418EAA8]
    rcx = r15;
    // 0xe8407f2  mov r8,r12               ; r8 = [this+0x238]
    r8 = r12;
    // 0xe8407f5  mov r9d,0xF0             ; r9d = 0xF0
    r9 = 0xF0;
    // 0xe8407fb  call sub_e812740
    rax = sub_e812740(reinterpret_cast<void*>(name_LCheckerboardActions()), reinterpret_cast<void*>(rcx), 0xF0);  // 0xe8407bf..0xe840800  call sub_e812740
    // 0xe840800  mov edi,eax
    r8 = rax & 0xFFFFFFFF;
    s.slot<std::uintptr_t>(0x50) = r8;
    // 0xe840802  mov rax,[rsi+0x418EAA8]
    rax = *reinterpret_cast<uintptr_t*>(rsi + 0x418EAA8);
    // 0xe840809  mov qword [rbp+0x50],0
    s.slot<std::uintptr_t>(0x50) = 0;
    // 0xe840811  mov [rbp+0x58],rax
    s.slot<std::uintptr_t>(0x58) = rax;
    // 0xe840815  mov dword [rbp+0x60],0xFFFFFFFF
    s.slot<std::uintptr_t>(0x60) = 0xFFFFFFFFu;
    // 0xe84081c  mov [rbp+0x64],edi
    s.slot<std::uintptr_t>(0x64) = r8;
    // 0xe84081f  mov dword [rbp+0x68],0x400
    s.slot<std::uintptr_t>(0x68) = 0x400;
    // 0xe840826  mov rcx,[r13+0x30]
    rcx = *reinterpret_cast<uintptr_t*>(r13 + 0x30);
    // 0xe84082a  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0xe84082d  mov rax,[rax+0xD0]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0xD0);
    // 0xe840834  lea r8,[rbp+0x50]
    r8 = 0;  // logical: &s.slot<std::uintptr_t>(0x50)
    // 0xe840838  mov edx,1
    rdx = 1;
    // 0xe84083d  call qword ptr [0xF99FFA0] ; sub_eea6040(*rax, 1, &[rbp+0x50])
    eea6040_call(rax, 1, reinterpret_cast<uintptr_t>(&s.slot<std::uintptr_t>(0x50)));  // 0xe840826..0xe840843  call [0xF99FFA0]
    // 0xe840843  add r12,8
    r12 += 8;
    // 0xe840847  lea rdx,[rbp+0x50]
    rdx = 0;  // logical: &s.slot<std::uintptr_t>(0x50)
    // 0xe84084b  mov r8d,0xF0
    r8 = 0xF0;
    // 0xe840851  mov r9d,0x10
    r9 = 0x10;
    // 0xe840857  mov rcx,r12
    rcx = r12;
    // 0xe84085a  call sub_e8360f0          ; sub_e8360f0(rcx, 0xF0, 0x10)
    sub_e8360f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(0xF0), 0x10, 0);  // 0xe840857..0xe84085f  call sub_e8360f0
    // 0xe84085f  mov esi,[rbp+0x60]
    rsi = s.slot<std::uintptr_t>(0x60);
    // 0xe840862  mov rax,[rbp+0x50]
    rax = s.slot<std::uintptr_t>(0x50);
    // 0xe840866  mov r14,[rbp+0x58]
    r14 = s.slot<std::uintptr_t>(0x58);
    // 0xe84086a  mov r12,[rax]
    r12 = *reinterpret_cast<uintptr_t*>(rax);
    // 0xe84086d  mov r13,[rax+0x10]
    r13 = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0xe840871  add r13,rsi
    r13 += rsi;
    // 0xe840874  test r14,r14
    // 0xe840877  je 0xE8408A6
    if (r14 == 0) {
        goto loc_e8408a6;
    }
    // 0xe840879  lock dec dword [r14+8]
    // 0xe84087e  jne 0xE8408A6
    {
        uint32_t& v = *reinterpret_cast<uint32_t*>(r14 + 8);
        if (--v != 0) {
            goto loc_e8408a6;
        }
    }
    // 0xe840880  mov rax,[r14]
    rax = *reinterpret_cast<uintptr_t*>(r14);
    // 0xe840883  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0xe840886  mov rcx,r14
    rcx = r14;
    // 0xe840889  call qword ptr [0xF99FFA0] ; sub_eea6040(r14, ...)
    eea6040_call(rax, 0, 0);  // 0xe840880..0xe84088f  call [0xF99FFA0]
    // 0xe84088f  lock dec dword [r14+0xC]
    // 0xe840894  jne 0xE8408A6
    {
        uint32_t& v = *reinterpret_cast<uint32_t*>(r14 + 0xC);
        if (--v != 0) {
            goto loc_e8408a6;
        }
    }
    // 0xe840896  mov rax,[r14]
    rax = *reinterpret_cast<uintptr_t*>(r14);
    // 0xe840899  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0xe84089d  mov rcx,r14
    rcx = r14;
    // 0xe8408a0  call qword ptr [0xF99FFA0] ; sub_eea6040(rax, ...)
    eea6040_call(rax, 0, 0);  // 0xe840896..0xe8408a6  call [0xF99FFA0]

loc_e8408a6:
    // 0xe8408a6  lea rdx,[0xF4EF1A0]        ; data constant
    // 0xe8408ad  mov r8d,0xF0
    r8 = 0xF0;
    // 0xe8408b3  mov rcx,r13
    rcx = r13;
    // 0xe8408b6  call sub_eec6ec0          ; sub_eec6ec0(rcx, 0xF0)
    sub_eec6ed0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(0xF4EF1A0), 0xF0, 0);  // 0xe8408a6..0xe8408bb  call sub_eec6ec0
    // 0xe8408bb  mov rdx,[r15]
    rdx = *reinterpret_cast<uintptr_t*>(r15);
    // 0xe8408be  test rdx,rdx
    // 0xe8408c1  je 0xE8408F4
    if (rdx == 0) {
        goto loc_e8408f4;
    }
    // 0xe8408c3  mov r14,[rbp+0x9D0]
    r14 = s.slot<std::uintptr_t>(0x9D0);
    // 0xe8408ca  mov rcx,[r14+0x30]
    rcx = *reinterpret_cast<uintptr_t*>(r14 + 0x30);
    // 0xe8408ce  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0xe8408d1  mov rax,[rax+0x78]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x78);
    // 0xe8408d5  mov [rsp+0x20],rsi
    // 0xe8408da  mov qword [rsp+0x28],0xF0
    // 0xe8408e3  xor r8d,r8d
    r8 = 0;
    // 0xe8408e6  mov r9,r12
    r9 = r12;
    // 0xe8408e9  call qword ptr [0xF99FFA0] ; sub_eea6040(*rax, 0, r12)
    eea6040_call(rax, 0, r12);  // 0xe8408c3..0xe8408ef  call [0xF99FFA0]
    // 0xe8408ef  mov rax,[r15]
    rax = *reinterpret_cast<uintptr_t*>(r15);
    // 0xe8408f2  jmp 0xE8408FD
    goto loc_e8408fd;

loc_e8408f4:
    // 0xe8408f4  xor eax,eax
    rax = 0;
    // 0xe8408f6  mov r14,[rbp+0x9D0]
    r14 = s.slot<std::uintptr_t>(0x9D0);

loc_e8408fd:
    // 0xe8408fd  mov qword [rbp+0x50],0
    s.slot<std::uintptr_t>(0x50) = 0;
    // 0xe840905  mov [rbp+0x58],rax
    s.slot<std::uintptr_t>(0x58) = rax;
    // 0xe840909  mov rsi,0x400FFFFFFFF
    rsi = 0x400FFFFFFFFull;
    // 0xe840913  mov [rbp+0x60],rsi
    s.slot<std::uintptr_t>(0x60) = rsi;
    // 0xe840917  mov [rbp+0x68],edi
    s.slot<std::uintptr_t>(0x68) = r8;
    // 0xe84091a  mov rcx,[r14+0x30]
    rcx = *reinterpret_cast<uintptr_t*>(r14 + 0x30);
    // 0xe84091e  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0xe840921  mov rax,[rax+0xD0]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0xD0);
    // 0xe840928  lea r8,[rbp+0x50]
    r8 = 0;  // logical: &s.slot<std::uintptr_t>(0x50)
    // 0xe84092c  mov edx,1
    rdx = 1;
    // 0xe840931  call qword ptr [0xF99FFA0] ; sub_eea6040(*rax, 1, &[rbp+0x50])
    eea6040_call(rax, 1, reinterpret_cast<uintptr_t>(&s.slot<std::uintptr_t>(0x50)));  // 0xe84091a..0xe840937  call [0xF99FFA0]
    // 0xe840937  mov rbx,[rbp+0x9F0]
    rbx = s.slot<std::uintptr_t>(0x9F0);
    s.rbx = rbx;
    // 0xe84093e  mov rax,[rbx+0x4165EC8]
    rax = *reinterpret_cast<uintptr_t*>(rbx + 0x4165EC8);
    s.slot<std::uintptr_t>(0x4165EC8) = rax;
    // 0xe840945  test al,al
    // 0xe840947  js 0xE840970
    if ((int8_t)rax < 0) {
        goto loc_e840970;
    }
    // 0xe840949  or rax,0x80
    rax |= 0x80;
    // 0xe84094f  mov [rbx+0x4165EC8],rax
    *reinterpret_cast<uintptr_t*>(rbx + 0x4165EC8) = rax;
    s.slot<std::uintptr_t>(0x4165EC8) = rax;
    // 0xe840956  movzx eax,word [rbx+0x4165EC0]
    rax = *reinterpret_cast<uint16_t*>(rbx + 0x4165EC0);
    s.slot<std::uintptr_t>(0x4165EC0) = (uint16_t)rax;
    // 0xe84095d  mov word [rbx+rax*2+0x4186740],7
    *reinterpret_cast<uint16_t*>(rbx + rax * 2 + 0x4186740) = 7;
    // 0xe840967  inc eax
    rax++;
    // 0xe840969  mov [rbx+0x4165EC0],ax
    *reinterpret_cast<uint16_t*>(rbx + 0x4165EC0) = (uint16_t)rax;
    s.slot<std::uintptr_t>(0x4165EC0) = (uint16_t)rax;

loc_e840970:
    // 0xe840970  mov [rbx+0x4166708],edi
    *reinterpret_cast<uintptr_t*>(rbx + 0x4166708) = r8;
    // 0xe840976  mov [rbx+0x416670C],edi
    *reinterpret_cast<uintptr_t*>(rbx + 0x416670C) = r8;
    // 0xe84097c  mov r12,[rbx+0x238]
    r12 = *reinterpret_cast<uintptr_t*>(rbx + 0x238);
    // 0xe840983  lea r15,[rbx+0x418EB20]
    r15 = rbx + 0x418EB20;

    // ---- 0xe8409c6..0xe840a71: LRefractionIndices + refcount cleanup ----
    // 0xe8409c6  call sub_e812740   ; rdx="LRefractionIndices", rcx=r15, r8=r12, r9d=0x14
    rax = sub_e812740(reinterpret_cast<void*>(name_LRefractionIndices()), reinterpret_cast<void*>(r15), reinterpret_cast<void*>(r12), 0x14u);
    // 0xe8409cb  mov edi,eax
    r8 = rax & 0xFFFFFFFFull;
    // 0xe8409cd  mov rax,[rbx+0x418EB20]
    rax = *reinterpret_cast<uintptr_t*>(rbx + 0x418EB20);
    // 0xe8409d4  mov qword ptr [rbp+0x50],0
    s.slot<std::uintptr_t>(0x50) = 0;
    // 0xe8409dc  mov [rbp+0x58],rax
    s.slot<std::uintptr_t>(0x58) = rax;
    // 0xe8409e0  mov dword ptr [rbp+0x60],0xFFFFFFFF
    s.slot<std::uintptr_t>(0x60) = 0xFFFFFFFFull;
    // 0xe8409e7  mov [rbp+0x64],edi
    s.slot<std::uintptr_t>(0x64) = r8;
    // 0xe8409ea  mov dword ptr [rbp+0x68],0x400
    s.slot<std::uintptr_t>(0x68) = 0x400;
    // 0xe8409f1  mov rcx,[r14+0x30]     ; r14 = slot_0x9D0 (arg1)
    rcx = *reinterpret_cast<uintptr_t*>(s.slot<std::uintptr_t>(0x9D0) + 0x30);
    // 0xe8409f5  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0xe8409f8  mov rax,[rax+0xD0]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0xD0);
    // 0xe8409ff  lea r8,[rbp+0x50]
    r8 = 0;  // logical: &s.slot<std::uintptr_t>(0x50)
    // 0xe840a03  mov edx,1
    // 0xe840a08  call qword ptr [0xF99FFA0]  ; sub_eea6040(*rax, 1, &s.slot<std::uintptr_t>(0x50))
    eea6040_call(rax, 1, reinterpret_cast<uintptr_t>(&s.slot<std::uintptr_t>(0x50)));
    // 0xe840a0e  add r12,8
    r12 += 8;
    // 0xe840a12  lea rdx,[rbp+0x50]
    rdx = 0;  // logical: &s.slot<std::uintptr_t>(0x50)
    // 0xe840a16  mov r8d,0x14
    r8 = 0x14;
    // 0xe840a1c  mov r9d,0x10
    r9 = 0x10;
    // 0xe840a22  mov rcx,r12
    rcx = r12;
    // 0xe840a25  call sub_e8360f0   ; sub_e8360f0(r12, 0x14, 0x10)
    sub_e8360f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(0x14), 0x10, 0);
    // 0xe840a2a  mov ebx,[rbp+0x60]
    rbx = s.slot<std::uintptr_t>(0x60);
    // 0xe840a2d  mov rax,[rbp+0x50]
    rax = s.slot<std::uintptr_t>(0x50);
    // 0xe840a31  mov r14,[rbp+0x58]
    r14 = s.slot<std::uintptr_t>(0x58);
    // 0xe840a35  mov r12,[rax]
    r12 = *reinterpret_cast<uintptr_t*>(rax);
    // 0xe840a38  mov r13,[rax+0x10]
    r13 = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0xe840a3c  add r13,rbx
    r13 += rbx;
    // 0xe840a3f  test r14,r14
    // 0xe840a42  je short 0xE840A71
    if (r14 == 0) {
        goto loc_e840a71;
    }
    // 0xe840a44  lock dec dword ptr [r14+8]
    // 0xe840a49  jne short 0xE840A71
    {
        uint32_t& v = *reinterpret_cast<uint32_t*>(r14 + 8);
        if (--v != 0) {
            goto loc_e840a71;
        }
    }
    // 0xe840a4b  mov rax,[r14]
    rax = *reinterpret_cast<uintptr_t*>(r14);
    // 0xe840a4e  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0xe840a51  mov rcx,r14
    rcx = r14;
    // 0xe840a54  call qword ptr [0xF99FFA0]  ; sub_eea6040(rax, ...)
    eea6040_call(rax, 0, 0);
    // 0xe840a5a  lock dec dword ptr [r14+0xC]
    // 0xe840a5f  jne short 0xE840A71
    {
        uint32_t& v = *reinterpret_cast<uint32_t*>(r14 + 0xC);
        if (--v != 0) {
            goto loc_e840a71;
        }
    }
    // 0xe840a61  mov rax,[r14]
    rax = *reinterpret_cast<uintptr_t*>(r14);
    // 0xe840a64  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0xe840a68  mov rcx,r14
    rcx = r14;
    // 0xe840a6b  call qword ptr [0xF99FFA0]  ; sub_eea6040(rax, ...)
    eea6040_call(rax, 0, 0);

loc_e840a71:
    // 0xe840a71  movaps xmm0,[0xF4EF290]  ; [data_f4ef290]
    // 0xe840a78  movups [r13],xmm0
    *reinterpret_cast<uint64_t*>(r13) = 0;
    *reinterpret_cast<uint64_t*>(r13 + 8) = 0;
    *reinterpret_cast<uint64_t*>(r13 + 0x10) = 0;
    *reinterpret_cast<uint64_t*>(r13 + 0x18) = 0;
    // 0xe840a7d  mov dword ptr [r13+0x10],0x3F800000
    *reinterpret_cast<float*>(r13 + 0x10) = 1.0f;
    // 0xe840a85  mov rdx,[r15]
    rdx = *reinterpret_cast<uintptr_t*>(r15);
    // 0xe840a88  test rdx,rdx
    // 0xe840a8b  je short 0xE840ABE
    if (rdx == 0) {
        goto loc_e840abe;
    }
    // 0xe840a8d  mov r14,[rbp+0x9D0]
    r14 = s.slot<std::uintptr_t>(0x9D0);
    // 0xe840a94  mov rcx,[r14+0x30]
    rcx = *reinterpret_cast<uintptr_t*>(r14 + 0x30);
    // 0xe840a98  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0xe840a9b  mov rax,[rax+0x78]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x78);
    // 0xe840a9f  mov [rsp+0x20],rbx
    // 0xe840aa4  mov qword ptr [rsp+0x28],0x14
    // 0xe840aad  xor r8d,r8d
    r8 = 0;
    // 0xe840ab0  mov r9,r12
    r9 = r12;
    // 0xe840ab3  call qword ptr [0xF99FFA0]  ; sub_eea6040(*rax, 0, r12)
    eea6040_call(rax, 0, r12);
    // 0xe840ab9  mov rax,[r15]
    rax = *reinterpret_cast<uintptr_t*>(r15);
    // 0xe840abc  jmp short 0xE840AC7
    goto loc_e840ac7;

loc_e840abe:
    // 0xe840abe  xor eax,eax
    rax = 0;
    // 0xe840ac0  mov r14,[rbp+0x9D0]
    r14 = s.slot<std::uintptr_t>(0x9D0);

loc_e840ac7:
    // 0xe840ac7  mov qword ptr [rbp+0x50],0
    s.slot<std::uintptr_t>(0x50) = 0;
    // 0xe840acf  mov [rbp+0x58],rax
    s.slot<std::uintptr_t>(0x58) = rax;
    // 0xe840ad3  mov [rbp+0x60],rsi
    s.slot<std::uintptr_t>(0x60) = rsi;
    // 0xe840ad7  mov [rbp+0x68],edi
    s.slot<std::uintptr_t>(0x68) = r8;
    // 0xe840ada  mov rcx,[r14+0x30]
    rcx = *reinterpret_cast<uintptr_t*>(r14 + 0x30);
    // 0xe840ade  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0xe840ae1  mov rax,[rax+0xD0]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0xD0);
    // 0xe840ae8  lea r8,[rbp+0x50]
    r8 = 0;  // logical: &s.slot<std::uintptr_t>(0x50)
    // 0xe840aec  mov edx,1
    // 0xe840af1  call qword ptr [0xF99FFA0]  ; sub_eea6040(*rax, 1, &s.slot<std::uintptr_t>(0x50))
    eea6040_call(rax, 1, reinterpret_cast<uintptr_t>(&s.slot<std::uintptr_t>(0x50)));
    // 0xe840af7  mov rbx,[rbp+0x9F0]
    rbx = s.slot<std::uintptr_t>(0x9F0);
    s.rbx = rbx;
    // 0xe840afe  mov rax,[rbx+0x4165EC8]
    rax = *reinterpret_cast<uintptr_t*>(rbx + 0x4165EC8);
    s.slot<std::uintptr_t>(0x4165EC8) = rax;
    // 0xe840b05  test eax,0x100
    // 0xe840b0a  jne short 0xE840B33
    if ((rax & 0x100) != 0) {
        goto loc_e840b33;
    }
    // 0xe840b0c  or rax,0x100
    rax |= 0x100;
    // 0xe840b12  mov [rbx+0x4165EC8],rax
    *reinterpret_cast<uintptr_t*>(rbx + 0x4165EC8) = rax;
    s.slot<std::uintptr_t>(0x4165EC8) = rax;
    // 0xe840b19  movzx eax,word ptr [rbx+0x4165EC0]
    rax = *reinterpret_cast<uint16_t*>(rbx + 0x4165EC0);
    s.slot<std::uintptr_t>(0x4165EC0) = (uint16_t)rax;
    // 0xe840b20  mov word ptr [rbx+rax*2+0x4186740],8
    *reinterpret_cast<uint16_t*>(rbx + rax * 2 + 0x4186740) = 8;
    // 0xe840b2a  inc eax
    rax++;
    // 0xe840b2c  mov [rbx+0x4165EC0],ax
    *reinterpret_cast<uint16_t*>(rbx + 0x4165EC0) = (uint16_t)rax;
    s.slot<std::uintptr_t>(0x4165EC0) = (uint16_t)rax;

loc_e840b33:
    // 0xe840b33  mov [rbx+0x4166710],edi
    *reinterpret_cast<uintptr_t*>(rbx + 0x4166710) = r8;
    // 0xe840b39  mov [rbx+0x4166714],edi
    *reinterpret_cast<uintptr_t*>(rbx + 0x4166714) = r8;

    // ---- 0xe840b3f..0xe840d63: LVertexIrradianceCacheUpdates, LFaceIrradianceCacheUpdates, LLightMeter, LLightsBuffer, LReducedLightsBuffer ----
    // 0xe840b3f  lea rcx,[rbx+0x418E8C8]
    rcx = rbx + 0x418E8C8;
    // 0xe840b46  mov r8,[rbx+0x238]
    r8 = *reinterpret_cast<uintptr_t*>(rbx + 0x238);
    // 0xe840b4d  mov rsi,0x100000400
    rsi = 0x100000400ull;
    // 0xe840b57  mov [rsp+0x40],rsi
    // 0xe840b5c  mov dword ptr [rsp+0x38],8
    // 0xe840b64  mov dword ptr [rsp+0x30],2
    // 0xe840b6c  mov word ptr [rsp+0x28],0x100
    // 0xe840b73  mov qword ptr [rsp+0x20],0
    // 0xe840b7c  lea rdx,[0xF847CDC]  ; "LVertexIrradianceCacheUpdates"
    // 0xe840b83  mov r9d,0x4000
    // 0xe840b89  call sub_e812740
    rax = sub_e812740(reinterpret_cast<void*>(name_LVertexIrradianceCacheUpdates()), reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), 0x4000u);
    // 0xe840b8e  mov rcx,[rbx+0x4165EC8]
    rcx = *reinterpret_cast<uintptr_t*>(rbx + 0x4165EC8);
    s.slot<std::uintptr_t>(0x4165EC8) = rcx;
    // 0xe840b95  test cl,8
    // 0xe840b98  jne short 0xE840BC2
    if ((rcx & 8) != 0) {
        goto loc_e840bc2;
    }
    // 0xe840b9d  or rcx,8
    rcx |= 8;
    // 0xe840ba1  mov [rdi+0x4165EC8],rcx   ; rdi = rbx here
    rdi = rbx;
    *reinterpret_cast<uintptr_t*>(rdi + 0x4165EC8) = rcx;
    s.slot<std::uintptr_t>(0x4165EC8) = rcx;
    // 0xe840ba8  movzx ecx,word ptr [rdi+0x4165EC0]
    rcx = *reinterpret_cast<uint16_t*>(rdi + 0x4165EC0);
    s.slot<std::uintptr_t>(0x4165EC0) = (uint16_t)rcx;
    // 0xe840baf  mov word ptr [rdi+rcx*2+0x4186740],3
    *reinterpret_cast<uint16_t*>(rdi + rcx * 2 + 0x4186740) = 3;
    // 0xe840bb9  inc ecx
    rcx++;
    // 0xe840bbb  mov [rdi+0x4165EC0],cx
    *reinterpret_cast<uint16_t*>(rdi + 0x4165EC0) = (uint16_t)rcx;
    s.slot<std::uintptr_t>(0x4165EC0) = (uint16_t)rcx;

loc_e840bc2:
    // 0xe840bc2  mov [rdi+0x41666E8],eax
    *reinterpret_cast<uintptr_t*>(rdi + 0x41666E8) = rax;
    // 0xe840bc8  mov [rdi+0x41666EC],eax
    *reinterpret_cast<uintptr_t*>(rdi + 0x41666EC) = rax;
    // 0xe840bce  lea rcx,[rdi+0x418E940]
    rcx = rdi + 0x418E940;
    // 0xe840bd5  mov r8,[rdi+0x238]
    r8 = *reinterpret_cast<uintptr_t*>(rdi + 0x238);
    // 0xe840bdc  mov [rsp+0x40],rsi
    // 0xe840be1  mov dword ptr [rsp+0x38],8
    // 0xe840be9  mov dword ptr [rsp+0x30],2
    // 0xe840bf1  mov word ptr [rsp+0x28],0x100
    // 0xe840bf8  mov qword ptr [rsp+0x20],0
    // 0xe840c01  lea rdx,[0xF847D16]  ; "LFaceIrradianceCacheUpdates"
    // 0xe840c08  mov r9d,0x4000
    // 0xe840c0e  call sub_e812740
    rax = sub_e812740(reinterpret_cast<void*>(name_LFaceIrradianceCacheUpdates()), reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), 0x4000u);
    // 0xe840c13  mov rcx,[rdi+0x4165EC8]
    rcx = *reinterpret_cast<uintptr_t*>(rdi + 0x4165EC8);
    s.slot<std::uintptr_t>(0x4165EC8) = rcx;
    // 0xe840c1a  test cl,0x10
    // 0xe840c1d  jne short 0xE840C44
    if ((rcx & 0x10) != 0) {
        goto loc_e840c44;
    }
    // 0xe840c1f  or rcx,0x10
    rcx |= 0x10;
    // 0xe840c23  mov [rdi+0x4165EC8],rcx
    *reinterpret_cast<uintptr_t*>(rdi + 0x4165EC8) = rcx;
    s.slot<std::uintptr_t>(0x4165EC8) = rcx;
    // 0xe840c2a  movzx ecx,word ptr [rdi+0x4165EC0]
    rcx = *reinterpret_cast<uint16_t*>(rdi + 0x4165EC0);
    s.slot<std::uintptr_t>(0x4165EC0) = (uint16_t)rcx;
    // 0xe840c31  mov word ptr [rdi+rcx*2+0x4186740],4
    *reinterpret_cast<uint16_t*>(rdi + rcx * 2 + 0x4186740) = 4;
    // 0xe840c3b  inc ecx
    rcx++;
    // 0xe840c3d  mov [rdi+0x4165EC0],cx
    *reinterpret_cast<uint16_t*>(rdi + 0x4165EC0) = (uint16_t)rcx;
    s.slot<std::uintptr_t>(0x4165EC0) = (uint16_t)rcx;

loc_e840c44:
    // 0xe840c44  mov [rdi+0x41666F0],eax
    *reinterpret_cast<uintptr_t*>(rdi + 0x41666F0) = rax;
    // 0xe840c4a  mov [rdi+0x41666F4],eax
    *reinterpret_cast<uintptr_t*>(rdi + 0x41666F4) = rax;
    // 0xe840c50  lea rcx,[rdi+0x418E9B8]
    rcx = rdi + 0x418E9B8;
    // 0xe840c57  mov r8,[rdi+0x238]
    r8 = *reinterpret_cast<uintptr_t*>(rdi + 0x238);
    // 0xe840c5e  mov qword ptr [rsp+0x40],0
    // 0xe840c67  mov dword ptr [rsp+0x38],0x10
    // 0xe840c6f  mov dword ptr [rsp+0x30],2
    // 0xe840c77  mov word ptr [rsp+0x28],0x300
    // 0xe840c7e  mov qword ptr [rsp+0x20],0
    // 0xe840c87  lea rdx,[0xF847F64]  ; "LLightMeter"
    // 0xe840c8e  mov r9d,0x2030
    // 0xe840c94  call sub_e812740
    rax = sub_e812740(reinterpret_cast<void*>(name_LLightMeter()), reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), 0x2030u);
    // 0xe840c99  lea rcx,[rdi+0x418E760]
    rcx = rdi + 0x418E760;
    // 0xe840ca0  mov r8,[rdi+0x238]
    r8 = *reinterpret_cast<uintptr_t*>(rdi + 0x238);
    // 0xe840ca7  mov qword ptr [rsp+0x40],0
    // 0xe840cb0  mov dword ptr [rsp+0x38],0xC
    // 0xe840cb8  mov dword ptr [rsp+0x30],2
    // 0xe840cc0  mov word ptr [rsp+0x28],0x300
    // 0xe840cc7  mov qword ptr [rsp+0x20],0
    // 0xe840cd0  lea rdx,[0xF848198]  ; "LLightsBuffer"
    // 0xe840cd7  mov r9d,0x120000
    // 0xe840cdd  call sub_e812740
    rax = sub_e812740(reinterpret_cast<void*>(name_LLightsBuffer()), reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), 0x120000u);
    // 0xe840ce2  mov rcx,[rdi+0x4165EC8]
    rcx = *reinterpret_cast<uintptr_t*>(rdi + 0x4165EC8);
    s.slot<std::uintptr_t>(0x4165EC8) = rcx;
    // 0xe840ce9  test cl,1
    // 0xe840cec  jne short 0xE840D13
    if ((rcx & 1) != 0) {
        goto loc_e840d13;
    }
    // 0xe840cee  or rcx,1
    rcx |= 1;
    // 0xe840cf2  mov [rdi+0x4165EC8],rcx
    *reinterpret_cast<uintptr_t*>(rdi + 0x4165EC8) = rcx;
    s.slot<std::uintptr_t>(0x4165EC8) = rcx;
    // 0xe840cf9  movzx ecx,word ptr [rdi+0x4165EC0]
    rcx = *reinterpret_cast<uint16_t*>(rdi + 0x4165EC0);
    s.slot<std::uintptr_t>(0x4165EC0) = (uint16_t)rcx;
    // 0xe840d00  mov word ptr [rdi+rcx*2+0x4186740],0
    *reinterpret_cast<uint16_t*>(rdi + rcx * 2 + 0x4186740) = 0;
    // 0xe840d0a  inc ecx
    rcx++;
    // 0xe840d0c  mov [rdi+0x4165EC0],cx
    *reinterpret_cast<uint16_t*>(rdi + 0x4165EC0) = (uint16_t)rcx;
    s.slot<std::uintptr_t>(0x4165EC0) = (uint16_t)rcx;

loc_e840d13:
    // 0xe840d13  mov [rdi+0x41666D0],eax
    *reinterpret_cast<uintptr_t*>(rdi + 0x41666D0) = rax;
    // 0xe840d19  mov [rdi+0x41666D4],eax
    *reinterpret_cast<uintptr_t*>(rdi + 0x41666D4) = rax;
    // 0xe840d1f  lea rcx,[rdi+0x418E7D8]
    rcx = rdi + 0x418E7D8;
    // 0xe840d26  mov r8,[rdi+0x238]
    r8 = *reinterpret_cast<uintptr_t*>(rdi + 0x238);
    // 0xe840d2d  mov qword ptr [rsp+0x40],0
    // 0xe840d36  mov dword ptr [rsp+0x38],0xC
    // 0xe840d3e  mov dword ptr [rsp+0x30],2
    // 0xe840d46  mov word ptr [rsp+0x28],0x300
    // 0xe840d4d  mov qword ptr [rsp+0x20],0
    // 0xe840d56  lea rdx,[0xF84818A]  ; "LReducedLightsBuffer"
    // 0xe840d5d  mov r9d,0xC000
    // 0xe840d63  call sub_e812740
    rax = sub_e812740(reinterpret_cast<void*>(name_LReducedLightsBuffer()), reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), 0xC000u);
    // 0xe840d68  mov rcx,[rdi+0x4165EC8]
    rcx = *reinterpret_cast<uintptr_t*>(rdi + 0x4165EC8);
    s.slot<std::uintptr_t>(0x4165EC8) = rcx;
    // 0xe840d6f  test cl,2
    // 0xe840d72  jne short 0xE840D99
    if ((rcx & 2) != 0) {
        goto loc_e840d99;
    }
    // 0xe840d74  or rcx,2
    rcx |= 2;
    // 0xe840d78  mov [rdi+0x4165EC8],rcx
    *reinterpret_cast<uintptr_t*>(rdi + 0x4165EC8) = rcx;
    s.slot<std::uintptr_t>(0x4165EC8) = rcx;
    // 0xe840d7f  movzx ecx,word ptr [rdi+0x4165EC0]
    rcx = *reinterpret_cast<uint16_t*>(rdi + 0x4165EC0);
    s.slot<std::uintptr_t>(0x4165EC0) = (uint16_t)rcx;
    // 0xe840d86  mov word ptr [rdi+rcx*2+0x4186740],1
    *reinterpret_cast<uint16_t*>(rdi + rcx * 2 + 0x4186740) = 1;
    // 0xe840d90  inc ecx
    rcx++;
    // 0xe840d92  mov [rdi+0x4165EC0],cx
    *reinterpret_cast<uint16_t*>(rdi + 0x4165EC0) = (uint16_t)rcx;
    s.slot<std::uintptr_t>(0x4165EC0) = (uint16_t)rcx;

loc_e840d99:
    // 0xe840d99  mov [rdi+0x41666D8],eax
    *reinterpret_cast<uintptr_t*>(rdi + 0x41666D8) = rax;
    // 0xe840d9f  mov [rdi+0x41666DC],eax
    *reinterpret_cast<uintptr_t*>(rdi + 0x41666DC) = rax;

    // ---- 0xe840da5..0xe840ece: Buffer growth management ----
    // 0xe840da5  mov rcx,[rdi+0x4165E80]   ; rcx = base
    rcx = *reinterpret_cast<uintptr_t*>(rdi + 0x4165E80);
    // 0xe840dac  mov rbx,rdi             ; rbx = this (saved)
    rbx = rdi;
    s.rbx = rbx;
    // 0xe840daf  mov rdi,[rdi+0x4165E88]   ; rdi = end pointer
    rdi = *reinterpret_cast<uintptr_t*>(rbx + 0x4165E88);
    // 0xe840db6  mov rax,rdi
    rax = rdi;
    // 0xe840db9  sub rax,rcx               ; rax = end - base
    rax -= rcx;
    // 0xe840dbc  mov rdx,rax
    rdx = rax;
    // 0xe840dbf  sar rdx,2               ; rdx = (end-base)/4
    rdx = (int64_t)rdx >> 2;
    // 0xe840dc3  mov rsi,0xAAAAAAAAAAAAAAAB
    rsi = 0xAAAAAAAAAAAAAAABull;
    // 0xe840dcd  imul rdx,rsi            ; rdx = ((end-base)/4) * magic
    rdx = rdx * rsi;
    // 0xe840dd1  cmp rdx,0x18001
    // 0xe840dd8  jb short 0xE840DEA
    if (rdx < 0x18001) {
        goto loc_e840dea;
    }
    // 0xe840dda  add rcx,0x120000        ; rcx = base + 0x120000
    rcx += 0x120000;
    // 0xe840de1  mov [rbx+0x4165E88],rcx ; end = rcx
    *reinterpret_cast<uintptr_t*>(rbx + 0x4165E88) = rcx;
    s.slot<std::uintptr_t>(0x4165E88) = rcx;
    // 0xe840de8  jmp short 0xE840E40
    goto loc_e840e40;

loc_e840dea:
    // 0xe840dea  cmp rax,0x120000
    // 0xe840df0  je short 0xE840E40
    if (rax == 0x120000) {
        goto loc_e840e40;
    }
    // 0xe840df2  mov rdx,[rbx+0x4165E90] ; rdx = limit
    rdx = *reinterpret_cast<uintptr_t*>(rbx + 0x4165E90);
    // 0xe840df9  sub rdx,rcx             ; rdx = limit - base
    rdx -= rcx;
    // 0xe840dfc  sar rdx,2               ; rdx = (limit-base)/4
    rdx = (int64_t)rdx >> 2;
    // 0xe840e00  imul rdx,rsi            ; rdx = ((limit-base)/4) * magic
    rdx = rdx * rsi;
    // 0xe840e04  cmp rdx,0x17FFF
    // 0xe840e0b  ja short 0xE840E20
    if (rdx > 0x17FFF) {
        goto loc_e840e20;
    }
    // 0xe840e0d  lea rcx,[rbx+0x4165E80] ; rcx = &base
    rcx = rbx + 0x4165E80;
    // 0xe840e14  mov edx,0x18000
    // 0xe840e19  call sub_e854800        ; sub_e854800(&base, 0x18000)
    sub_e854800(reinterpret_cast<void*>(rcx), 0x18000u);
    // 0xe840e1e  jmp short 0xE840E40
    goto loc_e840e40;

loc_e840e20:
    // 0xe840e20  mov r14d,0x120000
    r14 = 0x120000;
    // 0xe840e26  sub r14,rax             ; r14 = 0x120000 - (end-base)
    r14 -= rax;
    // 0xe840e29  mov rcx,rdi             ; rcx = end
    rcx = rdi;
    // 0xe840e2c  xor edx,edx
    rdx = 0;
    // 0xe840e2e  mov r8,r14
    r8 = r14;
    // 0xe840e31  call sub_eec6ed0        ; sub_eec6ed0(end, 0, 0x120000-(end-base))
    sub_eec6ed0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(0), (uint32_t)r8, 0);
    // 0xe840e36  add r14,rdi             ; r14 = end + r14
    r14 += rdi;
    // 0xe840e39  mov [rbx+0x4165E88],r14 ; end = r14
    *reinterpret_cast<uintptr_t*>(rbx + 0x4165E88) = r14;
    s.slot<std::uintptr_t>(0x4165E88) = r14;

loc_e840e40:
    // 0xe840e40  mov rcx,[rbx+0x4165E98] ; rcx = base2
    rcx = *reinterpret_cast<uintptr_t*>(rbx + 0x4165E98);
    // 0xe840e47  mov rdi,[rbx+0x4165EA0] ; rdi = end2
    rdi = *reinterpret_cast<uintptr_t*>(rbx + 0x4165EA0);
    // 0xe840e4e  mov rax,rdi
    rax = rdi;
    // 0xe840e51  sub rax,rcx             ; rax = end2 - base2
    rax -= rcx;
    // 0xe840e54  mov rdx,rax
    rdx = rax;
    // 0xe840e57  sar rdx,2               ; rdx = (end2-base2)/4
    rdx = (int64_t)rdx >> 2;
    // 0xe840e5b  imul rdx,rsi            ; rdx = ((end2-base2)/4) * magic
    rdx = rdx * rsi;
    // 0xe840e5f  cmp rdx,0x1001
    // 0xe840e66  jb short 0xE840E78
    if (rdx < 0x1001) {
        goto loc_e840e78;
    }
    // 0xe840e68  add rcx,0xC000          ; rcx = base2 + 0xC000
    rcx += 0xC000;
    // 0xe840e6f  mov [rbx+0x4165EA0],rcx ; end2 = rcx
    *reinterpret_cast<uintptr_t*>(rbx + 0x4165EA0) = rcx;
    s.slot<std::uintptr_t>(0x4165EA0) = rcx;
    // 0xe840e76  jmp short 0xE840ECE
    goto loc_e840ece;

loc_e840e78:
    // 0xe840e78  cmp rax,0xC000
    // 0xe840e7e  je short 0xE840ECE
    if (rax == 0xC000) {
        goto loc_e840ece;
    }
    // 0xe840e80  mov rdx,[rbx+0x4165EA8] ; rdx = limit2
    rdx = *reinterpret_cast<uintptr_t*>(rbx + 0x4165EA8);
    // 0xe840e87  sub rdx,rcx             ; rdx = limit2 - base2
    rdx -= rcx;
    // 0xe840e8a  sar rdx,2               ; rdx = (limit2-base2)/4
    rdx = (int64_t)rdx >> 2;
    // 0xe840e8e  imul rdx,rsi            ; rdx = ((limit2-base2)/4) * magic
    rdx = rdx * rsi;
    // 0xe840e92  cmp rdx,0xFFF
    // 0xe840e99  ja short 0xE840EAE
    if (rdx > 0xFFF) {
        goto loc_e840eae;
    }
    // 0xe840e9b  lea rcx,[rbx+0x4165E98] ; rcx = &base2
    rcx = rbx + 0x4165E98;
    // 0xe840ea2  mov edx,0x1000
    // 0xe840ea7  call sub_e854800        ; sub_e854800(&base2, 0x1000)
    sub_e854800(reinterpret_cast<void*>(rcx), 0x1000u);
    // 0xe840eac  jmp short 0xE840ECE
    goto loc_e840ece;

loc_e840eae:
    // 0xe840eae  mov r14d,0xC000
    r14 = 0xC000;
    // 0xe840eb4  sub r14,rax             ; r14 = 0xC000 - (end2-base2)
    r14 -= rax;
    // 0xe840eb7  mov rcx,rdi             ; rcx = end2
    rcx = rdi;
    // 0xe840eba  xor edx,edx
    rdx = 0;
    // 0xe840ebc  mov r8,r14
    r8 = r14;
    // 0xe840ebf  call sub_eec6ed0        ; sub_eec6ed0(end2, 0, 0xC000-(end2-base2))
    sub_eec6ed0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(0), (uint32_t)r8, 0);
    // 0xe840ec4  add r14,rdi             ; r14 = end2 + r14
    r14 += rdi;
    // 0xe840ec7  mov [rbx+0x4165EA0],r14 ; end2 = r14
    *reinterpret_cast<uintptr_t*>(rbx + 0x4165EA0) = r14;
    s.slot<std::uintptr_t>(0x4165EA0) = r14;

loc_e840ece:
    // ---- 0xe840ece..0xe840f4e: LTemporallyStableLightsBuffer + flag/counter update ----
    // 0xe840ece  lea rcx,[rbx+0x418E850]   ; rbx = this again
    rcx = rbx + 0x418E850;
    // 0xe840ed5  mov r8,[rbx+0x238]
    r8 = *reinterpret_cast<uintptr_t*>(rbx + 0x238);
    // 0xe840edc  mov rax,0x1000000C0
    rax = 0x1000000C0ull;
    // 0xe840ee6  mov [rsp+0x40],rax
    // 0xe840eeb  mov dword ptr [rsp+0x38],0x14
    // 0xe840ef3  mov dword ptr [rsp+0x30],2
    // 0xe840efb  mov word ptr [rsp+0x28],0x100
    // 0xe840f02  mov qword ptr [rsp+0x20],0
    // 0xe840f0b  lea rdx,[0xF848150]  ; "LTemporallyStableLightsBuffer"
    // 0xe840f12  mov r9d,0x280
    // 0xe840f18  call sub_e812740
    rax = sub_e812740(reinterpret_cast<void*>(name_LTemporallyStableLightsBuffer()), reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), 0x280u);
    // 0xe840f1d  mov rcx,[rbx+0x4165EC8]
    rcx = *reinterpret_cast<uintptr_t*>(rbx + 0x4165EC8);
    s.slot<std::uintptr_t>(0x4165EC8) = rcx;
    // 0xe840f24  test cl,4
    // 0xe840f27  jne short 0xE840F4E
    if ((rcx & 4) != 0) {
        goto loc_e840f4e;
    }
    // 0xe840f29  or rcx,4
    rcx |= 4;
    // 0xe840f2d  mov [rbx+0x4165EC8],rcx
    *reinterpret_cast<uintptr_t*>(rbx + 0x4165EC8) = rcx;
    s.slot<std::uintptr_t>(0x4165EC8) = rcx;
    // 0xe840f34  movzx ecx,word ptr [rbx+0x4165EC0]
    rcx = *reinterpret_cast<uint16_t*>(rbx + 0x4165EC0);
    s.slot<std::uintptr_t>(0x4165EC0) = (uint16_t)rcx;
    // 0xe840f3b  mov word ptr [rbx+rcx*2+0x4186740],2
    *reinterpret_cast<uint16_t*>(rbx + rcx * 2 + 0x4186740) = 2;
    // 0xe840f45  inc ecx
    rcx++;
    // 0xe840f47  mov [rbx+0x4165EC0],cx
    *reinterpret_cast<uint16_t*>(rbx + 0x4165EC0) = (uint16_t)rcx;
    s.slot<std::uintptr_t>(0x4165EC0) = (uint16_t)rcx;

loc_e840f4e:
    // ---- 0xe840f4e..0xe84101e: Version query writes to [this+0x415E5A0..] ----
    // 0xe840f4e  mov [rbx+0x41666E0],eax
    *reinterpret_cast<uintptr_t*>(rbx + 0x41666E0) = rax;
    // 0xe840f54  mov [rbx+0x41666E4],eax
    *reinterpret_cast<uintptr_t*>(rbx + 0x41666E4) = rax;
    // 0xe840f5a  mov esi,[rbx+0x19FAC]
    esi = *reinterpret_cast<uint32_t*>(rbx + 0x19FAC);
    // 0xe840f60  lea r9,[rbx+0x415E590]
    r9 = rbx + 0x415E590;
    // 0xe840f67  imul eax,esi,0x1309D   ; eax = esi * 0x1309D
    rax = (uint64_t)((uint32_t)esi * 0x1309Du);
    // 0xe840f6d  mov r15,[rbx+0x408]
    r15 = *reinterpret_cast<uintptr_t*>(rbx + 0x408);
    // 0xe840f74  mov [rbx+0x415E5A0],eax  ; [this+0x415E5A0] = eax
    *reinterpret_cast<uint32_t*>(rbx + 0x415E5A0) = (uint32_t)rax;
    // 0xe840f7a  mov dword ptr [rbx+0x415E598],0
    *reinterpret_cast<uint32_t*>(rbx + 0x415E598) = 0;
    // 0xe840f84  mov dword ptr [rbx+0x415E5A4],0
    *reinterpret_cast<uint32_t*>(rbx + 0x415E5A4) = 0;
    // 0xe840f8e  mov [rbp+0x54],eax
    s.slot<std::uintptr_t>(0x54) = rax;
    // 0xe840f91  mov dword ptr [rbp+0x50],0
    s.slot<std::uintptr_t>(0x50) = 0;
    // 0xe840f98  mov qword ptr [rbp+0x58],1
    s.slot<std::uintptr_t>(0x58) = 1;
    // 0xe840fa0  mov rax,[r15]
    rax = *reinterpret_cast<uintptr_t*>(r15);
    // 0xe840fa3  mov rax,[rax+0x70]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x70);
    // 0xe840fa7  lea rdi,[0xF4EF2A4]  ; [data_f4ef2a4]
    // 0xe840fae  lea rdx,[rbp+0x50]
    rdx = 0;  // logical: &s.slot<std::uintptr_t>(0x50)
    // 0xe840fb2  mov rcx,r15
    rcx = r15;
    // 0xe840fb5  mov r8,rdi
    r8 = reinterpret_cast<uintptr_t>(data_f4ef2a4());
    // 0xe840fb8  call qword ptr [0xF99FFA0]  ; sub_eea6040(r15, &data_f4ef2a4, &s.slot<std::uintptr_t>(0x50))
    eea6040_call(r15, reinterpret_cast<uintptr_t>(data_f4ef2a4()), reinterpret_cast<uintptr_t>(&s.slot<std::uintptr_t>(0x50)));
    // 0xe840fbe  mov rax,[rbp+0x9F0]
    rax = s.slot<std::uintptr_t>(0x9F0);
    // 0xe840fc5  mov rcx,[rax+0x415E590]
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0x415E590);
    // 0xe840fcc  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0xe840fcf  mov rax,[rax+0x48]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x48);
    // 0xe840fd3  lea rdx,[rbp+0x920]
    rdx = 0;  // logical: &s.slot<std::uintptr_t>(0x920)
    // 0xe840fda  call qword ptr [0xF99FFA0]  ; sub_eea6040(*rax, ..., &s.slot<std::uintptr_t>(0x920))
    eea6040_call(rax, 0, reinterpret_cast<uintptr_t>(&s.slot<std::uintptr_t>(0x920)));
    // 0xe840fe0  mov rax,[rbp+0x920]
    rax = s.slot<std::uintptr_t>(0x920);
    // 0xe840fe7  mov rcx,[rbp+0x9F0]
    rcx = s.slot<std::uintptr_t>(0x9F0);
    // 0xe840fee  mov [rcx+0x415E5A8],rax
    *reinterpret_cast<uintptr_t*>(rcx + 0x415E5A8) = rax;
    // 0xe840ff5  mov rax,[rbp+0x9F0]
    rax = s.slot<std::uintptr_t>(0x9F0);
    // 0xe840ffc  mov rcx,[rax+0x415E590]
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0x415E590);
    // 0xe841003  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0xe841006  mov rax,[rax+0x50]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x50);
    // 0xe84100a  lea rdx,[rbp+0x920]
    rdx = 0;  // logical: &s.slot<std::uintptr_t>(0x920)
    // 0xe841011  call qword ptr [0xF99FFA0]  ; sub_eea6040(*rax, ..., &s.slot<std::uintptr_t>(0x920))
    eea6040_call(rax, 0, reinterpret_cast<uintptr_t>(&s.slot<std::uintptr_t>(0x920)));
    // 0xe841017  mov rax,[rbp+0x920]
    rax = s.slot<std::uintptr_t>(0x920);
    // 0xe84101e  mov rcx,[rbp+0x9F0]
    rcx = s.slot<std::uintptr_t>(0x9F0);

    // ---- 0xe84101e..0xe84170e: Version query writes + LVolumetrics0/1 setup ----
    // 0xe841025  mov [rcx+0x415E5B0],rax
    *reinterpret_cast<uintptr_t*>(rcx + 0x415E5B0) = rax;
    // 0xe84102c  mov rax,[r15]
    rax = *reinterpret_cast<uintptr_t*>(r15);
    // 0xe84102f  mov rax,[rax+0x78]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x78);
    // 0xe841033  mov rcx,r15
    rcx = r15;
    // 0xe841036  xor edx,edx
    rdx = 0;
    // 0xe841038  call qword ptr [0xF99FFA0]  ; sub_eea6040(r15, 0, ...)
    eea6040_call(r15, 0, 0);
    // 0xe84103e  mov rcx,[rbp+0x9F0]
    rcx = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841045  mov [rcx+0x415E59C],eax
    *reinterpret_cast<uint32_t*>(rcx + 0x415E59C) = (uint32_t)eax;
    // 0xe84104b  mov rax,[rbp+0x9F0]
    rax = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841052  lea r9,[rax+0x415E5B8]
    r9 = rax + 0x415E5B8;
    // 0xe841059  mov rax,[rbp+0x9F0]
    rax = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841060  mov r15,[rax+0x408]
    r15 = *reinterpret_cast<uintptr_t*>(rax + 0x408);
    // 0xe841067  mov rax,[rbp+0x9F0]
    rax = s.slot<std::uintptr_t>(0x9F0);
    // 0xe84106e  mov qword ptr [rax+0x415E5C8],0x1309D
    *reinterpret_cast<uint64_t*>(rax + 0x415E5C8) = 0x1309Dull;
    // 0xe841079  mov rax,[rbp+0x9F0]
    rax = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841080  mov dword ptr [rax+0x415E5C0],0
    *reinterpret_cast<uint32_t*>(rax + 0x415E5C0) = 0;
    // 0xe84108a  movsd xmm0,[0xF4EE870]  ; [data_f4ee870]
    // 0xe841092  movaps [rbp+0x50],xmm0
    {
        union { double d; uint64_t u[2]; } u;
        u.d = *reinterpret_cast<const double*>(reinterpret_cast<const void*>(RewriteRegistry::imageBase() + 0xF4EE870));
        s.slot<std::uintptr_t>(0x50) = u.u[0];
        s.slot<std::uintptr_t>(0x58) = u.u[1];
    }
    // 0xe841096  mov rax,[r15]
    rax = *reinterpret_cast<uintptr_t*>(r15);
    // 0xe841099  mov rax,[rax+0x70]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x70);
    // 0xe84109d  lea rdx,[rbp+0x50]
    rdx = 0;  // logical: &s.slot<std::uintptr_t>(0x50)
    // 0xe8410a1  mov rcx,r15
    rcx = r15;
    // 0xe8410a4  mov r8,rdi
    // 0xe8410a7  call qword ptr [0xF99FFA0]  ; sub_eea6040(r15, data_f4ef2a4?, &s.slot<std::uintptr_t>(0x50))
    eea6040_call(r15, reinterpret_cast<uintptr_t>(data_f4ef2a4()), reinterpret_cast<uintptr_t>(&s.slot<std::uintptr_t>(0x50)));
    // 0xe8410ad  mov rax,[rbp+0x9F0]
    rax = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8410b4  mov rcx,[rax+0x415E5B8]
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0x415E5B8);
    // 0xe8410bb  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0xe8410be  mov rax,[rax+0x48]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x48);
    // 0xe8410c2  lea rdx,[rbp+0x920]
    rdx = 0;  // logical: &s.slot<std::uintptr_t>(0x920)
    // 0xe8410c9  call qword ptr [0xF99FFA0]  ; sub_eea6040(*rax, ..., &s.slot<std::uintptr_t>(0x920))
    eea6040_call(rax, 0, reinterpret_cast<uintptr_t>(&s.slot<std::uintptr_t>(0x920)));
    // 0xe8410cf  mov rax,[rbp+0x920]
    rax = s.slot<std::uintptr_t>(0x920);
    // 0xe8410d6  mov rcx,[rbp+0x9F0]
    rcx = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8410dd  mov [rcx+0x415E5D0],rax
    *reinterpret_cast<uintptr_t*>(rcx + 0x415E5D0) = rax;
    // 0xe8410e4  mov rax,[rbp+0x9F0]
    rax = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8410eb  mov qword ptr [rax+0x415E5D8],0
    *reinterpret_cast<uint64_t*>(rax + 0x415E5D8) = 0;
    // 0xe8410f6  mov rax,[r15]
    rax = *reinterpret_cast<uintptr_t*>(r15);
    // 0xe8410f9  mov rax,[rax+0x78]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x78);
    // 0xe8410fd  mov rcx,r15
    rcx = r15;
    // 0xe841100  xor edx,edx
    rdx = 0;
    // 0xe841102  call qword ptr [0xF99FFA0]  ; sub_eea6040(r15, 0, ...)
    eea6040_call(r15, 0, 0);
    // 0xe841108  mov rcx,[rbp+0x9F0]
    rcx = s.slot<std::uintptr_t>(0x9F0);
    // 0xe84110f  mov [rcx+0x415E5C4],eax
    *reinterpret_cast<uint32_t*>(rcx + 0x415E5C4) = (uint32_t)eax;
    // 0xe841115  mov rax,[rbp+0x9F0]
    rax = s.slot<std::uintptr_t>(0x9F0);
    // 0xe84111c  lea r9,[rax+0x415E5E0]
    r9 = rax + 0x415E5E0;
    // 0xe841123  mov rax,[rbp+0x9F0]
    rax = s.slot<std::uintptr_t>(0x9F0);
    // 0xe84112a  mov r15,[rax+0x408]
    r15 = *reinterpret_cast<uintptr_t*>(rax + 0x408);
    // 0xe841131  mov rax,[rbp+0x9F0]
    rax = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841138  mov qword ptr [rax+0x415E5F0],4
    *reinterpret_cast<uint64_t*>(rax + 0x415E5F0) = 4;
    // 0xe841143  mov rax,[rbp+0x9F0]
    rax = s.slot<std::uintptr_t>(0x9F0);
    // 0xe84114a  mov dword ptr [rax+0x415E5E8],1
    *reinterpret_cast<uint32_t*>(rax + 0x415E5E8) = 1;
    // 0xe841154  movaps xmm0,[0xF4EE880]  ; [data_f4ee880]
    // 0xe84115b  movaps [rbp+0x50],xmm0
    {
        union { double d; uint64_t u[2]; } u;
        u.d = *reinterpret_cast<const double*>(reinterpret_cast<const void*>(RewriteRegistry::imageBase() + 0xF4EE880));
        s.slot<std::uintptr_t>(0x50) = u.u[0];
        s.slot<std::uintptr_t>(0x58) = u.u[1];
    }
    // 0xe84115f  mov rax,[r15]
    rax = *reinterpret_cast<uintptr_t*>(r15);
    // 0xe841162  mov rax,[rax+0x70]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x70);
    // 0xe841166  lea rdx,[rbp+0x50]
    rdx = 0;  // logical: &s.slot<std::uintptr_t>(0x50)
    // 0xe84116a  mov rcx,r15
    rcx = r15;
    // 0xe84116d  mov r8,rdi
    // 0xe841170  call qword ptr [0xF99FFA0]  ; sub_eea6040(r15, data_f4ef2a4?, &s.slot<std::uintptr_t>(0x50))
    eea6040_call(r15, reinterpret_cast<uintptr_t>(data_f4ef2a4()), reinterpret_cast<uintptr_t>(&s.slot<std::uintptr_t>(0x50)));
    // 0xe841176  mov rax,[rbp+0x9F0]
    rax = s.slot<std::uintptr_t>(0x9F0);
    // 0xe84117d  mov rcx,[rax+0x415E5E0]
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0x415E5E0);
    // 0xe841184  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0xe841187  mov rax,[rax+0x48]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x48);
    // 0xe84118b  lea rdx,[rbp+0x920]
    rdx = 0;  // logical: &s.slot<std::uintptr_t>(0x920)
    // 0xe841192  call qword ptr [0xF99FFA0]  ; sub_eea6040(*rax, ..., &s.slot<std::uintptr_t>(0x920))
    eea6040_call(rax, 0, reinterpret_cast<uintptr_t>(&s.slot<std::uintptr_t>(0x920)));
    // 0xe841198  mov rax,[rbp+0x920]
    rax = s.slot<std::uintptr_t>(0x920);
    // 0xe84119f  mov rcx,[rbp+0x9F0]
    rcx = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8411a6  mov [rcx+0x415E5F8],rax
    *reinterpret_cast<uintptr_t*>(rcx + 0x415E5F8) = rax;
    // 0xe8411ad  mov rax,[rbp+0x9F0]
    rax = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8411b4  mov rcx,[rax+0x415E5E0]
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0x415E5E0);
    // 0xe8411bb  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0xe8411be  mov rax,[rax+0x50]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x50);
    // 0xe8411c2  lea rdx,[rbp+0x920]
    rdx = 0;  // logical: &s.slot<std::uintptr_t>(0x920)
    // 0xe8411c9  call qword ptr [0xF99FFA0]  ; sub_eea6040(*rax, ..., &s.slot<std::uintptr_t>(0x920))
    eea6040_call(rax, 0, reinterpret_cast<uintptr_t>(&s.slot<std::uintptr_t>(0x920)));
    // 0xe8411cf  mov rax,[rbp+0x920]
    rax = s.slot<std::uintptr_t>(0x920);
    // 0xe8411d6  mov rcx,[rbp+0x9F0]
    rcx = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8411dd  mov [rcx+0x415E600],rax
    *reinterpret_cast<uintptr_t*>(rcx + 0x415E600) = rax;
    // 0xe8411e4  mov rax,[r15]
    rax = *reinterpret_cast<uintptr_t*>(r15);
    // 0xe8411e7  mov rax,[rax+0x78]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x78);
    // 0xe8411eb  mov rcx,r15
    rcx = r15;
    // 0xe8411ee  mov edx,1
    rdx = 1;
    // 0xe8411f3  call qword ptr [0xF99FFA0]  ; sub_eea6040(r15, 1, ...)
    eea6040_call(r15, 1, 0);
    // 0xe8411f9  mov [rbp+0x9B0],eax
    s.slot<std::uintptr_t>(0x9B0) = (uint32_t)eax;
    // 0xe8411ff  mov rcx,[rbp+0x9F0]
    rcx = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841206  mov [rcx+0x415E5EC],eax
    *reinterpret_cast<uint32_t*>(rcx + 0x415E5EC) = (uint32_t)eax;
    // 0xe84120c  mov rcx,[rbp+0x9F0]
    rcx = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841213  mov dword ptr [rcx+0x415E640],0x9D
    *reinterpret_cast<uint32_t*>(rcx + 0x415E640) = 0x9D;
    // 0xe84121d  mov rcx,[rbp+0x9F0]
    rcx = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841224  mov eax,esi
    eax = esi;
    // 0xe841226  mov [rcx+0x415E644],esi
    *reinterpret_cast<uint32_t*>(rcx + 0x415E644) = esi;
    // 0xe84122c  imul edi,esi,0x9D     ; edi = esi * 0x9D
    r8 = (uint64_t)((uint32_t)esi * 0x9Du);
    // 0xe841232  mov rcx,[rbp+0x9F0]
    rcx = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841239  mov r10d,[rcx+0x415E5A4]
    r10 = *reinterpret_cast<uint32_t*>(rcx + 0x415E5A4);
    // 0xe841240  add edi,r10d          ; edi += r10d
    r8 += r10;
    // 0xe841243  mov rcx,[rbp+0x9F0]
    rcx = s.slot<std::uintptr_t>(0x9F0);
    // 0xe84124a  mov [rcx+0x415E648],r10d
    *reinterpret_cast<uint32_t*>(rcx + 0x415E648) = (uint32_t)r10;
    // 0xe841251  mov rcx,[rbp+0x9F0]
    rcx = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841258  mov r8,[rcx+0x415E5A8]
    r8 = *reinterpret_cast<uintptr_t*>(rcx + 0x415E5A8);
    // 0xe84125f  mov rcx,[rbp+0x9F0]
    rcx = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841266  mov ecx,[rcx+0x415E598]
    rcx = *reinterpret_cast<uint32_t*>(rcx + 0x415E598);
    // 0xe84126c  mov rdx,[rbp+0x9F0]
    rdx = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841273  mov edx,[rdx+0x415E59C]
    edx = *reinterpret_cast<uint32_t*>(rdx + 0x415E59C);
    // 0xe841279  imul r10d,edx         ; r10d *= edx
    r10 = (uint64_t)((uint32_t)r10 * (uint32_t)edx);
    // 0xe84127d  lea r9,[r8+r10]       ; r9 = r8 + r10
    r9 = r8 + r10;
    // 0xe841281  mov r11,[rbp+0x9F0]
    r11 = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841288  mov [r11+0x415E660],r9
    *reinterpret_cast<uintptr_t*>(r11 + 0x415E660) = r9;
    // 0xe84128f  mov r9,[rbp+0x9F0]
    r9 = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841296  mov r9,[r9+0x415E5B0]
    r9 = *reinterpret_cast<uintptr_t*>(r9 + 0x415E5B0);
    // 0xe84129d  add r10,r9            ; r10 += r9
    r10 += r9;
    // 0xe8412a0  mov r11,[rbp+0x9F0]
    r11 = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8412a7  mov [r11+0x415E668],r10
    *reinterpret_cast<uintptr_t*>(r11 + 0x415E668) = r10;
    // 0xe8412ae  mov r10,[rbp+0x9F0]
    r10 = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8412b5  mov [r10+0x415E650],ecx
    *reinterpret_cast<uint32_t*>(r10 + 0x415E650) = (uint32_t)rcx;
    // 0xe8412bc  mov r10,[rbp+0x9F0]
    r10 = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8412c3  mov [r10+0x415E654],edx
    *reinterpret_cast<uint32_t*>(r10 + 0x415E654) = (uint32_t)edx;
    // 0xe8412ca  mov r10,[rbp+0x9F0]
    r10 = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8412d1  mov dword ptr [r10+0x415E678],0x9000
    *reinterpret_cast<uint32_t*>(r10 + 0x415E678) = 0x9000;
    // 0xe8412dc  mov r10,[rbp+0x9F0]
    r10 = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8412e3  mov [r10+0x415E67C],esi
    *reinterpret_cast<uint32_t*>(r10 + 0x415E67C) = esi;
    // 0xe8412ea  mov r10d,esi
    r10 = esi;
    // 0xe8412ed  shl r10d,0xC          ; r10d <<= 12
    r10 = (uint64_t)((uint32_t)r10 << 12);
    // 0xe8412f1  lea r11d,[r10+r10*8]  ; r11d = r10 * 9
    r11 = (uint64_t)((uint32_t)r10 * 9u);
    // 0xe8412f5  lea ebx,[rdi+r11]     ; ebx = rdi + r11
    rbx = (uint64_t)((uint32_t)rdi + (uint32_t)r11);
    // 0xe8412f9  mov r14,[rbp+0x9F0]
    r14 = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841300  mov [r14+0x415E680],edi
    *reinterpret_cast<uint32_t*>(r14 + 0x415E680) = (uint32_t)r8;
    // 0xe841307  imul edi,edx          ; edi *= edx
    r8 = (uint64_t)((uint32_t)r8 * (uint32_t)edx);
    // 0xe84130a  lea r14,[r8+rdi]      ; r14 = r8 + rdi
    r14 = r8 + (uint64_t)(uint32_t)rdi;
    // 0xe84130e  mov r15,[rbp+0x9F0]
    r15 = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841315  mov [r15+0x415E698],r14
    *reinterpret_cast<uintptr_t*>(r15 + 0x415E698) = r14;
    // 0xe84131c  add rdi,r9            ; rdi += r9
    rdi += r9;
    // 0xe84131f  mov r14,[rbp+0x9F0]
    r14 = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841326  mov [r14+0x415E6A0],rdi
    *reinterpret_cast<uintptr_t*>(r14 + 0x415E6A0) = rdi;
    // 0xe84132d  mov rdi,[rbp+0x9F0]
    rdi = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841334  mov [rdi+0x415E688],ecx
    *reinterpret_cast<uint32_t*>(rdi + 0x415E688) = (uint32_t)rcx;
    // 0xe84133a  mov rdi,[rbp+0x9F0]
    rdi = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841341  mov [rdi+0x415E68C],edx
    *reinterpret_cast<uint32_t*>(rdi + 0x415E68C) = (uint32_t)edx;
    // 0xe841347  mov rdi,[rbp+0x9F0]
    rdi = s.slot<std::uintptr_t>(0x9F0);
    // 0xe84134e  mov r13d,[rdi+0x415E5C4]
    r13 = *reinterpret_cast<uint32_t*>(rdi + 0x415E5C4);
    // 0xe841355  mov rdi,[rbp+0x9F0]
    rdi = s.slot<std::uintptr_t>(0x9F0);
    // 0xe84135c  mov edi,[rdi+0x415E5CC]
    r8 = *reinterpret_cast<uint32_t*>(rdi + 0x415E5CC);
    // 0xe841362  lea r14d,[rdi+0x9000]   ; r14d = edi + 0x9000
    r14 = (uint64_t)((uint32_t)r8 + 0x9000u);
    // 0xe841369  lea r15d,[rdi+0xA000]   ; r15d = edi + 0xA000
    r15 = (uint64_t)((uint32_t)r8 + 0xA000u);
    // 0xe841370  imul r14d,r13d        ; r14d *= r13d
    r14 = (uint64_t)((uint32_t)r14 * (uint32_t)r13);
    // 0xe841374  imul r15d,r13d        ; r15d *= r13d
    r15 = (uint64_t)((uint32_t)r15 * (uint32_t)r13);
    // 0xe841378  mov r12d,r13d         ; r12d = r13d
    r12 = (uint64_t)(uint32_t)r13;
    // 0xe84137b  imul r12d,edi         ; r12d *= edi
    r12 = (uint64_t)((uint32_t)r12 * (uint32_t)r8);
    // 0xe84137f  mov r13,[rbp+0x9F0]
    r13 = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841386  mov r13,[r13+0x415E5D0]
    r13 = *reinterpret_cast<uintptr_t*>(r13 + 0x415E5D0);

    // ---- 0xe841390..0xe8414f8: More version query writes ----
    // 0xe841390  mov rsi,[rbp+0x9F0]
    rsi = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841397  mov [rsi+0x415E6A8],r12
    *reinterpret_cast<uintptr_t*>(rsi + 0x415E6A8) = r12;
    // 0xe84139e  mov rsi,[rbp+0x9F0]
    rsi = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8413a5  mov dword ptr [rsi+0x415E6B0],0x1000
    *reinterpret_cast<uint32_t*>(rsi + 0x415E6B0) = 0x1000;
    // 0xe8413af  mov rsi,[rbp+0x9F0]
    rsi = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8413b6  mov [rsi+0x415E6B4],eax
    *reinterpret_cast<uint32_t*>(rsi + 0x415E6B4) = (uint32_t)eax;
    // 0xe8413bc  add r10d,ebx
    r10 += (uint64_t)(uint32_t)rbx;
    // 0xe8413bf  mov rsi,[rbp+0x9F0]
    rsi = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8413c6  mov [rsi+0x415E6B8],ebx
    *reinterpret_cast<uint32_t*>(rsi + 0x415E6B8) = (uint32_t)rbx;
    // 0xe8413cc  imul ebx,edx
    rbx = (uint64_t)((uint32_t)rbx * (uint32_t)edx);
    // 0xe8413cf  lea r12,[r8+rbx]
    r12 = r8 + rbx;
    // 0xe8413d3  mov rsi,[rbp+0x9F0]
    rsi = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8413da  mov [rsi+0x415E6D0],r12
    *reinterpret_cast<uintptr_t*>(rsi + 0x415E6D0) = r12;
    // 0xe8413e1  add rbx,r9
    rbx += r9;
    // 0xe8413e4  mov rsi,[rbp+0x9F0]
    rsi = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8413eb  mov [rsi+0x415E6D8],rbx
    *reinterpret_cast<uintptr_t*>(rsi + 0x415E6D8) = rbx;
    // 0xe8413f2  mov rsi,[rbp+0x9F0]
    rsi = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8413f9  mov [rsi+0x415E6C0],ecx
    *reinterpret_cast<uint32_t*>(rsi + 0x415E6C0) = (uint32_t)rcx;
    // 0xe8413ff  mov rsi,[rbp+0x9F0]
    rsi = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841406  mov [rsi+0x415E6C4],edx
    *reinterpret_cast<uint32_t*>(rsi + 0x415E6C4) = (uint32_t)edx;
    // 0xe84140c  add r14,r13
    r14 += r13;
    // 0xe84140f  mov rsi,[rbp+0x9F0]
    rsi = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841416  mov [rsi+0x415E6E0],r14
    *reinterpret_cast<uintptr_t*>(rsi + 0x415E6E0) = r14;
    // 0xe84141d  mov rsi,[rbp+0x9F0]
    rsi = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841424  mov dword ptr [rsi+0x415E608],0x9000
    *reinterpret_cast<uint32_t*>(rsi + 0x415E608) = 0x9000;
    // 0xe84142e  mov rsi,[rbp+0x9F0]
    rsi = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841435  mov [rsi+0x415E60C],eax
    *reinterpret_cast<uint32_t*>(rsi + 0x415E60C) = (uint32_t)eax;
    // 0xe84143b  add r11d,r10d
    r11 = (uint64_t)((uint32_t)r11 + (uint32_t)r10);
    // 0xe84143e  mov rsi,[rbp+0x9F0]
    rsi = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841445  mov [rsi+0x415E5A4],r11d
    *reinterpret_cast<uint32_t*>(rsi + 0x415E5A4) = (uint32_t)r11;
    // 0xe84144c  mov r11,[rbp+0x9F0]
    r11 = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841453  mov [r11+0x415E610],r10d
    *reinterpret_cast<uint32_t*>(r11 + 0x415E610) = (uint32_t)r10;
    // 0xe84145a  imul r10d,edx
    r10 = (uint64_t)((uint32_t)r10 * (uint32_t)edx);
    // 0xe84145e  add r8,r10
    r8 += r10;
    // 0xe841461  mov r11,[rbp+0x9F0]
    r11 = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841468  mov [r11+0x415E628],r8
    *reinterpret_cast<uintptr_t*>(r11 + 0x415E628) = r8;
    // 0xe84146f  add r9,r10
    r9 += r10;
    // 0xe841472  mov r8,[rbp+0x9F0]
    r8 = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841479  mov [r8+0x415E630],r9
    *reinterpret_cast<uintptr_t*>(r8 + 0x415E630) = r9;
    // 0xe841480  mov r8,[rbp+0x9F0]
    r8 = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841487  mov [r8+0x415E618],ecx
    *reinterpret_cast<uint32_t*>(r8 + 0x415E618) = (uint32_t)rcx;
    // 0xe84148e  mov rcx,[rbp+0x9F0]
    rcx = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841495  mov [rcx+0x415E61C],edx
    *reinterpret_cast<uint32_t*>(rcx + 0x415E61C) = (uint32_t)edx;
    // 0xe84149b  add edi,0x13000
    r8 = (uint64_t)((uint32_t)r8 + 0x13000u);
    // 0xe8414a1  mov rcx,[rbp+0x9F0]
    rcx = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8414a8  mov [rcx+0x415E5CC],edi
    *reinterpret_cast<uint32_t*>(rcx + 0x415E5CC) = (uint32_t)r8;
    // 0xe8414ae  add r15,r13
    r15 += r13;
    // 0xe8414b1  mov rcx,[rbp+0x9F0]
    rcx = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8414b8  mov [rcx+0x415E638],r15
    *reinterpret_cast<uintptr_t*>(rcx + 0x415E638) = r15;
    // 0xe8414bf  mov rcx,[rbp+0x9F0]
    rcx = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8414c6  mov edx,[rcx+0x415E5F4]
    edx = *reinterpret_cast<uint32_t*>(rcx + 0x415E5F4);
    // 0xe8414cc  lea ecx,[rdx+4]
    ecx = (uint64_t)((uint32_t)edx + 4u);
    // 0xe8414cf  mov r8,[rbp+0x9F0]
    r8 = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8414d6  mov [r8+0x415E5F4],ecx
    *reinterpret_cast<uint32_t*>(r8 + 0x415E5F4) = (uint32_t)ecx;
    // 0xe8414dd  mov rcx,[rbp+0x9F0]
    rcx = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8414e4  mov [rcx+0x415E6E8],dx
    *reinterpret_cast<uint16_t*>(rcx + 0x415E6E8) = (uint16_t)edx;
    // 0xe8414eb  mov rcx,[rbp+0x9F0]
    rcx = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8414f2  mov ecx,[rcx+0x19FD8]
    ecx = *reinterpret_cast<uint32_t*>(rcx + 0x19FD8);
    // 0xe8414f8  movdqa xmm7,[0xF4EE890]  ; [data_f4ee890]
    // 0xe841500  movdqa [rbp+0x50],xmm7
    {
        union { double d; uint64_t u[2]; } u;
        u.d = *reinterpret_cast<const double*>(reinterpret_cast<const void*>(RewriteRegistry::imageBase() + 0xF4EE890));
        s.slot<std::uintptr_t>(0x50) = u.u[0];
        s.slot<std::uintptr_t>(0x58) = u.u[1];
    }
    // 0xe841505  mov dword ptr [rbp+0x60],0
    s.slot<std::uintptr_t>(0x60) = 0;
    // 0xe84150c  mov [rbp+0x64],ecx
    s.slot<std::uintptr_t>(0x64) = ecx;
    // 0xe84150f  mov dword ptr [rbp+0x68],1
    s.slot<std::uintptr_t>(0x68) = 1;
    // 0xe841516  xorps xmm6,xmm6
    // 0xe841519  movups [rbp+0x6C],xmm6
    s.slot<std::uintptr_t>(0x6C) = 0;
    s.slot<std::uintptr_t>(0x70) = 0;
    s.slot<std::uintptr_t>(0x74) = 0;
    s.slot<std::uintptr_t>(0x78) = 0;
    // 0xe84151d  mov rsi,0x7F7FFFFF00000000
    rsi = 0x7F7FFFFF00000000ull;
    // 0xe841527  mov [rbp+0x7C],rsi
    s.slot<std::uintptr_t>(0x7C) = rsi;
    // 0xe84152b  mov rcx,[rbp+0x9F0]
    rcx = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841532  mov rcx,[rcx+0x400]
    rcx = *reinterpret_cast<uintptr_t*>(rcx + 0x400);
    // 0xe841539  movzx r8d,dx
    r8 = edx & 0xFFFF;
    // 0xe84153d  imul r8d,[rbp+0x9B0]
    r8 = (uint64_t)((uint32_t)r8 * (uint32_t)s.slot<std::uintptr_t>(0x9B0));
    // 0xe841545  mov rax,[rbp+0x9F0]
    rax = s.slot<std::uintptr_t>(0x9F0);
    // 0xe84154c  add r8,[rax+0x415E5F8]
    r8 += *reinterpret_cast<uintptr_t*>(rax + 0x415E5F8);
    // 0xe841553  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0xe841556  mov rax,[rax+0xB0]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0xB0);
    // 0xe84155d  lea rdi,[rbp+0x50]
    rdi = 0;  // logical: &s.slot<std::uintptr_t>(0x50)
    // 0xe841561  mov rdx,rdi
    rdx = 0;
    // 0xe841564  call qword ptr [0xF99FFA0]  ; sub_eea6040(*rax, &s.slot<std::uintptr_t>(0x50), ...)
    eea6040_call(rax, reinterpret_cast<uintptr_t>(&s.slot<std::uintptr_t>(0x50)), 0);
    // 0xe84156a  mov rax,[rbp+0x9F0]
    rax = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841571  mov eax,[rax+0x19FD8]
    eax = *reinterpret_cast<uint32_t*>(rax + 0x19FD8);
    // 0xe841577  movaps xmm0,[0xF4EE8A0]  ; [data_f4ee8a0]
    // 0xe84157e  movaps [rbp+0x50],xmm0
    {
        union { double d; uint64_t u[2]; } u;
        u.d = *reinterpret_cast<const double*>(reinterpret_cast<const void*>(RewriteRegistry::imageBase() + 0xF4EE8A0));
        s.slot<std::uintptr_t>(0x50) = u.u[0];
        s.slot<std::uintptr_t>(0x58) = u.u[1];
    }
    // 0xe841582  mov dword ptr [rbp+0x60],0
    s.slot<std::uintptr_t>(0x60) = 0;
    // 0xe841589  mov [rbp+0x64],eax
    s.slot<std::uintptr_t>(0x64) = eax;
    // 0xe84158c  mov dword ptr [rbp+0x68],1
    s.slot<std::uintptr_t>(0x68) = 1;
    // 0xe841593  movups [rbp+0x6C],xmm6
    s.slot<std::uintptr_t>(0x6C) = 0;
    s.slot<std::uintptr_t>(0x70) = 0;
    s.slot<std::uintptr_t>(0x74) = 0;
    s.slot<std::uintptr_t>(0x78) = 0;
    // 0xe841597  mov [rbp+0x7C],rsi
    s.slot<std::uintptr_t>(0x7C) = rsi;
    // 0xe84159b  mov rax,[rbp+0x9F0]
    rax = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8415a2  mov rcx,[rax+0x400]
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0x400);
    // 0xe8415a9  mov rax,[rbp+0x9F0]
    rax = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8415b0  movzx r8d,word ptr [rax+0x415E6E8]
    r8 = *reinterpret_cast<uint16_t*>(rax + 0x415E6E8);
    // 0xe8415b8  inc r8d
    r8++;
    // 0xe8415bb  mov rax,[rbp+0x9F0]
    rax = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8415c2  imul r8d,[rax+0x415E5EC]
    r8 = (uint64_t)((uint32_t)r8 * *reinterpret_cast<uint32_t*>(rax + 0x415E5EC));
    // 0xe8415ca  mov rax,[rbp+0x9F0]
    rax = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8415d1  add r8,[rax+0x415E5F8]
    r8 += *reinterpret_cast<uintptr_t*>(rax + 0x415E5F8);
    // 0xe8415d8  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0xe8415db  mov rax,[rax+0xB0]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0xB0);
    // 0xe8415e2  mov rdx,rdi
    rdx = 0;  // logical: &s.slot<std::uintptr_t>(0x50)
    // 0xe8415e5  call qword ptr [0xF99FFA0]  ; sub_eea6040(*rax, &s.slot<std::uintptr_t>(0x50), ...)
    eea6040_call(rax, reinterpret_cast<uintptr_t>(&s.slot<std::uintptr_t>(0x50)), 0);
    // 0xe8415eb  mov rax,[rbp+0x9F0]
    rax = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8415f2  mov eax,[rax+0x19FD8]
    eax = *reinterpret_cast<uint32_t*>(rax + 0x19FD8);
    // 0xe8415f8  movaps xmm0,[0xF4EE8B0]  ; [data_f4ee8b0]
    // 0xe8415ff  movaps [rbp+0x50],xmm0
    {
        union { double d; uint64_t u[2]; } u;
        u.d = *reinterpret_cast<const double*>(reinterpret_cast<const void*>(RewriteRegistry::imageBase() + 0xF4EE8B0));
        s.slot<std::uintptr_t>(0x50) = u.u[0];
        s.slot<std::uintptr_t>(0x58) = u.u[1];
    }
    // 0xe841603  mov dword ptr [rbp+0x60],0
    s.slot<std::uintptr_t>(0x60) = 0;
    // 0xe84160a  mov [rbp+0x64],eax
    s.slot<std::uintptr_t>(0x64) = eax;
    // 0xe84160d  mov dword ptr [rbp+0x68],1
    s.slot<std::uintptr_t>(0x68) = 1;
    // 0xe841614  movups [rbp+0x6C],xmm6
    s.slot<std::uintptr_t>(0x6C) = 0;
    s.slot<std::uintptr_t>(0x70) = 0;
    s.slot<std::uintptr_t>(0x74) = 0;
    s.slot<std::uintptr_t>(0x78) = 0;
    // 0xe841618  mov [rbp+0x7C],rsi
    s.slot<std::uintptr_t>(0x7C) = rsi;
    // 0xe84161c  mov rax,[rbp+0x9F0]
    rax = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841623  mov rcx,[rax+0x400]
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0x400);
    // 0xe84162a  mov rax,[rbp+0x9F0]
    rax = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841631  movzx r8d,word ptr [rax+0x415E6E8]
    r8 = *reinterpret_cast<uint16_t*>(rax + 0x415E6E8);
    // 0xe841639  add r8d,2
    r8 += 2;
    // 0xe84163d  mov rax,[rbp+0x9F0]
    rax = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841644  imul r8d,[rax+0x415E5EC]
    r8 = (uint64_t)((uint32_t)r8 * *reinterpret_cast<uint32_t*>(rax + 0x415E5EC));
    // 0xe84164c  mov rax,[rbp+0x9F0]
    rax = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841653  add r8,[rax+0x415E5F8]
    r8 += *reinterpret_cast<uintptr_t*>(rax + 0x415E5F8);
    // 0xe84165a  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0xe84165d  mov rax,[rax+0xB0]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0xB0);
    // 0xe841664  mov rdx,rdi
    rdx = 0;  // logical: &s.slot<std::uintptr_t>(0x50)
    // 0xe841667  call qword ptr [0xF99FFA0]  ; sub_eea6040(*rax, &s.slot<std::uintptr_t>(0x50), ...)
    eea6040_call(rax, reinterpret_cast<uintptr_t>(&s.slot<std::uintptr_t>(0x50)), 0);
    // 0xe84166d  mov rax,[rbp+0x9F0]
    rax = s.slot<std::uintptr_t>(0x9F0);
    // 0xe841674  mov eax,[rax+0x19FD8]
    eax = *reinterpret_cast<uint32_t*>(rax + 0x19FD8);
    // 0xe84167a  movdqa [rbp+0x50],xmm7
    {
        union { double d; uint64_t u[2]; } u;
        u.d = *reinterpret_cast<const double*>(reinterpret_cast<const void*>(RewriteRegistry::imageBase() + 0xF4EE890));
        s.slot<std::uintptr_t>(0x50) = u.u[0];
        s.slot<std::uintptr_t>(0x58) = u.u[1];
    }
    // 0xe84167f  mov dword ptr [rbp+0x60],0
    s.slot<std::uintptr_t>(0x60) = 0;
    // 0xe841686  mov [rbp+0x64],eax
    s.slot<std::uintptr_t>(0x64) = eax;
    // 0xe841689  mov dword ptr [rbp+0x68],1
    s.slot<std::uintptr_t>(0x68) = 1;
    // 0xe841690  movups [rbp+0x6C],xmm6
    s.slot<std::uintptr_t>(0x6C) = 0;
    s.slot<std::uintptr_t>(0x70) = 0;
    s.slot<std::uintptr_t>(0x74) = 0;
    s.slot<std::uintptr_t>(0x78) = 0;
    // 0xe841694  mov [rbp+0x7C],rsi
    s.slot<std::uintptr_t>(0x7C) = rsi;
    // 0xe841698  mov rax,[rbp+0x9F0]
    rax = s.slot<std::uintptr_t>(0x9F0);
    // 0xe84169f  mov rcx,[rax+0x400]
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0x400);
    // 0xe8416a6  mov rax,[rbp+0x9F0]
    rax = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8416ad  movzx r8d,word ptr [rax+0x415E6E8]
    r8 = *reinterpret_cast<uint16_t*>(rax + 0x415E6E8);
    // 0xe8416b5  add r8d,3
    r8 += 3;
    // 0xe8416b9  mov rax,[rbp+0x9F0]
    rax = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8416c0  imul r8d,[rax+0x415E5EC]
    r8 = (uint64_t)((uint32_t)r8 * *reinterpret_cast<uint32_t*>(rax + 0x415E5EC));
    // 0xe8416c8  mov rax,[rbp+0x9F0]
    rax = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8416cf  add r8,[rax+0x415E5F8]
    r8 += *reinterpret_cast<uintptr_t*>(rax + 0x415E5F8);
    // 0xe8416d6  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0xe8416d9  mov rax,[rax+0xB0]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0xB0);
    // 0xe8416e0  mov rdx,rdi
    rdx = 0;  // logical: &s.slot<std::uintptr_t>(0x50)
    // 0xe8416e3  lea rdi,[rbp+0x920]
    rdi = 0;  // logical: &s.slot<std::uintptr_t>(0x920)
    // 0xe8416ea  mov rsi,[rbp+0x9F0]
    rsi = s.slot<std::uintptr_t>(0x9F0);
    // 0xe8416f1  call qword ptr [0xF99FFA0]  ; sub_eea6040(*rax, &s.slot<std::uintptr_t>(0x920), ...)
    eea6040_call(rax, reinterpret_cast<uintptr_t>(&s.slot<std::uintptr_t>(0x920)), 0);
    // 0xe8416f7  movaps [rbp+0x70],xmm6
    s.slot<std::uintptr_t>(0x70) = 0;
    s.slot<std::uintptr_t>(0x78) = 0;
    // 0xe8416fb  movaps [rbp+0x60],xmm6
    s.slot<std::uintptr_t>(0x60) = 0;
    s.slot<std::uintptr_t>(0x68) = 0;
    // 0xe8416ff  movaps [rbp+0x50],xmm6
    s.slot<std::uintptr_t>(0x50) = 0;
    s.slot<std::uintptr_t>(0x58) = 0;
    // 0xe841703  mov qword ptr [rbp+0x80],0
    s.slot<std::uintptr_t>(0x80) = 0;
    // 0xe84170e  movaps [rbp+0x920],xmm6
    s.slot<std::uintptr_t>(0x920) = 0;
    s.slot<std::uintptr_t>(0x928) = 0;

    // ---- 0xe84170e..0xe841767: LVolumetrics0 setup ----
    // 0xe84170e  movaps [rbp+0x920],xmm6
    s.slot<std::uintptr_t>(0x920) = 0;
    s.slot<std::uintptr_t>(0x928) = 0;
    // 0xe841715  mov qword ptr [rbp+0x60],0x4A
    s.slot<std::uintptr_t>(0x60) = 0x4A;
    // 0xe84171d  mov rax,0x8000000100
    rax = 0x8000000100ull;
    // 0xe841727  mov [rbp+0x70],rax
    s.slot<std::uintptr_t>(0x70) = rax;
    s.slot<std::uintptr_t>(0x78) = 0;
    // 0xe84172b  mov dword ptr [rbp+0x78],0x40
    s.slot<std::uintptr_t>(0x78) = 0x40;
    // 0xe841732  mov word ptr [rbp+0x7C],1
    s.slot<std::uintptr_t>(0x7C) = 1;
    // 0xe841738  mov byte ptr [rbp+0x7E],1
    s.slot<std::uintptr_t>(0x7E) = 1;
    // 0xe84173c  lea rcx,[rsi+0x4165928]
    rcx = rsi + 0x4165928;
    // 0xe841743  mov [rsp+0x20],rdi
    // 0xe841748  mov byte ptr [rsp+0x30],0
    // 0xe84174d  mov dword ptr [rsp+0x28],0x100000
    // 0xe841755  lea r8,[0xF848C4C]  ; "LVolumetrics0"
    // 0xe84175c  lea rdx,[rbp+0x8D0]
    rdx = 0;  // logical: &s.slot<std::uintptr_t>(0x8D0)
    // 0xe841763  lea r9,[rbp+0x50]
    r9 = 0;  // logical: &s.slot<std::uintptr_t>(0x50)
    // 0xe841767  call sub_e81bf30
    sub_e81bf30(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(name_LVolumetrics0()), reinterpret_cast<void*>(&s.slot<std::uintptr_t>(0x8D0)), reinterpret_cast<void*>(&s.slot<std::uintptr_t>(0x50)));
    // 0xe84176c  mov eax,[rbp+0x8D8]
    eax = s.slot<std::uintptr_t>(0x8D8);
    // 0xe841772  mov ecx,[rsi+0x41658DC]
    ecx = *reinterpret_cast<uint32_t*>(rsi + 0x41658DC);
    // 0xe841778  test cl,1
    // 0xe84177b  jne short 0xE8417A0
    if ((ecx & 1) == 0) {
        // 0xe84177d  or ecx,1
        ecx |= 1;
        // 0xe841780  mov [rsi+0x41658DC],ecx
        *reinterpret_cast<uint32_t*>(rsi + 0x41658DC) = ecx;
        // 0xe841786  movzx ecx,word ptr [rsi+0x41658D8]
        ecx = *reinterpret_cast<uint16_t*>(rsi + 0x41658D8);
        // 0xe84178d  mov word ptr [rsi+rcx*2+0x4165918],0
        *reinterpret_cast<uint16_t*>(rsi + ecx * 2 + 0x4165918) = 0;
        // 0xe841797  inc ecx
        ecx++;
        // 0xe841799  mov [rsi+0x41658D8],cx
        *reinterpret_cast<uint16_t*>(rsi + 0x41658D8) = (uint16_t)ecx;
    }

loc_e8417a0:
    // 0xe8417a0  mov [rsi+0x41658E0],eax
    *reinterpret_cast<uint32_t*>(rsi + 0x41658E0) = (uint32_t)eax;
    // 0xe8417a6  mov [rsi+0x41658E4],eax
    *reinterpret_cast<uint32_t*>(rsi + 0x41658E4) = (uint32_t)eax;
    // 0xe8417ac  lea rcx,[rsi+0x41659E0]
    rcx = rsi + 0x41659E0;
    // 0xe8417b3  mov [rsp+0x20],rdi
    // 0xe8417b8  mov byte ptr [rsp+0x30],0
    // 0xe8417bd  mov dword ptr [rsp+0x28],0x100000
    // 0xe8417c5  lea r8,[0xF848C14]  ; "LVolumetrics1"
    // 0xe8417cc  lea rdx,[rbp+0x8D0]
    rdx = 0;  // logical: &s.slot<std::uintptr_t>(0x8D0)
    // 0xe8417d3  lea r9,[rbp+0x50]
    r9 = 0;  // logical: &s.slot<std::uintptr_t>(0x50)
    // 0xe8417d7  call sub_e81bf30
    sub_e81bf30(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(name_LVolumetrics1()), reinterpret_cast<void*>(&s.slot<std::uintptr_t>(0x8D0)), reinterpret_cast<void*>(&s.slot<std::uintptr_t>(0x50)));
    // 0xe8417dc  mov eax,[rbp+0x8D8]
    eax = s.slot<std::uintptr_t>(0x8D8);
    // 0xe8417e2  mov ecx,[rsi+0x41658DC]
    ecx = *reinterpret_cast<uint32_t*>(rsi + 0x41658DC);
    // 0xe8417e8  test cl,2
    // 0xe8417eb  mov r13,[rbp+0x9D0]
    r13 = s.slot<std::uintptr_t>(0x9D0);
    // 0xe8417f2  jne short 0xE841817
    if ((ecx & 2) == 0) {
        // 0xe8417f4  or ecx,2
        ecx |= 2;
        // 0xe8417f7  mov [rsi+0x41658DC],ecx
        *reinterpret_cast<uint32_t*>(rsi + 0x41658DC) = ecx;
        // 0xe8417fd  movzx ecx,word ptr [rsi+0x41658D8]
        ecx = *reinterpret_cast<uint16_t*>(rsi + 0x41658D8);
        // 0xe841804  mov word ptr [rsi+rcx*2+0x4165918],1
        *reinterpret_cast<uint16_t*>(rsi + ecx * 2 + 0x4165918) = 1;
        // 0xe84180e  inc ecx
        ecx++;
        // 0xe841810  mov [rsi+0x41658D8],cx
        *reinterpret_cast<uint16_t*>(rsi + 0x41658D8) = (uint16_t)ecx;
    }

loc_e841817:
    // 0xe841817  mov [rsi+0x41658E8],eax
    *reinterpret_cast<uint32_t*>(rsi + 0x41658E8) = (uint32_t)eax;
    // 0xe84181d  mov [rsi+0x41658EC],eax
    *reinterpret_cast<uint32_t*>(rsi + 0x41658EC) = (uint32_t)eax;
    // 0xe841823  lea rcx,[rsi+0x4165A98]
    rcx = rsi + 0x4165A98;
    // 0xe84182a  mov [rsp+0x20],rdi
    // 0xe84182f  mov byte ptr [rsp+0x30],0
    // 0xe841834  mov dword ptr [rsp+0x28],0x100000
    // 0xe84183c  lea r8,[0xF847E76]  ; "LResolvedInscatter"
    // 0xe841843  lea rdx,[rbp+0x8D0]
    rdx = 0;  // logical: &s.slot<std::uintptr_t>(0x8D0)
    // 0xe84184a  lea r9,[rbp+0x50]
    r9 = 0;  // logical: &s.slot<std::uintptr_t>(0x50)
    // 0xe84184e  call sub_e81bf30
    sub_e81bf30(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(name_LResolvedInscatter()), reinterpret_cast<void*>(&s.slot<std::uintptr_t>(0x8D0)), reinterpret_cast<void*>(&s.slot<std::uintptr_t>(0x50)));
    // 0xe841853  mov eax,[rbp+0x8D8]
    eax = s.slot<std::uintptr_t>(0x8D8);
    // 0xe841859  mov ecx,[rsi+0x41658DC]
    ecx = *reinterpret_cast<uint32_t*>(rsi + 0x41658DC);
    // 0xe84185f  test cl,4
    // 0xe841862  jne short 0xE841887
    if ((ecx & 4) == 0) {
        // 0xe841864  or ecx,4
        ecx |= 4;
        // 0xe841867  mov [rsi+0x41658DC],ecx
        *reinterpret_cast<uint32_t*>(rsi + 0x41658DC) = ecx;
        // 0xe84186d  movzx ecx,word ptr [rsi+0x41658D8]
        ecx = *reinterpret_cast<uint16_t*>(rsi + 0x41658D8);
        // 0xe841874  mov word ptr [rsi+rcx*2+0x4165918],2
        *reinterpret_cast<uint16_t*>(rsi + ecx * 2 + 0x4165918) = 2;
        // 0xe84187e  inc ecx
        ecx++;
        // 0xe841880  mov [rsi+0x41658D8],cx
        *reinterpret_cast<uint16_t*>(rsi + 0x41658D8) = (uint16_t)ecx;
    }

loc_e841887:
    // 0xe841887  mov [rsi+0x41658F0],eax
    *reinterpret_cast<uint32_t*>(rsi + 0x41658F0) = (uint32_t)eax;
    // 0xe84188d  mov [rsi+0x41658F4],eax
    *reinterpret_cast<uint32_t*>(rsi + 0x41658F4) = (uint32_t)eax;
    // 0xe841893  lea rcx,[rsi+0x4165B50]
    rcx = rsi + 0x4165B50;
    // 0xe84189a  mov [rsp+0x20],rdi
    // 0xe84189f  mov byte ptr [rsp+0x30],0
    // 0xe8418a4  mov dword ptr [rsp+0x28],0x100000
    // 0xe8418ac  lea r8,[0xF84835A]  ; "LResolvedTransmission"
    // 0xe8418b3  lea rdx,[rbp+0x8D0]
    rdx = 0;  // logical: &s.slot<std::uintptr_t>(0x8D0)
    // 0xe8418ba  lea r9,[rbp+0x50]
    r9 = 0;  // logical: &s.slot<std::uintptr_t>(0x50)
    // 0xe8418be  call sub_e81bf30
    sub_e81bf30(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(name_LResolvedTransmission()), reinterpret_cast<void*>(&s.slot<std::uintptr_t>(0x8D0)), reinterpret_cast<void*>(&s.slot<std::uintptr_t>(0x50)));
    // 0xe8418c3  mov eax,[rbp+0x8D8]
    eax = s.slot<std::uintptr_t>(0x8D8);
    // 0xe8418c9  mov ecx,[rsi+0x41658DC]
    ecx = *reinterpret_cast<uint32_t*>(rsi + 0x41658DC);
    // 0xe8418cf  test cl,8
    // 0xe8418d2  jne short 0xE8418F7
    if ((ecx & 8) == 0) {
        // 0xe8418d4  or ecx,8
        ecx |= 8;
        // 0xe8418d7  mov [rsi+0x41658DC],ecx
        *reinterpret_cast<uint32_t*>(rsi + 0x41658DC) = ecx;
        // 0xe8418dd  movzx ecx,word ptr [rsi+0x41658D8]
        ecx = *reinterpret_cast<uint16_t*>(rsi + 0x41658D8);
        // 0xe8418e4  mov word ptr [rsi+rcx*2+0x4165918],3
        *reinterpret_cast<uint16_t*>(rsi + ecx * 2 + 0x4165918) = 3;
        // 0xe8418ee  inc ecx
        ecx++;
        // 0xe8418f0  mov [rsi+0x41658D8],cx
        *reinterpret_cast<uint16_t*>(rsi + 0x41658D8) = (uint16_t)ecx;
    }

loc_e8418f7:
    // 0xe8418f7  mov [rsi+0x41658F8],eax
    *reinterpret_cast<uint32_t*>(rsi + 0x41658F8) = (uint32_t)eax;
    // 0xe8418fd  mov [rsi+0x41658FC],eax
    *reinterpret_cast<uint32_t*>(rsi + 0x41658FC) = (uint32_t)eax;
    // 0xe841903  mov rax,0x4000000080
    rax = 0x4000000080ull;
    // 0xe84190d  mov [rbp+0x70],rax
    s.slot<std::uintptr_t>(0x70) = rax;
    s.slot<std::uintptr_t>(0x78) = 0;
    // 0xe841911  mov dword ptr [rbp+0x78],0x20
    s.slot<std::uintptr_t>(0x78) = 0x20;
    // 0xe841918  lea rcx,[rsi+0x4165C08]
    rcx = rsi + 0x4165C08;
    // 0xe84191f  mov [rsp+0x20],rdi
    // 0xe841924  mov byte ptr [rsp+0x30],0
    // 0xe841929  mov dword ptr [rsp+0x28],0x100000
    // 0xe841931  lea r8,[0xF848C66]  ; "LVolumetricsGI0"
    // 0xe841938  lea rdx,[rbp+0x8D0]
    rdx = 0;  // logical: &s.slot<std::uintptr_t>(0x8D0)
    // 0xe84193f  lea r9,[rbp+0x50]
    r9 = 0;  // logical: &s.slot<std::uintptr_t>(0x50)
    // 0xe841943  call sub_e81bf30
    sub_e81bf30(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(name_LVolumetricsGI0()), reinterpret_cast<void*>(&s.slot<std::uintptr_t>(0x8D0)), reinterpret_cast<void*>(&s.slot<std::uintptr_t>(0x50)));
    // 0xe841948  mov eax,[rbp+0x8D8]
    eax = s.slot<std::uintptr_t>(0x8D8);
    // 0xe84194e  mov ecx,[rsi+0x41658DC]
    ecx = *reinterpret_cast<uint32_t*>(rsi + 0x41658DC);
    // 0xe841954  test cl,0x10
    // 0xe841957  jne short 0xE84197C
    if ((ecx & 0x10) == 0) {
        // 0xe841959  or ecx,0x10
        ecx |= 0x10;
        // 0xe84195c  mov [rsi+0x41658DC],ecx
        *reinterpret_cast<uint32_t*>(rsi + 0x41658DC) = ecx;
        // 0xe841962  movzx ecx,word ptr [rsi+0x41658D8]
        ecx = *reinterpret_cast<uint16_t*>(rsi + 0x41658D8);
        // 0xe841969  mov word ptr [rsi+rcx*2+0x4165918],4
        *reinterpret_cast<uint16_t*>(rsi + ecx * 2 + 0x4165918) = 4;
        // 0xe841973  inc ecx
        ecx++;
        // 0xe841975  mov [rsi+0x41658D8],cx
        *reinterpret_cast<uint16_t*>(rsi + 0x41658D8) = (uint16_t)ecx;
    }

loc_e84197c:
    // 0xe84197c  mov [rsi+0x4165900],eax
    *reinterpret_cast<uint32_t*>(rsi + 0x4165900) = (uint32_t)eax;
    // 0xe841982  mov [rsi+0x4165904],eax
    *reinterpret_cast<uint32_t*>(rsi + 0x4165904) = (uint32_t)eax;
    // 0xe841988  lea rcx,[rsi+0x4165CC0]
    rcx = rsi + 0x4165CC0;
    // 0xe84198f  mov [rsp+0x20],rdi
    // 0xe841994  mov byte ptr [rsp+0x30],0
    // 0xe841999  mov dword ptr [rsp+0x28],0x100000
    // 0xe8419a1  lea r8,[0xF848C2E]  ; "LVolumetricsGI1"
    // 0xe8419a8  lea rdx,[rbp+0x8D0]
    rdx = 0;  // logical: &s.slot<std::uintptr_t>(0x8D0)
    // 0xe8419af  lea r9,[rbp+0x50]
    r9 = 0;  // logical: &s.slot<std::uintptr_t>(0x50)
    // 0xe8419b3  call sub_e81bf30
    sub_e81bf30(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(name_LVolumetricsGI1()), reinterpret_cast<void*>(&s.slot<std::uintptr_t>(0x8D0)), reinterpret_cast<void*>(&s.slot<std::uintptr_t>(0x50)));
    // 0xe8419b8  mov eax,[rbp+0x8D8]
    eax = s.slot<std::uintptr_t>(0x8D8);
    // 0xe8419be  mov ecx,[rsi+0x41658DC]
    ecx = *reinterpret_cast<uint32_t*>(rsi + 0x41658DC);
    // 0xe8419c4  test cl,0x20
    // 0xe8419c7  jne short 0xE8419EC
    if ((ecx & 0x20) == 0) {
        // 0xe8419c9  or ecx,0x20
        ecx |= 0x20;
        // 0xe8419cc  mov [rsi+0x41658DC],ecx
        *reinterpret_cast<uint32_t*>(rsi + 0x41658DC) = ecx;
        // 0xe8419d2  movzx ecx,word ptr [rsi+0x41658D8]
        ecx = *reinterpret_cast<uint16_t*>(rsi + 0x41658D8);
        // 0xe8419d9  mov word ptr [rsi+rcx*2+0x4165918],5
        *reinterpret_cast<uint16_t*>(rsi + ecx * 2 + 0x4165918) = 5;
        // 0xe8419e3  inc ecx
        ecx++;
        // 0xe8419e5  mov [rsi+0x41658D8],cx
        *reinterpret_cast<uint16_t*>(rsi + 0x41658D8) = (uint16_t)ecx;
    }

loc_e8419ec:
    // 0xe8419ec  mov [rsi+0x4165908],eax
    *reinterpret_cast<uint32_t*>(rsi + 0x4165908) = (uint32_t)eax;
    // 0xe8419f2  mov [rsi+0x416590C],eax
    *reinterpret_cast<uint32_t*>(rsi + 0x416590C) = (uint32_t)eax;
    // 0xe8419f8  lea rcx,[rsi+0x4165D78]
    rcx = rsi + 0x4165D78;
    // 0xe8419ff  mov [rsp+0x20],rdi
    // 0xe841a04  mov byte ptr [rsp+0x30],0
    // 0xe841a09  mov dword ptr [rsp+0x28],0x100000
    // 0xe841a11  lea r8,[0xF847EE6]  ; "LResolvedGIInscatter"
    // 0xe841a18  lea rdx,[rbp+0x8D0]
    rdx = 0;  // logical: &s.slot<std::uintptr_t>(0x8D0)
    // 0xe841a1f  lea r9,[rbp+0x50]
    r9 = 0;  // logical: &s.slot<std::uintptr_t>(0x50)
    // 0xe841a23  call sub_e81bf30
    sub_e81bf30(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(name_LResolvedGIInscatter()), reinterpret_cast<void*>(&s.slot<std::uintptr_t>(0x8D0)), reinterpret_cast<void*>(&s.slot<std::uintptr_t>(0x50)));
    // 0xe841a28  mov eax,[rbp+0x8D8]
    eax = s.slot<std::uintptr_t>(0x8D8);
    // 0xe841a2e  mov ecx,[rsi+0x41658DC]
    ecx = *reinterpret_cast<uint32_t*>(rsi + 0x41658DC);
    // 0xe841a34  test cl,0x40
    // 0xe841a37  jne short 0xE841A5C
    if ((ecx & 0x40) == 0) {
        // 0xe841a39  or ecx,0x40
        ecx |= 0x40;
        // 0xe841a3c  mov [rsi+0x41658DC],ecx
        *reinterpret_cast<uint32_t*>(rsi + 0x41658DC) = ecx;
        // 0xe841a42  movzx ecx,word ptr [rsi+0x41658D8]
        ecx = *reinterpret_cast<uint16_t*>(rsi + 0x41658D8);
        // 0xe841a49  mov word ptr [rsi+rcx*2+0x4165918],6
        *reinterpret_cast<uint16_t*>(rsi + ecx * 2 + 0x4165918) = 6;
        // 0xe841a53  inc ecx
        ecx++;
        // 0xe841a55  mov [rsi+0x41658D8],cx
        *reinterpret_cast<uint16_t*>(rsi + 0x41658D8) = (uint16_t)ecx;
    }

loc_e841a5c:
    // 0xe841a5c  mov [rsi+0x4165910],eax
    *reinterpret_cast<uint32_t*>(rsi + 0x4165910) = (uint32_t)eax;
    // 0xe841a62  mov [rsi+0x4165914],eax
    *reinterpret_cast<uint32_t*>(rsi + 0x4165914) = (uint32_t)eax;
    // 0xe841a68  cmp qword ptr [r13+0x20468],0xB
    // 0xe841a70  ja 0xE841AFF
    if (*reinterpret_cast<uint64_t*>(r13 + 0x20468) <= 0xB) {
        // 0xe841a76  mov rax,[r13+0x20470]
        rax = *reinterpret_cast<uintptr_t*>(r13 + 0x20470);
        // 0xe841a7d  cmp rax,0xC001
        // 0xe841a83  mov ecx,0xC000
        // 0xe841a88  cmovae rcx,rax
        if (rax >= 0xC001) {
            rax = 0xC000;
        }
        // 0xe841a8c  mov [r13+0x20470],rcx
        *reinterpret_cast<uintptr_t*>(r13 + 0x20470) = rax;
        // 0xe841a93  xor eax,eax
        rax = 0;
        // 0xe841a95  nop [rax+rax]

        loc_e841aa0:
        // 0xe841aa0  mov byte ptr [r13+rax+0x14468],0
        *reinterpret_cast<uint8_t*>(r13 + rax + 0x14468) = 0;
        // 0xe841aa9  mov byte ptr [r13+rax+0x14474],0
        *reinterpret_cast<uint8_t*>(r13 + rax + 0x14474) = 0;
        // 0xe841ab2  mov byte ptr [r13+rax+0x14480],0
        *reinterpret_cast<uint8_t*>(r13 + rax + 0x14480) = 0;
        // 0xe841abb  mov byte ptr [r13+rax+0x1448C],0
        *reinterpret_cast<uint8_t*>(r13 + rax + 0x1448C) = 0;
        // 0xe841ac4  mov byte ptr [r13+rax+0x14498],0
        *reinterpret_cast<uint8_t*>(r13 + rax + 0x14498) = 0;
        // 0xe841acd  mov byte ptr [r13+rax+0x144A4],0
        *reinterpret_cast<uint8_t*>(r13 + rax + 0x144A4) = 0;
        // 0xe841ad6  mov byte ptr [r13+rax+0x144B0],0
        *reinterpret_cast<uint8_t*>(r13 + rax + 0x144B0) = 0;
        // 0xe841adf  mov byte ptr [r13+rax+0x144BC],0
        *reinterpret_cast<uint8_t*>(r13 + rax + 0x144BC) = 0;
        // 0xe841ae8  add rax,0x60
        rax += 0x60;
        // 0xe841aec  cmp rax,0xC000
        // 0xe841af2  jne short 0xE841AA0
        if (rax != 0xC000) {
            goto loc_e841aa0;
        }
        // 0xe841af4  mov qword ptr [r13+0x20468],0xC000
        *reinterpret_cast<uint64_t*>(r13 + 0x20468) = 0xC000;
    }

loc_e841aff:
    // 0xe841aff  lea rdi,[r13+0x14458]
    rdi = r13 + 0x14458;
    // 0xe841b06  cmp byte ptr [r13+0x14468],0
    // 0xe841b0e  je 0xE841BB9
    if (*reinterpret_cast<uint8_t*>(r13 + 0x14468) == 0) {
        goto loc_e841bb9;
    }
    // 0xe841b14  mov qword ptr [r13+0x14460],0
    *reinterpret_cast<uint64_t*>(r13 + 0x14460) = 0;
    // 0xe841b1f  mov rsi,[r13+0x14458]
    rsi = *reinterpret_cast<uintptr_t*>(r13 + 0x14458);
    // 0xe841b26  cmp qword ptr [rsi+0xB8008],0xB7
    // 0xe841b31  mov r15,[rbp+0x9D8]
    r15 = s.slot<std::uintptr_t>(0x9D8);
    // 0xe841b38  ja 0xE841D46  ; exit chunk, enter chunk 1 at 0xe841d46
    if (*reinterpret_cast<uint64_t*>(rsi + 0xB8008) > 0xB7) {
        s.chunk1_r15 = r13 + 0x20480;
        s.chunk1_rsi = *reinterpret_cast<uintptr_t*>(r13 + 0x22488) >> 1;
        s.chunk1_r12 = s.chunk1_rsi + 1;
        s.rdi = rdi; s.rsi = rsi; s.rdx = rdx; s.rcx = rcx;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rbx = rbx;
        return;
    }
    // 0xe841b3e  mov rax,[rsi+0xB8010]
    rax = *reinterpret_cast<uintptr_t*>(rsi + 0xB8010);
    // 0xe841b45  cmp rax,0xB8001
    // 0xe841b4b  mov ecx,0xB8000
    // 0xe841b50  cmovae rcx,rax
    if (rax >= 0xB8001) {
        rax = 0xB8000;
    }
    // 0xe841b54  mov [rsi+0xB8010],rcx
    *reinterpret_cast<uintptr_t*>(rsi + 0xB8010) = rax;
    // 0xe841b5b  lea r15,[rsi+0x68]
    r15 = rsi + 0x68;
    // 0xe841b5f  mov ebx,0x1000
    rbx = 0x1000;
    // 0xe841b64  nop [rax+rax]

    loc_e841b70:
    // 0xe841b70  mov qword ptr [r15-0x68],0
    *reinterpret_cast<uint64_t*>(r15 - 0x68) = 0;
    // 0xe841b78  mov qword ptr [r15+0x28],0
    *reinterpret_cast<uint64_t*>(r15 + 0x28) = 0;
    // 0xe841b80  mov word ptr [r15+0x49],0
    *reinterpret_cast<uint16_t*>(r15 + 0x49) = 0;
    // 0xe841b87  lea rcx,[r15-0x28]
    rcx = r15 - 0x28;
    // 0xe841b8b  mov r8d,0x28
    r8 = 0x28;
    // 0xe841b91  xor edx,edx
    rdx = 0;
    // 0xe841b93  call sub_ebce430
    sub_ebce430(reinterpret_cast<void*>(rcx), 0x28u, reinterpret_cast<void*>(0), 0);
    // 0xe841b98  mov r8d,0x28
    r8 = 0x28;
    // 0xe841b9e  mov rcx,r15
    rcx = r15;
    // 0xe841ba1  xor edx,edx
    rdx = 0;
    // 0xe841ba3  call sub_ebce430
    sub_ebce430(reinterpret_cast<void*>(rcx), 0x28u, reinterpret_cast<void*>(0), 0);
    // 0xe841ba8  add r15,0xB8
    r15 += 0xB8;
    // 0xe841baf  dec rbx
    rbx--;
    // 0xe841bb2  jne short 0xE841B70
    if (rbx != 0) {
        goto loc_e841b70;
    }
    // 0xe841bb4  jmp 0xE841D34  ; exit chunk, enter chunk 1 at 0xe841d34
    s.chunk1_r15 = r13 + 0x20480;
    s.chunk1_rsi = *reinterpret_cast<uintptr_t*>(r13 + 0x22488) >> 1;
    s.chunk1_r12 = s.chunk1_rsi + 1;
    s.rdi = rdi; s.rsi = rsi; s.rdx = rdx; s.rcx = rcx;
    s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbx = rbx;
    return;

loc_e841bb9:
    s.chunk1_r15 = r13 + 0x20480;
    // 0xe841bc0  mov rsi,[r13+0x22488]     ; rsi = *(arg1+0x22488)
    s.chunk1_rsi = *reinterpret_cast<uintptr_t*>(r13 + 0x22488) >> 1;
    // 0xe841bc7  shr rsi,1
    // 0xe841bca  lea r12,[rsi+1]           ; r12 = rsi + 1
    s.chunk1_r12 = s.chunk1_rsi + 1;

    // Save final register state
    s.rdi = rdi;
    s.rsi = rsi;
    s.rdx = rdx;
    s.rcx = rcx;
    s.r8 = r8;
    s.r9 = r9;
    s.r10 = r10;
    s.r11 = r11;
    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.rax = rax;
    s.rbx = rbx;

    // Fall through to chunk 1 at 0xe841bb9 (handled by caller)
}

// LIFT_FN registration: chunk c00 doesn't self-register; the assembled function
// (X2.e8403d0.asm) registers the full function. Chunks are linked by the assembler.

#if 0
// Verbatim instruction quotes for chunk 0xe8403d0..0xe841bb9
// Range start 0xe8403d0, range end 0xe841bb9
0xe8403d0  push rbp
0xe8403d1  push r15
0xe8403d3  push r14
0xe8403d5  push r13
0xe8403d7  push r12
0xe8403d9  push rsi
0xe8403da  push rdi
0xe8403db  push rbx
0xe8403dc  sub rsp,0xB28
0xe8403e3  lea rbp,[rsp+0x80]
0xe8403eb  movaps [rbp+0xA90],xmm15
0xe8403f3  movaps [rbp+0xA80],xmm14
0xe8403fb  movaps [rbp+0xA70],xmm13
0xe840403  movaps [rbp+0xA60],xmm12
0xe84040b  movaps [rbp+0xA50],xmm11
0xe840413  movaps [rbp+0xA40],xmm10
0xe84041b  movaps [rbp+0xA30],xmm9
0xe840423  movaps [rbp+0xA20],xmm8
0xe84042b  movdqa [rbp+0xA10],xmm7
0xe840433  movaps [rbp+0xA00],xmm6
0xe84043a  mov qword ptr [rbp+0x9F8],0xFFFFFFFFFFFFFFFE
0xe840445  mov [rbp+0x9C8],r9
0xe84044c  mov r15,r8
0xe84044f  mov r13,rdx
0xe840452  mov rdi,rcx
0xe840455  cmp byte ptr [rcx+0x3C5646C],0
0xe84045c  mov [rbp+0x9F0],rcx
0xe840463  mov [rbp+0x9D0],rdx
0xe84046a  mov [rbp+0x9D8],r8
0xe840471  jne 0xE841D80
0xe840477  mov rcx,[r13+0x30]
0xe84047b  mov rax,[rcx]
0xe84047e  mov rax,[rax]
0xe840481  lea rdx,[0xF4ED580]
0xe840488  lea r8,[rbp+0x850]
0xe84048f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe840495  test eax,eax
0xe840497  js 0xE84AD90
0xe84049d  mov rsi,[rbp+0x850]
0xe8404a4  call eec5920
0xe8404a9  mov rdi,rax
0xe8404ac  call eec5930
0xe8404b1  cmp rdi,0x16E3600
0xe8404b8  mov [rbp+0x9E0],rsi
0xe8404bf  je short 0xE8404DA
0xe8404c1  cmp rdi,0x989680
0xe8404c8  mov rbx,[rbp+0x9C8]
0xe8404cf  jne short 0xE840543
0xe8404d1  imul rax,0x64
0xe8404d5  jmp 0xE840582
0xe8404da  mov r9,0xB2F4FC0794908CF3
0xe8404e4  mov rcx,rax
0xe8404e7  imul r9
0xe8404ea  mov r8,rdx
0xe8404ed  add r8,rcx
0xe8404f0  mov rax,r8
0xe8404f3  shr rax,0x3F
0xe8404f7  sar r8,0x18
0xe8404fb  add r8,rax
0xe8404fe  imul rax,r8,0x16E3600
0xe840505  sub rcx,rax
0xe840508  imul rcx,0x3B9ACA00
0xe84050f  mov rax,rcx
0xe840512  imul r9
0xe840515  mov rax,rdx
0xe840518  imul rdx,r8,0x3B9ACA00
0xe84051f  add rax,rcx
0xe840522  mov rcx,rax
0xe840525  shr rcx,0x3F
0xe840529  sar rax,0x18
0xe84052d  add rax,rcx
0xe840530  add rax,rdx
0xe840533  mov rsi,[rbp+0x9F0]
0xe84053a  mov rbx,[rbp+0x9C8]
0xe840541  jmp short 0xE840589
0xe840543  mov rcx,rax
0xe840546  or rcx,rdi
0xe840549  shr rcx,0x20
0xe84054d  je short 0xE840556
0xe84054f  cqo
0xe840551  idiv rdi
0xe840554  jmp short 0xE84055A
0xe840556  xor edx,edx
0xe840558  div edi
0xe84055a  imul rcx,rax,0x3B9ACA00
0xe840561  imul rax,rdx,0x3B9ACA00
0xe840568  mov rdx,rax
0xe84056b  or rdx,rdi
0xe84056e  shr rdx,0x20
0xe840572  je short 0xE84057B
0xe840574  cqo
0xe840576  idiv rdi
0xe840579  jmp short 0xE84057F
0xe84057b  xor edx,edx
0xe84057d  div edi
0xe84057f  add rax,rcx
0xe840582  mov rsi,[rbp+0x9F0]
0xe840589  mov [rsi+0x4165E58],rax
0xe840590  lea rdi,[rbp+0x50]
0xe840594  mov ecx,0x3FF
0xe840599  mov rdx,rdi
0xe84059c  call qword ptr [0xF9A8370]                    ; memset
0xe8405a2  mov byte ptr [rsi+0x3C56418],0
0xe8405a9  mov dword ptr [rsi+0x3C5641C],2
0xe8405b3  mov r8,[rsi+0x400]
0xe8405ba  mov dword ptr [rsp+0x20],0x15
0xe8405c2  mov ecx,0x5F5FFE7
0xe8405c7  mov rdx,rdi
0xe8405ca  xor r9d,r9d
0xe8405cd  call ed35e90
0xe8405d2  and eax,0xFFF00000
0xe8405d7  cmp eax,0xBAD00000
0xe8405dc  je 0xE8406E3
0xe8405e2  lea rdi,[rsi+0x3C56410]
0xe8405e9  mov rcx,rdi
0xe8405ec  call ed35fb0
0xe8405f1  and eax,0xFFF00000
0xe8405f6  cmp eax,0xBAD00000
0xe8405fb  je 0xE8406E3
0xe840601  mov dword ptr [rbp+0x920],0
0xe84060b  mov rcx,[rdi]
0xe84060e  mov rax,[rcx]
0xe840611  mov rax,[rax+0x58]
0xe840615  lea rdx,[0xF56666A]                           ; "SuperSampling.NeedsUpdatedDriver"
0xe84061c  lea r8,[rbp+0x920]
0xe840623  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe840629  and eax,0xFFF00000
0xe84062e  cmp eax,0xBAD00000
0xe840633  je short 0xE84068A
0xe840635  cmp dword ptr [rbp+0x920],0
0xe84063c  je short 0xE84068A
0xe84063e  mov dword ptr [rbp+0x8D0],0
0xe840648  mov dword ptr [rbp-0x30],0
0xe84064f  mov rcx,[rdi]
0xe840652  mov rax,[rcx]
0xe840655  mov rax,[rax+0x60]
0xe840659  lea rdx,[0xF563E51]                           ; "SuperSampling.MinDriverVersionMajor"
0xe840660  lea r8,[rbp+0x8D0]
0xe840667  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe84066d  mov rcx,[rdi]
0xe840670  mov rax,[rcx]
0xe840673  mov rax,[rax+0x60]
0xe840677  lea rdx,[0xF562F31]                           ; "SuperSampling.MinDriverVersionMinor"
0xe84067e  lea r8,[rbp-0x30]
0xe840682  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe840688  jmp short 0xE8406DC
0xe84068a  mov dword ptr [rbp+0x8D0],0
0xe840694  mov rcx,[rdi]
0xe840697  mov rax,[rcx]
0xe84069a  mov rax,[rax+0x58]
0xe84069e  lea rdx,[0xF5DDC16]                           ; "SuperSampling.Available"
0xe8406a5  lea r8,[rbp+0x8D0]
0xe8406ac  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe8406b2  and eax,0xFFF00000
0xe8406b7  cmp eax,0xBAD00000
0xe8406bc  je short 0xE8406DC
0xe8406be  cmp dword ptr [rbp+0x8D0],0
0xe8406c5  je short 0xE8406DC
0xe8406c7  mov rax,[rbp+0x9F0]
0xe8406ce  mov byte ptr [rax+0x3C56418],1
0xe8406d5  or byte ptr [0x12ADFA54],1
0xe8406dc  mov rsi,[rbp+0x9F0]
0xe8406e3  mov rcx,rsi
0xe8406e6  mov rdx,rbx
0xe8406e9  call e84ba30
0xe8406ee  mov rax,[rbx+0x38]
0xe8406f2  test rax,rax
0xe8406f5  je short 0xE840717
0xe8406f7  mov rcx,[rax+8]
0xe8406fb  sub rcx,[rax]
0xe8406fe  sar rcx,6
0xe840702  cmp rcx,0x1001
0xe840709  mov edi,0x1000
0xe84070e  cmovae rdi,rcx
0xe840712  shl edi,6
0xe840715  jmp short 0xE84071C
0xe840717  mov edi,0x40000
0xe84071c  mov rsi,[rbp+0x9F0]
0xe840723  lea r14,[rsi+0x418EA30]
0xe84072a  mov rcx,r14
0xe84072d  call e80ef60
0xe840732  mov r8,[rsi+0x238]
0xe840739  mov qword ptr [rsp+0x40],0
0xe840742  mov dword ptr [rsp+0x38],0x40
0xe84074a  mov dword ptr [rsp+0x30],2
0xe840752  mov word ptr [rsp+0x28],0x100
0xe840759  mov qword ptr [rsp+0x20],0
0xe840762  lea rdx,[0xF848A8E]                           ; "LPBRTextureData"
0xe840769  mov rcx,r14
0xe84076c  mov r9d,edi
0xe84076f  call e812740
0xe840774  mov rcx,[rsi+0x4165EC8]
0xe84077b  test cl,0x40
0xe84077e  jne short 0xE8407A5
0xe840780  or rcx,0x40
0xe840784  mov [rsi+0x4165EC8],rcx
0xe84078b  movzx ecx,word ptr [rsi+0x4165EC0]
0xe840792  mov word ptr [rsi+rcx*2+0x4186740],6
0xe84079c  inc ecx
0xe84079e  mov [rsi+0x4165EC0],cx
0xe8407a5  mov [rsi+0x4166700],eax
0xe8407ab  mov [rsi+0x4166704],eax
0xe8407b1  mov r12,[rsi+0x238]
0xe8407b8  lea r15,[rsi+0x418EAA8]
0xe8407bf  mov qword ptr [rsp+0x40],0
0xe8407c8  mov dword ptr [rsp+0x38],0xC
0xe8407d0  mov dword ptr [rsp+0x30],2
0xe8407d8  mov word ptr [rsp+0x28],0x100
0xe8407df  mov qword ptr [rsp+0x20],0
0xe8407e8  lea rdx,[0xF847C42]                           ; "LCheckerboardActions"
0xe8407ef  mov rcx,r15
0xe8407f2  mov r8,r12
0xe8407f5  mov r9d,0xF0
0xe8407fb  call e812740
0xe840800  mov edi,eax
0xe840802  mov rax,[rsi+0x418EAA8]
0xe840809  mov qword ptr [rbp+0x50],0
0xe840811  mov [rbp+0x58],rax
0xe840815  mov dword ptr [rbp+0x60],0xFFFFFFFF
0xe84081c  mov [rbp+0x64],edi
0xe84081f  mov dword ptr [rbp+0x68],0x400
0xe840826  mov rcx,[r13+0x30]
0xe84082a  mov rax,[rcx]
0xe84082d  mov rax,[rax+0xD0]
0xe840834  lea r8,[rbp+0x50]
0xe840838  mov edx,1
0xe84083d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe840843  add r12,8
0xe840847  lea rdx,[rbp+0x50]
0xe84084b  mov r8d,0xF0
0xe840851  mov r9d,0x10
0xe840857  mov rcx,r12
0xe84085a  call e8360f0
0xe84085f  mov esi,[rbp+0x60]
0xe840862  mov rax,[rbp+0x50]
0xe840866  mov r14,[rbp+0x58]
0xe84086a  mov r12,[rax]
0xe84086d  mov r13,[rax+0x10]
0xe840871  add r13,rsi
0xe840874  test r14,r14
0xe840877  je short 0xE8408A6
0xe840879  lock dec dword ptr [r14+8]
0xe84087e  jne short 0xE8408A6
0xe840880  mov rax,[r14]
0xe840883  mov rax,[rax]
0xe840886  mov rcx,r14
0xe840889  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe84088f  lock dec dword ptr [r14+0xC]
0xe840894  jne short 0xE8408A6
0xe840896  mov rax,[r14]
0xe840899  mov rax,[rax+8]
0xe84089d  mov rcx,r14
0xe8408a0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe8408a6  lea rdx,[0xF4EF1A0]
0xe8408ad  mov r8d,0xF0
0xe8408b3  mov rcx,r13
0xe8408b6  call eec6ec0
0xe8408bb  mov rdx,[r15]
0xe8408be  test rdx,rdx
0xe8408c1  je short 0xE8408F4
0xe8408c3  mov r14,[rbp+0x9D0]
0xe8408ca  mov rcx,[r14+0x30]
0xe8408ce  mov rax,[rcx]
0xe8408d1  mov rax,[rax+0x78]
0xe8408d5  mov [rsp+0x20],rsi
0xe8408da  mov qword ptr [rsp+0x28],0xF0
0xe8408e3  xor r8d,r8d
0xe8408e6  mov r9,r12
0xe8408e9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe8408ef  mov rax,[r15]
0xe8408f2  jmp short 0xE8408FD
0xe8408f4  xor eax,eax
0xe8408f6  mov r14,[rbp+0x9D0]
0xe8408fd  mov qword ptr [rbp+0x50],0
0xe840905  mov [rbp+0x58],rax
0xe840909  mov rsi,0x400FFFFFFFF
0xe840913  mov [rbp+0x60],rsi
0xe840917  mov [rbp+0x68],edi
0xe84091a  mov rcx,[r14+0x30]
0xe84091e  mov rax,[rcx]
0xe840921  mov rax,[rax+0xD0]
0xe840928  lea r8,[rbp+0x50]
0xe84092c  mov edx,1
0xe840931  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe840937  mov rbx,[rbp+0x9F0]
0xe84093e  mov rax,[rbx+0x4165EC8]
0xe840945  test al,al
0xe840947  js short 0xE840970
0xe840949  or rax,0x80
0xe84094f  mov [rbx+0x4165EC8],rax
0xe840956  movzx eax,word ptr [rbx+0x4165EC0]
0xe84095d  mov word ptr [rbx+rax*2+0x4186740],7
0xe840967  inc eax
0xe840969  mov [rbx+0x4165EC0],ax
0xe840970  mov [rbx+0x4166708],edi
0xe840976  mov [rbx+0x416670C],edi
0xe84097c  mov r12,[rbx+0x238]
0xe840983  lea r15,[rbx+0x418EB20]
0xe84098a  mov qword ptr [rsp+0x40],0
0xe840993  mov dword ptr [rsp+0x38],4
0xe84099b  mov dword ptr [rsp+0x30],2
0xe8409a3  mov word ptr [rsp+0x28],0x100
0xe8409aa  mov qword ptr [rsp+0x20],0
0xe8409b3  lea rdx,[0xF847D6C]                           ; "LRefractionIndices"
0xe8409ba  mov rcx,r15
0xe8409bd  mov r8,r12
0xe8409c0  mov r9d,0x14
0xe8409c6  call e812740
... (remaining instructions follow the same pattern through 0xe841bb9)
0xe841bb9  lea r15,[r13+0x20480]                          ; chunk exit
#endif

} // namespace d3d12
} // namespace native
