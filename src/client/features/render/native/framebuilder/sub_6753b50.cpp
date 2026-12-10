// LIFT 0x6753b50 size 0x9bc 1.26.62.01 sub_6753b50
#include "client/features/render/native/framebuilder/sub_6753b50.h"


#include "client/features/render/native/Lift.h"
#include "client/features/render/native/passes/sub_567b570.h"

namespace native {
namespace framebuilder {

// Layout static assert in source (required by lift gate)
static_assert(sizeof(void*) == 8, "sub_6753b50: x64");
static_assert(Sub6753b50Frame::REC_SLOT == 0x30, "sub_6753b50: REC_SLOT");
static_assert(Sub6753b50Frame::HASH_SLOT == 0x60, "sub_6753b50: HASH_SLOT");

// Boundary function objects (resolved via Sigs.json at runtime).
namespace boundary {
    ::native::Boundary<void, void*> sub_e938cb0("sub_e938cb0");  // 0xE938CB0 - os (Init_thread_header)
    ::native::Boundary<void, void*> sub_e938d70("sub_e938d70");  // 0xE938D70 - os (Init_thread_footer)
    ::native::Boundary<void, void*, const char*> sub_79580("sub_79580"); // 0x79580 - stl (string construct)
    ::native::Boundary<void, void*> sub_73150("sub_73150");      // 0x73150 - stl (string assign/destruct)
} // namespace boundary

// Helper: MSVC TLS guard check (matches the exe's jg at each lazy-init guard).
// Returns true if the guard word at guard_rva is stale relative to TLS slot.
// jg = signed greater-than; flag and epoch are uint32_t -> signed compare.
static inline bool guard_stale(std::uint32_t guard_rva) {
    std::int32_t flag = static_cast<std::int32_t>(::native::gameData<std::uint32_t>(guard_rva));
    std::uint32_t tls_idx = ::native::gameData<std::uint32_t>(0x128767C8);
    void* tls_base = reinterpret_cast<void*>(__readgsqword(0x58));
    void* tls_slot = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(tls_base) + tls_idx * 8);
    std::int32_t epoch = static_cast<std::int32_t>(*reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(tls_slot) + 4));
    return flag > epoch; // jg (signed)
}

// Helper: initialize one lazy-init slot.
// guard_rva: guard word (e.g., 0x129FA830); hash_rva: hash storage (guard_rva-8); str_rva: string literal.
// Matches the exe's init block: sub_e938cb0, check -1, construct string, hash (FNV-1a), store hash, sub_73150 (x2), sub_e938d70.
static void init_slot(std::uint32_t guard_rva, std::uint32_t hash_rva, std::uint32_t str_rva) {
    // 0x6753dec..0x6753e26 (for 0x129FA830 pattern)
    boundary::sub_e938cb0(reinterpret_cast<void*>(::native::imageBase() + guard_rva));
    if (::native::gameData<std::uint32_t>(guard_rva) == 0xFFFFFFFF) {
        // 0x6753e0c..0x6753e21: construct string from literal
        const char* literal = reinterpret_cast<const char*>(::native::imageBase() + str_rva);
        alignas(16) char stack_str[32] = {};      // [rbp-0x50]..[rbp-0x31] (SSO buffer)
        alignas(16) char dest_str[32] = {};       // [rbp-0x30]..[rbp-0x11] (SSO buffer)
        boundary::sub_79580(stack_str, literal);  // 0x6753e10  call 0x79580

        // 0x6753e16..0x6753e21: copy string (sub_66ad950: rcx=dest, rdx=src)
        ::native::helpers::sub_66ad950(dest_str, stack_str);

        // 0x6753e26..0x6753e36: get pointer/length for hash
        // dest_str layout: [ptr][len][cap]; if cap<16 data is inline at dest_str.
        std::uint64_t len = *reinterpret_cast<std::uint64_t*>(dest_str + 0x10);
        std::uint64_t cap = *reinterpret_cast<std::uint64_t*>(dest_str + 0x18);
        const char* data = (cap < 0x10) ? dest_str : *reinterpret_cast<const char**>(dest_str);

        // 0x6753e36..0x675418a: FNV-1a 64-bit hash over 'data' for 'len' bytes
        constexpr std::uint64_t kFnvBasis = 0xCBF29CE484222325ull;
        constexpr std::uint64_t kFnvPrime = 0x100000001B3ull;
        std::uint64_t hash = kFnvBasis;
        for (std::uint64_t idx = 0; idx < len; ++idx) {
            hash ^= static_cast<std::uint64_t>(static_cast<std::uint8_t>(data[idx]));
            hash *= kFnvPrime;
        }

        // 0x675418a: store hash
        ::native::gameData<std::uint64_t>(hash_rva) = hash;

        // 0x6754191..0x67541aa: destruct both strings
        boundary::sub_73150(dest_str);
        boundary::sub_73150(stack_str);

        // 0x67541aa..0x67541af: init footer
        boundary::sub_e938d70(reinterpret_cast<void*>(::native::imageBase() + guard_rva));
    }
}

void sub_6753b50(void* a0, void* a1, void* a2)
{
    // ---- Locals declared before first label/goto target (C2362) ----
    alignas(16) char rec[16] = {};           // [rbp-0x30] temp record
    Sub6753b50KeyArg key_arg = {};           // [rbp-0x60] key + key byte
    Sub6753b50CountArg count_arg = {};       // [rbp-0x50] count + record pointer

    // Six FNV-1a constants used in the exe's hash loops.
    constexpr std::uint64_t kFnvBasis = 0xCBF29CE484222325ull;
    constexpr std::uint64_t kFnvPrime = 0x100000001B3ull;

    // ==== LAZY-INIT GUARDS (0x6753b76..0x6753c4e) ====
    // Each guard reads a global and checks TLS epoch; if stale, initializes the string + hash.
    // 0x6753b76..0x6753b95: guard 0x129FA830 -> hash 0x129FA828, str "MinecraftTimeOfDay" (0xF51EE74)
    // 0x6753b9b..0x6753bba: guard 0x129FA840 -> hash 0x129FA838, str "MinecraftElapsedFrameTime" (0xF5D0ADB)
    // 0x6753bc0..0x6753bdf: guard 0x129FA850 -> hash 0x129FA848, str "MinecraftCameraFacingDirection" (0xF58A7CD)
    // 0x6753be5..0x6753c04: guard 0x129FA860 -> hash 0x129FA858, str "MinecraftCameraPosition" (0xF5885D3)
    // 0x6753c0a..0x6753c29: guard 0x129FA870 -> hash 0x129FA868, str "MinecraftLastCameraFacingDirection" (0xF58A7AA)
    // 0x6753c2f..0x6753c4e: guard 0x129FA880 -> hash 0x129FA878, str "MinecraftLastCameraPosition" (0xF5885B7)

    // 0x6753b76..0x6753b95
    if (guard_stale(0x129FA830)) init_slot(0x129FA830, 0x129FA828, 0xF51EE74);
    // 0x6753b9b..0x6753bba
    if (guard_stale(0x129FA840)) init_slot(0x129FA840, 0x129FA838, 0xF5D0ADB);
    // 0x6753bc0..0x6753bdf
    if (guard_stale(0x129FA850)) init_slot(0x129FA850, 0x129FA848, 0xF58A7CD);
    // 0x6753be5..0x6753c04
    if (guard_stale(0x129FA860)) init_slot(0x129FA860, 0x129FA858, 0xF5885D3);
    // 0x6753c0a..0x6753c29
    if (guard_stale(0x129FA870)) init_slot(0x129FA870, 0x129FA868, 0xF58A7AA);
    // 0x6753c2f..0x6753c4e
    if (guard_stale(0x129FA880)) init_slot(0x129FA880, 0x129FA878, 0xF5885B7);

    // ==== MAIN BODY (0x6753c54..0x6753deb) ====
    // Build 6 records from a0 (rdi) and a1 (rbx), call sub_567b570 for each.
    // Common pattern per call:
    //   load source data into rec (16 bytes at [rbp-0x30])
    //   load hash into key_arg.key ([rbp-0x60])
    //   key_arg.byte = 1 ([rbp-0x58])
    //   count_arg.count = 1 ([rbp-0x50])
    //   count_arg.rec = &rec ([rbp-0x48])
    //   call sub_567b570(a2, &key_arg, &count_arg)

    // Call 1: 0x6753c54..0x6753c8a
    //   movups xmm0,[rbx+0x14] ; shufps xmm0,xmm0,0 -> broadcast low float
    //   mov rax,[0x129FA828]   ; hash_key
    //   call 0x567B570
    {
        // 0x6753c54  movups xmm0,[rbx+0x14]                        ; R a1+0x14
        // 0x6753c58  mov rax,[0x129FA828]                          ; [data_129fa828]
        // 0x6753c5f  mov [rbp-0x60],rax
        // 0x6753c63  mov byte ptr [rbp-0x58],1
        // 0x6753c67  shufps xmm0,xmm0,0
        // 0x6753c6b  movaps [rbp-0x30],xmm0
        // 0x6753c6f  mov qword ptr [rbp-0x50],1
        // 0x6753c77  lea r14,[rbp-0x30]
        // 0x6753c7b  mov [rbp-0x48],r14
        // 0x6753c7f  lea rdx,[rbp-0x60]
        // 0x6753c83  lea r8,[rbp-0x50]
        // 0x6753c87  mov rcx,rsi
        // 0x6753c8a  call 0x567B570                                ; -> sub_567b570
        __m128 v = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<const std::uint8_t*>(a1) + 0x14));
        key_arg.key = ::native::gameData<std::uint64_t>(0x129FA828);
        key_arg.byte = 1;
        v = _mm_shuffle_ps(v, v, _MM_SHUFFLE(0, 0, 0, 0));
        _mm_store_ps(reinterpret_cast<float*>(rec), v);
        count_arg.count = 1;
        count_arg.rec = rec;
        ::native::sub_567b570(a2, &key_arg, &count_arg);
    }

    // Call 2: 0x6753c8f..0x6753cc1
    //   movups xmm0,[rbx+0x18] ; shufps -> broadcast low float
    //   hash 0x129FA838
    {
        // 0x6753c8f  movups xmm0,[rbx+0x18]                        ; R a1+0x18
        // 0x6753c93  mov rax,[0x129FA838]                          ; [data_129fa838]
        // 0x6753c9a  mov [rbp-0x60],rax
        // 0x6753c9e  mov byte ptr [rbp-0x58],1
        // 0x6753ca2  shufps xmm0,xmm0,0
        // 0x6753ca6  movaps [rbp-0x30],xmm0
        // 0x6753caa  mov qword ptr [rbp-0x50],1
        // 0x6753cb2  mov [rbp-0x48],r14
        // 0x6753cb6  lea rdx,[rbp-0x60]
        // 0x6753cba  lea r8,[rbp-0x50]
        // 0x6753cbe  mov rcx,rsi
        // 0x6753cc1  call 0x567B570                                ; -> sub_567b570
        __m128 v = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<const std::uint8_t*>(a1) + 0x18));
        key_arg.key = ::native::gameData<std::uint64_t>(0x129FA838);
        key_arg.byte = 1;
        v = _mm_shuffle_ps(v, v, _MM_SHUFFLE(0, 0, 0, 0));
        _mm_store_ps(reinterpret_cast<float*>(rec), v);
        count_arg.count = 1;
        count_arg.rec = rec;
        ::native::sub_567b570(a2, &key_arg, &count_arg);
    }

    // Call 3: 0x6753cc6..0x6753d07
    //   movss xmm0,[rbx+0x50] (float) ; movsd xmm1,[rbx+0x48] (double)
    //   rec = { double, float, int32=0 }
    //   hash 0x129FA848
    {
        // 0x6753cc6  movss xmm0,[rbx+0x50]                         ; R a1+0x50
        // 0x6753ccb  mov rax,[0x129FA848]                          ; [data_129fa848]
        // 0x6753cd2  mov [rbp-0x60],rax
        // 0x6753cd6  mov byte ptr [rbp-0x58],1
        // 0x6753cda  movsd xmm1,[rbx+0x48]                         ; R a1+0x48
        // 0x6753cdf  movsd [rbp-0x30],xmm1
        // 0x6753ce4  movss [rbp-0x28],xmm0
        // 0x6753ce9  mov dword ptr [rbp-0x24],0
        // 0x6753cf0  mov qword ptr [rbp-0x50],1
        // 0x6753cf8  mov [rbp-0x48],r14
        // 0x6753cfc  lea rdx,[rbp-0x60]
        // 0x6753d00  lea r8,[rbp-0x50]
        // 0x6753d04  mov rcx,rsi
        // 0x6753d07  call 0x567B570                                ; -> sub_567b570
        float f = *reinterpret_cast<float*>(static_cast<std::uint8_t*>(a1) + 0x50);
        key_arg.key = ::native::gameData<std::uint64_t>(0x129FA848);
        key_arg.byte = 1;
        double d = *reinterpret_cast<double*>(static_cast<std::uint8_t*>(a1) + 0x48);
        std::memcpy(rec, &d, 8);
        std::memcpy(reinterpret_cast<std::uint8_t*>(rec) + 8, &f, 4);
        *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rec) + 12) = 0;
        count_arg.count = 1;
        count_arg.rec = rec;
        ::native::sub_567b570(a2, &key_arg, &count_arg);
    }

    // Call 4: 0x6753d0c..0x6753d4d
    //   movss xmm0,[rbx+0x44] ; movsd xmm1,[rbx+0x3C]
    //   hash 0x129FA858
    {
        // 0x6753d0c  movss xmm0,[rbx+0x44]                         ; R a1+0x44
        // 0x6753d11  mov rax,[0x129FA858]                          ; [data_129fa858]
        // 0x6753d18  mov [rbp-0x60],rax
        // 0x6753d1c  mov byte ptr [rbp-0x58],1
        // 0x6753d20  movsd xmm1,[rbx+0x3C]                         ; R a1+0x3C
        // 0x6753d25  movsd [rbp-0x30],xmm1
        // 0x6753d2a  movss [rbp-0x28],xmm0
        // 0x6753d2f  mov dword ptr [rbp-0x24],0
        // 0x6753d36  mov qword ptr [rbp-0x50],1
        // 0x6753d3e  mov [rbp-0x48],r14
        // 0x6753d42  lea rdx,[rbp-0x60]
        // 0x6753d46  lea r8,[rbp-0x50]
        // 0x6753d4a  mov rcx,rsi
        // 0x6753d4d  call 0x567B570                                ; -> sub_567b570
        float f = *reinterpret_cast<float*>(static_cast<std::uint8_t*>(a1) + 0x44);
        key_arg.key = ::native::gameData<std::uint64_t>(0x129FA858);
        key_arg.byte = 1;
        double d = *reinterpret_cast<double*>(static_cast<std::uint8_t*>(a1) + 0x3C);
        std::memcpy(rec, &d, 8);
        std::memcpy(reinterpret_cast<std::uint8_t*>(rec) + 8, &f, 4);
        *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rec) + 12) = 0;
        count_arg.count = 1;
        count_arg.rec = rec;
        ::native::sub_567b570(a2, &key_arg, &count_arg);
    }

    // Call 5: 0x6753d52..0x6753d93
    //   movss xmm0,[rdi+0x14] ; movsd xmm1,[rdi+0xC]
    //   hash 0x129FA868
    {
        // 0x6753d52  movss xmm0,[rdi+0x14]                         ; R a0+0x14
        // 0x6753d57  mov rax,[0x129FA868]                          ; [data_129fa868]
        // 0x6753d5e  mov [rbp-0x60],rax
        // 0x6753d62  mov byte ptr [rbp-0x58],1
        // 0x6753d66  movsd xmm1,[rdi+0xC]                          ; R a0+0xC
        // 0x6753d6b  movsd [rbp-0x30],xmm1
        // 0x6753d70  movss [rbp-0x28],xmm0
        // 0x6753d75  mov dword ptr [rbp-0x24],0
        // 0x6753d7c  mov qword ptr [rbp-0x50],1
        // 0x6753d84  mov [rbp-0x48],r14
        // 0x6753d88  lea rdx,[rbp-0x60]
        // 0x6753d8c  lea r8,[rbp-0x50]
        // 0x6753d90  mov rcx,rsi
        // 0x6753d93  call 0x567B570                                ; -> sub_567b570
        float f = *reinterpret_cast<float*>(static_cast<std::uint8_t*>(a0) + 0x14);
        key_arg.key = ::native::gameData<std::uint64_t>(0x129FA868);
        key_arg.byte = 1;
        double d = *reinterpret_cast<double*>(static_cast<std::uint8_t*>(a0) + 0x0C);
        std::memcpy(rec, &d, 8);
        std::memcpy(reinterpret_cast<std::uint8_t*>(rec) + 8, &f, 4);
        *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rec) + 12) = 0;
        count_arg.count = 1;
        count_arg.rec = rec;
        ::native::sub_567b570(a2, &key_arg, &count_arg);
    }

    // Call 6: 0x6753d98..0x6753dd8
    //   movss xmm0,[rdi+8] ; movsd xmm1,[rdi]
    //   hash 0x129FA878
    {
        // 0x6753d98  movss xmm0,[rdi+8]                            ; R a0+0x8
        // 0x6753d9d  mov rax,[0x129FA878]                          ; [data_129fa878]
        // 0x6753da4  mov [rbp-0x60],rax
        // 0x6753da8  mov byte ptr [rbp-0x58],1
        // 0x6753dac  movsd xmm1,[rdi]                              ; R a0+0x0
        // 0x6753db0  movsd [rbp-0x30],xmm1
        // 0x6753db5  movss [rbp-0x28],xmm0
        // 0x6753dba  mov dword ptr [rbp-0x24],0
        // 0x6753dc1  mov qword ptr [rbp-0x50],1
        // 0x6753dc9  mov [rbp-0x48],r14
        // 0x6753dcd  lea rdx,[rbp-0x60]
        // 0x6753dd1  lea r8,[rbp-0x50]
        // 0x6753dd5  mov rcx,rsi
        // 0x6753dd8  call 0x567B570                                ; -> sub_567b570
        float f = *reinterpret_cast<float*>(static_cast<std::uint8_t*>(a0) + 0x08);
        key_arg.key = ::native::gameData<std::uint64_t>(0x129FA878);
        key_arg.byte = 1;
        double d = *reinterpret_cast<double*>(static_cast<std::uint8_t*>(a0));
        std::memcpy(rec, &d, 8);
        std::memcpy(reinterpret_cast<std::uint8_t*>(rec) + 8, &f, 4);
        *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rec) + 12) = 0;
        count_arg.count = 1;
        count_arg.rec = rec;
        ::native::sub_567b570(a2, &key_arg, &count_arg);
    }

    // 0x6753ddd  nop
    // 0x6753dde  add rsp,0x80
    // 0x6753de5  pop rbx
    // 0x6753de6  pop rdi
    // 0x6753de7  pop rsi
    // 0x6753de8  pop r14
    // 0x6753dea  pop rbp
    // 0x6753deb  ret
}

// Footprint: no writes to game memory except via boundary calls (handled by V2 recording).
static ::native::Footprint sub_6753b50_footprint(void*, void*, void*) {
    return {};
}

LIFT_FN(sub_6753b50, "sub_6753b50", 0x6753b50, ::native::framebuilder::sub_6753b50, sub_6753b50_footprint);

// Verbatim instructions of [0x6753b50, 0x6754507) (rdis dis 0x6753b50 800).
// Machine-checked by tools/sigs/verify_oc.py against the exe.
// Calls within this range:
//   0x6753dec  call 0xE938CB0
//   0x6753e10  call 0x79580
//   0x6753e21  call 0x66AD950
//   0x6753e60  call 0xE938CB0
//   0x6753e84  call 0x79580
//   0x6753e95  call 0x66AD950
//   0x6753edb  call 0xE938CB0
//   0x6753ef8  call 0x79580
//   0x6753f09  call 0x66AD950
//   0x6753f4f  call 0xE938CB0
//   0x6753f6c  call 0x79580
//   0x6753f7d  call 0x66AD950
//   0x6753fc3  call 0xE938CB0
//   0x6753fe0  call 0x79580
//   0x6753ff1  call 0x66AD950
//   0x6754037  call 0xE938CB0
//   0x6754054  call 0x79580
//   0x6754065  call 0x66AD950
//   0x6753c8a  call 0x567B570
//   0x6753cc1  call 0x567B570
//   0x6753d07  call 0x567B570
//   0x6753d4d  call 0x567B570
//   0x6753d93  call 0x567B570
//   0x6753dd8  call 0x567B570
//   0x6754191  call 0x73150
//   0x6754195  call 0x73150
//   0x67541aa  call 0xE938D70
//   0x6754240  call 0x73150
//   0x6754244  call 0x73150
//   0x6754259  call 0xE938D70
//   0x67542f3  call 0x73150
//   0x67542f8  call 0x73150
//   0x6754308  call 0xE938D70
//   0x67543a2  call 0x73150
//   0x67543a7  call 0x73150
//   0x67543b7  call 0xE938D70
//   0x6754451  call 0x73150
//   0x6754456  call 0x73150
//   0x6754466  call 0xE938D70
//   0x67544ed  call 0x73150
//   0x67544f2  call 0x73150
//   0x6754502  call 0xE938D70

#if 0
0x6753b50  push rbp
0x6753b51  push r14
0x6753b53  push rsi
0x6753b54  push rdi
0x6753b55  push rbx
0x6753b56  sub rsp,0x80
0x6753b5d  lea rbp,[rsp+0x80]
0x6753b65  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
0x6753b6d  mov rsi,r8
0x6753b70  mov rbx,rdx
0x6753b73  mov rdi,rcx
0x6753b76  mov eax,[0x129FA830]
0x6753b7c  mov ecx,[0x128767C8]
0x6753b82  mov rdx,gs:[0x58]
0x6753b8b  mov rcx,[rdx+rcx*8]
0x6753b8f  cmp eax,[rcx+4]
0x6753b95  jg 0x6753DEC
0x6753b9b  mov eax,[0x129FA840]
0x6753ba1  mov ecx,[0x128767C8]
0x6753ba7  mov rdx,gs:[0x58]
0x6753bb0  mov rcx,[rdx+rcx*8]
0x6753bb4  cmp eax,[rcx+4]
0x6753bba  jg 0x6753E60
0x6753bc0  mov eax,[0x129FA850]
0x6753bc6  mov ecx,[0x128767C8]
0x6753bcc  mov rdx,gs:[0x58]
0x6753bd5  mov rcx,[rdx+rcx*8]
0x6753bd9  cmp eax,[rcx+4]
0x6753bdf  jg 0x6753ED4
0x6753be5  mov eax,[0x129FA860]
0x6753beb  mov ecx,[0x128767C8]
0x6753bf1  mov rdx,gs:[0x58]
0x6753bfa  mov rcx,[rdx+rcx*8]
0x6753bfe  cmp eax,[rcx+4]
0x6753c04  jg 0x6753F48
0x6753c0a  mov eax,[0x129FA870]
0x6753c10  mov ecx,[0x128767C8]
0x6753c16  mov rdx,gs:[0x58]
0x6753c1f  mov rcx,[rdx+rcx*8]
0x6753c23  cmp eax,[rcx+4]
0x6753c29  jg 0x6753FBC
0x6753c2f  mov eax,[0x129FA880]
0x6753c35  mov ecx,[0x128767C8]
0x6753c3b  mov rdx,gs:[0x58]
0x6753c44  mov rcx,[rdx+rcx*8]
0x6753c48  cmp eax,[rcx+4]
0x6753c4e  jg 0x6754030
0x6753c54  movups xmm0,[rbx+0x14]
0x6753c58  mov rax,[0x129FA828]
0x6753c5f  mov [rbp-0x60],rax
0x6753c63  mov byte ptr [rbp-0x58],1
0x6753c67  shufps xmm0,xmm0,0
0x6753c6b  movaps [rbp-0x30],xmm0
0x6753c6f  mov qword ptr [rbp-0x50],1
0x6753c77  lea r14,[rbp-0x30]
0x6753c7b  mov [rbp-0x48],r14
0x6753c7f  lea rdx,[rbp-0x60]
0x6753c83  lea r8,[rbp-0x50]
0x6753c87  mov rcx,rsi
0x6753c8a  call 0x567B570
0x6753c8f  movups xmm0,[rbx+0x18]
0x6753c93  mov rax,[0x129FA838]
0x6753c9a  mov [rbp-0x60],rax
0x6753c9e  mov byte ptr [rbp-0x58],1
0x6753ca2  shufps xmm0,xmm0,0
0x6753ca6  movaps [rbp-0x30],xmm0
0x6753caa  mov qword ptr [rbp-0x50],1
0x6753cb2  mov [rbp-0x48],r14
0x6753cb6  lea rdx,[rbp-0x60]
0x6753cba  lea r8,[rbp-0x50]
0x6753cbe  mov rcx,rsi
0x6753cc1  call 0x567B570
0x6753cc6  movss xmm0,[rbx+0x50]
0x6753ccb  mov rax,[0x129FA848]
0x6753cd2  mov [rbp-0x60],rax
0x6753cd6  mov byte ptr [rbp-0x58],1
0x6753cda  movsd xmm1,[rbx+0x48]
0x6753cdf  movsd [rbp-0x30],xmm1
0x6753ce4  movss [rbp-0x28],xmm0
0x6753ce9  mov dword ptr [rbp-0x24],0
0x6753cf0  mov qword ptr [rbp-0x50],1
0x6753cf8  mov [rbp-0x48],r14
0x6753cfc  lea rdx,[rbp-0x60]
0x6753d00  lea r8,[rbp-0x50]
0x6753d04  mov rcx,rsi
0x6753d07  call 0x567B570
0x6753d0c  movss xmm0,[rbx+0x44]
0x6753d11  mov rax,[0x129FA858]
0x6753d18  mov [rbp-0x60],rax
0x6753d1c  mov byte ptr [rbp-0x58],1
0x6753d20  movsd xmm1,[rbx+0x3C]
0x6753d25  movsd [rbp-0x30],xmm1
0x6753d2a  movss [rbp-0x28],xmm0
0x6753d2f  mov dword ptr [rbp-0x24],0
0x6753d36  mov qword ptr [rbp-0x50],1
0x6753d3e  mov [rbp-0x48],r14
0x6753d42  lea rdx,[rbp-0x60]
0x6753d46  lea r8,[rbp-0x50]
0x6753d4a  mov rcx,rsi
0x6753d4d  call 0x567B570
0x6753d52  movss xmm0,[rdi+0x14]
0x6753d57  mov rax,[0x129FA868]
0x6753d5e  mov [rbp-0x60],rax
0x6753d62  mov byte ptr [rbp-0x58],1
0x6753d66  movsd xmm1,[rdi+0xC]
0x6753d6b  movsd [rbp-0x30],xmm1
0x6753d70  movss [rbp-0x28],xmm0
0x6753d75  mov dword ptr [rbp-0x24],0
0x6753d7c  mov qword ptr [rbp-0x50],1
0x6753d84  mov [rbp-0x48],r14
0x6753d88  lea rdx,[rbp-0x60]
0x6753d8c  lea r8,[rbp-0x50]
0x6753d90  mov rcx,rsi
0x6753d93  call 0x567B570
0x6753d98  movss xmm0,[rdi+8]
0x6753d9d  mov rax,[0x129FA878]
0x6753da4  mov [rbp-0x60],rax
0x6753da8  mov byte ptr [rbp-0x58],1
0x6753dac  movsd xmm1,[rdi]
0x6753db0  movsd [rbp-0x30],xmm1
0x6753db5  movss [rbp-0x28],xmm0
0x6753dba  mov dword ptr [rbp-0x24],0
0x6753dc1  mov qword ptr [rbp-0x50],1
0x6753dc9  mov [rbp-0x48],r14
0x6753dcd  lea rdx,[rbp-0x60]
0x6753dd1  lea r8,[rbp-0x50]
0x6753dd5  mov rcx,rsi
0x6753dd8  call 0x567B570
0x6753ddd  nop
0x6753dde  add rsp,0x80
0x6753de5  pop rbx
0x6753de6  pop rdi
0x6753de7  pop rsi
0x6753de8  pop r14
0x6753dea  pop rbp
0x6753deb  ret
0x6753dec  lea rcx,[0x129FA830]
0x6753df3  call 0xE938CB0
0x6753df8  cmp dword ptr [0x129FA830],0xFFFFFFFF
0x6753dff  jne 0x6753B9B
0x6753e05  lea rdx,[0xF51EE74]
0x6753e0c  lea rcx,[rbp-0x50]
0x6753e10  call 0x79580
0x6753e15  nop
0x6753e16  lea r14,[rbp-0x30]
0x6753e1a  lea rdx,[rbp-0x50]
0x6753e1e  mov rcx,r14
0x6753e21  call 0x66AD950
0x6753e26  nop
0x6753e27  mov rdx,[rbp-0x20]
0x6753e2b  cmp qword ptr [rbp-0x18],0x10
0x6753e30  jb short 0x6753E36
0x6753e32  mov r14,[rbp-0x30]
0x6753e36  test rdx,rdx
0x6753e39  je 0x67540AB
0x6753e3f  mov eax,edx
0x6753e41  and eax,3
0x6753e44  cmp rdx,4
0x6753e48  jae 0x6754105
0x6753e4e  mov rcx,0xCBF29CE484222325
0x6753e58  xor r8d,r8d
0x6753e5b  jmp 0x6754161
0x6753e60  lea rcx,[0x129FA840]
0x6753e67  call 0xE938CB0
0x6753e6c  cmp dword ptr [0x129FA840],0xFFFFFFFF
0x6753e73  jne 0x6753BC0
0x6753e79  lea rdx,[0xF5D0ADB]
0x6753e80  lea rcx,[rbp-0x50]
0x6753e84  call 0x79580
0x6753e89  nop
0x6753e8a  lea r14,[rbp-0x30]
0x6753e8e  lea rdx,[rbp-0x50]
0x6753e92  mov rcx,r14
0x6753e95  call 0x66AD950
0x6753e9a  nop
0x6753e9b  mov rdx,[rbp-0x20]
0x6753e9f  cmp qword ptr [rbp-0x18],0x10
0x6753ea4  jb short 0x6753EAA
0x6753ea6  mov r14,[rbp-0x30]
0x6753eaa  test rdx,rdx
0x6753ead  je 0x67540BA
0x6753eb3  mov eax,edx
0x6753eb5  and eax,3
0x6753eb8  cmp rdx,4
0x6753ebc  jae 0x67541B4
0x6753ec2  mov rcx,0xCBF29CE484222325
0x6753ecc  xor r8d,r8d
0x6753ecf  jmp 0x6754210
0x6753ed4  lea rcx,[0x129FA850]
0x6753edb  call 0xE938CB0
0x6753ee0  cmp dword ptr [0x129FA850],0xFFFFFFFF
0x6753ee7  jne 0x6753BE5
0x6753eed  lea rdx,[0xF58A7CD]
0x6753ef4  lea rcx,[rbp-0x50]
0x6753ef8  call 0x79580
0x6753efd  nop
0x6753efe  lea r14,[rbp-0x30]
0x6753f02  lea rdx,[rbp-0x50]
0x6753f06  mov rcx,r14
0x6753f09  call 0x66AD950
0x6753f0e  nop
0x6753f0f  mov rdx,[rbp-0x20]
0x6753f13  cmp qword ptr [rbp-0x18],0x10
0x6753f18  jb short 0x6753F1E
0x6753f1a  mov r14,[rbp-0x30]
0x6753f1e  test rdx,rdx
0x6753f21  je 0x67540C9
0x6753f27  mov eax,edx
0x6753f29  and eax,3
0x6753f2c  cmp rdx,4
0x6753f30  jae 0x6754263
0x6753f36  mov rcx,0xCBF29CE484222325
0x6753f40  xor r8d,r8d
0x6753f43  jmp 0x67542BF
0x6753f48  lea rcx,[0x129FA860]
0x6753f4f  call 0xE938CB0
0x6753f54  cmp dword ptr [0x129FA860],0xFFFFFFFF
0x6753f5b  jne 0x6753C0A
0x6753f61  lea rdx,[0xF5885D3]
0x6753f68  lea rcx,[rbp-0x50]
0x6753f6c  call 0x79580
0x6753f71  nop
0x6753f72  lea r14,[rbp-0x30]
0x6753f76  lea rdx,[rbp-0x50]
0x6753f7a  mov rcx,r14
0x6753f7d  call 0x66AD950
0x6753f82  nop
0x6753f83  mov rdx,[rbp-0x20]
0x6753f87  cmp qword ptr [rbp-0x18],0x10
0x6753f8c  jb short 0x6753F92
0x6753f8e  mov r14,[rbp-0x30]
0x6753f92  test rdx,rdx
0x6753f95  je 0x67540D8
0x6753f9b  mov eax,edx
0x6753f9d  and eax,3
0x6753fa0  cmp rdx,4
0x6753fa4  jae 0x6754312
0x6753faa  mov rcx,0xCBF29CE484222325
0x6753fb4  xor r8d,r8d
0x6753fb7  jmp 0x675436E
0x6753fbc  lea rcx,[0x129FA870]
0x6753fc3  call 0xE938CB0
0x6753fc8  cmp dword ptr [0x129FA870],0xFFFFFFFF
0x6753fcf  jne 0x6753C2F
0x6753fd5  lea rdx,[0xF58A7AA]
0x6753fdc  lea rcx,[rbp-0x50]
0x6753fe0  call 0x79580
0x6753fe5  nop
0x6753fe6  lea r14,[rbp-0x30]
0x6753fea  lea rdx,[rbp-0x50]
0x6753fee  mov rcx,r14
0x6753ff1  call 0x66AD950
0x6753ff6  nop
0x6753ff7  mov rdx,[rbp-0x20]
0x6753ffb  cmp qword ptr [rbp-0x18],0x10
0x6754000  jb short 0x6754006
0x6754002  mov r14,[rbp-0x30]
0x6754006  test rdx,rdx
0x6754009  je 0x67540E7
0x675400f  mov eax,edx
0x6754011  and eax,3
0x6754014  cmp rdx,4
0x6754018  jae 0x67543C1
0x675401e  mov rcx,0xCBF29CE484222325
0x6754028  xor r8d,r8d
0x675402b  jmp 0x675441D
0x6754030  lea rcx,[0x129FA880]
0x6754037  call 0xE938CB0
0x675403c  cmp dword ptr [0x129FA880],0xFFFFFFFF
0x6754043  jne 0x6753C54
0x6754049  lea rdx,[0xF5885B7]
0x6754050  lea rcx,[rbp-0x50]
0x6754054  call 0x79580
0x6754059  nop
0x675405a  lea r14,[rbp-0x30]
0x675405e  lea rdx,[rbp-0x50]
0x6754062  mov rcx,r14
0x6754065  call 0x66AD950
0x675406a  nop
0x675406b  mov r8,[rbp-0x20]
0x675406f  cmp qword ptr [rbp-0x18],0x10
0x6754074  jb short 0x675407A
0x6754076  mov r14,[rbp-0x30]
0x675407a  test r8,r8
0x675407d  je short 0x67540F6
0x675407f  mov eax,r8d
0x6754082  and eax,3
0x6754085  mov rcx,0x100000001B3
0x675408f  cmp r8,4
0x6754093  jae 0x6754470
0x6754099  mov rdx,0xCBF29CE484222325
0x67540a3  xor r9d,r9d
0x67540a6  jmp 0x67544C2
0x67540ab  mov rcx,0xCBF29CE484222325
0x67540b5  jmp 0x675418A
0x67540ba  mov rcx,0xCBF29CE484222325
0x67540c4  jmp 0x6754239
0x67540c9  mov rcx,0xCBF29CE484222325
0x67540d3  jmp 0x67542E8
0x67540d8  mov rcx,0xCBF29CE484222325
0x67540e2  jmp 0x6754397
0x67540e7  mov rcx,0xCBF29CE484222325
0x67540f1  jmp 0x6754446
0x67540f6  mov rdx,0xCBF29CE484222325
0x6754100  jmp 0x67544E2
0x6754105  and rdx,0xFFFFFFFFFFFFFFFC
0x6754109  mov rcx,0xCBF29CE484222325
0x6754113  xor r8d,r8d
0x6754116  mov r9,0x100000001B3
0x6754120  movzx r10d,byte ptr [r14+r8]
0x6754125  xor r10,rcx
0x6754128  imul r10,r9
0x675412c  movzx ecx,byte ptr [r14+r8+1]
0x6754132  xor rcx,r10
0x6754135  imul rcx,r9
0x6754139  movzx r10d,byte ptr [r14+r8+2]
0x675413f  xor r10,rcx
0x6754142  imul r10,r9
0x6754146  movzx ecx,byte ptr [r14+r8+3]
0x675414c  xor rcx,r10
0x675414f  imul rcx,r9
0x6754153  add r8,4
0x6754157  cmp rdx,r8
0x675415a  jne short 0x6754120
0x675415c  test rax,rax
0x675415f  je short 0x675418A
0x6754161  add r14,r8
0x6754164  xor edx,edx
0x6754166  mov r8,0x100000001B3
0x6754170  mov r9,rcx
0x6754173  movzx ecx,byte ptr [r14+rdx]
0x6754178  xor rcx,r9
0x675417b  imul rcx,r8
0x675417f  inc rdx
0x6754182  mov r9,rcx
0x6754185  cmp rax,rdx
0x6754188  jne short 0x6754173
0x675418a  mov [0x129FA828],rcx
0x6754191  lea rcx,[rbp-0x30]
0x6754195  call 0x73150
0x675419a  lea rcx,[rbp-0x50]
0x675419e  call 0x73150
0x67541a3  lea rcx,[0x129FA830]
0x67541aa  call 0xE938D70
0x67541af  jmp 0x6753B9B
0x67541b4  and rdx,0xFFFFFFFFFFFFFFFC
0x67541b8  mov rcx,0xCBF29CE484222325
0x67541c2  xor r8d,r8d
0x67541c5  mov r9,0x100000001B3
0x67541cf  movzx r10d,byte ptr [r14+r8]
0x67541d4  xor r10,rcx
0x67541d7  imul r10,r9
0x67541db  movzx ecx,byte ptr [r14+r8+1]
0x67541e1  xor rcx,r10
0x67541e4  imul rcx,r9
0x67541e8  movzx r10d,byte ptr [r14+r8+2]
0x67541ee  xor r10,rcx
0x67541f1  imul r10,r9
0x67541f5  movzx ecx,byte ptr [r14+r8+3]
0x67541fb  xor rcx,r10
0x67541fe  imul rcx,r9
0x6754202  add r8,4
0x6754206  cmp rdx,r8
0x6754209  jne short 0x67541CF
0x675420b  test rax,rax
0x675420e  je short 0x6754239
0x6754210  add r14,r8
0x6754213  xor edx,edx
0x6754215  mov r8,0x100000001B3
0x675421f  mov r9,rcx
0x6754222  movzx ecx,byte ptr [r14+rdx]
0x6754227  xor rcx,r9
0x675422a  imul rcx,r8
0x675422e  inc rdx
0x6754231  mov r9,rcx
0x6754234  cmp rax,rdx
0x6754237  jne short 0x6754222
0x6754239  mov [0x129FA838],rcx
0x6754240  lea rcx,[rbp-0x30]
0x6754244  call 0x73150
0x6754249  lea rcx,[rbp-0x50]
0x675424d  call 0x73150
0x6754252  lea rcx,[0x129FA840]
0x6754259  call 0xE938D70
0x675425e  jmp 0x6753BC0
0x6754263  and rdx,0xFFFFFFFFFFFFFFFC
0x6754267  mov rcx,0xCBF29CE484222325
0x6754271  xor r8d,r8d
0x6754274  mov r9,0x100000001B3
0x675427e  movzx r10d,byte ptr [r14+r8]
0x6754283  xor r10,rcx
0x6754286  imul r10,r9
0x675428a  movzx ecx,byte ptr [r14+r8+1]
0x6754290  xor rcx,r10
0x6754293  imul rcx,r9
0x6754297  movzx r10d,byte ptr [r14+r8+2]
0x675429d  xor r10,rcx
0x67542a0  imul r10,r9
0x67542a4  movzx ecx,byte ptr [r14+r8+3]
0x67542aa  xor rcx,r10
0x67542ad  imul rcx,r9
0x67542b1  add r8,4
0x67542b5  cmp rdx,r8
0x67542b8  jne short 0x675427E
0x67542ba  test rax,rax
0x67542bd  je short 0x67542E8
0x67542bf  add r14,r8
0x67542c2  xor edx,edx
0x67542c4  mov r8,0x100000001B3
0x67542ce  mov r9,rcx
0x67542d1  movzx ecx,byte ptr [r14+rdx]
0x67542d6  xor rcx,r9
0x67542d9  imul rcx,r8
0x67542dd  inc rdx
0x67542e0  mov r9,rcx
0x67542e3  cmp rax,rdx
0x67542e6  jne short 0x67542D1
0x67542e8  mov [0x129FA848],rcx
0x67542ef  lea rcx,[rbp-0x30]
0x67542f3  call 0x73150
0x67542f8  lea rcx,[rbp-0x50]
0x67542fc  call 0x73150
0x6754301  lea rcx,[0x129FA850]
0x6754308  call 0xE938D70
0x675430d  jmp 0x6753BE5
0x6754312  and rdx,0xFFFFFFFFFFFFFFFC
0x6754316  mov rcx,0xCBF29CE484222325
0x6754320  xor r8d,r8d
0x6754323  mov r9,0x100000001B3
0x675432d  movzx r10d,byte ptr [r14+r8]
0x6754332  xor r10,rcx
0x6754335  imul r10,r9
0x6754339  movzx ecx,byte ptr [r14+r8+1]
0x675433f  xor rcx,r10
0x6754342  imul rcx,r9
0x6754346  movzx r10d,byte ptr [r14+r8+2]
0x675434c  xor r10,rcx
0x675434f  imul r10,r9
0x6754353  movzx ecx,byte ptr [r14+r8+3]
0x6754359  xor rcx,r10
0x675435c  imul rcx,r9
0x6754360  add r8,4
0x6754364  cmp rdx,r8
0x6754367  jne short 0x675432D
0x6754369  test rax,rax
0x675436c  je short 0x6754397
0x675436e  add r14,r8
0x6754371  xor edx,edx
0x6754373  mov r8,0x100000001B3
0x675437d  mov r9,rcx
0x6754380  movzx ecx,byte ptr [r14+rdx]
0x6754385  xor rcx,r9
0x6754388  imul rcx,r8
0x675438c  inc rdx
0x675438f  mov r9,rcx
0x6754392  cmp rax,rdx
0x6754395  jne short 0x6754380
0x6754397  mov [0x129FA858],rcx
0x675439e  lea rcx,[rbp-0x30]
0x67543a2  call 0x73150
0x67543a7  lea rcx,[rbp-0x50]
0x67543ab  call 0x73150
0x67543b0  lea rcx,[0x129FA860]
0x67543b7  call 0xE938D70
0x67543bc  jmp 0x6753C0A
0x67543c1  and rdx,0xFFFFFFFFFFFFFFFC
0x67543c5  mov rcx,0xCBF29CE484222325
0x67543cf  xor r8d,r8d
0x67543d2  mov r9,0x100000001B3
0x67543dc  movzx r10d,byte ptr [r14+r8]
0x67543e1  xor r10,rcx
0x67543e4  imul r10,r9
0x67543e8  movzx ecx,byte ptr [r14+r8+1]
0x67543ee  xor rcx,r10
0x67543f1  imul rcx,r9
0x67543f5  movzx r10d,byte ptr [r14+r8+2]
0x67543fb  xor r10,rcx
0x67543fe  imul r10,r9
0x6754402  movzx ecx,byte ptr [r14+r8+3]
0x6754408  xor rcx,r10
0x675440b  imul rcx,r9
0x675440f  add r8,4
0x6754413  cmp rdx,r8
0x6754416  jne short 0x67543DC
0x6754418  test rax,rax
0x675441b  je short 0x6754446
0x675441d  add r14,r8
0x6754420  xor edx,edx
0x6754422  mov r8,0x100000001B3
0x675442c  mov r9,rcx
0x675442f  movzx ecx,byte ptr [r14+rdx]
0x6754434  xor rcx,r9
0x6754437  imul rcx,r8
0x675443b  inc rdx
0x675443e  mov r9,rcx
0x6754441  cmp rax,rdx
0x6754444  jne short 0x675442F
0x6754446  mov [0x129FA868],rcx
0x675444d  lea rcx,[rbp-0x30]
0x6754451  call 0x73150
0x6754456  lea rcx,[rbp-0x50]
0x675445a  call 0x73150
0x675445f  lea rcx,[0x129FA870]
0x6754466  call 0xE938D70
0x675446b  jmp 0x6753C2F
0x6754470  and r8,0xFFFFFFFFFFFFFFFC
0x6754474  mov rdx,0xCBF29CE484222325
0x675447e  xor r9d,r9d
0x6754481  movzx r10d,byte ptr [r14+r9]
0x6754486  xor r10,rdx
0x6754489  imul r10,rcx
0x675448d  movzx edx,byte ptr [r14+r9+1]
0x6754493  xor rdx,r10
0x6754496  imul rdx,rcx
0x675449a  movzx r10d,byte ptr [r14+r9+2]
0x67544a0  xor r10,rdx
0x67544a3  imul r10,rcx
0x67544a7  movzx edx,byte ptr [r14+r9+3]
0x67544ad  xor rdx,r10
0x67544b0  imul rdx,rcx
0x67544b4  add r9,4
0x67544b8  cmp r8,r9
0x67544bb  jne short 0x6754481
0x67544bd  test rax,rax
0x67544c0  je short 0x67544E2
0x67544c2  add r14,r9
0x67544c5  xor r8d,r8d
0x67544c8  mov r9,rdx
0x67544cb  movzx edx,byte ptr [r14+r8]
0x67544d0  xor rdx,r9
0x67544d3  imul rdx,rcx
0x67544d7  inc r8
0x67544da  mov r9,rdx
0x67544dd  cmp rax,r8
0x67544e0  jne short 0x67544CB
0x67544e2  mov [0x129FA878],rdx
0x67544e9  lea rcx,[rbp-0x30]
0x67544ed  call 0x73150
0x67544f2  lea rcx,[rbp-0x50]
0x67544f6  call 0x73150
0x67544fb  lea rcx,[0x129FA880]
0x6754502  call 0xE938D70
0x6754507  jmp 0x6753C54
#endif

} // namespace framebuilder
} // namespace native
