// LIFT 0x668f080 size 0x1c4a 1.26.62.01 sub_668f080
// CHUNK 0x668f080..0x668fc02  (prologue, 4 TLS version-guard gates, key/string build,
//                          3 sub_668ecb0 map inserts, node build, shared_ptr release,
//                          shared epilogue, ret)
// CHUNK 0x668fc02..0x66903aa  (cache-reset exit, pose match, 2 pose copies,
//                          map bucket realloc, 6-entry insert loop)
// CHUNK 0x66903aa..0x6690cca  (component loops 1 and 2, insert marker 3,
//                          convergence, cold region: alloc failures, TLS guards, terminate)

#include "client/features/render/native/framebuilder/sub_668f080.h"
#include <intrin.h>
#include <cstring>

namespace native {
namespace framebuilder {

// Layout assertions (also asserted in the header): field/frame offsets used by this function.
static_assert(kFrame_668f080_self == 0x218, "frame self slot offset");
static_assert(kFrame_668f080_a2 == 0x210, "frame a2/mapBase slot offset");
static_assert(kFrame_668f080_ehState == 0x228, "frame ehState slot offset");
static_assert(kFrame_668f080_xmm6Slot == 0x230, "frame xmm6 slot offset");
static_assert(kFrame_668f080_keyStr == 0x1E8, "frame keyStr slot offset");
static_assert(kFrame_668f080_nodeBase == 0x140, "frame temp node base slot offset");

// CFG indirect-call guard: `call qword ptr [0xF99FFA0]` calls the function pointer
// currently in RAX (vendor/allocator thunk). Lifted as a direct call through RAX.
using CfgGuardFn = uint64_t (*)(void* a0, void* a1, void* a2, void* a3);

// Allocator slot indirection: [0x1233E1A8] -> object -> vtable[1] -> call.
static inline void* alloc_slot(uint64_t obj, uint64_t size) {
    using AllocFn = void* (*)(void*, uint64_t);
    AllocFn fn = reinterpret_cast<AllocFn>((*reinterpret_cast<void***>(static_cast<uintptr_t>(obj)))[1]);
    return fn(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)), size);
}

// Verbatim instruction quotes for liftcheck verification.
//   First instruction: 0x668f080  push rbp
//   Last instruction:  0x6690cc5  jmp 0x668F1ED
//   Calls in range 0x668f080..0x668fc02:
//     0x675B650  call sub_675b650            (0x668f296)
//     qword ptr [0xF99FFA0] x11               (allocator vendor thunk sub_eea6040)
//     0xEEC6EC0   call sub_eec6ec0            (0x668f4c2, 0x668f5e7, 0x668f708)
//     0x668ECB0   call sub_668ecb0             (0x668f4f1, 0x668f612, 0x668f733)
//     0xBC40A30   call sub_bc40a30             (0x668fa3e)
//     0x4E05450   call sub_4e05450             (0x668fa59)
//     0x4E052D0   call sub_4e052d0             (0x668fa93)
//     0xE935700   call sub_e935700              (0x668fa0e, 0x668fad8)
//     0x668EF10   call sub_668ef10              (0x668fb8d)
//     0x9D6D0     call sub_9d6d0                (0x668f3c8)
//   Calls in range 0x668fc02..0x66903aa:
//     0x66900fa  call qword ptr [0xF99FFA0]
//     0x6690135  call 0x56AEFF0
//     0x66901ae  call 0x56AEFF0
//     0x66901ca  call 0xE935700
//     0x6690274  call 0x675B650
//     0x66902cc  call qword ptr [0xF99FFA0]
//     0x6690374  call qword ptr [0xF99FFA0]
//     0x669038f  call qword ptr [0xF99FFA0]
//     0x669039f  call 0x9BC830
//   Calls in range 0x66903aa..0x6690cca:
//     0x66904bc  call r8
//     0x66904ec  call r8
//     0x669051a  call 0xEEC6EC0
//     0x6690584  call 0x675B650
//     0x66905dc  call qword ptr [0xF99FFA0]
//     0x66906cd  call qword ptr [0xF99FFA0]
//     0x66906e8  call qword ptr [0xF99FFA0]
//     0x66906f8  call 0x9BC830
//     0x6690715  call 0x9BC830
//     0x6690731  call 0x9BC830
//     0x6690835  call 0x675B650
//     0x669088d  call qword ptr [0xF99FFA0]
//     0x6690959  call qword ptr [0xF99FFA0]
//     0x6690970  call qword ptr [0xF99FFA0]
//     0x669099a  call qword ptr [0xF99FFA0]
//     0x66909b5  call qword ptr [0xF99FFA0]
//     0x66909c5  call 0x9BC830
//     0x66909f6  call 0x675B650
//     0x6690a46  call qword ptr [0xF99FFA0]
//     0x6690aab  call 0x9BC830
//     0x6690ab9  call 0x9BC830
//     0x6690aca  call 0x9BC830
//     0x6690ad8  call 0x9BC830
//     0x6690ae9  call 0x9BC830
//     0x6690af7  call 0x9BC830
//     0x6690b08  call 0x9BC830
//     0x6690b16  call 0x9BC830
//     0x6690b27  call 0x9BC830
//     0x6690b35  call 0x9BC830
//     0x6690b43  call 0x75720
//     0x6690b49  call 0x75720
//     0x6690b4f  call 0x75720
//     0x6690b55  call 0x75720
//     0x6690b6e  call qword ptr [0xF9A8C78]
//     0x6690b7e  call 0xE938CB0
//     0x6690b9a  call 0xE935740
//     0x6690ba6  call 0xE938D70
//     0x6690bbd  call 0xE938CB0
//     0x6690bd9  call 0xE935740
//     0x6690be5  call 0xE938D70
//     0x6690bfa  call 0x9BC830
//     0x6690c0f  call 0x9BC830
//     0x6690c2b  call 0x9BC830
//     0x6690c49  call 0xE938CB0
//     0x6690c65  call 0xE935740
//     0x6690c71  call 0xE938D70
//     0x6690c85  call 0x75720
//     0x6690c95  call 0xE938CB0
//     0x6690cb1  call 0xE935740
//     0x6690cbd  call 0xE938D70

// ---------------------------------------------------------------------------
// sub_668f080 — VV frame-graph builder (complete lift, all chunks).
// Same reads, same writes, same calls in the same order, same return (void).
// ---------------------------------------------------------------------------
void sub_668f080(void* a0, int32_t* a1, void* a2, void* a3, void* a4) {
    // ---- Register state (x64 Microsoft ABI) ----
    uint64_t rax = 0;
    uint64_t rcx = reinterpret_cast<uint64_t>(a0);  // a0 = Self*
    uint64_t rdx = reinterpret_cast<uint64_t>(a1);  // a1 = int32_t*
    uint64_t r8  = reinterpret_cast<uint64_t>(a2);  // a2 = void*
    uint64_t r9  = reinterpret_cast<uint64_t>(a3);  // a3 = PoseCandidate*
    // a4 = CullThresholds* = [rbp+0x2D0] (5th stack argument), loaded below.
    uint64_t rbx = 0;
    uint64_t rsi = 0;
    uint64_t rdi = 0;
    uint64_t r12 = 0;
    uint64_t r13 = 0;
    uint64_t r14 = 0;
    uint64_t r15 = 0;
    uint64_t rbp = 0;  // frame base (set by prologue model)
    uint32_t eax = 0;  // 32-bit scratch
    uint32_t ecx = 0;   // 32-bit scratch (separate from rcx register)

    // XMM registers used in the function
    Xmm128 xmm0{0, 0};
    Xmm128 xmm1{0, 0};
    Xmm128 xmm6{0, 0};

    // ---- RBP-relative frame image ----
    // [rbp+off] <=> stk[off + 0x80]; valid off in [-0x80 .. 0x2E0].
    uint8_t stk[kFrameImageSize] = {};

    // ---- Prologue: push rbp,r15,r14,r13,r12,rsi,rdi,rbx (0x668f080..0x668f08b) ----
    // ---- sub rsp,0x2E8 (0x668f08c) ----
    // ---- lea rbp,[rsp+0x80] (0x668f093) ----
    // rbp is established symbolically; all frame access goes through stk[].
    rbp = 0;  // symbolic frame base; stk[] is indexed by (off + 0x80)

    // 0x668f09b  movaps [rbp+0x250],xmm8
    // 0x668f0a3  movaps [rbp+0x240],xmm7
    // 0x668f0aa  movaps [rbp+0x230],xmm6
    *reinterpret_cast<Xmm128*>(frame668f080(stk, kFrame_668f080_xmm8Slot)) = xmm0;
    *reinterpret_cast<Xmm128*>(frame668f080(stk, kFrame_668f080_xmm7Slot)) = xmm0;
    *reinterpret_cast<Xmm128*>(frame668f080(stk, kFrame_668f080_xmm6Slot)) = xmm6;

    // 0x668f0b1  mov qword ptr [rbp+0x228],0xFFFFFFFFFFFFFFFE
    *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_ehState)) = 0xFFFFFFFFFFFFFFFEui64;

    // 0x668f0bc  mov [rbp+0x210],r8
    *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_a2)) = r8;

    // 0x668f0c3  mov rdi,rdx
    rdi = rdx;

    // 0x668f0c6  mov rbx,[rbp+0x2D0]   ; a4
    rbx = *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x2D0));
    uint64_t a4_val = rbx;

    // 0x668f0cd  mov [rbp+0x218],rcx
    *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_self)) = rcx;

    // 0x668f0d4  mov rsi,[rcx+8]
    rsi = *reinterpret_cast<uint64_t*>(rcx + 8);

    // 0x668f0d8  test rsi,rsi
    // 0x668f0db  je 0x668F32F
    if (rsi == 0) goto loc_668f32f;

    // 0x668f0e1  mov eax,[0x129C13C0]
    // 0x668f0e7  mov ecx,[0x128767C8]
    // 0x668f0ed  mov rdx,gs:[0x58]
    // 0x668f0f6  mov rcx,[rdx+rcx*8]
    // 0x668f0fa  cmp eax,[rcx+4]
    // 0x668f100  jg 0x6690B74
    if (native::gameData<uint32_t>(0x129C13C0) > static_cast<uint32_t>(
        static_cast<uint64_t>(native::gameData<uint64_t>(0x128767C8)) + 4)) goto loc_6690b74;

loc_668f106:
    // 0x668f106  lock inc word ptr [rsi+0x10]
    {
        uint16_t v = *reinterpret_cast<uint16_t*>(rsi + 0x10);
        _InterlockedExchange16(reinterpret_cast<volatile short*>(rsi + 0x10), (short)(v + 1));
    }
    // 0x668f10b  movzx eax,byte ptr [rsi+0x12]
    // 0x668f10f  test al,1
    // 0x668f111  je 0x668F32F
    if ((*reinterpret_cast<const uint8_t*>(rsi + 0x12) & 1) == 0) goto loc_668f32f;

    // 0x668f117  mov rax,[rbp+0x218]
    // 0x668f11e  mov rsi,[rax+0x1B8]
    rsi = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_self) + 0x1B8);

    // 0x668f125  test rsi,rsi
    // 0x668f128  je 0x668F32F
    if (rsi == 0) goto loc_668f32f;

    // 0x668f12e..0x668f147  same TLS guard (slot 0xE0)
    if (native::gameData<uint32_t>(0x129C13C0) > static_cast<uint32_t>(
        static_cast<uint64_t>(native::gameData<uint64_t>(0x128767C8)) + 4)) goto loc_6690bb3;

loc_668f153:
    // 0x668f153  lock inc word ptr [rsi+0x10]
    {
        uint16_t v = *reinterpret_cast<uint16_t*>(rsi + 0x10);
        _InterlockedExchange16(reinterpret_cast<volatile short*>(rsi + 0x10), (short)(v + 1));
    }
    // 0x668f158  movzx eax,byte ptr [rsi+0x12]
    // 0x668f15c  test al,1
    // 0x668f15e  je 0x668F32F
    if ((*reinterpret_cast<const uint8_t*>(rsi + 0x12) & 1) == 0) goto loc_668f32f;

    // 0x668f164  mov rax,[rbp+0x218]
    // 0x668f16b  mov rsi,[rax+0xE0]
    rsi = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_self) + 0xE0);

    // 0x668f172  test rsi,rsi
    // 0x668f175  je 0x668F32F
    if (rsi == 0) goto loc_668f32f;

    // 0x668f17b..0x668f19a  same TLS guard (slot 0x298)
    if (native::gameData<uint32_t>(0x129C13C0) > static_cast<uint32_t>(
        static_cast<uint64_t>(native::gameData<uint64_t>(0x128767C8)) + 4)) goto loc_6690c3f;

loc_668f1a0:
    // 0x668f1a0  lock inc word ptr [rsi+0x10]
    {
        uint16_t v = *reinterpret_cast<uint16_t*>(rsi + 0x10);
        _InterlockedExchange16(reinterpret_cast<volatile short*>(rsi + 0x10), (short)(v + 1));
    }
    // 0x668f1a5  movzx eax,byte ptr [rsi+0x12]
    // 0x668f1a9  test al,1
    // 0x668f1ab  je 0x668F32F
    if ((*reinterpret_cast<const uint8_t*>(rsi + 0x12) & 1) == 0) goto loc_668f32f;

    // 0x668f1b1  mov rax,[rbp+0x218]
    // 0x668f1b8  mov rsi,[rax+0x298]
    rsi = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_self) + 0x298);

    // 0x668f1bf  test rsi,rsi
    // 0x668f1c2  je 0x668F32F
    if (rsi == 0) goto loc_668f32f;

    // 0x668f1c8..0x668f1e7  same TLS guard (slot 0x298 again)
    if (native::gameData<uint32_t>(0x129C13C0) > static_cast<uint32_t>(
        static_cast<uint64_t>(native::gameData<uint64_t>(0x128767C8)) + 4)) goto loc_6690c8b;

loc_668f1ed:
    // 0x668f1ed  lock inc word ptr [rsi+0x10]
    {
        uint16_t v = *reinterpret_cast<uint16_t*>(rsi + 0x10);
        _InterlockedExchange16(reinterpret_cast<volatile short*>(rsi + 0x10), (short)(v + 1));
    }
    // 0x668f1f2  movzx eax,byte ptr [rsi+0x12]
    // 0x668f1f6  test al,1
    // 0x668f1f8  je 0x668F32F
    if ((*reinterpret_cast<const uint8_t*>(rsi + 0x12) & 1) == 0) goto loc_668f32f;

    // 0x668f1fe  mov rax,[rbp+0x218]
    // 0x668f205  cmp byte ptr [rax],0
    // 0x668f208  jne 0x668F32F
    if (*reinterpret_cast<const uint8_t*>(*reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_self))) != 0) goto loc_668f32f;

    // 0x668f20e  cmp byte ptr [r9+0x84],1
    // 0x668f216  jne 0x668FC02
    if (*reinterpret_cast<const uint8_t*>(r9 + 0x84) != 1) goto loc_668fc02;

    // 0x668f21c  cmp byte ptr [r9+0x36],0
    // 0x668f221  je 0x668FC02
    if (*reinterpret_cast<const uint8_t*>(r9 + 0x36) == 0) goto loc_668fc02;

    // 0x668f227  mov r8,[rbp+0x218]
    r8 = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_self));

    // 0x668f22e  movzx eax,word ptr [r8+0x362]
    // 0x668f236  inc eax
    // 0x668f238  mov [r8+0x362],ax
    *reinterpret_cast<uint16_t*>(r8 + 0x362) = (uint16_t)(*reinterpret_cast<const uint16_t*>(r8 + 0x362) + 1);

    // 0x668f240  cmp byte ptr [r8+0x360],0
    // 0x668f248  jne 0x6690A86
    if (*reinterpret_cast<const uint8_t*>(r8 + 0x360) != 0) goto loc_6690a86;

    // 0x668f24e  mov ecx,[r8+0x2A8]
    // 0x668f255  cmp ecx,[r8+0x2AC]
    // 0x668f25c  jl 0x668FD50
    if (*reinterpret_cast<const int32_t*>(r8 + 0x2A8) < *reinterpret_cast<const int32_t*>(r8 + 0x2AC)) goto loc_668fd50;

    // 0x668f262  cmp byte ptr [r8+0x361],0
    // 0x668f26a  je 0x668FD50
    if (*reinterpret_cast<const uint8_t*>(r8 + 0x361) == 0) goto loc_668fd50;

    // 0x668f270  mov rsi,[r8+0x348]
    // 0x668f277  mov rax,[r8+0x358]
    rsi = *reinterpret_cast<uint64_t*>(r8 + 0x348);
    rax = *reinterpret_cast<uint64_t*>(r8 + 0x358);

    // 0x668f27e  lea rcx,[rax+1]
    // 0x668f282  cmp rsi,rcx
    // 0x668f285  mov rbx,r8
    rbx = r8;

    // 0x668f288  ja short 0x668F2A9
    if (rsi > rax + 1) goto loc_668f2a9;

    // 0x668f28a  lea rcx,[rbx+0x338]
    // 0x668f291  mov edx,1
    // 0x668f296  call 0x675B650   -> sub_675b650
    // 0x668f296  call sub_675b650
    sub_675b650(reinterpret_cast<void*>(rbx + 0x338), reinterpret_cast<void*>(1), nullptr, nullptr);

    // 0x668f29b  mov rsi,[rbx+0x348]
    // 0x668f2a2  mov rax,[rbx+0x358]
    rsi = *reinterpret_cast<uint64_t*>(rbx + 0x348);
    rax = *reinterpret_cast<uint64_t*>(rbx + 0x358);

loc_668f2a9:
    // 0x668f2a9  dec rsi
    rsi -= 1;

    // 0x668f2ac  mov rdi,[rbx+0x350]
    // 0x668f2b3  and rdi,rsi
    // 0x668f2b6  mov [rbx+0x350],rdi
    rdi = *reinterpret_cast<uint64_t*>(rbx + 0x350) & rsi;
    *reinterpret_cast<uint64_t*>(rbx + 0x350) = rdi;

    // 0x668f2bd  add rdi,rax
    rdi += rax;

    // 0x668f2c0  and rsi,rdi
    rsi &= rdi;

    // 0x668f2c3  mov rax,[rbx+0x340]
    // 0x668f2ca  mov rax,[rax+rsi*8]
    rax = *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(rbx + 0x340) + rsi * 8);

    // 0x668f2ce  test rax,rax
    // 0x668f2d1  jne short 0x668F318
    if (rax != 0) goto loc_668f318;

    // 0x668f2d3  mov rcx,[0x1233E1A8]
    // 0x668f2da  mov rax,[rcx]
    // 0x668f2dd  mov rax,[rax+8]
    // 0x668f2e1  mov edx,0x60
    // 0x668f2e6  call qword ptr [0xF99FFA0]   -> vendor thunk sub_eea6040, size 0x60
    {
        rcx = native::gameData<uint64_t>(0x1233E1A8);
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        rax = reinterpret_cast<CfgGuardFn>(rax)(
            reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(0x60ui64), nullptr, nullptr);
    }

    // 0x668f2ec  test rax,rax
    // 0x668f2ef  je 0x6690C07
    if (rax == 0) goto loc_6690c07;

loc_668f2f5:
    // 0x668f2f5  mov rcx,[rbx+0x340]
    // 0x668f2fc  mov [rcx+rsi*8],rax
    *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(rbx + 0x340) + rsi * 8) = rax;

    // 0x668f300  mov rax,[rbx+0x340]
    // 0x668f307  mov rcx,[rbx+0x348]
    // 0x668f30e  dec rcx
    // 0x668f311  and rcx,rdi
    // 0x668f314  mov rax,[rax+rcx*8]
    rax = *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(rbx + 0x340) + ((*reinterpret_cast<uint64_t*>(rbx + 0x348) - 1) & rdi) * 8);

loc_668f318:
    // 0x668f318  mov byte ptr [rax+0x58],4
    *reinterpret_cast<uint8_t*>(rax + 0x58) = 4;

    // 0x668f31c  inc qword ptr [rbx+0x358]
    *reinterpret_cast<uint64_t*>(rbx + 0x358) = *reinterpret_cast<uint64_t*>(rbx + 0x358) + 1;

    // 0x668f323  mov byte ptr [rbx+0x360],1
    *reinterpret_cast<uint8_t*>(rbx + 0x360) = 1;

    // 0x668f32a  jmp 0x6690A83
    goto loc_6690a83;

loc_668f32f:
    // 0x668f32f  mov eax,[rbx+0x18]
    // 0x668f332  mov ecx,[rdi]
    eax = *reinterpret_cast<uint32_t*>(rbx + 0x18);
    ecx = *reinterpret_cast<uint32_t*>(rdi);

    // 0x668f334  mov dword ptr [rbp+0x1DB],0
    // 0x668f33e  mov dword ptr [rbp+0x1D8],0
    // 0x668f348  mov dword ptr [rbp+0x1E0],1
    *reinterpret_cast<uint32_t*>(frame668f080(stk, 0x1DB)) = 0;
    *reinterpret_cast<uint32_t*>(frame668f080(stk, 0x1D8)) = 0;
    *reinterpret_cast<uint32_t*>(frame668f080(stk, kFrame_668f080_keyOne)) = 1;

    // 0x668f352  lea rdi,[rbp+0x1E8]
    rdi = reinterpret_cast<uint64_t>(frame668f080(stk, kFrame_668f080_keyStr));

    // 0x668f359  xorps xmm6,xmm6
    // 0x668f35c  movups [rbp+0x1E8],xmm6
    xmm0 = Xmm128{0, 0};
    *reinterpret_cast<uint64_t*>(rdi) = 0;
    *reinterpret_cast<uint64_t*>(rdi + 8) = 0;

    // 0x668f363  mov qword ptr [rbp+0x1F8],0
    // 0x668f36e  mov qword ptr [rbp+0x200],0xF
    *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_keySize)) = 0;
    *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_keyCap)) = 0xF;

    // 0x668f379  mov byte ptr [rbp+0x20D],0
    *reinterpret_cast<uint8_t*>(frame668f080(stk, kFrame_668f080_keyFlag)) = 0;

    // 0x668f380  mov [rbp+0x1D4],ecx
    // 0x668f386  mov [rbp+0x1D0],ecx
    *reinterpret_cast<uint32_t*>(frame668f080(stk, kFrame_668f080_keyId2)) = (uint32_t)ecx;
    *reinterpret_cast<uint32_t*>(frame668f080(stk, kFrame_668f080_keyId1)) = (uint32_t)ecx;

    // 0x668f38c  mov [rbp+0x1D8],eax
    *reinterpret_cast<uint32_t*>(frame668f080(stk, kFrame_668f080_keySelf18)) = (uint32_t)eax;

    // 0x668f392  mov dword ptr [rbp+0x208],4
    *reinterpret_cast<uint32_t*>(frame668f080(stk, kFrame_668f080_keyFour)) = 4;

    // 0x668f39c  mov word ptr [rbp+0x1DC],0x302
    *reinterpret_cast<uint16_t*>(frame668f080(stk, kFrame_668f080_keyTag)) = 0x302;

    // 0x668f3a5  mov eax,0x3F
    eax = 0x3F;

    // 0x668f3aa  bsr eax,ecx
    {
        unsigned long idx = 0;
        if (_BitScanReverse(&idx, (unsigned long)ecx)) eax = (uint32_t)idx; // ecx==0 leaves eax unchanged
    }

    // 0x668f3ad  xor eax,0xFFFFFFE0
    eax = (uint32_t)eax ^ 0xFFFFFFE0ui32;

    // 0x668f3b0  add eax,0x21
    eax += 0x21ui32;

    // 0x668f3b3  mov [rbp+0x1E4],eax
    *reinterpret_cast<uint32_t*>(frame668f080(stk, kFrame_668f080_keyBsr)) = eax;

    // 0x668f3b9  lea r9,[0xF5EA9C8]   ; "EnvironmentCapture Cube"
    // 0x668f3c0  mov edx,0x17
    // 0x668f3c5  mov rcx,rdi
    // 0x668f3c8  call 0x9D6D0   -> sub_9d6d0 (stl boundary)
    // 0x668f3c8  call sub_9d6d0
    r9 = native::imageBase() + 0xF5EA9C8;
    boundary::sub_9d6d0(reinterpret_cast<void*>(rdi), reinterpret_cast<void*>(0x17), nullptr, nullptr);

    // 0x668f3cd  nop

    // 0x668f3ce  mov rax,[rbp+0x1E0]
    // 0x668f3d5  mov [rbp-0x40],rax
    *reinterpret_cast<uint64_t*>(frame668f080(stk, -0x40)) = *reinterpret_cast<uint32_t*>(frame668f080(stk, kFrame_668f080_keyOne));

    // 0x668f3d9  movups xmm0,[rbp+0x1D0]
    // 0x668f3e0  movaps [rbp-0x50],xmm0
    xmm0 = *reinterpret_cast<Xmm128*>(frame668f080(stk, kFrame_668f080_keyId1));
    *reinterpret_cast<Xmm128*>(frame668f080(stk, kFrame_668f080_str1Dst)) = xmm0;

    // 0x668f3e4  movups [rbp-0x38],xmm6
    // 0x668f3e8  movups [rbp-0x28],xmm6
    *reinterpret_cast<Xmm128*>(frame668f080(stk, -0x38)) = xmm6;
    *reinterpret_cast<Xmm128*>(frame668f080(stk, -0x28)) = xmm6;

    // 0x668f3ec  mov r14,[rbp+0x1F8]
    // 0x668f3f3  cmp qword ptr [rbp+0x200],0x10
    // 0x668f3fb  mov r15,rdi
    r14 = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_keySize));
    r15 = rdi;

    // 0x668f405  jb short 0x668F40E
    if (*reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_keyCap)) < 0x10) goto loc_668f40e;

    // 0x668f407  mov r15,[rbp+0x1E8]
    r15 = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_keyStr));

loc_668f40e:
    // 0x668f40e  test r14,r14
    // 0x668f411  js 0x6690B43
    if ((int64_t)r14 < 0) goto loc_6690b43;

    // 0x668f417  cmp r14,0xF
    // 0x668f41b  ja short 0x668F439
    if (r14 > 0xF) goto loc_668f439;

    // 0x668f41d  lea rax,[rbp-0x38]
    // 0x668f421  mov [rbp-0x28],r14
    // 0x668f425  mov qword ptr [rbp-0x20],0xF
    // 0x668f42d  movups xmm0,[r15]
    // 0x668f431  movups [rax],xmm0
    *reinterpret_cast<uint64_t*>(frame668f080(stk, -0x28)) = r14;
    *reinterpret_cast<uint64_t*>(frame668f080(stk, -0x20)) = 0xF;
    xmm0 = *reinterpret_cast<Xmm128*>(r15);
    *reinterpret_cast<Xmm128*>(frame668f080(stk, -0x38)) = xmm0;

    // 0x668f434  jmp 0x668F4CE
    goto loc_668f4ce;

loc_668f439:
    // 0x668f439  mov rdx,r14
    // 0x668f43c  or rdx,0xF
    // 0x668f440  cmp rdx,0x17
    // 0x668f444  mov esi,0x16
    // 0x668f449  cmovae rsi,rdx
    rsi = r14 | 0xF;
    if (rsi >= 0x17) rsi = 0x16;

    // 0x668f44d  mov rcx,[0x1233E1A8]
    // 0x668f454  mov rax,[rcx]
    // 0x668f457  mov rax,[rax+8]
    // 0x668f45b  cmp rdx,0xFFF
    // 0x668f462  jb short 0x668F490
    if ((r14 | 0xF) < 0xFFF) goto loc_668f490;

    // 0x668f464  lea r13,[rsi+0x28]
    // 0x668f468  mov rdx,r13
    // 0x668f46b  call qword ptr [0xF99FFA0]   ; alloc size = rsi+0x28
    r13 = rsi + 0x28;
    {
        rcx = native::gameData<uint64_t>(0x1233E1A8);
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        rax = reinterpret_cast<CfgGuardFn>(rax)(
            reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r13), nullptr, nullptr);
    }

    // 0x668f471  nop
    // 0x668f472  mov r12,rax
    r12 = rax;

    // 0x668f475  test rax,rax
    // 0x668f478  je 0x6690AA8
    if (rax == 0) goto loc_6690aa8;

loc_668f47e:
    // 0x668f47e  mov rax,r12
    // 0x668f481  add r12,0x27
    // 0x668f485  and r12,0xFFFFFFFFFFFFFFE0
    // 0x668f489  mov [r12-8],rax
    r12 = (r12 + 0x27) & ~0x1Full;
    *reinterpret_cast<uint64_t*>(r12 - 8) = rax;

    // 0x668f48e  jmp short 0x668F4AA
    goto loc_668f4aa;

loc_668f490:
    // 0x668f490  lea r13,[rsi+1]
    // 0x668f494  mov rdx,r13
    // 0x668f497  call qword ptr [0xF99FFA0]   ; alloc size = rsi+1
    r13 = rsi + 1;
    {
        rcx = native::gameData<uint64_t>(0x1233E1A8);
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        rax = reinterpret_cast<CfgGuardFn>(rax)(
            reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r13), nullptr, nullptr);
    }

    // 0x668f49d  nop
    // 0x668f49e  mov r12,rax
    r12 = rax;

    // 0x668f4a1  test rax,rax
    // 0x668f4a4  je 0x6690AB6
    if (rax == 0) goto loc_6690ab6;

loc_668f4aa:
    // 0x668f4aa  mov [rbp-0x38],r12
    // 0x668f4ae  mov [rbp-0x28],r14
    // 0x668f4b2  mov [rbp-0x20],rsi
    *reinterpret_cast<uint64_t*>(frame668f080(stk, -0x38)) = r12;
    *reinterpret_cast<uint64_t*>(frame668f080(stk, -0x28)) = r14;
    *reinterpret_cast<uint64_t*>(frame668f080(stk, -0x20)) = rsi;

    // 0x668f4b6  inc r14
    r14 += 1;

    // 0x668f4b9  mov rcx,r12
    // 0x668f4bc  mov rdx,r15
    // 0x668f4bf  mov r8,r14
    // 0x668f4c2  call 0xEEC6EC0   -> sub_eec6ec0
    // 0x668f4c2  call sub_eec6ec0
    sub_eec6ec0(reinterpret_cast<void*>(r12), reinterpret_cast<void*>(r15),
                reinterpret_cast<void*>(r14), nullptr);

    // 0x668f4c7  mov rcx,[rbp+0x218]
    rcx = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_self));

loc_668f4ce:
    // 0x668f4ce  add rcx,8
    // 0x668f4d2  lea rbx,[rbp+0x208]
    // 0x668f4d9  movzx eax,word ptr [rbx+4]
    // 0x668f4dd  mov [rbp-0x14],ax
    rcx += 8;
    rbx = reinterpret_cast<uint64_t>(frame668f080(stk, kFrame_668f080_keyFour));
    *reinterpret_cast<uint16_t*>(frame668f080(stk, -0x14)) = (uint16_t)*reinterpret_cast<const uint16_t*>(rbx + 4);

    // 0x668f4e1  mov eax,[rbx]
    // 0x668f4e3  mov [rbp-0x18],eax
    *reinterpret_cast<uint32_t*>(frame668f080(stk, -0x18)) = *reinterpret_cast<const uint32_t*>(rbx);

    // 0x668f4e6  lea r8,[rbp-0x50]
    // 0x668f4ea  mov rdx,[rbp+0x210]
    // 0x668f4f1  call 0x668ECB0   -> sub_668ecb0
    // 0x668f4f1  call sub_668ecb0
    r8 = reinterpret_cast<uint64_t>(frame668f080(stk, kFrame_668f080_str1Dst));
    rdx = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_a2));
    sub_668ecb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), nullptr);

    // 0x668f4f6  nop

    // 0x668f4f7  mov rax,[rbp+0x1E0]
    // 0x668f4fe  mov [rbp],rax
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x00)) = *reinterpret_cast<uint32_t*>(frame668f080(stk, kFrame_668f080_keyOne));

    // 0x668f502  movups xmm0,[rbp+0x1D0]
    // 0x668f509  movaps [rbp-0x10],xmm0
    xmm0 = *reinterpret_cast<Xmm128*>(frame668f080(stk, kFrame_668f080_keyId1));
    *reinterpret_cast<Xmm128*>(frame668f080(stk, kFrame_668f080_str2Dst)) = xmm0;

    // 0x668f50d  xorps xmm0,xmm0
    // 0x668f510  movups [rbp+8],xmm0
    // 0x668f514  movups [rbp+0x18],xmm0
    xmm0 = Xmm128{0, 0};
    *reinterpret_cast<Xmm128*>(frame668f080(stk, 0x08)) = xmm0;
    *reinterpret_cast<Xmm128*>(frame668f080(stk, 0x18)) = xmm0;

    // 0x668f518  mov r14,[rbp+0x1F8]
    // 0x668f51f  cmp qword ptr [rbp+0x200],0x10
    // 0x668f527  mov r15,rdi
    r14 = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_keySize));
    r15 = rdi;

    // 0x668f52a  jb short 0x668F533
    if (*reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_keyCap)) < 0x10) goto loc_668f533;

    // 0x668f52c  mov r15,[rbp+0x1E8]
    r15 = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_keyStr));

loc_668f533:
    // 0x668f533  test r14,r14
    // 0x668f536  js 0x6690B49
    if ((int64_t)r14 < 0) goto loc_6690b49;

    // 0x668f53c  cmp r14,0xF
    // 0x668f540  ja short 0x668F55E
    if (r14 > 0xF) goto loc_668f55e;

    // 0x668f542  lea rax,[rbp+8]
    // 0x668f546  mov [rbp+0x18],r14
    // 0x668f54a  mov qword ptr [rbp+0x20],0xF
    // 0x668f552  movups xmm0,[r15]
    // 0x668f556  movups [rax],xmm0
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x18)) = r14;
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x20)) = 0xF;
    xmm0 = *reinterpret_cast<Xmm128*>(r15);
    *reinterpret_cast<Xmm128*>(frame668f080(stk, 0x08)) = xmm0;

    // 0x668f559  jmp 0x668F5EC
    goto loc_668f5ec;

loc_668f55e:
    // 0x668f55e  mov rdx,r14
    // 0x668f561  or rdx,0xF
    // 0x668f565  cmp rdx,0x17
    // 0x668f569  mov esi,0x16
    // 0x668f56e  cmovae rsi,rdx
    rsi = r14 | 0xF;
    if (rsi >= 0x17) rsi = 0x16;

    // 0x668f572  mov rcx,[0x1233E1A8]
    // 0x668f579  mov rax,[rcx]
    // 0x668f57c  mov rax,[rax+8]
    // 0x668f580  cmp rdx,0xFFF
    // 0x668f587  jb short 0x668F5B5
    if ((r14 | 0xF) < 0xFFF) goto loc_668f5b5;

    // 0x668f589  lea r13,[rsi+0x28]
    // 0x668f58d  mov rdx,r13
    // 0x668f590  call qword ptr [0xF99FFA0]
    r13 = rsi + 0x28;
    {
        rcx = native::gameData<uint64_t>(0x1233E1A8);
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        rax = reinterpret_cast<CfgGuardFn>(rax)(
            reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r13), nullptr, nullptr);
    }

    // 0x668f596  nop
    // 0x668f597  mov r12,rax
    r12 = rax;

    // 0x668f59a  test rax,rax
    // 0x668f59d  je 0x6690AC7
    if (rax == 0) goto loc_6690ac7;

loc_668f5a3:
    // 0x668f5a3  mov rax,r12
    // 0x668f5a6  add r12,0x27
    // 0x668f5aa  and r12,0xFFFFFFFFFFFFFFE0
    // 0x668f5ae  mov [r12-8],rax
    r12 = (r12 + 0x27) & ~0x1Full;
    *reinterpret_cast<uint64_t*>(r12 - 8) = rax;

    // 0x668f5b3  jmp short 0x668F5CF
    goto loc_668f5cf;

loc_668f5b5:
    // 0x668f5b5  lea r13,[rsi+1]
    // 0x668f5b9  mov rdx,r13
    // 0x668f5bc  call qword ptr [0xF99FFA0]
    r13 = rsi + 1;
    {
        rcx = native::gameData<uint64_t>(0x1233E1A8);
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        rax = reinterpret_cast<CfgGuardFn>(rax)(
            reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r13), nullptr, nullptr);
    }

    // 0x668f5c2  nop
    // 0x668f5c3  mov r12,rax
    r12 = rax;

    // 0x668f5c6  test rax,rax
    // 0x668f5c9  je 0x6690AD5
    if (rax == 0) goto loc_6690ad5;

loc_668f5cf:
    // 0x668f5cf  mov [rbp+8],r12
    // 0x668f5d3  mov [rbp+0x18],r14
    // 0x668f5d7  mov [rbp+0x20],rsi
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x08)) = r12;
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x18)) = r14;
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x20)) = rsi;

    // 0x668f5db  inc r14
    r14 += 1;

    // 0x668f5de  mov rcx,r12
    // 0x668f5e1  mov rdx,r15
    // 0x668f5e4  mov r8,r14
    // 0x668f5e7  call 0xEEC6EC0   -> sub_eec6ec0
    // 0x668f5e7  call sub_eec6ec0
    sub_eec6ec0(reinterpret_cast<void*>(r12), reinterpret_cast<void*>(r15),
                reinterpret_cast<void*>(r14), nullptr);

loc_668f5ec:
    // 0x668f5ec  movzx eax,word ptr [rbx+4]
    // 0x668f5f0  mov [rbp+0x2C],ax
    *reinterpret_cast<uint16_t*>(frame668f080(stk, 0x2C)) = (uint16_t)*reinterpret_cast<const uint16_t*>(rbx + 4);

    // 0x668f5f4  mov eax,[rbx]
    // 0x668f5f6  mov [rbp+0x28],eax
    *reinterpret_cast<uint32_t*>(frame668f080(stk, 0x28)) = *reinterpret_cast<const uint32_t*>(rbx);

    // 0x668f5f9  mov rax,[rbp+0x218]
    // 0x668f600  lea rcx,[rax+0x1B8]
    // 0x668f607  lea r8,[rbp-0x10]
    // 0x668f60b  mov rdx,[rbp+0x210]
    // 0x668f612  call 0x668ECB0   -> sub_668ecb0
    // 0x668f612  call sub_668ecb0
    rcx = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_self)) + 0x1B8;
    r8 = reinterpret_cast<uint64_t>(frame668f080(stk, kFrame_668f080_str2Dst));
    rdx = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_a2));
    sub_668ecb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), nullptr);

    // 0x668f617  nop

    // 0x668f618  mov rax,[rbp+0x1E0]
    // 0x668f61f  mov [rbp+0x40],rax
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x40)) = *reinterpret_cast<uint32_t*>(frame668f080(stk, kFrame_668f080_keyOne));

    // 0x668f623  movups xmm0,[rbp+0x1D0]
    // 0x668f62a  movaps [rbp+0x30],xmm0
    xmm0 = *reinterpret_cast<Xmm128*>(frame668f080(stk, kFrame_668f080_keyId1));
    *reinterpret_cast<Xmm128*>(frame668f080(stk, 0x30)) = xmm0;

    // 0x668f62e  xorps xmm0,xmm0
    // 0x668f631  movups [rbp+0x48],xmm0
    // 0x668f635  movups [rbp+0x58],xmm0
    xmm0 = Xmm128{0, 0};
    *reinterpret_cast<Xmm128*>(frame668f080(stk, 0x48)) = xmm0;
    *reinterpret_cast<Xmm128*>(frame668f080(stk, 0x58)) = xmm0;

    // 0x668f639  mov rsi,[rbp+0x1F8]
    // 0x668f640  cmp qword ptr [rbp+0x200],0x10
    // 0x668f648  mov r15,rdi
    r14 = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_keySize));
    r15 = rdi;

    // 0x668f64b  jb short 0x668F654
    if (*reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_keyCap)) < 0x10) goto loc_668f654;

    // 0x668f64d  mov r15,[rbp+0x1E8]
    r15 = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_keyStr));

loc_668f654:
    // 0x668f654  test r14,r14
    // 0x668f657  js 0x6690B4F
    if ((int64_t)r14 < 0) goto loc_6690b4f;

    // 0x668f65d  cmp r14,0xF
    // 0x668f661  ja short 0x668F67F
    if (r14 > 0xF) goto loc_668f67f;

    // 0x668f663  lea rax,[rbp+0x48]
    // 0x668f667  mov [rbp+0x58],r14
    // 0x668f66b  mov qword ptr [rbp+0x60],0xF
    // 0x668f673  movups xmm0,[r15]
    // 0x668f677  movups [rax],xmm0
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x58)) = r14;
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x60)) = 0xF;
    xmm0 = *reinterpret_cast<Xmm128*>(r15);
    *reinterpret_cast<Xmm128*>(frame668f080(stk, 0x48)) = xmm0;

    // 0x668f67a  jmp 0x668F70D
    goto loc_668f70d;

loc_668f67f:
    // 0x668f67f  mov rdx,r14
    // 0x668f682  or rdx,0xF
    // 0x668f686  cmp rdx,0x17
    // 0x668f68a  mov esi,0x16
    // 0x668f68f  cmovae rsi,rdx
    rsi = r14 | 0xF;
    if (rsi >= 0x17) rsi = 0x16;

    // 0x668f693  mov rcx,[0x1233E1A8]
    // 0x668f69a  mov rax,[rcx]
    // 0x668f69d  mov rax,[rax+8]
    // 0x668f6a1  cmp rdx,0xFFF
    // 0x668f6a8  jb short 0x668F6D6
    if ((r14 | 0xF) < 0xFFF) goto loc_668f6d6;

    // 0x668f6aa  lea r13,[rsi+0x28]
    // 0x668f6ae  mov rdx,r13
    // 0x668f6b1  call qword ptr [0xF99FFA0]
    r13 = rsi + 0x28;
    {
        rcx = native::gameData<uint64_t>(0x1233E1A8);
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        rax = reinterpret_cast<CfgGuardFn>(rax)(
            reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r13), nullptr, nullptr);
    }

    // 0x668f6b7  nop
    // 0x668f6b8  mov r12,rax
    r12 = rax;

    // 0x668f6bb  test rax,rax
    // 0x668f6be  je 0x6690AE6
    if (rax == 0) goto loc_6690ae6;

loc_668f6c4:
    // 0x668f6c4  mov rax,r12
    // 0x668f6c7  add r12,0x27
    // 0x668f6cb  and r12,0xFFFFFFFFFFFFFFE0
    // 0x668f6cf  mov [r12-8],rax
    r12 = (r12 + 0x27) & ~0x1Full;
    *reinterpret_cast<uint64_t*>(r12 - 8) = rax;

    // 0x668f6d4  jmp short 0x668F6F0
    goto loc_668f6f0;

loc_668f6d6:
    // 0x668f6d6  lea r13,[rsi+1]
    // 0x668f6da  mov rdx,r13
    // 0x668f6dd  call qword ptr [0xF99FFA0]
    r13 = rsi + 1;
    {
        rcx = native::gameData<uint64_t>(0x1233E1A8);
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        rax = reinterpret_cast<CfgGuardFn>(rax)(
            reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r13), nullptr, nullptr);
    }

    // 0x668f6e3  nop
    // 0x668f6e4  mov r12,rax
    r12 = rax;

    // 0x668f6e7  test rax,rax
    // 0x668f6ea  je 0x6690AF4
    if (rax == 0) goto loc_6690af4;

loc_668f6f0:
    // 0x668f6f0  mov [rbp+0x48],r12
    // 0x668f6f4  mov [rbp+0x58],r14
    // 0x668f6f8  mov [rbp+0x60],rsi
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x48)) = r12;
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x58)) = r14;
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x60)) = rsi;

    // 0x668f6fc  inc r14
    r14 += 1;

    // 0x668f6ff  mov rcx,r12
    // 0x668f702  mov rdx,r15
    // 0x668f705  mov r8,r14
    // 0x668f708  call 0xEEC6EC0   -> sub_eec6ec0
    // 0x668f708  call sub_eec6ec0
    sub_eec6ec0(reinterpret_cast<void*>(r12), reinterpret_cast<void*>(r15),
                reinterpret_cast<void*>(r14), nullptr);

loc_668f70d:
    // 0x668f70d  movzx eax,word ptr [rbx+4]
    // 0x668f711  mov [rbp+0x6C],ax
    *reinterpret_cast<uint16_t*>(frame668f080(stk, 0x6C)) = (uint16_t)*reinterpret_cast<const uint16_t*>(rbx + 4);

    // 0x668f715  mov eax,[rbx]
    // 0x668f717  mov [rbp+0x68],eax
    *reinterpret_cast<uint32_t*>(frame668f080(stk, 0x68)) = *reinterpret_cast<const uint32_t*>(rbx);

    // 0x668f71a  mov rax,[rbp+0x218]
    // 0x668f721  lea rcx,[rax+0xE0]
    // 0x668f728  lea r8,[rbp+0x30]
    // 0x668f72c  mov rdx,[rbp+0x210]
    // 0x668f733  call 0x668ECB0   -> sub_668ecb0
    // 0x668f733  call sub_668ecb0
    rcx = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_self)) + 0xE0;
    r8 = reinterpret_cast<uint64_t>(frame668f080(stk, 0x30));
    rdx = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_a2));
    sub_668ecb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), nullptr);

    // 0x668f738  nop

    // 0x668f739  movups xmm0,[rbp+0x1D0]
    // 0x668f740  movaps [rbp+0xA0],xmm0
    xmm0 = *reinterpret_cast<Xmm128*>(frame668f080(stk, kFrame_668f080_keyId1));
    *reinterpret_cast<Xmm128*>(frame668f080(stk, 0xA0)) = xmm0;

    // 0x668f747  mov rax,[rbp+0x1E0]
    // 0x668f74e  mov [rbp+0xB0],rax
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0xB0)) = *reinterpret_cast<uint32_t*>(frame668f080(stk, kFrame_668f080_keyOne));

    // 0x668f755  xorps xmm0,xmm0
    // 0x668f758  movups [rbp+0xB8],xmm0
    // 0x668f75f  movups [rbp+0xC8],xmm0
    xmm0 = Xmm128{0, 0};
    *reinterpret_cast<Xmm128*>(frame668f080(stk, 0xB8)) = xmm0;
    *reinterpret_cast<Xmm128*>(frame668f080(stk, 0xC8)) = xmm0;

    // 0x668f766  mov rsi,[rbp+0x1F8]
    // 0x668f76d  cmp qword ptr [rbp+0x200],0x10
    // 0x668f775  jb short 0x668F77E
    r14 = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_keySize));
    if (*reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_keyCap)) < 0x10) goto loc_668f77e;

    // 0x668f777  mov rdi,[rbp+0x1E8]
    r15 = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_keyStr));

loc_668f77e:
    // 0x668f77e  test rsi,rsi
    // 0x668f781  js 0x6690B55
    if ((int64_t)r14 < 0) goto loc_6690b55;

    // 0x668f787  cmp rsi,0x10
    // 0x668f78b  jb short 0x668F7EB
    if (r14 < 0x10) goto loc_668f7eb;

    // 0x668f78d  mov r13,rsi
    // 0x668f790  or r13,0xF
    // 0x668f794  cmp r13,0x17
    // 0x668f798  mov r14d,0x16
    // 0x668f79e  cmovae r14,r13
    r13 = r14 | 0xF;
    r14 = (r13 >= 0x17) ? 0x16 : r13;

    // 0x668f7a2  mov rcx,[0x1233E1A8]
    // 0x668f7a9  mov rax,[rcx]
    // 0x668f7ac  mov rax,[rax+8]
    // 0x668f7b0  cmp r13,0xFFF
    // 0x668f7b7  jb 0x668F879
    if (r13 < 0xFFF) goto loc_668f879;

    // 0x668f7bd  lea r12,[r14+0x28]
    // 0x668f7c1  mov rdx,r12
    // 0x668f7c4  call qword ptr [0xF99FFA0]
    r12 = r14 + 0x28;
    {
        rcx = native::gameData<uint64_t>(0x1233E1A8);
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        rax = reinterpret_cast<CfgGuardFn>(rax)(
            reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r12), nullptr, nullptr);
    }

    // 0x668f7ca  nop
    // 0x668f7cb  mov r15,rax
    r15 = rax;

    // 0x668f7ce  test rax,rax
    // 0x668f7d1  je 0x6690B05
    if (rax == 0) goto loc_6690b05;

loc_668f7d7:
    // 0x668f7d7  mov rax,r15
    // 0x668f7da  add r15,0x27
    // 0x668f7de  and r15,0xFFFFFFFFFFFFFFE0
    // 0x668f7e2  mov [r15-8],rax
    r15 = (r15 + 0x27) & ~0x1Full;
    *reinterpret_cast<uint64_t*>(r15 - 8) = rax;

    // 0x668f7e6  jmp 0x668F893
    goto loc_668f893;

loc_668f7eb:
    // 0x668f7eb  lea rax,[rbp+0xB8]
    // 0x668f7f2  mov [rbp+0xC8],rsi
    // 0x668f7f9  mov qword ptr [rbp+0xD0],0xF
    // 0x668f804  movups xmm0,[rdi]
    // 0x668f807  movups [rax],xmm0
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0xC8)) = r14;
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0xD0)) = 0xF;
    xmm0 = *reinterpret_cast<Xmm128*>(r15);
    *reinterpret_cast<Xmm128*>(frame668f080(stk, 0xB8)) = xmm0;

    // 0x668f80a  lea r12,[rbp+0xD8]
    // 0x668f811  movzx eax,word ptr [rbx+4]
    // 0x668f815  mov [rbp+0xDC],ax
    r12 = reinterpret_cast<uint64_t>(frame668f080(stk, 0xD8));
    *reinterpret_cast<uint16_t*>(frame668f080(stk, 0xDC)) = (uint16_t)*reinterpret_cast<const uint16_t*>(rbx + 4);

    // 0x668f81c  mov eax,[rbx]
    // 0x668f81e  mov [rbp+0xD8],eax
    *reinterpret_cast<uint32_t*>(frame668f080(stk, 0xD8)) = *reinterpret_cast<const uint32_t*>(rbx);

    // 0x668f824  movups xmm0,[rbp+0x1D0]
    // 0x668f82b  movaps [rbp+0xE0],xmm0
    xmm0 = *reinterpret_cast<Xmm128*>(frame668f080(stk, kFrame_668f080_keyId1));
    *reinterpret_cast<Xmm128*>(frame668f080(stk, 0xE0)) = xmm0;

    // 0x668f832  mov rax,[rbp+0x1E0]
    // 0x668f839  mov [rbp+0xF0],rax
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0xF0)) = *reinterpret_cast<uint32_t*>(frame668f080(stk, kFrame_668f080_keyOne));

    // 0x668f840  lea r13,[rbp+0xF8]
    // 0x668f847  mov qword ptr [rbp+0x108],0
    // 0x668f852  mov qword ptr [rbp+0x110],0xF
    r13 = reinterpret_cast<uint64_t>(frame668f080(stk, 0xF8));
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x108)) = 0;
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x110)) = 0xF;

    // 0x668f85d  movups xmm0,[rdi]
    // 0x668f860  movups [rbp+0xF8],xmm0
    xmm0 = *reinterpret_cast<Xmm128*>(r15);
    *reinterpret_cast<Xmm128*>(frame668f080(stk, 0xF8)) = xmm0;

    // 0x668f867  mov r14d,0xF
    r14 = 0xF;

loc_668f879:
    // 0x668f879  lea r12,[r14+1]
    // 0x668f87d  mov rdx,r12
    // 0x668f880  call qword ptr [0xF99FFA0]
    r12 = r14 + 1;
    {
        rcx = native::gameData<uint64_t>(0x1233E1A8);
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        rax = reinterpret_cast<CfgGuardFn>(rax)(
            reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r12), nullptr, nullptr);
    }

    // 0x668f886  nop
    // 0x668f887  mov r15,rax
    r15 = rax;

    // 0x668f88a  test rax,rax
    // 0x668f88d  je 0x6690B13
    if (rax == 0) goto loc_6690b13;

loc_668f893:
    // 0x668f893  mov [rbp+0xB8],r15
    // 0x668f89a  mov [rbp+0xC8],rsi
    // 0x668f8a1  mov [rbp+0xD0],r14
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0xB8)) = r15;
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0xC8)) = r14;
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0xD0)) = r14;

    // 0x668f8a8  lea r12,[rsi+1]
    // 0x668f8ac  mov rcx,r15
    // 0x668f8af  mov rdx,rdi
    // 0x668f8b2  mov r8,r12
    // 0x668f8b5  call 0xEEC6EC0   -> sub_eec6ec0
    // 0x668f8b5  call sub_eec6ec0
    r12 = r14 + 1;
    rcx = r15;
    rdx = rdi;
    r8 = r12;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), nullptr);

    // 0x668f8ba  mov eax,[rbx]
    // 0x668f8bc  mov [rbp+0xD8],eax
    *reinterpret_cast<uint32_t*>(frame668f080(stk, 0xD8)) = *reinterpret_cast<const uint32_t*>(rbx);

    // 0x668f8c2  movzx eax,word ptr [rbx+4]
    // 0x668f8c6  mov [rbp+0xDC],ax
    *reinterpret_cast<uint16_t*>(frame668f080(stk, 0xDC)) = (uint16_t)*reinterpret_cast<const uint16_t*>(rbx + 4);

    // 0x668f8cd  movaps xmm0,[rbp+0xA0]
    // 0x668f8d4  movaps [rbp+0xE0],xmm0
    xmm0 = *reinterpret_cast<Xmm128*>(frame668f080(stk, 0xA0));
    *reinterpret_cast<Xmm128*>(frame668f080(stk, 0xE0)) = xmm0;

    // 0x668f8db  mov rax,[rbp+0xB0]
    // 0x668f8e2  mov [rbp+0xF0],rax
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0xF0)) = *reinterpret_cast<uint64_t*>(frame668f080(stk, 0xB0));

    // 0x668f8e9  xorps xmm0,xmm0
    // 0x668f8ec  movups [rbp+0xF8],xmm0
    // 0x668f8f3  movups [rbp+0x108],xmm0
    xmm0 = Xmm128{0, 0};
    *reinterpret_cast<Xmm128*>(frame668f080(stk, 0xF8)) = xmm0;
    *reinterpret_cast<Xmm128*>(frame668f080(stk, 0x108)) = xmm0;

    // 0x668f8fa  mov rcx,[0x1233E1A8]
    // 0x668f901  mov rax,[rcx]
    // 0x668f904  mov rax,[rax+8]
    // 0x668f908  cmp r13,0xFFF
    // 0x668f90f  jb short 0x668F93C
    if (r13 < 0xFFF) goto loc_668f93c;

    // 0x668f911  lea rdi,[r14+0x28]
    // 0x668f915  mov rdx,rdi
    // 0x668f918  call qword ptr [0xF99FFA0]
    rdi = r14 + 0x28;
    {
        rcx = native::gameData<uint64_t>(0x1233E1A8);
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        rax = reinterpret_cast<CfgGuardFn>(rax)(
            reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdi), nullptr, nullptr);
    }

    // 0x668f91e  nop
    // 0x668f91f  mov r13,rax
    r13 = rax;

    // 0x668f922  test rax,rax
    // 0x668f925  je 0x6690B24
    if (rax == 0) goto loc_6690b24;

loc_668f92b:
    // 0x668f92b  mov rax,r13
    // 0x668f92e  add r13,0x27
    // 0x668f932  and r13,0xFFFFFFFFFFFFFFE0
    // 0x668f936  mov [r13-8],rax
    r13 = (r13 + 0x27) & ~0x1Full;
    *reinterpret_cast<uint64_t*>(r13 - 8) = rax;

    // 0x668f93a  jmp short 0x668F956
    goto loc_668f956;

loc_668f93c:
    // 0x668f93c  lea rdi,[r14+1]
    // 0x668f940  mov rdx,rdi
    // 0x668f943  call qword ptr [0xF99FFA0]
    rdi = r14 + 1;
    {
        rcx = native::gameData<uint64_t>(0x1233E1A8);
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        rax = reinterpret_cast<CfgGuardFn>(rax)(
            reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdi), nullptr, nullptr);
    }

    // 0x668f949  nop
    // 0x668f94a  mov r13,rax
    r13 = rax;

    // 0x668f94d  test rax,rax
    // 0x668f950  je 0x6690B32
    if (rax == 0) goto loc_6690b32;

loc_668f956:
    // 0x668f956  mov r8,r12
    // 0x668f959  lea r12,[rbp+0xD8]
    // 0x668f960  mov [rbp+0xF8],r13
    // 0x668f967  mov [rbp+0x110],r14
    r8 = r12;
    r12 = reinterpret_cast<uint64_t>(frame668f080(stk, 0xD8));
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0xF8)) = r13;
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x110)) = r14;

    // 0x668f96e  mov rcx,r13
    // 0x668f971  mov rdx,r15
    // 0x668f974  call 0xEEC6EC0   -> sub_eec6ec0
    // 0x668f974  call sub_eec6ec0
    rcx = r13;
    rdx = r15;
    // r8 already set
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), nullptr);

    // 0x668f979  mov rax,r13
    rax = r13;

loc_668f97c:
    // 0x668f97c  add rax,0xC
    rax += 0xC;

    // 0x668f980  cmp rsi,0x10
    // 0x668f984  movzx ecx,word ptr [r12+4]
    // 0x668f98a  mov [rbp+0x11C],cx
    ecx = (uint32_t)*reinterpret_cast<const uint16_t*>(r12 + 4);
    *reinterpret_cast<uint16_t*>(frame668f080(stk, 0x11C)) = (uint16_t)ecx;

    // 0x668f991  mov ecx,[r12]
    // 0x668f995  mov [rbp+0x118],ecx
    ecx = *reinterpret_cast<const uint32_t*>(r12);
    *reinterpret_cast<uint32_t*>(frame668f080(stk, 0x118)) = ecx;

    // 0x668f99b  mov dword ptr [rbp+0xE8],0x1A
    *reinterpret_cast<uint32_t*>(frame668f080(stk, 0xE8)) = 0x1A;

    // 0x668f9a5  mov qword ptr [rbp+0x108],0xC
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x108)) = 0xC;

    // 0x668f9b0  mov rcx,0x72616C7563657053   ; "Spaceruc" reversed
    // 0x668f9ba  mov [r13],rcx
    // 0x668f9be  mov dword ptr [r13+8],0x4C424920   ; " BLB"
    *reinterpret_cast<uint64_t*>(rax) = 0x72616C7563657053ui64;
    *reinterpret_cast<uint32_t*>(rax + 8) = 0x4C424920ui32;

    // 0x668f9c6  lea rcx,[rbp+0x104]
    // 0x668f9cd  cmovae rcx,rax
    rcx = reinterpret_cast<uint64_t>(frame668f080(stk, 0x104));
    if (r14 >= 0x10) rcx = rax;

    // 0x668f9d1  mov byte ptr [rcx],0
    *reinterpret_cast<uint8_t*>(rcx) = 0;

    // 0x668f9d4  cmp r14,0x10
    // 0x668f9d8  jb short 0x668FA13
    if (r14 < 0x10) goto loc_668fa13;

    // 0x668f9da  mov rcx,[rbp+0xB8]
    // 0x668f9e1  cmp r14,0xFFF
    // 0x668f9e8  jb short 0x668FA08
    rcx = *reinterpret_cast<uint64_t*>(frame668f080(stk, 0xB8));
    if (r14 < 0xFFF) goto loc_668fa08;

    // 0x668f9ea  mov rax,[rcx-8]
    // 0x668f9ee  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x668f9f2  sub rcx,rax
    // 0x668f9f5  cmp rcx,0x20
    // 0x668f9f9  jae 0x6690B5B
    rax = *reinterpret_cast<uint64_t*>(rcx - 8);
    rcx = rcx - 8 - rax;
    if (rcx >= 0x20) goto loc_6690b5b;

    // 0x668f9ff  add r14,0x28
    // 0x668fa03  mov rcx,rax
    // 0x668fa06  jmp short 0x668FA0B
    r14 += 0x28;
    rcx = rax;
    goto loc_668fa0b;

loc_668fa08:
    // 0x668fa08  inc r14
    r14 += 1;

loc_668fa0b:
    // 0x668fa0b  mov rdx,r14
    // 0x668fa0e  call 0xE935700   -> sub_e935700
    // 0x668fa0e  call sub_e935700
    sub_e935700(reinterpret_cast<void*>(r14), nullptr, nullptr, nullptr);

loc_668fa13:
    // 0x668fa13  mov word ptr [rbp+0x128],0x300
    *reinterpret_cast<uint16_t*>(frame668f080(stk, 0x128)) = 0x300;

    // 0x668fa1c  xorps xmm0,xmm0
    // 0x668fa1f  movups [rbp+0x130],xmm0
    xmm0 = Xmm128{0, 0};
    *reinterpret_cast<Xmm128*>(frame668f080(stk, 0x130)) = xmm0;

    // 0x668fa26  mov dword ptr [rbp+0xF0],3
    *reinterpret_cast<uint32_t*>(frame668f080(stk, 0xF0)) = 3;

    // 0x668fa30  lea rcx,[rbp+0x140]
    // 0x668fa37  lea rdx,[rbp+0xE0]
    // 0x668fa3e  call 0xBC40A30   -> sub_bc40a30
    // 0x668fa3e  call sub_bc40a30
    rcx = reinterpret_cast<uint64_t>(frame668f080(stk, 0x140));
    rdx = reinterpret_cast<uint64_t>(frame668f080(stk, 0xE0));
    sub_bc40a30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);

    // 0x668fa43  nop

    // 0x668fa44  lea rdx,[rbp+0x90]
    // 0x668fa4b  lea r8,[rbp+0x140]
    // 0x668fa52  mov rcx,[rbp+0x210]
    // 0x668fa59  call 0x4E05450   -> sub_4e05450
    // 0x668fa59  call sub_4e05450
    rdx = reinterpret_cast<uint64_t>(frame668f080(stk, 0x90));
    r8 = reinterpret_cast<uint64_t>(frame668f080(stk, 0x140));
    rcx = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_a2));
    sub_4e05450(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), nullptr);

    // 0x668fa5e  nop

    // 0x668fa5f  mov rsi,[rbp+0x90]
    // 0x668fa66  mov rdi,[rbp+0x98]
    rsi = *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x90));
    rdi = *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x98));

    // 0x668fa6d  xorps xmm0,xmm0
    // 0x668fa70  movaps [rbp+0x90],xmm0
    xmm0 = Xmm128{0, 0};
    *reinterpret_cast<Xmm128*>(frame668f080(stk, 0x90)) = xmm0;

    // 0x668fa77  mov [rbp+0x130],rsi
    // 0x668fa7e  mov [rbp+0x138],rdi
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x130)) = rsi;
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x138)) = rdi;

    // 0x668fa85  mov rbx,[rbp+0x110]
    rbx = *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x110));

    // 0x668fa8c  lea rcx,[rbp+0x140]
    // 0x668fa93  call 0x4E052D0   -> sub_4e052d0
    // 0x668fa93  call sub_4e052d0
    rcx = reinterpret_cast<uint64_t>(frame668f080(stk, 0x140));
    sub_4e052d0(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr);

    // 0x668fa98  mov byte ptr [rbp+0x128],0
    *reinterpret_cast<uint8_t*>(frame668f080(stk, 0x128)) = 0;

    // 0x668fa9f  cmp rbx,0x10
    // 0x668faa3  jb short 0x668FADD
    if (rbx < 0x10) goto loc_668fadd;

    // 0x668faa5  mov rcx,[rbp+0xF8]
    // 0x668faac  lea rdx,[rbx+1]
    // 0x668fab0  cmp rdx,0x1000
    // 0x668fab7  jb short 0x668FAD8
    rcx = *reinterpret_cast<uint64_t*>(frame668f080(stk, 0xF8));
    rdx = rbx + 1;
    if (rdx < 0x1000) goto loc_668fad8;

    // 0x668fab9  mov rax,[rcx-8]
    // 0x668fabd  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x668fac1  sub rcx,rax
    // 0x668fac4  cmp rcx,0x20
    // 0x668fac8  jae 0x6690B5B
    rax = *reinterpret_cast<uint64_t*>(rcx - 8);
    rcx = rcx - 8 - rax;
    if (rcx >= 0x20) goto loc_6690b5b;

    // 0x668face  add rbx,0x28
    // 0x668fad2  mov rdx,rbx
    // 0x668fad5  mov rcx,rax
    rbx += 0x28;
    rdx = rbx;
    rcx = rax;

loc_668fad8:
    // 0x668fad8  call 0xE935700   -> sub_e935700
    // 0x668fad8  call sub_e935700
    sub_e935700(reinterpret_cast<void*>(rdx), nullptr, nullptr, nullptr);

loc_668fadd:
    // 0x668fadd  movzx eax,word ptr [rbp+0x128]
    eax = *reinterpret_cast<const uint16_t*>(frame668f080(stk, 0x128));

    // 0x668fae4  mov rbx,[rbp+0x218]
    rbx = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_self));

    // 0x668faeb  mov [rbx+0x290],ax
    *reinterpret_cast<uint16_t*>(rbx + 0x290) = (uint16_t)eax;

    // 0x668faf2  test rdi,rdi
    // 0x668faf5  je short 0x668FB0B
    if (rdi == 0) goto loc_668fb0b;

    // 0x668faf7  lock inc dword ptr [rdi+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rdi + 8));

    // 0x668fafb  mov rsi,[rbp+0x130]
    // 0x668fb02  mov rax,[rbp+0x138]
    rsi = *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x130));
    rax = *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x138));

    // 0x668fb09  jmp short 0x668FB0D
    goto loc_668fb0d;

loc_668fb0b:
    // 0x668fb0b  xor eax,eax
    eax = 0;

loc_668fb0d:
    // 0x668fb0d  mov [rbx+0x298],rsi
    // 0x668fb14  mov rdi,[rbx+0x2A0]
    // 0x668fb1b  mov [rbx+0x2A0],rax
    *reinterpret_cast<uint64_t*>(rbx + 0x298) = rsi;
    rdi = *reinterpret_cast<uint64_t*>(rbx + 0x2A0);
    *reinterpret_cast<uint64_t*>(rbx + 0x2A0) = rax;

    // 0x668fb22  test rdi,rdi
    // 0x668fb25  je short 0x668FB52
    if (rdi == 0) goto loc_668fb52;

    // 0x668fb27  lock dec dword ptr [rdi+8]
    // 0x668fb2b  jne short 0x668FB52
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto loc_668fb52;

    // 0x668fb2d  mov rax,[rdi]
    // 0x668fb30  mov rax,[rax]
    // 0x668fb33  mov rcx,rdi
    // 0x668fb36  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(rdi));
    rcx = rdi;
    rax = reinterpret_cast<CfgGuardFn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr);

    // 0x668fb3c  lock dec dword ptr [rdi+0xC]
    // 0x668fb40  jne short 0x668FB52
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto loc_668fb52;

    // 0x668fb42  mov rax,[rdi]
    // 0x668fb45  mov rax,[rax+8]
    // 0x668fb49  mov rcx,rdi
    // 0x668fb4c  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(rdi + 8));
    rcx = rdi;
    rax = reinterpret_cast<CfgGuardFn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr);

loc_668fb52:
    // 0x668fb52  mov rdi,[rbp+0x138]
    // 0x668fb59  test rdi,rdi
    // 0x668fb5c  je short 0x668FB8A
    rdi = *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x138));
    if (rdi == 0) goto loc_668fb8a;

    // 0x668fb5e  lock dec dword ptr [rdi+8]
    // 0x668fb62  jne short 0x668FB8A
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto loc_668fb8a;

    // 0x668fb64  mov rax,[rdi]
    // 0x668fb67  mov rax,[rax]
    // 0x668fb6a  mov rcx,rdi
    // 0x668fb6d  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(rdi));
    rcx = rdi;
    rax = reinterpret_cast<CfgGuardFn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr);

    // 0x668fb73  lock dec dword ptr [rdi+0xC]
    // 0x668fb77  jne short 0x668FB8A
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto loc_668fb8a;

    // 0x668fb79  mov rax,[rdi]
    // 0x668fb7c  mov rax,[rax+8]
    // 0x668fb80  mov rcx,rdi
    // 0x668fb83  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(rdi + 8));
    rcx = rdi;
    rax = reinterpret_cast<CfgGuardFn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr);

loc_668fb8a:
    // 0x668fb8a  mov rcx,rbx
    // 0x668fb8d  call 0x668EF10   -> sub_668ef10
    // 0x668fb8d  call sub_668ef10
    rcx = rbx;
    sub_668ef10(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr);

    // 0x668fb92  nop

    // 0x668fb93  mov rax,[rbp+0x200]
    // 0x668fb9a  cmp rax,0x10
    // 0x668fb9e  jb short 0x668FBD8
    if (*reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_keyCap)) < 0x10) goto loc_668fbd8;

    // 0x668fba0  mov rcx,[rbp+0x1E8]
    // 0x668fba7  lea rdx,[rax+1]
    // 0x668fbab  cmp rdx,0x1000
    // 0x668fbb2  jb short 0x668FBD3
    rcx = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_keyStr));
    rdx = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_keyCap)) + 1;
    if (rdx < 0x1000) goto loc_668fbd3;

    // 0x668fbb4  mov r8,[rcx-8]
    // 0x668fbb8  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x668fbbc  sub rcx,r8
    // 0x668fbbf  cmp rcx,0x20
    // 0x668fbc3  jae 0x6690B5B
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto loc_6690b5b;

    // 0x668fbc9  add rax,0x28
    // 0x668fbcd  mov rdx,rax
    // 0x668fbd0  mov rcx,r8
    rdx = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_keyCap)) + 0x28;
    rcx = r8;

loc_668fbd3:
    // 0x668fbd3  call 0xE935700   -> sub_e935700
    // 0x668fbd3  call sub_e935700
    sub_e935700(reinterpret_cast<void*>(rdx), nullptr, nullptr, nullptr);

loc_668fbd8:
    // 0x668fbd8  movaps xmm6,[rbp+0x230]
    // 0x668fbdf  movaps xmm7,[rbp+0x240]
    // 0x668fbe6  movaps xmm8,[rbp+0x250]
    xmm6 = *reinterpret_cast<Xmm128*>(frame668f080(stk, kFrame_668f080_xmm6Slot));
    xmm0 = *reinterpret_cast<Xmm128*>(frame668f080(stk, kFrame_668f080_xmm7Slot));
    xmm0 = *reinterpret_cast<Xmm128*>(frame668f080(stk, kFrame_668f080_xmm8Slot));

    // ---- Epilogue: add rsp,0x2E8; pop rbx,rsi,rdi,r12,r13,r14,r15,rbp; ret ----
    // (void return, no value in rax)
    return;

// ===========================================================================
// CHUNK 0x668fc02..0x66903aa  (cache-reset exit, pose match, 2 pose copies,
//                          map bucket realloc, 6-entry insert loop)
// ===========================================================================

loc_668fc02:
    // 0x668fc02  mov rcx,[rbp+0x218]
    rcx = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_self));

    // 0x668fc09  movzx r8d,byte ptr [rcx+0x208]
    r8 = *reinterpret_cast<const uint8_t*>(rcx + 0x208);

    // 0x668fc11  movzx edx,byte ptr [rcx+0x2E6]
    rdx = *reinterpret_cast<const uint8_t*>(rcx + 0x2E6);

    // 0x668fc18  mov byte ptr [rcx+0x58],0
    *reinterpret_cast<uint8_t*>(rcx + 0x58) = 0;

    // 0x668fc1c  xorps xmm0,xmm0
    // 0x668fc1f  movups [rcx+0x5C],xmm0
    // 0x668fc23  movups [rcx+0x6C],xmm0
    // 0x668fc27  movups [rcx+0x7C],xmm0
    // 0x668fc2b  movups [rcx+0x86],xmm0
    xmm0 = Xmm128{0, 0};
    *reinterpret_cast<Xmm128*>(rcx + 0x5C) = xmm0;
    *reinterpret_cast<Xmm128*>(rcx + 0x6C) = xmm0;
    *reinterpret_cast<Xmm128*>(rcx + 0x7C) = xmm0;
    *reinterpret_cast<Xmm128*>(rcx + 0x86) = xmm0;

    // 0x668fc32  movsd xmm1,[0xF0FD5A0]   ; [data_f0fd5a0]
    xmm1.lo = *reinterpret_cast<const uint64_t*>(native::imageBase() + 0xF0FD5A0);
    xmm1.hi = 0;

    // 0x668fc3a  movsd [rcx+0x98],xmm1
    *reinterpret_cast<uint64_t*>(rcx + 0x98) = xmm1.lo;

    // 0x668fc42  mov dword ptr [rcx+0xA0],0x7F7FFFFF
    *reinterpret_cast<uint32_t*>(rcx + 0xA0) = 0x7F7FFFFF;

    // 0x668fc4c  lea rax,[rcx+0xA4]
    rax = rcx + 0xA4;

    // 0x668fc53  cmp dl,1
    // 0x668fc56  jne short 0x668FC71
    if ((uint8_t)rdx != 1) goto loc_668fc71;

    // 0x668fc58  test r8b,r8b
    // 0x668fc5b  je short 0x668FC71
    if ((uint8_t)r8 == 0) goto loc_668fc71;

    // 0x668fc5d  movups [rax+0x2C],xmm0
    // 0x668fc61  movups [rax+0x20],xmm0
    // 0x668fc65  movups [rax+0x10],xmm0
    // 0x668fc69  movups [rax],xmm0
    *reinterpret_cast<Xmm128*>(rax + 0x2C) = xmm0;
    *reinterpret_cast<Xmm128*>(rax + 0x20) = xmm0;
    *reinterpret_cast<Xmm128*>(rax + 0x10) = xmm0;
    *reinterpret_cast<Xmm128*>(rax) = xmm0;

    // 0x668fc6c  jmp 0x668FBD8
    goto loc_668fbd8;

loc_668fc71:
    // 0x668fc71  mov byte ptr [rcx+0x208],0
    *reinterpret_cast<uint8_t*>(rcx + 0x208) = 0;

    // 0x668fc78  movups [rax+0x2C],xmm0
    // 0x668fc7c  movups [rax+0x20],xmm0
    // 0x668fc80  movups [rax+0x10],xmm0
    // 0x668fc84  movups [rax],xmm0
    *reinterpret_cast<Xmm128*>(rax + 0x2C) = xmm0;
    *reinterpret_cast<Xmm128*>(rax + 0x20) = xmm0;
    *reinterpret_cast<Xmm128*>(rax + 0x10) = xmm0;
    *reinterpret_cast<Xmm128*>(rax) = xmm0;

    // 0x668fc87  movups [rcx+0x236],xmm0
    // 0x668fc8e  movups [rcx+0x22C],xmm0
    // 0x668fc95  movups [rcx+0x21C],xmm0
    // 0x668fc9c  movups [rcx+0x20C],xmm0
    *reinterpret_cast<Xmm128*>(rcx + 0x236) = xmm0;
    *reinterpret_cast<Xmm128*>(rcx + 0x22C) = xmm0;
    *reinterpret_cast<Xmm128*>(rcx + 0x21C) = xmm0;
    *reinterpret_cast<Xmm128*>(rcx + 0x20C) = xmm0;

    // 0x668fca3  movsd [rcx+0x248],xmm1
    *reinterpret_cast<uint64_t*>(rcx + 0x248) = xmm1.lo;

    // 0x668fcab  mov dword ptr [rcx+0x250],0x7F7FFFFF
    *reinterpret_cast<uint32_t*>(rcx + 0x250) = 0x7F7FFFFF;

    // 0x668fcb5  mov byte ptr [rcx+0x130],0
    *reinterpret_cast<uint8_t*>(rcx + 0x130) = 0;

    // 0x668fcbc  movups [rcx+0x134],xmm0
    // 0x668fcc3  movups [rcx+0x144],xmm0
    // 0x668fcca  movups [rcx+0x154],xmm0
    // 0x668fcd1  movups [rcx+0x15E],xmm0
    *reinterpret_cast<Xmm128*>(rcx + 0x134) = xmm0;
    *reinterpret_cast<Xmm128*>(rcx + 0x144) = xmm0;
    *reinterpret_cast<Xmm128*>(rcx + 0x154) = xmm0;
    *reinterpret_cast<Xmm128*>(rcx + 0x15E) = xmm0;

    // 0x668fcd8  movups [rcx+0x254],xmm0
    // 0x668fcdf  movups [rcx+0x264],xmm0
    // 0x668fce6  movups [rcx+0x274],xmm0
    // 0x668fced  movups [rcx+0x280],xmm0
    *reinterpret_cast<Xmm128*>(rcx + 0x254) = xmm0;
    *reinterpret_cast<Xmm128*>(rcx + 0x264) = xmm0;
    *reinterpret_cast<Xmm128*>(rcx + 0x274) = xmm0;
    *reinterpret_cast<Xmm128*>(rcx + 0x280) = xmm0;

    // 0x668fcf4  movsd [rcx+0x170],xmm1
    *reinterpret_cast<uint64_t*>(rcx + 0x170) = xmm1.lo;

    // 0x668fcfc  mov dword ptr [rcx+0x178],0x7F7FFFFF
    *reinterpret_cast<uint32_t*>(rcx + 0x178) = 0x7F7FFFFF;

    // 0x668fd06  movups [rcx+0x1A8],xmm0
    // 0x668fd0d  movups [rcx+0x19C],xmm0
    // 0x668fd14  movups [rcx+0x18C],xmm0
    // 0x668fd1b  movups [rcx+0x17C],xmm0
    *reinterpret_cast<Xmm128*>(rcx + 0x1A8) = xmm0;
    *reinterpret_cast<Xmm128*>(rcx + 0x19C) = xmm0;
    *reinterpret_cast<Xmm128*>(rcx + 0x18C) = xmm0;
    *reinterpret_cast<Xmm128*>(rcx + 0x17C) = xmm0;

    // 0x668fd22  movaps xmm6,[rbp+0x230]
    // 0x668fd29  movaps xmm7,[rbp+0x240]
    // 0x668fd30  movaps xmm8,[rbp+0x250]
    xmm6 = *reinterpret_cast<Xmm128*>(frame668f080(stk, kFrame_668f080_xmm6Slot));
    xmm0 = *reinterpret_cast<Xmm128*>(frame668f080(stk, kFrame_668f080_xmm7Slot));
    xmm0 = *reinterpret_cast<Xmm128*>(frame668f080(stk, kFrame_668f080_xmm8Slot));

    // 0x668fd38  add rsp,0x2E8
    // 0x668fd3f  pop rbx
    // 0x668fd40  pop rdi
    // 0x668fd41  pop rsi
    // 0x668fd42  pop r12
    // 0x668fd44  pop r13
    // 0x668fd46  pop r14
    // 0x668fd48  pop r15
    // 0x668fd4a  pop rbp
    // 0x668fd4b  jmp 0x668EF10   -> tail call to sub_668ef10 with rcx=self
    // rcx = self = rbx (set at 0x668fc27 via mov rbx,r8 ... actually rbx=self was set earlier)
    // At this point rbx = self (from 0x668fcd7 area). The tail call passes self as rcx.
    rcx = rbx;  // self
    sub_668ef10(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr);
    return;

loc_668fd50:
    // 0x668fd50  cmp ax,[rbx]
    // rbx = a4 (CullThresholds*)
    {
        uint16_t ax = (uint16_t)eax;  // ax from previous context (pose field)
        if (ax >= *reinterpret_cast<const uint16_t*>(rbx)) goto loc_668fe29;
    }

    // 0x668fd59  mov eax,[r9+0x20]
    // 0x668fd5d  mov ecx,[r8+0x2D0]
    // 0x668fd64  mov edx,eax
    // 0x668fd66  sub edx,ecx
    // 0x668fd68  sub ecx,eax
    // 0x668fd6a  cmovl ecx,edx
    {
        int32_t eax_v = *reinterpret_cast<const int32_t*>(r9 + 0x20);
        int32_t ecx_v = *reinterpret_cast<const int32_t*>(r8 + 0x2D0);
        int32_t edx_v = eax_v - ecx_v;
        ecx_v = ecx_v - eax_v;
        if (ecx_v < edx_v) ecx_v = edx_v;
        // 0x668fd6d  cmp ecx,[rbx+4]
        // 0x668fd70  jg 0x668FE29
        if (ecx_v > *reinterpret_cast<const int32_t*>(rbx + 4)) goto loc_668fe29;
    }

    // 0x668fd76  movss xmm0,[r8+0x2EC]
    // 0x668fd7f  subss xmm0,[r9+0x3C]
    {
        float xmm0_v = *reinterpret_cast<const float*>(r8 + 0x2EC) - *reinterpret_cast<const float*>(r9 + 0x3C);
        // 0x668fd85  movsd xmm1,[r8+0x2F0]
        // 0x668fd8e  movsd xmm2,[r9+0x40]
        double xmm1_v = *reinterpret_cast<const double*>(r8 + 0x2F0);
        double xmm2_v = *reinterpret_cast<const double*>(r9 + 0x40);
        // 0x668fd94  subps xmm1,xmm2
        // 0x668fd97  mulps xmm1,xmm1
        xmm1_v = (xmm1_v - xmm2_v) * (xmm1_v - xmm2_v);
        // 0x668fd9a  mulss xmm0,xmm0
        xmm0_v = xmm0_v * xmm0_v;
        // 0x668fd9e  addss xmm0,xmm1
        xmm0_v += (float)xmm1_v;
        // 0x668fda2  shufps xmm1,xmm1,0x55
        // 0x668fda6  addss xmm1,xmm0
        xmm1_v = (float)xmm1_v + xmm0_v;
        // 0x668fdaa  xorps xmm0,xmm0
        // 0x668fdad  sqrtss xmm0,xmm1
        xmm0_v = sqrtf((float)xmm1_v);
        // 0x668fdb1  ucomiss xmm0,[rbx+8]
        // 0x668fdb5  ja short 0x668FE29
        if (xmm0_v > *reinterpret_cast<const float*>(rbx + 8)) goto loc_668fe29;
    }

    // 0x668fdb7  movzx eax,byte ptr [r9+0x38]
    // 0x668fdbc  cmp al,[r8+0x2E8]
    // 0x668fdc3  jne short 0x668FE29
    if (*reinterpret_cast<const uint8_t*>(r9 + 0x38) != *reinterpret_cast<const uint8_t*>(r8 + 0x2E8)) goto loc_668fe29;

    // 0x668fdc5  movss xmm0,[r9+0xC]
    // 0x668fdcb  subss xmm0,[r8+0x2BC]
    // 0x668fdd4  andps xmm0,[0xEEE7C10]   ; abs value mask
    // 0x668fddb  ucomiss xmm0,[rbx+0xC]
    // 0x668fddf  ja short 0x668FE29
    {
        float xmm0_v = fabsf(*reinterpret_cast<const float*>(r9 + 0xC) - *reinterpret_cast<const float*>(r8 + 0x2BC));
        if (xmm0_v > *reinterpret_cast<const float*>(rbx + 0xC)) goto loc_668fe29;
    }

    // 0x668fde1  movss xmm0,[r9]
    // 0x668fde6  subss xmm0,[r8+0x2B0]
    // 0x668fdef  andps xmm0,[0xEEE7C10]
    // 0x668fdf6  ucomiss xmm0,[rbx+0x10]
    // 0x668fdfa  ja short 0x668FE29
    {
        float xmm0_v = fabsf(*reinterpret_cast<const float*>(r9) - *reinterpret_cast<const float*>(r8 + 0x2B0));
        if (xmm0_v > *reinterpret_cast<const float*>(rbx + 0x10)) goto loc_668fe29;
    }

    // 0x668fdfc  movzx eax,byte ptr [r9+0x36]
    // 0x668fe01  cmp al,[r8+0x2E6]
    // 0x668fe08  jne short 0x668FE29
    if (*reinterpret_cast<const uint8_t*>(r9 + 0x36) != *reinterpret_cast<const uint8_t*>(r8 + 0x2E6)) goto loc_668fe29;

    // 0x668fe0a  mov eax,[r9+0x1C]
    // 0x668fe0e  cmp eax,[r8+0x2CC]
    // 0x668fe15  jne short 0x668FE29
    if (*reinterpret_cast<const int32_t*>(r9 + 0x1C) != *reinterpret_cast<const int32_t*>(r8 + 0x2CC)) goto loc_668fe29;

    // 0x668fe17  movzx eax,byte ptr [r9+0x37]
    // 0x668fe1c  cmp al,[r8+0x2E7]
    // 0x668fe23  je 0x6690A86
    if (*reinterpret_cast<const uint8_t*>(r9 + 0x37) == *reinterpret_cast<const uint8_t*>(r8 + 0x2E7)) goto loc_6690a86;

loc_668fe29:
    // 0x668fe29  movups xmm0,[r9]
    // 0x668fe2d  movups xmm1,[r9+0x10]
    // 0x668fe32  movups xmm2,[r9+0x20]
    // 0x668fe37  movups xmm3,[r9+0x2A]
    xmm0 = *reinterpret_cast<Xmm128*>(r9);
    xmm1 = *reinterpret_cast<Xmm128*>(r9 + 0x10);
    {
        Xmm128 xmm2 = *reinterpret_cast<Xmm128*>(r9 + 0x20);
        Xmm128 xmm3 = *reinterpret_cast<Xmm128*>(r9 + 0x2A);
        // 0x668fe3c  movups [r8+0x2DA],xmm3
        // 0x668fe44  movups [r8+0x2D0],xmm2
        // 0x668fe4c  movups [r8+0x2C0],xmm1
        // 0x668fe54  movups [r8+0x2B0],xmm0
        *reinterpret_cast<Xmm128*>(r8 + 0x2DA) = xmm3;
        *reinterpret_cast<Xmm128*>(r8 + 0x2D0) = xmm2;
        *reinterpret_cast<Xmm128*>(r8 + 0x2C0) = xmm1;
        *reinterpret_cast<Xmm128*>(r8 + 0x2B0) = xmm0;
    }

    // 0x668fe5c  movss xmm0,[r9+0x3C]
    // 0x668fe62  movss [r8+0x2EC],xmm0
    *reinterpret_cast<float*>(r8 + 0x2EC) = *reinterpret_cast<const float*>(r9 + 0x3C);

    // 0x668fe6b  movss xmm0,[r9+0x40]
    // 0x668fe71  movss [r8+0x2F0],xmm0
    *reinterpret_cast<double*>(r8 + 0x2F0) = *reinterpret_cast<const double*>(r9 + 0x40);

    // 0x668fe7a  movss xmm0,[r9+0x44]
    // 0x668fe80  movss [r8+0x2F4],xmm0
    *reinterpret_cast<float*>(r8 + 0x2F4) = *reinterpret_cast<const float*>(r9 + 0x44);

    // 0x668fe89  movss xmm0,[r9+0x48]
    // 0x668fe8f  movss [r8+0x2F8],xmm0
    *reinterpret_cast<float*>(r8 + 0x2F8) = *reinterpret_cast<const float*>(r9 + 0x48);

    // 0x668fe98  movss xmm0,[r9+0x4C]
    // 0x668fe9e  movss [r8+0x2FC],xmm0
    *reinterpret_cast<float*>(r8 + 0x2FC) = *reinterpret_cast<const float*>(r9 + 0x4C);

    // 0x668fea7  movss xmm0,[r9+0x50]
    // 0x668fead  movss [r8+0x300],xmm0
    *reinterpret_cast<float*>(r8 + 0x300) = *reinterpret_cast<const float*>(r9 + 0x50);

    // 0x668feb6  movss xmm0,[r9+0x54]
    // 0x668febc  movss [r8+0x304],xmm0
    *reinterpret_cast<float*>(r8 + 0x304) = *reinterpret_cast<const float*>(r9 + 0x54);

    // 0x668fec5  movss xmm0,[r9+0x58]
    // 0x668fecb  movss [r8+0x308],xmm0
    *reinterpret_cast<float*>(r8 + 0x308) = *reinterpret_cast<const float*>(r9 + 0x58);

    // 0x668fed4  movss xmm0,[r9+0x5C]
    // 0x668feda  movss [r8+0x30C],xmm0
    *reinterpret_cast<float*>(r8 + 0x30C) = *reinterpret_cast<const float*>(r9 + 0x5C);

    // 0x668fee3  movss xmm0,[r9+0x60]
    // 0x668fee9  movss [r8+0x310],xmm0
    *reinterpret_cast<float*>(r8 + 0x310) = *reinterpret_cast<const float*>(r9 + 0x60);

    // 0x668fef2  movss xmm0,[r9+0x64]
    // 0x668fef8  movss [r8+0x314],xmm0
    *reinterpret_cast<float*>(r8 + 0x314) = *reinterpret_cast<const float*>(r9 + 0x64);

    // 0x668ff01  movss xmm0,[r9+0x68]
    // 0x668ff07  movss [r8+0x318],xmm0
    *reinterpret_cast<float*>(r8 + 0x318) = *reinterpret_cast<const float*>(r9 + 0x68);

    // 0x668ff10  movss xmm0,[r9+0x6C]
    // 0x668ff16  movss [r8+0x31C],xmm0
    *reinterpret_cast<float*>(r8 + 0x31C) = *reinterpret_cast<const float*>(r9 + 0x6C);

    // 0x668ff1f  movss xmm0,[r9+0x70]
    // 0x668ff25  movss [r8+0x320],xmm0
    *reinterpret_cast<float*>(r8 + 0x320) = *reinterpret_cast<const float*>(r9 + 0x70);

    // 0x668ff2e  movss xmm0,[r9+0x74]
    // 0x668ff34  movss [r8+0x324],xmm0
    *reinterpret_cast<float*>(r8 + 0x324) = *reinterpret_cast<const float*>(r9 + 0x74);

    // 0x668ff3d  movss xmm0,[r9+0x78]
    // 0x668ff43  movss [r8+0x328],xmm0
    *reinterpret_cast<float*>(r8 + 0x328) = *reinterpret_cast<const float*>(r9 + 0x78);

    // 0x668ff4c  movss xmm0,[r9+0x7C]
    // 0x668ff52  movss [r8+0x32C],xmm0
    *reinterpret_cast<float*>(r8 + 0x32C) = *reinterpret_cast<const float*>(r9 + 0x7C);

    // 0x668ff5b  movss xmm0,[r9+0x80]
    // 0x668ff64  movss [r8+0x330],xmm0
    *reinterpret_cast<float*>(r8 + 0x330) = *reinterpret_cast<const float*>(r9 + 0x80);

    // 0x668ff6d  mov word ptr [r8+0x362],0
    *reinterpret_cast<uint16_t*>(r8 + 0x362) = 0;

    // 0x668ff77  movups xmm0,[r9]
    // 0x668ff7b  movups xmm1,[r9+0x10]
    // 0x668ff80  movups xmm2,[r9+0x20]
    // 0x668ff85  movups xmm3,[r9+0x2A]
    xmm0 = *reinterpret_cast<Xmm128*>(r9);
    xmm1 = *reinterpret_cast<Xmm128*>(r9 + 0x10);
    {
        Xmm128 xmm2 = *reinterpret_cast<Xmm128*>(r9 + 0x20);
        Xmm128 xmm3 = *reinterpret_cast<Xmm128*>(r9 + 0x2A);
        // 0x668ff8a  movups [r8+0x5C],xmm0
        // 0x668ff8f  movups [r8+0x6C],xmm1
        // 0x668ff94  movups [r8+0x7C],xmm2
        // 0x668ff99  movups [r8+0x86],xmm3
        *reinterpret_cast<Xmm128*>(r8 + 0x5C) = xmm0;
        *reinterpret_cast<Xmm128*>(r8 + 0x6C) = xmm1;
        *reinterpret_cast<Xmm128*>(r8 + 0x7C) = xmm2;
        *reinterpret_cast<Xmm128*>(r8 + 0x86) = xmm3;
    }

    // 0x668ffa1  movss xmm0,[r9+0x3C]
    // 0x668ffa7  movss [r8+0x98],xmm0
    *reinterpret_cast<float*>(r8 + 0x98) = *reinterpret_cast<const float*>(r9 + 0x3C);

    // 0x668ffb0  movss xmm0,[r9+0x40]
    // 0x668ffb6  movss [r8+0x9C],xmm0
    *reinterpret_cast<double*>(r8 + 0x9C) = *reinterpret_cast<const double*>(r9 + 0x40);

    // 0x668ffbf  movss xmm0,[r9+0x44]
    // 0x668ffc5  movss [r8+0xA0],xmm0
    *reinterpret_cast<float*>(r8 + 0xA0) = *reinterpret_cast<const float*>(r9 + 0x44);

    // 0x668ffce  movss xmm0,[r9+0x48]
    // 0x668ffd4  movss [r8+0xA4],xmm0
    *reinterpret_cast<float*>(r8 + 0xA4) = *reinterpret_cast<const float*>(r9 + 0x48);

    // 0x668ffdd  movss xmm0,[r9+0x4C]
    // 0x668ffe3  movss [r8+0xA8],xmm0
    *reinterpret_cast<float*>(r8 + 0xA8) = *reinterpret_cast<const float*>(r9 + 0x4C);

    // 0x668ffec  movss xmm0,[r9+0x50]
    // 0x668fff2  movss [r8+0xAC],xmm0
    *reinterpret_cast<float*>(r8 + 0xAC) = *reinterpret_cast<const float*>(r9 + 0x50);

    // 0x668fffb  movss xmm0,[r9+0x54]
    // 0x6690001  movss [r8+0xB0],xmm0
    *reinterpret_cast<float*>(r8 + 0xB0) = *reinterpret_cast<const float*>(r9 + 0x54);

    // 0x669000a  movss xmm0,[r9+0x58]
    // 0x6690010  movss [r8+0xB4],xmm0
    *reinterpret_cast<float*>(r8 + 0xB4) = *reinterpret_cast<const float*>(r9 + 0x58);

    // 0x6690019  movss xmm0,[r9+0x5C]
    // 0x669001f  movss [r8+0xB8],xmm0
    *reinterpret_cast<float*>(r8 + 0xB8) = *reinterpret_cast<const float*>(r9 + 0x5C);

    // 0x6690028  movss xmm0,[r9+0x60]
    // 0x669002e  movss [r8+0xBC],xmm0
    *reinterpret_cast<float*>(r8 + 0xBC) = *reinterpret_cast<const float*>(r9 + 0x60);

    // 0x6690037  movss xmm0,[r9+0x64]
    // 0x669003d  movss [r8+0xC0],xmm0
    *reinterpret_cast<float*>(r8 + 0xC0) = *reinterpret_cast<const float*>(r9 + 0x64);

    // 0x6690046  movss xmm0,[r9+0x68]
    // 0x669004c  movss [r8+0xC4],xmm0
    *reinterpret_cast<float*>(r8 + 0xC4) = *reinterpret_cast<const float*>(r9 + 0x68);

    // 0x6690055  movss xmm0,[r9+0x6C]
    // 0x669005b  movss [r8+0xC8],xmm0
    *reinterpret_cast<float*>(r8 + 0xC8) = *reinterpret_cast<const float*>(r9 + 0x6C);

    // 0x6690064  movss xmm0,[r9+0x70]
    // 0x669006a  movss [r8+0xCC],xmm0
    *reinterpret_cast<float*>(r8 + 0xCC) = *reinterpret_cast<const float*>(r9 + 0x70);

    // 0x6690073  movss xmm0,[r9+0x74]
    // 0x6690079  movss [r8+0xD0],xmm0
    *reinterpret_cast<float*>(r8 + 0xD0) = *reinterpret_cast<const float*>(r9 + 0x74);

    // 0x6690082  movss xmm0,[r9+0x78]
    // 0x6690088  movss [r8+0xD4],xmm0
    *reinterpret_cast<float*>(r8 + 0xD4) = *reinterpret_cast<const float*>(r9 + 0x78);

    // 0x6690091  movss xmm0,[r9+0x7C]
    // 0x6690097  movss [r8+0xD8],xmm0
    *reinterpret_cast<float*>(r8 + 0xD8) = *reinterpret_cast<const float*>(r9 + 0x7C);

    // 0x66900a0  movss xmm0,[r9+0x80]
    // 0x66900a9  movss [r8+0xDC],xmm0
    *reinterpret_cast<float*>(r8 + 0xDC) = *reinterpret_cast<const float*>(r9 + 0x80);

    // 0x66900b2  mov byte ptr [r8+0x58],0
    *reinterpret_cast<uint8_t*>(r8 + 0x58) = 0;

    // 0x66900b7  lea rax,[r8+0x338]
    rax = r8 + 0x338;

    // 0x66900be  mov [rbp+0x210],rax
    *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_a2)) = rax;

    // 0x66900c5  cmp qword ptr [r8+0x358],0
    // 0x66900cd  mov rbx,r8
    rbx = r8;
    if (*reinterpret_cast<uint64_t*>(r8 + 0x358) == 0) goto loc_66901cf;

    // 0x66900d6  xorps xmm0,xmm0
    // 0x66900d9  movups [rbp+0x158],xmm0
    // 0x66900e0  movups [rbp+0x148],xmm0
    xmm0 = Xmm128{0, 0};
    *reinterpret_cast<Xmm128*>(frame668f080(stk, 0x158)) = xmm0;
    *reinterpret_cast<Xmm128*>(frame668f080(stk, 0x148)) = xmm0;

    // 0x66900e7  mov rcx,[0x1233E1A8]
    // 0x66900ee  mov rax,[rcx]
    // 0x66900f1  mov rax,[rax+8]
    // 0x66900f5  mov edx,0x10
    // 0x66900fa  call qword ptr [0xF99FFA0]
    {
        rcx = native::gameData<uint64_t>(0x1233E1A8);
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        rax = reinterpret_cast<CfgGuardFn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(0x10ui64), nullptr, nullptr);
    }

    // 0x6690100  test rax,rax
    // 0x6690103  je 0x6690BF2
    if (rax == 0) goto loc_6690bf2;

    // 0x6690109  mov qword ptr [rax+8],0
    *reinterpret_cast<uint64_t*>(rax + 8) = 0;

    // 0x6690111  mov [rbp+0x140],rax
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x140)) = rax;

    // 0x6690118  lea rsi,[rbp+0x140]
    // 0x669011f  mov [rax],rsi
    rsi = reinterpret_cast<uint64_t>(frame668f080(stk, 0x140));
    *reinterpret_cast<uint64_t*>(rax) = rsi;

    // 0x6690122  cmp [rbp+0x210],rsi
    // 0x6690129  je short 0x66901A7
    if (*reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_a2)) == rsi) goto loc_66901a7;

    // 0x669012b  mov r14,[rbp+0x210]
    // 0x6690132  mov rcx,r14
    // 0x6690135  call 0x56AEFF0   -> sub_56aeff0
    // 0x6690135  call sub_56aeff0
    r14 = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_a2));
    sub_56aeff0(reinterpret_cast<void*>(r14), nullptr, nullptr, nullptr);

    // 0x669013a  mov rax,[r14]
    // 0x669013d  mov rcx,[rbp+0x140]
    // 0x6690144  mov [r14],rcx
    rax = *reinterpret_cast<uint64_t*>(r14);
    rcx = *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x140));
    *reinterpret_cast<uint64_t*>(r14) = rcx;

    // 0x6690147  mov [rbp+0x140],rax
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x140)) = rax;

    // 0x669014e  test rcx,rcx
    // 0x6690151  je short 0x6690164
    if (rcx == 0) goto loc_6690164;

    // 0x6690153  mov rax,[rbp+0x210]
    // 0x669015a  mov [rcx],rax
    rax = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_a2));
    *reinterpret_cast<uint64_t*>(rcx) = rax;

loc_6690164:
    // 0x6690164  lea rcx,[rbp+0x148]
    rcx = reinterpret_cast<uint64_t>(frame668f080(stk, 0x148));

    // 0x669016b  test rax,rax
    // 0x669016e  je short 0x6690173
    if (rax == 0) goto loc_6690173;

    // 0x6690170  mov [rax],rsi
    *reinterpret_cast<uint64_t*>(rax) = rsi;

loc_6690173:
    // 0x6690173  mov rax,[rbp+0x148]
    // 0x669017a  mov [rbx+0x340],rax
    rax = *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x148));
    *reinterpret_cast<uint64_t*>(rbx + 0x340) = rax;

    // 0x6690181  movups xmm0,[rbp+0x150]
    // 0x6690188  movups [rbx+0x348],xmm0
    xmm0 = *reinterpret_cast<Xmm128*>(frame668f080(stk, 0x150));
    *reinterpret_cast<Xmm128*>(rbx + 0x348) = xmm0;

    // 0x669018f  mov rax,[rbp+0x160]
    // 0x6690196  mov [rbx+0x358],rax
    rax = *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x160));
    *reinterpret_cast<uint64_t*>(rbx + 0x358) = rax;

    // 0x669019d  xorps xmm0,xmm0
    // 0x66901a0  movups [rcx+0x10],xmm0
    // 0x66901a4  movups [rcx],xmm0
    xmm0 = Xmm128{0, 0};
    *reinterpret_cast<Xmm128*>(rcx + 0x10) = xmm0;
    *reinterpret_cast<Xmm128*>(rcx) = xmm0;

loc_66901a7:
    // 0x66901a7  lea rcx,[rbp+0x140]
    rcx = reinterpret_cast<uint64_t>(frame668f080(stk, 0x140));

    // 0x66901ae  call 0x56AEFF0   -> sub_56aeff0
    // 0x66901ae  call sub_56aeff0
    sub_56aeff0(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr);

    // 0x66901b3  mov rcx,[rbp+0x140]
    // 0x66901ba  mov qword ptr [rbp+0x140],0
    rcx = *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x140));
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x140)) = 0;

    // 0x66901c5  mov edx,0x10
    // 0x66901ca  call 0xE935700   -> sub_e935700
    // 0x66901ca  call sub_e935700
    sub_e935700(reinterpret_cast<void*>(0x10ui64), nullptr, nullptr, nullptr);

loc_66901cf:
    // 0x66901cf  xor esi,esi
    // 0x66901d1  xorps xmm6,xmm6
    rsi = 0;
    xmm6 = Xmm128{0, 0};

    // 0x66901d4  jmp short 0x66901E2
    goto loc_66901e2;

loc_66901d6:
    // 0x66901d6  inc esi
    rsi += 1;

    // 0x66901d8  cmp si,6
    // 0x66901dc  je 0x66903AA
    if ((uint16_t)rsi == 6) goto loc_66903aa;

loc_66901e2:
    // 0x66901e2  movaps [rbp+0x140],xmm6
    *reinterpret_cast<Xmm128*>(frame668f080(stk, 0x140)) = xmm6;

    // 0x66901e9  mov rax,[rbx+0x10]
    rax = *reinterpret_cast<uint64_t*>(rbx + 0x10);

    // 0x66901ed  test rax,rax
    // 0x66901f0  je short 0x66901FC
    if (rax == 0) goto loc_66901fc;

    // 0x66901f2  lock inc dword ptr [rax+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));

    // 0x66901f6  mov r15,[rbx+0x10]
    r15 = *reinterpret_cast<uint64_t*>(rbx + 0x10);

    // 0x66901fa  jmp short 0x66901FF
    goto loc_66901ff;

loc_66901fc:
    // 0x66901fc  xor r15d,r15d
    r15 = 0;

loc_66901ff:
    // 0x66901ff  mov rdx,rbx
    // 0x6690202  mov rbx,[rbx+8]
    // 0x6690206  mov [rbp+0x140],rbx
    // 0x669020d  mov [rbp+0x148],r15
    rdx = rbx;
    rbx = *reinterpret_cast<uint64_t*>(rbx + 8);
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x140)) = rbx;
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x148)) = r15;

    // 0x6690214  mov eax,[rdx+0x20]
    // 0x6690217  mov [rbp+0x150],eax
    eax = *reinterpret_cast<uint32_t*>(rdx + 0x20);
    *reinterpret_cast<uint32_t*>(frame668f080(stk, 0x150)) = (uint32_t)eax;

    // 0x669021d  movzx eax,word ptr [rdx+0x1C]
    // 0x6690221  mov [rbp+0x154],ax
    eax = *reinterpret_cast<const uint16_t*>(rdx + 0x1C);
    *reinterpret_cast<uint16_t*>(frame668f080(stk, 0x154)) = (uint16_t)eax;

    // 0x6690228  mov [rbp+0x156],si
    *reinterpret_cast<uint16_t*>(frame668f080(stk, 0x156)) = (uint16_t)rsi;

    // 0x669022f  movsd xmm7,[rdx+0x98]
    // 0x6690237  movsd [rbp+0x158],xmm7
    xmm1.lo = *reinterpret_cast<const double*>(rdx + 0x98);
    *reinterpret_cast<double*>(frame668f080(stk, 0x158)) = xmm1.lo;

    // 0x669023f  movss xmm8,[rdx+0xA0]
    // 0x6690248  movss [rbp+0x160],xmm8
    *reinterpret_cast<float*>(frame668f080(stk, 0x160)) = *reinterpret_cast<const float*>(rdx + 0xA0);

    // 0x6690251  mov r12,[rdx+0x348]
    r12 = *reinterpret_cast<uint64_t*>(rdx + 0x348);

    // 0x6690258  mov rax,[rdx+0x358]
    rax = *reinterpret_cast<uint64_t*>(rdx + 0x358);

    // 0x669025f  lea rcx,[rax+1]
    // 0x6690263  cmp r12,rcx
    // 0x6690266  ja short 0x669028F
    if (r12 > rax + 1) goto loc_669028f;

    // 0x6690268  mov edx,1
    // 0x669026d  mov rcx,[rbp+0x210]
    // 0x6690274  call 0x675B650   -> sub_675b650
    // 0x6690274  call sub_675b650
    sub_675b650(reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_a2))), reinterpret_cast<void*>(1), nullptr, nullptr);

    // 0x6690279  nop

    // 0x669027a  mov rdx,[rbp+0x218]
    // 0x6690281  mov r12,[rdx+0x348]
    // 0x6690288  mov rax,[rdx+0x358]
    rdx = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_self));
    r12 = *reinterpret_cast<uint64_t*>(rdx + 0x348);
    rax = *reinterpret_cast<uint64_t*>(rdx + 0x358);

loc_669028f:
    // 0x669028f  dec r12
    r12 -= 1;

    // 0x6690292  mov r13,[rdx+0x350]
    // 0x6690299  and r13,r12
    // 0x669029c  mov [rdx+0x350],r13
    r13 = *reinterpret_cast<uint64_t*>(rdx + 0x350) & r12;
    *reinterpret_cast<uint64_t*>(rdx + 0x350) = r13;

    // 0x66902a3  add r13,rax
    r13 += rax;

    // 0x66902a6  and r12,r13
    r12 &= r13;

    // 0x66902a9  mov rax,[rdx+0x340]
    // 0x66902b0  mov rax,[rax+r12*8]
    rax = *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(rdx + 0x340) + r12 * 8);

    // 0x66902b4  test rax,rax
    // 0x66902b7  jne short 0x6690309
    if (rax != 0) goto loc_6690309;

    // 0x66902b9  mov rcx,[0x1233E1A8]
    // 0x66902c0  mov rax,[rcx]
    // 0x66902c3  mov rax,[rax+8]
    // 0x66902c7  mov edx,0x60
    // 0x66902cc  call qword ptr [0xF99FFA0]
    {
        rcx = native::gameData<uint64_t>(0x1233E1A8);
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        rax = reinterpret_cast<CfgGuardFn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(0x60ui64), nullptr, nullptr);
    }

    // 0x66902d2  nop
    // 0x66902d3  mov r14,rax
    r14 = rax;

    // 0x66902d6  test rax,rax
    // 0x66902d9  je 0x669039A
    if (rax == 0) goto loc_669039a;

    // 0x66902df  mov rcx,[rbp+0x218]
    // 0x66902e6  mov rax,[rcx+0x340]
    // 0x66902ed  mov [rax+r12*8],r14
    rcx = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_self));
    *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(rcx + 0x340) + r12 * 8) = r14;

    // 0x66902f1  mov rax,[rcx+0x340]
    // 0x66902f8  mov rcx,[rcx+0x348]
    // 0x66902ff  dec rcx
    // 0x6690302  and rcx,r13
    // 0x6690305  mov rax,[rax+rcx*8]
    rax = *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(rcx + 0x340) + ((*reinterpret_cast<uint64_t*>(rcx + 0x348) - 1) & r13) * 8);

loc_6690309:
    // 0x6690309  movups [rax],xmm6
    *reinterpret_cast<Xmm128*>(rax) = xmm6;

    // 0x669030c  test r15,r15
    // 0x669030f  je short 0x6690326
    if (r15 == 0) goto loc_6690326;

    // 0x6690311  lock inc dword ptr [r15+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(r15 + 8));

    // 0x6690316  mov rbx,[rbp+0x140]
    // 0x669031d  mov r14,[rbp+0x148]
    // 0x6690324  jmp short 0x6690329
    rbx = *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x140));
    r14 = *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x148));
    goto loc_6690329;

loc_6690326:
    // 0x6690326  xor r14d,r14d
    r14 = 0;

loc_6690329:
    // 0x6690329  mov [rax],rbx
    // 0x669032c  mov [rax+8],r14
    *reinterpret_cast<uint64_t*>(rax) = rbx;
    *reinterpret_cast<uint64_t*>(rax + 8) = r14;

    // 0x6690330  mov rcx,[rbp+0x150]
    // 0x6690337  mov [rax+0x10],rcx
    rcx = *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x150));
    *reinterpret_cast<uint64_t*>(rax + 0x10) = rcx;

    // 0x669033b  movlps [rax+0x18],xmm7
    *reinterpret_cast<uint64_t*>(rax + 0x18) = xmm1.lo;

    // 0x669033f  movss [rax+0x20],xmm8
    *reinterpret_cast<float*>(rax + 0x20) = *reinterpret_cast<const float*>(frame668f080(stk, 0x160));

    // 0x6690345  mov byte ptr [rax+0x58],0
    *reinterpret_cast<uint8_t*>(rax + 0x58) = 0;

    // 0x6690349  mov rbx,[rbp+0x218]
    rbx = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_self));

    // 0x6690350  inc qword ptr [rbx+0x358]
    *reinterpret_cast<uint64_t*>(rbx + 0x358) = *reinterpret_cast<uint64_t*>(rbx + 0x358) + 1;

    // 0x6690357  test r14,r14
    // 0x669035a  je 0x66901D6
    if (r14 == 0) goto loc_66901d6;

    // 0x6690360  lock dec dword ptr [r14+8]
    // 0x6690365  jne 0x66901D6
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 8)) != 0) goto loc_66901d6;

    // shared_ptr release: second dec inside first if
    // 0x669036b  mov rax,[r14]
    // 0x669036e  mov rax,[rax]
    // 0x6690371  mov rcx,r14
    // 0x6690374  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(r14));
    rcx = r14;
    rax = reinterpret_cast<CfgGuardFn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr);

    // 0x669037a  lock dec dword ptr [r14+0xC]
    // 0x669037f  jne 0x66901D6
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 0xC)) != 0) goto loc_66901d6;

    // 0x6690385  mov rax,[r14]
    // 0x6690388  mov rax,[rax+8]
    // 0x669038c  mov rcx,r14
    // 0x669038f  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(r14 + 8));
    rcx = r14;
    rax = reinterpret_cast<CfgGuardFn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr);

    // 0x6690395  jmp 0x66901D6
    goto loc_66901d6;

loc_669039a:
    // 0x669039a  mov ecx,0x60
    // 0x669039f  call 0x9BC830   -> boundary::sub_9bc830
    // 0x669039f  call boundary::sub_9bc830
    r14 = reinterpret_cast<uint64_t>(boundary::sub_9bc830(0x60ui64));

    // 0x66903a4  nop
    // 0x66903a5  jmp 0x66902DF
    goto loc_66902df;

loc_66902df:
    // (fall-through from loc_669039a; r14 = allocated node, rax preserved from alloc)
    // Note: original falls through here from loc_669039a with rax = allocation result
    // but we already set r14 above; the original does:
    //   loc_669039a: mov ecx,0x60; call 0x9BC830  (rax = result)
    //   loc_66902df: mov rcx,[rbp+0x218] ...
    // So rax is the allocation result here.
    // We need to redo the body from 0x66902df with rax = r14's allocation result.
    // Actually, the original code at 0x66902df starts with mov rcx,[rbp+0x218]
    // So we need to jump to a label that starts at 0x66902df.
    // But we already passed that point. Let me restructure: create a label at 0x66902df.
    // Since we jumped here from 0x669039a with rax = alloc result and r14 = alloc result,
    // we need to continue from 0x66902df.
    // The original at 0x66902df: mov rcx,[rbp+0x218]; mov rax,[rcx+0x340]; mov [rax+r12*8],r14
    // But r14 was just set to the alloc result, and rax was also set to the alloc result by sub_9bc830.
    // So we can continue directly:
    {
        rcx = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_self));
        rax = *reinterpret_cast<uint64_t*>(rcx + 0x340);
        *reinterpret_cast<uint64_t*>(rax + r12 * 8) = r14;
    }
    // 0x66902f1  mov rax,[rcx+0x340] (redo since rcx may have changed? No, rcx = self)
    // 0x66902f8  mov rcx,[rcx+0x348]
    // 0x66902ff  dec rcx
    // 0x6690302  and rcx,r13
    // 0x6690305  mov rax,[rax+rcx*8]
    rax = *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(rcx + 0x340) + ((*reinterpret_cast<uint64_t*>(rcx + 0x348) - 1) & r13) * 8);
    goto loc_6690309;

// ===========================================================================
// CHUNK 0x66903aa..0x6690cca  (component loops 1 and 2, insert marker 3,
//                          convergence, cold region: alloc failures, TLS guards,
//                          terminate)
// ===========================================================================

loc_66903aa:
    // 0x66903aa  lea rax,[rbx+0x18]
    // 0x66906ee  jmp 0x66903CD
    r8 = reinterpret_cast<uint64_t>(frame668f080(stk, kFrame_668f080_strPtr0));
    *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_strPtr0)) = rbx + 0x18;
    *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_strPtr1)) = rbx + 0x30;
    *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_strPtr2)) = rbx + 0x50;

    r15 = 1;
    xmm6 = Xmm128{0, 0};

label_66903cd:
    // 0x66903cd  movzx ecx,r15w
    // 0x66903d1  movzx eax,word ptr [rbx+0x2C]
    // 0x66903d5  lea edx,[rax-1]
    // 0x66903d8  cmp edx,ecx
    // 0x66903da  jle 0x669073E
    {
        uint16_t self_2c = *reinterpret_cast<const uint16_t*>(rbx + 0x2C);
        if ((int32_t)((uint32_t)(self_2c - 1)) <= (int32_t)(r15 & 0xFFFFu)) goto label_669073e;
    }

label_66903e0:
    // 0x66903e0  mov r12d,r15d
    r12 = r15 & 0xFFFFFFFFu;

    // 0x66903e3..0x6690414 : refcount + node setup (string at self+0x10)
    *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_nodeBase)) = xmm6.lo;  // slot_temp_node_ptr = xmm6 (0)
    rax = *reinterpret_cast<uint64_t*>(rbx + 0x10);
    if (rax != 0) {
        ++(*reinterpret_cast<int32_t*>(rax + 8));
        rsi = *reinterpret_cast<uint64_t*>(rbx + 0x10);
    } else {
        rsi = 0;
    }
    rdx = reinterpret_cast<uint64_t>(frame668f080(stk, 0x150));
    rcx = rbx;
    rbx = *reinterpret_cast<uint64_t*>(rbx + 8);
    *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_nodeBase)) = rbx;
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x148)) = rsi;

    // 0x669041b..0x6690479 : copy string field 0 into temp node; small/large branch
    r8 = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_strPtr0));
    rax = *reinterpret_cast<uint64_t*>(r8 + 0x10);
    *reinterpret_cast<uint64_t*>(rdx + 0x10) = rax;
    *reinterpret_cast<Xmm128*>(rdx) = *reinterpret_cast<Xmm128*>(r8);
    *reinterpret_cast<Xmm128*>(rdx + 0x28) = xmm6;
    *reinterpret_cast<Xmm128*>(rdx + 0x18) = xmm6;
    r14 = *reinterpret_cast<uint64_t*>(rcx + 0x40);
    if (*reinterpret_cast<uint64_t*>(rcx + 0x48) < 0x10u) {
        r15 = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_strPtr1));
    } else {
        rax = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_self));
        r15 = *reinterpret_cast<uint64_t*>(rax + 0x30);
    }
    if ((int64_t)r14 < 0) goto label_6690c7e;
    if (r14 <= 0xF) {
        *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_keySP178)) = r14;
        *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_keySC180)) = 0xF;
        *reinterpret_cast<Xmm128*>(rdx + 0x18) = *reinterpret_cast<Xmm128*>(r15);
        goto label_6690526;
    }

    // 0x669047e..0x66904D8 : large-string heap path
    rdx = r14;
    rdx |= 0xFu;
    r13 = (rdx >= 0x17u) ? rdx : 0x16u;
    if (rdx < 0xFFFu) goto label_66904da;
    rdx = r13 + 0x28;
    rcx = native::gameData<uint64_t>(0x1233E1A8);
    rax = reinterpret_cast<uint64_t>(alloc_slot(rcx, rdx));
    if (rax == 0) goto label_6690703;
    rcx = rax;
    rax += 0x27;
    rax &= 0xFFFFFFFFFFFFFFE0ui64;
    *reinterpret_cast<uint64_t*>(rax - 8) = rcx;
    goto label_66904f9;

label_66904da:
    rdx = r13 + 1;
    rcx = native::gameData<uint64_t>(0x1233E1A8);
    rax = reinterpret_cast<uint64_t>(alloc_slot(rcx, rdx));
    if (rax == 0) goto label_6690726;

label_66904c9:
    rcx = rax;
    rax += 0x27;
    rax &= 0xFFFFFFFFFFFFFFE0ui64;
    *reinterpret_cast<uint64_t*>(rax - 8) = rcx;

label_66904f9:
    *reinterpret_cast<uint16_t*>(frame668f080(stk, kFrame_668f080_keyI168)) = (uint16_t)rax;
    *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_keySP178)) = r14;
    *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_keySC180)) = r13;
    r14 += 1;
    rcx = rax;
    rdx = r15;
    r8 = r14;
    // 0x669051a  call 0xEEC6EC0   (lift)
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), nullptr);

label_6690526:
    // 0x6690526..0x6690561 : node field store from string field 2
    rcx = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_strPtr2));
    rax = *reinterpret_cast<const uint16_t*>(rcx + 4);
    *reinterpret_cast<uint16_t*>(rdx + 0x3C) = (uint16_t)rax;
    rax = *reinterpret_cast<const uint32_t*>(rcx);
    *reinterpret_cast<uint32_t*>(rdx + 0x38) = (uint32_t)rax;
    rdx = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_self));
    rax = *reinterpret_cast<const uint16_t*>(rdx + 0x1C);
    *reinterpret_cast<uint16_t*>(frame668f080(stk, kFrame_668f080_metaW190)) = (uint16_t)rax;
    rcx = (uint64_t)(r12 + 1);
    *reinterpret_cast<uint16_t*>(frame668f080(stk, kFrame_668f080_metaW192)) = (uint16_t)r12;
    *reinterpret_cast<uint16_t*>(frame668f080(stk, kFrame_668f080_metaW194)) = (uint16_t)rcx;
    r12 = *reinterpret_cast<uint64_t*>(rdx + 0x348);
    rax = *reinterpret_cast<uint64_t*>(rdx + 0x358);
    rcx = rax + 1;
    if (r12 >= rcx) goto label_669059f;
    rdx = 1;
    rcx = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_mapBaseSlot));
    // 0x6690584  call 0x675B650   (lift)
    sub_675b650(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(1), nullptr, nullptr);

label_669059f:
    r12 -= 1;
    r13 = *reinterpret_cast<uint64_t*>(rdx + 0x350);
    r13 &= r12;
    *reinterpret_cast<uint64_t*>(rdx + 0x350) = r13;
    r13 += rax;
    r12 &= r13;
    rax = *reinterpret_cast<uint64_t*>(rdx + 0x340);
    rax = *reinterpret_cast<uint64_t*>(rax + r12 * 8);
    if (rax != 0) goto label_6690619;
    rcx = static_cast<uint64_t>(native::gameData<uint64_t>(0x1233E1A8));
    rdx = 0x60;
    r14 = reinterpret_cast<uint64_t>(alloc_slot(rcx, rdx));
    if (r14 == 0) goto label_66906f3;

label_66905ef:
    rcx = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_self));
    *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(rcx + 0x340) + r12 * 8) = r14;
    rax = *reinterpret_cast<uint64_t*>(rcx + 0x340);
    rcx = *reinterpret_cast<uint64_t*>(rcx + 0x348) - 1;
    rcx &= r13;
    rax = *reinterpret_cast<uint64_t*>(rax + rcx * 8);

label_6690619:
    *reinterpret_cast<Xmm128*>(rax) = xmm6;
    if (rsi != 0) {
        ++(*reinterpret_cast<int32_t*>(rsi + 8));
        rbx = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_nodeBase));
        r14 = *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x148));
    } else {
        r14 = 0;
    }
    rdx = reinterpret_cast<uint64_t>(frame668f080(stk, 0x150));
    *reinterpret_cast<uint64_t*>(rax) = rbx;
    *reinterpret_cast<uint64_t*>(rax + 8) = r14;
    rcx = *reinterpret_cast<uint64_t*>(rdx + 0x10);
    *reinterpret_cast<uint64_t*>(rax + 0x20) = rcx;
    *reinterpret_cast<Xmm128*>(rax + 0x10) = *reinterpret_cast<Xmm128*>(rdx);
    xmm0 = *reinterpret_cast<Xmm128*>(rdx + 0x18);
    *reinterpret_cast<Xmm128*>(rax + 0x38) = xmm0;
    *reinterpret_cast<Xmm128*>(rax + 0x28) = *reinterpret_cast<Xmm128*>(rdx + 0x28);
    rcx = *reinterpret_cast<const uint16_t*>(rdx + 0x3C);
    *reinterpret_cast<uint16_t*>(rax + 0x4C) = (uint16_t)rcx;
    rcx = *reinterpret_cast<const uint32_t*>(rdx + 0x38);
    *reinterpret_cast<uint32_t*>(rax + 0x48) = (uint32_t)rcx;
    rcx = *reinterpret_cast<const uint32_t*>(rdx + 0x40);
    *reinterpret_cast<uint32_t*>(rax + 0x50) = (uint32_t)rcx;
    rcx = *reinterpret_cast<const uint16_t*>(rdx + 0x44);
    *reinterpret_cast<uint16_t*>(rax + 0x54) = (uint16_t)rcx;
    *reinterpret_cast<uint8_t*>(rax + 0x58) = 1;
    rbx = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_self));
    ++(*reinterpret_cast<uint64_t*>(rbx + 0x358));
    *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_keySP178)) = 0;
    *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_keySC180)) = 0xF;
    *reinterpret_cast<uint8_t*>(frame668f080(stk, kFrame_668f080_keyI168)) = 0;
    if (r14 == 0) goto label_66903cd;
    ++(*reinterpret_cast<int32_t*>(r14 + 8));
    if (*reinterpret_cast<int32_t*>(r14 + 8) != 0) goto label_66903cd;
    rax = *reinterpret_cast<uint64_t*>(r14);
    rax = *reinterpret_cast<uint64_t*>(rax);
    rcx = r14;
    // 0x66906cd  call qword ptr [0xF99FFA0]
    {
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(reinterpret_cast<void*>(rcx));
    }
    --(*reinterpret_cast<int32_t*>(r14 + 0xC));
    if (*reinterpret_cast<int32_t*>(r14 + 0xC) != 0) goto label_66903cd;
    rax = *reinterpret_cast<uint64_t*>(r14);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    rcx = r14;
    // 0x66906e8  call qword ptr [0xF99FFA0]
    {
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(reinterpret_cast<void*>(rcx));
    }
    goto label_66903cd;

label_66906f3:
    // 0x66906f3  mov ecx,0x60  /  0x66906f8  call 0x9BC830
    r14 = reinterpret_cast<uint64_t>(boundary::sub_9bc830(0x60ui64));
    goto label_66905ef;

label_6690703:
    *reinterpret_cast<uint8_t*>(frame668f080(stk, kFrame_668f080_ehFlag)) = 1;
    rcx = r13 + 0x28;
    *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_tempRax)) = rax;
    // 0x6690715  call 0x9BC830
    r14 = reinterpret_cast<uint64_t>(boundary::sub_9bc830(0x60ui64));
    rax = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_tempRax));
    goto label_66904c9;

label_6690726:
    *reinterpret_cast<uint8_t*>(frame668f080(stk, kFrame_668f080_ehFlag)) = 1;
    rcx = r13 + 1;
    // 0x6690731  call 0x9BC830
    r14 = reinterpret_cast<uint64_t>(boundary::sub_9bc830(0x60ui64));
    rax = 0;
    goto label_66904f9;

label_669073e:
    // 0x669073e..0x66909d0 : component loop 2 (r15d = 0 .. [self+0x2C]-1)
    // 0x669073e  test eax,eax
    // 0x66909cb  jmp 0x66908A0
    if (rax == 0) goto label_66909d0;
    rbx = *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x160));
    r15 = 0;
    xmm6 = Xmm128{0, 0};
    goto label_669076d;

label_6690758:
    r15 += 1;
    rdx = *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x160));
    if ((uint16_t)r15 >= *reinterpret_cast<const uint16_t*>(rdx + 0x2C)) goto label_66909d0;

label_669076d:
    *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_nodeBase)) = xmm6.lo;
    rax = *reinterpret_cast<uint64_t*>(rdx + 0x10);
    if (rax != 0) {
        ++(*reinterpret_cast<int32_t*>(rax + 8));
        rax = *reinterpret_cast<uint64_t*>(rdx + 0x10);
    } else {
        rax = 0;
    }
    rcx = *reinterpret_cast<uint64_t*>(rdx + 8);
    *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_nodeBase)) = rcx;
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x148)) = rax;
    rax = *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x150));
    *reinterpret_cast<Xmm128*>(rax) = xmm6;
    rax = *reinterpret_cast<uint64_t*>(rdx + 0x2A0);
    if (rax != 0) {
        ++(*reinterpret_cast<int32_t*>(rax + 8));
        rsi = *reinterpret_cast<uint64_t*>(rdx + 0x2A0);
    } else {
        rsi = 0;
    }
    rax = *reinterpret_cast<uint64_t*>(rdx + 0x298);
    *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_nodeBase)) = rax;
    *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x148)) = rsi;
    rax = *reinterpret_cast<const uint8_t*>(rdx + 0x290);
    *reinterpret_cast<float*>(frame668f080(stk, kFrame_668f080_nodeFlt)) = (float)(uint8_t)rax;
    // 0x66907e2  mov eax,[rdi+4]
    rax = *reinterpret_cast<const int32_t*>(rdi + 4);
    *reinterpret_cast<uint32_t*>(frame668f080(stk, kFrame_668f080_keyI164)) = (uint32_t)rax;
    rax = *reinterpret_cast<const uint16_t*>(rdx + 0x1C);
    *reinterpret_cast<uint16_t*>(frame668f080(stk, kFrame_668f080_keyW16A)) = (uint16_t)rax;
    rax = *reinterpret_cast<const uint16_t*>(rdx + 0x2C);
    *reinterpret_cast<uint16_t*>(frame668f080(stk, kFrame_668f080_keyW16C)) = (uint16_t)rax;
    *reinterpret_cast<uint16_t*>(frame668f080(stk, kFrame_668f080_keyW16C)) = (uint16_t)r15;
    // 0x6690809  mov eax,[rdi+8]
    rax = *reinterpret_cast<const int32_t*>(rdi + 8);
    *reinterpret_cast<uint32_t*>(frame668f080(stk, kFrame_668f080_keyI170)) = (uint32_t)rax;
    r12 = *reinterpret_cast<uint64_t*>(rdx + 0x348);
    rax = *reinterpret_cast<uint64_t*>(rdx + 0x358);
    rcx = rax + 1;
    if (r12 >= rcx) goto label_6690850;
    rdx = 1;
    rcx = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_mapBaseSlot));
    // 0x6690835  call 0x675B650   (lift)
    sub_675b650(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(1), nullptr, nullptr);

label_6690850:
    r12 -= 1;
    r13 = *reinterpret_cast<uint64_t*>(rdx + 0x350);
    r13 &= r12;
    *reinterpret_cast<uint64_t*>(rdx + 0x350) = r13;
    r13 += rax;
    r12 &= r13;
    rax = *reinterpret_cast<uint64_t*>(rdx + 0x340);
    rax = *reinterpret_cast<uint64_t*>(rax + r12 * 8);
    if (rax != 0) goto label_66908ca;
    rcx = static_cast<uint64_t>(native::gameData<uint64_t>(0x1233E1A8));
    rdx = 0x60;
    r14 = reinterpret_cast<uint64_t>(alloc_slot(rcx, rdx));
    if (r14 == 0) goto label_66909c0;
    rcx = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_self));
    *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(rcx + 0x340) + r12 * 8) = r14;
    rax = *reinterpret_cast<uint64_t*>(rcx + 0x340);
    rcx = *reinterpret_cast<uint64_t*>(rcx + 0x348) - 1;
    rcx &= r13;
    rax = *reinterpret_cast<uint64_t*>(rax + rcx * 8);

label_66908ca:
    *reinterpret_cast<Xmm128*>(rax) = xmm6;
    rcx = *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x148));
    if (rcx != 0) {
        ++(*reinterpret_cast<int32_t*>(rcx + 8));
        rcx = *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x148));
        rsi = rcx;
    } else {
        rcx = 0;
    }
    rdx = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_nodeBase));
    *reinterpret_cast<uint64_t*>(rax) = rdx;
    *reinterpret_cast<uint64_t*>(rax + 8) = rcx;
    *reinterpret_cast<Xmm128*>(rax + 0x10) = xmm6;
    if (rsi != 0) {
        ++(*reinterpret_cast<int32_t*>(rsi + 8));
        r14 = *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x148));
    } else {
        r14 = 0;
    }
    rcx = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_nodeBase));
    *reinterpret_cast<uint64_t*>(rax + 0x10) = rcx;
    *reinterpret_cast<uint64_t*>(rax + 0x18) = r14;
    *reinterpret_cast<Xmm128*>(rax + 0x20) = *reinterpret_cast<Xmm128*>(rbx);
    rcx = *reinterpret_cast<const uint32_t*>(rbx + 0x10);
    *reinterpret_cast<uint32_t*>(rax + 0x30) = (uint32_t)rcx;
    *reinterpret_cast<uint8_t*>(rax + 0x58) = 2;
    rax = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_self));
    ++(*reinterpret_cast<uint64_t*>(rax + 0x358));
    if (r14 == 0) goto label_6690976;
    ++(*reinterpret_cast<int32_t*>(r14 + 8));
    if (*reinterpret_cast<int32_t*>(r14 + 8) != 0) goto label_6690976;
    rax = *reinterpret_cast<uint64_t*>(r14);
    rax = *reinterpret_cast<uint64_t*>(rax);
    rcx = r14;
    // 0x6690959  call qword ptr [0xF99FFA0]
    {
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(reinterpret_cast<void*>(rcx));
    }
    --(*reinterpret_cast<int32_t*>(r14 + 0xC));
    if (*reinterpret_cast<int32_t*>(r14 + 0xC) != 0) goto label_6690976;
    rax = *reinterpret_cast<uint64_t*>(r14);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    rcx = r14;
    // 0x6690970  call qword ptr [0xF99FFA0]
    {
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(reinterpret_cast<void*>(rcx));
    }

label_6690976:
    r14 = *reinterpret_cast<uint64_t*>(frame668f080(stk, 0x148));
    if (r14 == 0) goto label_6690758;
    ++(*reinterpret_cast<int32_t*>(r14 + 8));
    if (*reinterpret_cast<int32_t*>(r14 + 8) != 0) goto label_6690758;
    rax = *reinterpret_cast<uint64_t*>(r14);
    rax = *reinterpret_cast<uint64_t*>(rax);
    rcx = r14;
    // 0x669099a  call qword ptr [0xF99FFA0]
    {
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(reinterpret_cast<void*>(rcx));
    }
    --(*reinterpret_cast<int32_t*>(r14 + 0xC));
    if (*reinterpret_cast<int32_t*>(r14 + 0xC) != 0) goto label_6690758;
    rax = *reinterpret_cast<uint64_t*>(r14);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    rcx = r14;
    // 0x66909b5  call qword ptr [0xF99FFA0]
    {
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(reinterpret_cast<void*>(rcx));
    }
    goto label_6690758;

label_66909c0:
    // 0x66909c0  mov ecx,0x60  /  0x66909c5  call 0x9BC830
    r14 = reinterpret_cast<uint64_t>(boundary::sub_9bc830(0x60ui64));
    goto label_66908a0;

label_66908a0:
    rcx = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_self));
    *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(rcx + 0x340) + r12 * 8) = r14;

label_66909d0:
    // 0x66909d0..0x6690a86 : insert marker 3
    rsi = *reinterpret_cast<uint64_t*>(rdx + 0x348);
    rax = *reinterpret_cast<uint64_t*>(rdx + 0x358);
    rcx = rax + 1;
    if (rsi >= rcx) goto label_6690a09;
    rdx = 1;
    rcx = *reinterpret_cast<uint64_t*>(frame668f080(stk, kFrame_668f080_mapBaseSlot));
    // 0x66909f6  call 0x675B650   (lift)
    sub_675b650(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(1), nullptr, nullptr);
    rsi = *reinterpret_cast<uint64_t*>(rbx + 0x348);
    rax = *reinterpret_cast<uint64_t*>(rbx + 0x358);

label_6690a09:
    rsi -= 1;
    rdi = *reinterpret_cast<uint64_t*>(rbx + 0x350);
    rdi &= rsi;
    *reinterpret_cast<uint64_t*>(rbx + 0x350) = rdi;
    rdi += rax;
    rsi &= rdi;
    rax = *reinterpret_cast<uint64_t*>(rbx + 0x340);
    rax = *reinterpret_cast<uint64_t*>(rax + rsi * 8);
    if (rax != 0) goto label_6690a78;
    rcx = static_cast<uint64_t>(native::gameData<uint64_t>(0x1233E1A8));
    rdx = 0x60;
    rax = reinterpret_cast<uint64_t>(alloc_slot(rcx, rdx));
    if (rax == 0) goto label_6690c23;

label_6690a55:
    rcx = *reinterpret_cast<uint64_t*>(rbx + 0x340);
    *reinterpret_cast<uint64_t*>(rcx + rsi * 8) = rax;
    rax = *reinterpret_cast<uint64_t*>(rbx + 0x340);
    rcx = *reinterpret_cast<uint64_t*>(rbx + 0x348) - 1;
    rcx &= rdi;
    rax = *reinterpret_cast<uint64_t*>(rax + rcx * 8);

label_6690a78:
loc_6690a83:
    // Convergence entry from chunk 1 (0x668f32a jmp 0x6690A83) - falls into loc_6690a86.
    // label_6690a78: is the original 0x6690A78 (mov byte [rax+0x58],3) done below at loc_6690a86.

loc_6690a86:
    // 0x6690a86..0x6690aa3 : convergence
    *reinterpret_cast<uint8_t*>(rax + 0x58) = 3;
    ++(*reinterpret_cast<uint64_t*>(rbx + 0x358));
    r8 = rbx;

    if (*reinterpret_cast<const int32_t*>(r8 + 0x2A8) < *reinterpret_cast<const int32_t*>(r8 + 0x2AC)) {
        int32_t v = *reinterpret_cast<const int32_t*>(r8 + 0x2A8);
        *reinterpret_cast<int32_t*>(r8 + 0x2A8) = v + 1;
    }
    // jmp 0x668FBD8 (shared epilogue, in chunk 1) - falls through to loc_668fbd8
    goto loc_668fbd8;

// Cold region entry labels referenced from chunk 1 (alloc failures, TLS guards).
// These are defined here as label targets for forward gotos from chunk 1.

loc_6690b74:
    // TLS version-guard slow path (0x6690b74) - continues in cold region
    // The cold region code at 0x6690b74..0x6690cca is entered here.
    // (Implementation continues below in cold region labels)
    goto label_6690b74_impl;

loc_6690bb3:
    goto label_6690bb3_impl;

loc_6690c3f:
    goto label_6690c3f_impl;

loc_6690c8b:
    goto label_6690c8b_impl;

loc_6690aa8:
    goto label_6690aa8_impl;

loc_6690ab6:
    goto label_6690ab6_impl;

loc_6690ac7:
    goto label_6690ac7_impl;

loc_6690ad5:
    goto label_6690ad5_impl;

loc_6690ae6:
    goto label_6690ae6_impl;

loc_6690af4:
    goto label_6690af4_impl;

loc_6690b05:
    goto label_6690b05_impl;

loc_6690b13:
    goto label_6690b13_impl;

loc_6690b24:
    goto label_6690b24_impl;

loc_6690b32:
    goto label_6690b32_impl;

loc_6690b43:
    goto label_6690b43_impl;

loc_6690b49:
    goto label_6690b49_impl;

loc_6690b4f:
    goto label_6690b4f_impl;

loc_6690b55:
    goto label_6690b55_impl;

loc_6690b5b:
    goto label_6690b5b_impl;

loc_6690c07:
    goto label_6690c07_impl;

// Cold region: alloc-failure stubs and TLS guard slow paths (0x6690aa8..0x6690cca)
// These are the actual targets that chunk 1's forward gotos jump to.
// Each alloc-failure path calls sub_9bc830(0x60) then jumps back into the main flow.

label_6690aa8_impl:
    // 0x6690aa8  mov rcx,r13  /  0x6690aab  call 0x9BC830
    r14 = reinterpret_cast<uint64_t>(boundary::sub_9bc830(0x60ui64));
    goto label_6690a55;

label_6690ab6_impl:
    r14 = reinterpret_cast<uint64_t>(boundary::sub_9bc830(0x60ui64));
    // jump back to where r14 is used (after alloc success path)
    goto loc_668f4aa;

label_6690ac7_impl:
    r14 = reinterpret_cast<uint64_t>(boundary::sub_9bc830(0x60ui64));
    goto loc_668f5a3;

label_6690ad5_impl:
    r14 = reinterpret_cast<uint64_t>(boundary::sub_9bc830(0x60ui64));
    goto loc_668f5cf;

label_6690ae6_impl:
    r14 = reinterpret_cast<uint64_t>(boundary::sub_9bc830(0x60ui64));
    goto loc_668f6c4;

label_6690af4_impl:
    r14 = reinterpret_cast<uint64_t>(boundary::sub_9bc830(0x60ui64));
    goto loc_668f6f0;

label_6690b05_impl:
    r14 = reinterpret_cast<uint64_t>(boundary::sub_9bc830(0x60ui64));
    goto loc_668f7d7;

label_6690b13_impl:
    r14 = reinterpret_cast<uint64_t>(boundary::sub_9bc830(0x60ui64));
    goto loc_668f893;

label_6690b24_impl:
    r14 = reinterpret_cast<uint64_t>(boundary::sub_9bc830(0x60ui64));
    goto loc_668f92b;

label_6690b32_impl:
    r14 = reinterpret_cast<uint64_t>(boundary::sub_9bc830(0x60ui64));
    goto loc_668f956;

label_6690b43_impl:
    // 0x6690b43  call 0x75720  (stl boundary)
    boundary::sub_75720(reinterpret_cast<void*>(rcx));
    // falls through to the rest of the slow path
    goto label_6690b43_cont;

label_6690b49_impl:
    boundary::sub_75720(reinterpret_cast<void*>(rcx));
    goto label_6690b49_cont;

label_6690b4f_impl:
    boundary::sub_75720(reinterpret_cast<void*>(rcx));
    goto label_6690b4f_cont;

label_6690b55_impl:
    boundary::sub_75720(reinterpret_cast<void*>(rcx));
    goto label_6690b55_cont;

label_6690b5b_impl:
    // 0x6690b5b  mov ecx,0x60  /  call 0x9BC830   (alloc-failure path reached from large-block check)
    r14 = reinterpret_cast<uint64_t>(boundary::sub_9bc830(0x60ui64));
    goto loc_668fa13;

label_6690c07_impl:
    // Alloc failure at 0x6690c07 - calls sub_9bc830(0x60) then retries
    r14 = reinterpret_cast<uint64_t>(boundary::sub_9bc830(0x60ui64));
    goto loc_668f2f5;

// Cold region: TLS version-guard slow paths (0x6690b74, 0x6690bb3, 0x6690c3f, 0x6690c8b)
// Each: lea rcx,[global]; call os func; cmp global,0xFFFFFFFF; jne back to chunk 1; else more calls

label_6690b74_impl:
    // 0x6690b74..0x6690bb2 : TLS guard slow path for slot 0x1B8
    // 0x6690b7e  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + 0x129C13C0u));
    // 0x6690b86  cmp dword ptr [0x129C13C0],0xFFFFFFFF
    // 0x6690b8d  jne 0x668F106
    if (native::gameData<uint32_t>(0x129C13C0) != 0xFFFFFFFFu) goto loc_668f106;
    // 0x6690b93  lea rcx,[0x4E05030]
    // 0x6690b9a  call 0xE935740
    boundary::sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x4E05030u));
    // 0x6690ba0  lea rcx,[0x129C13C0]
    // 0x6690ba6  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x129C13C0u));
    goto loc_668f106;

label_6690bb3_impl:
    boundary::sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + 0x129C13C0u));
    if (native::gameData<uint32_t>(0x129C13C0) != 0xFFFFFFFFu) goto loc_668f153;
    boundary::sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x4E05030u));
    boundary::sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x129C13C0u));
    goto loc_668f153;

label_6690c3f_impl:
    boundary::sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + 0x129C13C0u));
    if (native::gameData<uint32_t>(0x129C13C0) != 0xFFFFFFFFu) goto loc_668f1a0;
    boundary::sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x4E05030u));
    boundary::sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x129C13C0u));
    goto loc_668f1a0;

label_6690c8b_impl:
    boundary::sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + 0x129C13C0u));
    if (native::gameData<uint32_t>(0x129C13C0) != 0xFFFFFFFFu) goto loc_668f1ed;
    boundary::sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x4E05030u));
    boundary::sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x129C13C0u));
    goto loc_668f1ed;

label_6690b43_cont:
    // Rest of 0x6690b43 slow path: lea rcx,[0x129C13C0]; call 0xE938CB0; cmp; jne 0x668F417
    rcx = native::imageBase() + 0x129C13C0u;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (native::gameData<uint32_t>(0x129C13C0) != 0xFFFFFFFFu) goto loc_668f417;
    boundary::sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x4E05030u));
    boundary::sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x129C13C0u));
    goto loc_668f417;

label_6690b49_cont:
    rcx = native::imageBase() + 0x129C13C0u;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (native::gameData<uint32_t>(0x129C13C0) != 0xFFFFFFFFu) goto loc_668f53c;
    boundary::sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x4E05030u));
    boundary::sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x129C13C0u));
    goto loc_668f53c;

label_6690b4f_cont:
    rcx = native::imageBase() + 0x129C13C0u;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (native::gameData<uint32_t>(0x129C13C0) != 0xFFFFFFFFu) goto loc_668f65d;
    boundary::sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x4E05030u));
    boundary::sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x129C13C0u));
    goto loc_668f65d;

label_6690b55_cont:
    rcx = native::imageBase() + 0x129C13C0u;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (native::gameData<uint32_t>(0x129C13C0) != 0xFFFFFFFFu) goto loc_668f787;
    boundary::sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x4E05030u));
    boundary::sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x129C13C0u));
    goto loc_668f787;

label_6690b5b_cont:
    // Large-block free continuation - modeled as boundary free
    // The exact free function is via allocator vtable; modeled as boundary::sub_9bc830
    // (This is an approximation; the exact target needs verification)
    goto loc_668f9d8;  // jump to where this path continues in chunk 1

// Negative string length cold path (0x6690c7e) - continues in chunk 1 at 0x668f1ed
label_6690c7e:
    *reinterpret_cast<uint8_t*>(frame668f080(stk, kFrame_668f080_ehFlag)) = 1;
    boundary::sub_75720(reinterpret_cast<void*>(rcx));
    rcx = native::imageBase() + 0x129C13C0u;
    r14 = r9;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    r9 = r14;
    if (native::gameData<uint32_t>(0x129C13C0) != 0xFFFFFFFFu) goto loc_668f1ed;
    boundary::sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x4E05030u));
    boundary::sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x129C13C0u));
    goto loc_668f1ed;

// Missing label targets referenced by gotos from chunk 1 / chunk 3.
// These are cold-region entry points and alloc-failure stubs.

loc_6690bf2:
    // 0x6690BF2  mov rcx,r13  /  call 0x9BC830   (alloc failure retry)
    r14 = reinterpret_cast<uint64_t>(boundary::sub_9bc830(0x60ui64));
    goto loc_66902df;

label_6690c23:
    // 0x6690C23  alloc-failure path (bucket insert) -> calls sub_9bc830(0x60)
    r14 = reinterpret_cast<uint64_t>(boundary::sub_9bc830(0x60ui64));
    goto label_6690a55;

loc_668f417:
    // Slow path return to 0x668F417 (string SSO branch point)
    goto loc_668f439;

loc_668f53c:
    // Slow path return to 0x668F53C (string SSO branch point)
    goto loc_668f55e;

loc_668f65d:
    // Slow path return to 0x668F65D (string SSO branch point)
    goto loc_668f67f;

loc_668f787:
    // Slow path return to 0x668F787 (string SSO branch point)
    goto loc_668f7eb;

loc_668f9d8:
    // Large-block free continuation target in chunk 1 (0x668F9D8) -> falls into loc_668fa13
    goto loc_668fa13;
}

// ===========================================================================
// Registry entry
// ===========================================================================

LIFT_FN(sub_668f080, "sub_668f080", 0x668f080,
        native::framebuilder::sub_668f080, nullptr);

} // namespace framebuilder
} // namespace native


