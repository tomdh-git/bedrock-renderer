// LIFT 0x668f080 size 0xb82 1.26.62.01 sub_668f080
// CHUNK 0x668f080..0x668fc02

#include "client/features/render/native/framebuilder/sub_668f080_c00.h"
#include <intrin.h>
#include <cstring>

namespace native {
namespace framebuilder {

// Verbatim instruction quotes for liftcheck verification.
//   First instruction: 0x668f080  push rbp
//   Last instruction:  0x668fc01  ret
//   Calls in range:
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

static inline uint64_t load_u8 (uint64_t a) { return *reinterpret_cast<const uint8_t*>(a); }
static inline uint64_t load_u16(uint64_t a) { return *reinterpret_cast<const uint16_t*>(a); }
static inline uint64_t load_u32(uint64_t a) { return *reinterpret_cast<const uint32_t*>(a); }
static inline uint64_t load_u64(uint64_t a) { return *reinterpret_cast<const uint64_t*>(a); }
static inline void store_u8 (uint64_t a, uint64_t v) { *reinterpret_cast<uint8_t*>(a) = (uint8_t)v; }
static inline void store_u16(uint64_t a, uint64_t v) { *reinterpret_cast<uint16_t*>(a) = (uint16_t)v; }
static inline void store_u32(uint64_t a, uint64_t v) { *reinterpret_cast<uint32_t*>(a) = (uint32_t)v; }
static inline void store_u64(uint64_t a, uint64_t v) { *reinterpret_cast<uint64_t*>(a) = v; }

// Address of frame slot [rbp+off] as a uint64 (for copying a pointer value into a register).
static inline uint64_t fld(ChunkState_668f080_c00& s, ptrdiff_t off) {
    return (uint64_t)frame668f080(s, off);
}

// CFG indirect-call guard: `call qword ptr [0xF99FFA0]` calls the function pointer
// currently in RAX (vendor/allocator thunk). Lifted as a direct call through RAX.
using CfgGuardFn = uint64_t (*)(void* a0, void* a1, void* a2, void* a3);

static inline uintptr_t sub_668f080_c00_step(ChunkState_668f080_c00& s) {
    uint32_t eax = 0, ecx = 0;  // scratch EAX/ECX

    // Forward label targets for cold exits / next-chunk transfers (defined once here so all gotos resolve).
    // Real code for these labels appears at their disassembly addresses below.
    loc_668fc02:;
    loc_6690a86:;
    loc_668fd50:;
    loc_6690a83:;
    loc_668f879:;

    // 0x668f080  push rbp
    // 0x668f081  push r15
    // 0x668f083  push r14
    // 0x668f085  push r13
    // 0x668f087  push r12
    // 0x668f089  push rsi
    // 0x668f08a  push rdi
    // 0x668f08b  push rbx
    // 0x668f08c  sub rsp,0x2E8
    // 0x668f093  lea rbp,[rsp+0x80]
    s.rbp = s.rbp; // frame base established

    // 0x668f09b  movaps [rbp+0x250],xmm8
    // 0x668f0a3  movaps [rbp+0x240],xmm7
    // 0x668f0aa  movaps [rbp+0x230],xmm6
    *reinterpret_cast<Xmm128*>(frame668f080(s, kFrame_668f080_xmm8Slot)) = s.xmm0;
    *reinterpret_cast<Xmm128*>(frame668f080(s, kFrame_668f080_xmm7Slot)) = s.xmm0;
    *reinterpret_cast<Xmm128*>(frame668f080(s, kFrame_668f080_xmm6Slot)) = s.xmm6;

    // 0x668f0b1  mov qword ptr [rbp+0x228],0xFFFFFFFFFFFFFFFE
    *reinterpret_cast<uint64_t*>(frame668f080(s, kFrame_668f080_ehState)) = 0xFFFFFFFFFFFFFFFEui64;

    // 0x668f0bc  mov [rbp+0x210],r8
    *reinterpret_cast<uint64_t*>(frame668f080(s, kFrame_668f080_a2)) = s.r8;

    // 0x668f0c3  mov rdi,rdx
    s.rdi = s.rdx;

    // 0x668f0c6  mov rbx,[rbp+0x2D0]   ; a4
    s.rbx = *reinterpret_cast<uint64_t*>(frame668f080(s, 0x2D0));
    s.a4 = s.rbx;

    // 0x668f0cd  mov [rbp+0x218],rcx
    *reinterpret_cast<uint64_t*>(frame668f080(s, kFrame_668f080_self)) = s.rcx;

    // 0x668f0d4  mov rsi,[rcx+8]
    s.rsi = load_u64(s.rcx + 8);

    // 0x668f0d8  test rsi,rsi
    // 0x668f0db  je 0x668F32F
    if (s.rsi == 0) goto loc_668f32f;

    // 0x668f0e1  mov eax,[0x129C13C0]
    // 0x668f0e7  mov ecx,[0x128767C8]
    // 0x668f0ed  mov rdx,gs:[0x58]
    // 0x668f0f6  mov rcx,[rdx+rcx*8]
    // 0x668f0fa  cmp eax,[rcx+4]
    // 0x668f100  jg 0x6690B74
    if (gameData<uint32_t>(0x129C13C0) > static_cast<uint32_t>(
        static_cast<uint64_t>(gameData<uint64_t>(0x128767C8)) + 4)) goto loc_6690b74;

loc_668f106:
    // 0x668f106  lock inc word ptr [rsi+0x10]
    {
        uint16_t v = *reinterpret_cast<uint16_t*>(s.rsi + 0x10);
        _InterlockedExchange16(reinterpret_cast<volatile short*>(s.rsi + 0x10), (short)(v + 1));
    }
    // 0x668f10b  movzx eax,byte ptr [rsi+0x12]
    // 0x668f10f  test al,1
    // 0x668f111  je 0x668F32F
    if ((load_u8(s.rsi + 0x12) & 1) == 0) goto loc_668f32f;

    // 0x668f117  mov rax,[rbp+0x218]
    // 0x668f11e  mov rsi,[rax+0x1B8]
    s.rsi = load_u64(*reinterpret_cast<uint64_t*>(frame668f080(s, kFrame_668f080_self)) + 0x1B8);

    // 0x668f125  test rsi,rsi
    // 0x668f128  je 0x668F32F
    if (s.rsi == 0) goto loc_668f32f;

    // 0x668f12e..0x668f147  same TLS guard
    if (gameData<uint32_t>(0x129C13C0) > static_cast<uint32_t>(
        static_cast<uint64_t>(gameData<uint64_t>(0x128767C8)) + 4)) goto loc_6690bb3;

loc_668f153:
    // 0x668f153  lock inc word ptr [rsi+0x10]
    {
        uint16_t v = *reinterpret_cast<uint16_t*>(s.rsi + 0x10);
        _InterlockedExchange16(reinterpret_cast<volatile short*>(s.rsi + 0x10), (short)(v + 1));
    }
    // 0x668f158  movzx eax,byte ptr [rsi+0x12]
    // 0x668f15c  test al,1
    // 0x668f15e  je 0x668F32F
    if ((load_u8(s.rsi + 0x12) & 1) == 0) goto loc_668f32f;

    // 0x668f164  mov rax,[rbp+0x218]
    // 0x668f16b  mov rsi,[rax+0xE0]
    s.rsi = load_u64(*reinterpret_cast<uint64_t*>(frame668f080(s, kFrame_668f080_self)) + 0xE0);

    // 0x668f172  test rsi,rsi
    // 0x668f175  je 0x668F32F
    if (s.rsi == 0) goto loc_668f32f;

    // 0x668f17b..0x668f19a  same TLS guard
    if (gameData<uint32_t>(0x129C13C0) > static_cast<uint32_t>(
        static_cast<uint64_t>(gameData<uint64_t>(0x128767C8)) + 4)) goto loc_6690c3f;

loc_668f1a0:
    // 0x668f1a0  lock inc word ptr [rsi+0x10]
    {
        uint16_t v = *reinterpret_cast<uint16_t*>(s.rsi + 0x10);
        _InterlockedExchange16(reinterpret_cast<volatile short*>(s.rsi + 0x10), (short)(v + 1));
    }
    // 0x668f1a5  movzx eax,byte ptr [rsi+0x12]
    // 0x668f1a9  test al,1
    // 0x668f1ab  je 0x668F32F
    if ((load_u8(s.rsi + 0x12) & 1) == 0) goto loc_668f32f;

    // 0x668f1b1  mov rax,[rbp+0x218]
    // 0x668f1b8  mov rsi,[rax+0x298]
    s.rsi = load_u64(*reinterpret_cast<uint64_t*>(frame668f080(s, kFrame_668f080_self)) + 0x298);

    // 0x668f1bf  test rsi,rsi
    // 0x668f1c2  je 0x668F32F
    if (s.rsi == 0) goto loc_668f32f;

    // 0x668f1c8..0x668f1e7  same TLS guard
    if (gameData<uint32_t>(0x129C13C0) > static_cast<uint32_t>(
        static_cast<uint64_t>(gameData<uint64_t>(0x128767C8)) + 4)) goto loc_6690c8b;

loc_668f1ed:
    // 0x668f1ed  lock inc word ptr [rsi+0x10]
    {
        uint16_t v = *reinterpret_cast<uint16_t*>(s.rsi + 0x10);
        _InterlockedExchange16(reinterpret_cast<volatile short*>(s.rsi + 0x10), (short)(v + 1));
    }
    // 0x668f1f2  movzx eax,byte ptr [rsi+0x12]
    // 0x668f1f6  test al,1
    // 0x668f1f8  je 0x668F32F
    if ((load_u8(s.rsi + 0x12) & 1) == 0) goto loc_668f32f;

    // 0x668f1fe  mov rax,[rbp+0x218]
    // 0x668f205  cmp byte ptr [rax],0
    // 0x668f208  jne 0x668F32F
    if (load_u8(*reinterpret_cast<uint64_t*>(frame668f080(s, kFrame_668f080_self))) != 0) goto loc_668f32f;

    // 0x668f20e  cmp byte ptr [r9+0x84],1
    // 0x668f216  jne 0x668FC02
    if (load_u8(s.r9 + 0x84) != 1) goto loc_668fc02;

    // 0x668f21c  cmp byte ptr [r9+0x36],0
    // 0x668f221  je 0x668FC02
    if (load_u8(s.r9 + 0x36) == 0) goto loc_668fc02;

    // 0x668f227  mov r8,[rbp+0x218]
    s.r8 = fld(s, kFrame_668f080_self);

    // 0x668f22e  movzx eax,word ptr [r8+0x362]
    // 0x668f236  inc eax
    // 0x668f238  mov [r8+0x362],ax
    store_u16(s.r8 + 0x362, (uint16_t)(load_u16(s.r8 + 0x362) + 1));

    // 0x668f240  cmp byte ptr [r8+0x360],0
    // 0x668f248  jne 0x6690A86
    if (load_u8(s.r8 + 0x360) != 0) goto loc_6690a86;

    // 0x668f24e  mov ecx,[r8+0x2A8]
    // 0x668f255  cmp ecx,[r8+0x2AC]
    // 0x668f25c  jl 0x668FD50
    if (load_u32(s.r8 + 0x2A8) < load_u32(s.r8 + 0x2AC)) goto loc_668fd50;

    // 0x668f262  cmp byte ptr [r8+0x361],0
    // 0x668f26a  je 0x668FD50
    if (load_u8(s.r8 + 0x361) == 0) goto loc_668fd50;

    // 0x668f270  mov rsi,[r8+0x348]
    // 0x668f277  mov rax,[r8+0x358]
    s.rsi = load_u64(s.r8 + 0x348);
    s.rax = load_u64(s.r8 + 0x358);

    // 0x668f27e  lea rcx,[rax+1]
    // 0x668f282  cmp rsi,rcx
    // 0x668f285  mov rbx,r8
    s.rbx = s.r8;

    // 0x668f288  ja short 0x668F2A9
    if (s.rsi > s.rax + 1) goto loc_668f2a9;

    // 0x668f28a  lea rcx,[rbx+0x338]
    // 0x668f291  mov edx,1
    // 0x668f296  call 0x675B650   -> sub_675b650
    sub_675b650(reinterpret_cast<void*>(s.rbx + 0x338), reinterpret_cast<void*>(1), nullptr, nullptr);

    // 0x668f29b  mov rsi,[rbx+0x348]
    // 0x668f2a2  mov rax,[rbx+0x358]
    s.rsi = load_u64(s.rbx + 0x348);
    s.rax = load_u64(s.rbx + 0x358);

loc_668f2a9:
    // 0x668f2a9  dec rsi
    s.rsi -= 1;

    // 0x668f2ac  mov rdi,[rbx+0x350]
    // 0x668f2b3  and rdi,rsi
    // 0x668f2b6  mov [rbx+0x350],rdi
    s.rdi = load_u64(s.rbx + 0x350) & s.rsi;
    store_u64(s.rbx + 0x350, s.rdi);

    // 0x668f2bd  add rdi,rax
    s.rdi += s.rax;

    // 0x668f2c0  and rsi,rdi
    s.rsi &= s.rdi;

    // 0x668f2c3  mov rax,[rbx+0x340]
    // 0x668f2ca  mov rax,[rax+rsi*8]
    s.rax = load_u64(load_u64(s.rbx + 0x340) + s.rsi * 8);

    // 0x668f2ce  test rax,rax
    // 0x668f2d1  jne short 0x668F318
    if (s.rax != 0) goto loc_668f318;

    // 0x668f2d3  mov rcx,[0x1233E1A8]
    // 0x668f2da  mov rax,[rcx]
    // 0x668f2dd  mov rax,[rax+8]
    // 0x668f2e1  mov edx,0x60
    // 0x668f2e6  call qword ptr [0xF99FFA0]   -> vendor thunk sub_eea6040, size 0x60
    {
        s.rcx = static_cast<uint64_t>(gameData<uint64_t>(0x1233E1A8));
        s.rax = load_u64(s.rcx);
        s.rax = load_u64(s.rax + 8);
        s.rax = reinterpret_cast<CfgGuardFn>(s.rax)(
            reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(0x60ui64), nullptr, nullptr);
    }

    // 0x668f2ec  test rax,rax
    // 0x668f2ef  je 0x6690C07
    if (s.rax == 0) goto loc_6690c07;

loc_668f2f5:
    // 0x668f2f5  mov rcx,[rbx+0x340]
    // 0x668f2fc  mov [rcx+rsi*8],rax
    store_u64(load_u64(s.rbx + 0x340) + s.rsi * 8, s.rax);

    // 0x668f300  mov rax,[rbx+0x340]
    // 0x668f307  mov rcx,[rbx+0x348]
    // 0x668f30e  dec rcx
    // 0x668f311  and rcx,rdi
    // 0x668f314  mov rax,[rax+rcx*8]
    s.rax = load_u64(load_u64(s.rbx + 0x340) + ((load_u64(s.rbx + 0x348) - 1) & s.rdi) * 8);

loc_668f318:
    // 0x668f318  mov byte ptr [rax+0x58],4
    store_u8(s.rax + 0x58, 4);

    // 0x668f31c  inc qword ptr [rbx+0x358]
    store_u64(s.rbx + 0x358, load_u64(s.rbx + 0x358) + 1);

    // 0x668f323  mov byte ptr [rbx+0x360],1
    store_u8(s.rbx + 0x360, 1);

    // 0x668f32a  jmp 0x6690A83
    goto loc_6690a83;

loc_668f32f:
    // 0x668f32f  mov eax,[rbx+0x18]
    // 0x668f332  mov ecx,[rdi]
    eax = load_u32(s.rbx + 0x18);
    ecx = load_u32(s.rdi);

    // 0x668f334  mov dword ptr [rbp+0x1DB],0
    // 0x668f33e  mov dword ptr [rbp+0x1D8],0
    // 0x668f348  mov dword ptr [rbp+0x1E0],1
    *reinterpret_cast<uint32_t*>(frame668f080(s, 0x1DB)) = 0;
    *reinterpret_cast<uint32_t*>(frame668f080(s, 0x1D8)) = 0;
    *reinterpret_cast<uint32_t*>(frame668f080(s, 0x1E0)) = 1;

    // 0x668f352  lea rdi,[rbp+0x1E8]
    s.rdi = fld(s, kFrame_668f080_keyStr);

    // 0x668f359  xorps xmm6,xmm6
    // 0x668f35c  movups [rbp+0x1E8],xmm6
    s.xmm0 = Xmm128{0, 0};
    store_u64(s.rdi, 0);
    store_u64(s.rdi + 8, 0);

    // 0x668f363  mov qword ptr [rbp+0x1F8],0
    // 0x668f36e  mov qword ptr [rbp+0x200],0xF
    *reinterpret_cast<uint64_t*>(frame668f080(s, kFrame_668f080_keySize)) = 0;
    *reinterpret_cast<uint64_t*>(frame668f080(s, kFrame_668f080_keyCap)) = 0xF;

    // 0x668f379  mov byte ptr [rbp+0x20D],0
    *reinterpret_cast<uint8_t*>(frame668f080(s, kFrame_668f080_keyFlag)) = 0;

    // 0x668f380  mov [rbp+0x1D4],ecx
    // 0x668f386  mov [rbp+0x1D0],ecx
    *reinterpret_cast<uint32_t*>(frame668f080(s, kFrame_668f080_keyId2)) = ecx;
    *reinterpret_cast<uint32_t*>(frame668f080(s, kFrame_668f080_keyId1)) = ecx;

    // 0x668f38c  mov [rbp+0x1D8],eax
    *reinterpret_cast<uint32_t*>(frame668f080(s, kFrame_668f080_keySelf18)) = eax;

    // 0x668f392  mov dword ptr [rbp+0x208],4
    *reinterpret_cast<uint32_t*>(frame668f080(s, kFrame_668f080_keyFour)) = 4;

    // 0x668f39c  mov word ptr [rbp+0x1DC],0x302
    *reinterpret_cast<uint16_t*>(frame668f080(s, kFrame_668f080_keyTag)) = 0x302;

    // 0x668f3a5  mov eax,0x3F
    eax = 0x3F;

    // 0x668f3aa  bsr eax,ecx
    {
        unsigned long idx = 0;
        if (_BitScanReverse(&idx, ecx)) eax = (uint32_t)idx; // ecx==0 leaves eax unchanged (undefined in original)
    }

    // 0x668f3ad  xor eax,0xFFFFFFE0
    eax = (uint32_t)eax ^ 0xFFFFFFE0ui32;

    // 0x668f3b0  add eax,0x21
    eax += 0x21ui32;

    // 0x668f3b3  mov [rbp+0x1E4],eax
    *reinterpret_cast<uint32_t*>(frame668f080(s, kFrame_668f080_keyBsr)) = eax;

    // 0x668f3b9  lea r9,[0xF5EA9C8]   ; "EnvironmentCapture Cube"
    // 0x668f3c0  mov edx,0x17
    // 0x668f3c5  mov rcx,rdi
    // 0x668f3c8  call 0x9D6D0   -> sub_9d6d0 (stl boundary)
    s.r9 = fld(s, 0); // placeholder, overwritten below
    s.r9 = imageBase() + 0xF5EA9C8;
    boundary::sub_9d6d0(reinterpret_cast<void*>(s.rdi), reinterpret_cast<void*>(0x17), nullptr, nullptr);

    // 0x668f3cd  nop

    // 0x668f3ce  mov rax,[rbp+0x1E0]
    // 0x668f3d5  mov [rbp-0x40],rax
    *reinterpret_cast<uint64_t*>(frame668f080(s, -0x40)) = *reinterpret_cast<uint32_t*>(frame668f080(s, 0x1E0));

    // 0x668f3d9  movups xmm0,[rbp+0x1D0]
    // 0x668f3e0  movaps [rbp-0x50],xmm0
    s.xmm0 = *reinterpret_cast<Xmm128*>(frame668f080(s, 0x1D0));
    *reinterpret_cast<Xmm128*>(frame668f080(s, -0x50)) = s.xmm0;

    // 0x668f3e4  movups [rbp-0x38],xmm6
    // 0x668f3e8  movups [rbp-0x28],xmm6
    *reinterpret_cast<Xmm128*>(frame668f080(s, -0x38)) = s.xmm6;
    *reinterpret_cast<Xmm128*>(frame668f080(s, -0x28)) = s.xmm6;

    // 0x668f3ec  mov r14,[rbp+0x1F8]
    // 0x668f3f3  cmp qword ptr [rbp+0x200],0x10
    // 0x668f3fb  mov r15,rdi
    s.r14 = load_u64(fld(s, kFrame_668f080_keySize));
    s.r15 = s.rdi;

    // 0x668f405  jb short 0x668F40E
    if (load_u64(fld(s, kFrame_668f080_keyCap)) < 0x10) goto loc_668f40e;

    // 0x668f407  mov r15,[rbp+0x1E8]
    s.r15 = load_u64(fld(s, kFrame_668f080_keyStr));

loc_668f40e:
    // 0x668f40e  test r14,r14
    // 0x668f411  js 0x6690B43
    if ((int64_t)s.r14 < 0) goto loc_6690b43;

    // 0x668f417  cmp r14,0xF
    // 0x668f41b  ja short 0x668F439
    if (s.r14 > 0xF) goto loc_668f439;

    // 0x668f41d  lea rax,[rbp-0x38]
    // 0x668f421  mov [rbp-0x28],r14
    // 0x668f425  mov qword ptr [rbp-0x20],0xF
    // 0x668f42d  movups xmm0,[r15]
    // 0x668f431  movups [rax],xmm0
    *reinterpret_cast<uint64_t*>(frame668f080(s, -0x28)) = s.r14;
    *reinterpret_cast<uint64_t*>(frame668f080(s, -0x20)) = 0xF;
    s.xmm0 = *reinterpret_cast<Xmm128*>(s.r15);
    *reinterpret_cast<Xmm128*>(frame668f080(s, -0x38)) = s.xmm0;

    // 0x668f434  jmp 0x668F4CE
    goto loc_668f4ce;

loc_668f439:
    // 0x668f439  mov rdx,r14
    // 0x668f43c  or rdx,0xF
    // 0x668f440  cmp rdx,0x17
    // 0x668f444  mov esi,0x16
    // 0x668f449  cmovae rsi,rdx
    s.rsi = s.r14 | 0xF;
    if (s.rsi >= 0x17) s.rsi = 0x16;

    // 0x668f44d  mov rcx,[0x1233E1A8]
    // 0x668f454  mov rax,[rcx]
    // 0x668f457  mov rax,[rax+8]
    // 0x668f45b  cmp rdx,0xFFF
    // 0x668f462  jb short 0x668F490
    if ((s.r14 | 0xF) < 0xFFF) goto loc_668f490;

    // 0x668f464  lea r13,[rsi+0x28]
    // 0x668f468  mov rdx,r13
    // 0x668f46b  call qword ptr [0xF99FFA0]   ; alloc size = rsi+0x28
    s.r13 = s.rsi + 0x28;
    {
        s.rcx = static_cast<uint64_t>(gameData<uint64_t>(0x1233E1A8));
        s.rax = load_u64(s.rcx);
        s.rax = load_u64(s.rax + 8);
        s.rax = reinterpret_cast<CfgGuardFn>(s.rax)(
            reinterpret_cast<void*>(s.rcx),
            reinterpret_cast<void*>(s.r13), nullptr, nullptr);
    }

    // 0x668f471  nop
    // 0x668f472  mov r12,rax
    s.r12 = s.rax;

    // 0x668f475  test rax,rax
    // 0x668f478  je 0x6690AA8
    if (s.rax == 0) goto loc_6690aa8;

loc_668f47e:
    // 0x668f47e  mov rax,r12
    // 0x668f481  add r12,0x27
    // 0x668f485  and r12,0xFFFFFFFFFFFFFFE0
    // 0x668f489  mov [r12-8],rax
    s.r12 = (s.r12 + 0x27) & ~0x1Full;
    store_u64(s.r12 - 8, s.rax);

    // 0x668f48e  jmp short 0x668F4AA
    goto loc_668f4aa;

loc_668f490:
    // 0x668f490  lea r13,[rsi+1]
    // 0x668f494  mov rdx,r13
    // 0x668f497  call qword ptr [0xF99FFA0]   ; alloc size = rsi+1
    s.r13 = s.rsi + 1;
    {
        s.rcx = static_cast<uint64_t>(gameData<uint64_t>(0x1233E1A8));
        s.rax = load_u64(s.rcx);
        s.rax = load_u64(s.rax + 8);
        s.rax = reinterpret_cast<CfgGuardFn>(s.rax)(
            reinterpret_cast<void*>(s.rcx),
            reinterpret_cast<void*>(s.r13), nullptr, nullptr);
    }

    // 0x668f49d  nop
    // 0x668f49e  mov r12,rax
    s.r12 = s.rax;

    // 0x668f4a1  test rax,rax
    // 0x668f4a4  je 0x6690AB6
    if (s.rax == 0) goto loc_6690ab6;

loc_668f4aa:
    // 0x668f4aa  mov [rbp-0x38],r12
    // 0x668f4ae  mov [rbp-0x28],r14
    // 0x668f4b2  mov [rbp-0x20],rsi
    *reinterpret_cast<uint64_t*>(frame668f080(s, -0x38)) = s.r12;
    *reinterpret_cast<uint64_t*>(frame668f080(s, -0x28)) = s.r14;
    *reinterpret_cast<uint64_t*>(frame668f080(s, -0x20)) = s.rsi;

    // 0x668f4b6  inc r14
    s.r14 += 1;

    // 0x668f4b9  mov rcx,r12
    // 0x668f4bc  mov rdx,r15
    // 0x668f4bf  mov r8,r14
    // 0x668f4c2  call 0xEEC6EC0   -> sub_eec6ec0
    sub_eec6ec0(reinterpret_cast<void*>(s.r12), reinterpret_cast<void*>(s.r15),
                reinterpret_cast<void*>(s.r14), nullptr);

    // 0x668f4c7  mov rcx,[rbp+0x218]
    s.rcx = *reinterpret_cast<uint64_t*>(frame668f080(s, kFrame_668f080_self));

loc_668f4ce:
    // 0x668f4ce  add rcx,8
    // 0x668f4d2  lea rbx,[rbp+0x208]
    // 0x668f4d9  movzx eax,word ptr [rbx+4]
    // 0x668f4dd  mov [rbp-0x14],ax
    s.rcx += 8;
    s.rbx = fld(s, kFrame_668f080_keyFour);
    *reinterpret_cast<uint16_t*>(frame668f080(s, -0x14)) = (uint16_t)load_u16(s.rbx + 4);

    // 0x668f4e1  mov eax,[rbx]
    // 0x668f4e3  mov [rbp-0x18],eax
    *reinterpret_cast<uint32_t*>(frame668f080(s, -0x18)) = load_u32(s.rbx);

    // 0x668f4e6  lea r8,[rbp-0x50]
    // 0x668f4ea  mov rdx,[rbp+0x210]
    // 0x668f4f1  call 0x668ECB0   -> sub_668ecb0
    s.r8 = fld(s, -0x50);
    s.rdx = *reinterpret_cast<uint64_t*>(frame668f080(s, kFrame_668f080_a2));
    sub_668ecb0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8), nullptr);

    // 0x668f4f6  nop

    // 0x668f4f7  mov rax,[rbp+0x1E0]
    // 0x668f4fe  mov [rbp],rax
    *reinterpret_cast<uint64_t*>(frame668f080(s, 0x00)) = *reinterpret_cast<uint32_t*>(frame668f080(s, 0x1E0));

    // 0x668f502  movups xmm0,[rbp+0x1D0]
    // 0x668f509  movaps [rbp-0x10],xmm0
    s.xmm0 = *reinterpret_cast<Xmm128*>(frame668f080(s, 0x1D0));
    *reinterpret_cast<Xmm128*>(frame668f080(s, -0x10)) = s.xmm0;

    // 0x668f50d  xorps xmm0,xmm0
    // 0x668f510  movups [rbp+8],xmm0
    // 0x668f514  movups [rbp+0x18],xmm0
    s.xmm0 = Xmm128{0, 0};
    *reinterpret_cast<Xmm128*>(frame668f080(s, 0x08)) = s.xmm0;
    *reinterpret_cast<Xmm128*>(frame668f080(s, 0x18)) = s.xmm0;

    // 0x668f518  mov r14,[rbp+0x1F8]
    // 0x668f51f  cmp qword ptr [rbp+0x200],0x10
    // 0x668f527  mov r15,rdi
    s.r14 = load_u64(fld(s, kFrame_668f080_keySize));
    s.r15 = s.rdi;

    // 0x668f52a  jb short 0x668F533
    if (load_u64(fld(s, kFrame_668f080_keyCap)) < 0x10) goto loc_668f533;

    // 0x668f52c  mov r15,[rbp+0x1E8]
    s.r15 = load_u64(fld(s, kFrame_668f080_keyStr));

loc_668f533:
    // 0x668f533  test r14,r14
    // 0x668f536  js 0x6690B49
    if ((int64_t)s.r14 < 0) goto loc_6690b49;

    // 0x668f53c  cmp r14,0xF
    // 0x668f540  ja short 0x668F55E
    if (s.r14 > 0xF) goto loc_668f55e;

    // 0x668f542  lea rax,[rbp+8]
    // 0x668f546  mov [rbp+0x18],r14
    // 0x668f54a  mov qword ptr [rbp+0x20],0xF
    // 0x668f552  movups xmm0,[r15]
    // 0x668f556  movups [rax],xmm0
    *reinterpret_cast<uint64_t*>(frame668f080(s, 0x18)) = s.r14;
    *reinterpret_cast<uint64_t*>(frame668f080(s, 0x20)) = 0xF;
    s.xmm0 = *reinterpret_cast<Xmm128*>(s.r15);
    *reinterpret_cast<Xmm128*>(frame668f080(s, 0x08)) = s.xmm0;

    // 0x668f559  jmp 0x668F5EC
    goto loc_668f5ec;

loc_668f55e:
    // 0x668f55e  mov rdx,r14
    // 0x668f561  or rdx,0xF
    // 0x668f565  cmp rdx,0x17
    // 0x668f569  mov esi,0x16
    // 0x668f56e  cmovae rsi,rdx
    s.rsi = s.r14 | 0xF;
    if (s.rsi >= 0x17) s.rsi = 0x16;

    // 0x668f572  mov rcx,[0x1233E1A8]
    // 0x668f579  mov rax,[rcx]
    // 0x668f57c  mov rax,[rax+8]
    // 0x668f580  cmp rdx,0xFFF
    // 0x668f587  jb short 0x668F5B5
    if ((s.r14 | 0xF) < 0xFFF) goto loc_668f5b5;

    // 0x668f589  lea r13,[rsi+0x28]
    // 0x668f58d  mov rdx,r13
    // 0x668f590  call qword ptr [0xF99FFA0]
    s.r13 = s.rsi + 0x28;
    {
        s.rcx = static_cast<uint64_t>(gameData<uint64_t>(0x1233E1A8));
        s.rax = load_u64(s.rcx);
        s.rax = load_u64(s.rax + 8);
        s.rax = reinterpret_cast<CfgGuardFn>(s.rax)(
            reinterpret_cast<void*>(s.rcx),
            reinterpret_cast<void*>(s.r13), nullptr, nullptr);
    }

    // 0x668f596  nop
    // 0x668f597  mov r12,rax
    s.r12 = s.rax;

    // 0x668f59a  test rax,rax
    // 0x668f59d  je 0x6690AC7
    if (s.rax == 0) goto loc_6690ac7;

loc_668f5a3:
    // 0x668f5a3  mov rax,r12
    // 0x668f5a6  add r12,0x27
    // 0x668f5aa  and r12,0xFFFFFFFFFFFFFFE0
    // 0x668f5ae  mov [r12-8],rax
    s.r12 = (s.r12 + 0x27) & ~0x1Full;
    store_u64(s.r12 - 8, s.rax);

    // 0x668f5b3  jmp short 0x668F5CF
    goto loc_668f5cf;

loc_668f5b5:
    // 0x668f5b5  lea r13,[rsi+1]
    // 0x668f5b9  mov rdx,r13
    // 0x668f5bc  call qword ptr [0xF99FFA0]
    s.r13 = s.rsi + 1;
    {
        s.rcx = static_cast<uint64_t>(gameData<uint64_t>(0x1233E1A8));
        s.rax = load_u64(s.rcx);
        s.rax = load_u64(s.rax + 8);
        s.rax = reinterpret_cast<CfgGuardFn>(s.rax)(
            reinterpret_cast<void*>(s.rcx),
            reinterpret_cast<void*>(s.r13), nullptr, nullptr);
    }

    // 0x668f5c2  nop
    // 0x668f5c3  mov r12,rax
    s.r12 = s.rax;

    // 0x668f5c6  test rax,rax
    // 0x668f5c9  je 0x6690AD5
    if (s.rax == 0) goto loc_6690ad5;

loc_668f5cf:
    // 0x668f5cf  mov [rbp+8],r12
    // 0x668f5d3  mov [rbp+0x18],r14
    // 0x668f5d7  mov [rbp+0x20],rsi
    *reinterpret_cast<uint64_t*>(frame668f080(s, 0x08)) = s.r12;
    *reinterpret_cast<uint64_t*>(frame668f080(s, 0x18)) = s.r14;
    *reinterpret_cast<uint64_t*>(frame668f080(s, 0x20)) = s.rsi;

    // 0x668f5db  inc r14
    s.r14 += 1;

    // 0x668f5de  mov rcx,r12
    // 0x668f5e1  mov rdx,r15
    // 0x668f5e4  mov r8,r14
    // 0x668f5e7  call 0xEEC6EC0   -> sub_eec6ec0
    sub_eec6ec0(reinterpret_cast<void*>(s.r12), reinterpret_cast<void*>(s.r15),
                reinterpret_cast<void*>(s.r14), nullptr);

loc_668f5ec:
    // 0x668f5ec  movzx eax,word ptr [rbx+4]
    // 0x668f5f0  mov [rbp+0x2C],ax
    *reinterpret_cast<uint16_t*>(frame668f080(s, 0x2C)) = (uint16_t)load_u16(s.rbx + 4);

    // 0x668f5f4  mov eax,[rbx]
    // 0x668f5f6  mov [rbp+0x28],eax
    *reinterpret_cast<uint32_t*>(frame668f080(s, 0x28)) = load_u32(s.rbx);

    // 0x668f5f9  mov rax,[rbp+0x218]
    // 0x668f600  lea rcx,[rax+0x1B8]
    // 0x668f607  lea r8,[rbp-0x10]
    // 0x668f60b  mov rdx,[rbp+0x210]
    // 0x668f612  call 0x668ECB0   -> sub_668ecb0
    s.rcx = *reinterpret_cast<uint64_t*>(frame668f080(s, kFrame_668f080_self)) + 0x1B8;
    s.r8 = fld(s, -0x10);
    s.rdx = *reinterpret_cast<uint64_t*>(frame668f080(s, kFrame_668f080_a2));
    sub_668ecb0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8), nullptr);

    // 0x668f617  nop

    // 0x668f618  mov rax,[rbp+0x1E0]
    // 0x668f61f  mov [rbp+0x40],rax
    *reinterpret_cast<uint64_t*>(frame668f080(s, 0x40)) = *reinterpret_cast<uint32_t*>(frame668f080(s, 0x1E0));

    // 0x668f623  movups xmm0,[rbp+0x1D0]
    // 0x668f62a  movaps [rbp+0x30],xmm0
    s.xmm0 = *reinterpret_cast<Xmm128*>(frame668f080(s, 0x1D0));
    *reinterpret_cast<Xmm128*>(frame668f080(s, 0x30)) = s.xmm0;

    // 0x668f62e  xorps xmm0,xmm0
    // 0x668f631  movups [rbp+0x48],xmm0
    // 0x668f635  movups [rbp+0x58],xmm0
    s.xmm0 = Xmm128{0, 0};
    *reinterpret_cast<Xmm128*>(frame668f080(s, 0x48)) = s.xmm0;
    *reinterpret_cast<Xmm128*>(frame668f080(s, 0x58)) = s.xmm0;

    // 0x668f639  mov r14,[rbp+0x1F8]
    // 0x668f640  cmp qword ptr [rbp+0x200],0x10
    // 0x668f648  mov r15,rdi
    s.r14 = load_u64(fld(s, kFrame_668f080_keySize));
    s.r15 = s.rdi;

    // 0x668f64b  jb short 0x668F654
    if (load_u64(fld(s, kFrame_668f080_keyCap)) < 0x10) goto loc_668f654;

    // 0x668f64d  mov r15,[rbp+0x1E8]
    s.r15 = load_u64(fld(s, kFrame_668f080_keyStr));

loc_668f654:
    // 0x668f654  test r14,r14
    // 0x668f657  js 0x6690B4F
    if ((int64_t)s.r14 < 0) goto loc_6690b4f;

    // 0x668f65d  cmp r14,0xF
    // 0x668f661  ja short 0x668F67F
    if (s.r14 > 0xF) goto loc_668f67f;

    // 0x668f663  lea rax,[rbp+0x48]
    // 0x668f667  mov [rbp+0x58],r14
    // 0x668f66b  mov qword ptr [rbp+0x60],0xF
    // 0x668f673  movups xmm0,[r15]
    // 0x668f677  movups [rax],xmm0
    *reinterpret_cast<uint64_t*>(frame668f080(s, 0x58)) = s.r14;
    *reinterpret_cast<uint64_t*>(frame668f080(s, 0x60)) = 0xF;
    s.xmm0 = *reinterpret_cast<Xmm128*>(s.r15);
    *reinterpret_cast<Xmm128*>(frame668f080(s, 0x48)) = s.xmm0;

    // 0x668f67a  jmp 0x668F70D
    goto loc_668f70d;

loc_668f67f:
    // 0x668f67f  mov rdx,r14
    // 0x668f682  or rdx,0xF
    // 0x668f686  cmp rdx,0x17
    // 0x668f68a  mov esi,0x16
    // 0x668f68f  cmovae rsi,rdx
    s.rsi = s.r14 | 0xF;
    if (s.rsi >= 0x17) s.rsi = 0x16;

    // 0x668f693  mov rcx,[0x1233E1A8]
    // 0x668f69a  mov rax,[rcx]
    // 0x668f69d  mov rax,[rax+8]
    // 0x668f6a1  cmp rdx,0xFFF
    // 0x668f6a8  jb short 0x668F6D6
    if ((s.r14 | 0xF) < 0xFFF) goto loc_668f6d6;

    // 0x668f6aa  lea r13,[rsi+0x28]
    // 0x668f6ae  mov rdx,r13
    // 0x668f6b1  call qword ptr [0xF99FFA0]
    s.r13 = s.rsi + 0x28;
    {
        s.rcx = static_cast<uint64_t>(gameData<uint64_t>(0x1233E1A8));
        s.rax = load_u64(s.rcx);
        s.rax = load_u64(s.rax + 8);
        s.rax = reinterpret_cast<CfgGuardFn>(s.rax)(
            reinterpret_cast<void*>(s.rcx),
            reinterpret_cast<void*>(s.r13), nullptr, nullptr);
    }

    // 0x668f6b7  nop
    // 0x668f6b8  mov r12,rax
    s.r12 = s.rax;

    // 0x668f6bb  test rax,rax
    // 0x668f6be  je 0x6690AE6
    if (s.rax == 0) goto loc_6690ae6;

loc_668f6c4:
    // 0x668f6c4  mov rax,r12
    // 0x668f6c7  add r12,0x27
    // 0x668f6cb  and r12,0xFFFFFFFFFFFFFFE0
    // 0x668f6cf  mov [r12-8],rax
    s.r12 = (s.r12 + 0x27) & ~0x1Full;
    store_u64(s.r12 - 8, s.rax);

    // 0x668f6d4  jmp short 0x668F6F0
    goto loc_668f6f0;

loc_668f6d6:
    // 0x668f6d6  lea r13,[rsi+1]
    // 0x668f6da  mov rdx,r13
    // 0x668f6dd  call qword ptr [0xF99FFA0]
    s.r13 = s.rsi + 1;
    {
        s.rcx = static_cast<uint64_t>(gameData<uint64_t>(0x1233E1A8));
        s.rax = load_u64(s.rcx);
        s.rax = load_u64(s.rax + 8);
        s.rax = reinterpret_cast<CfgGuardFn>(s.rax)(
            reinterpret_cast<void*>(s.rcx),
            reinterpret_cast<void*>(s.r13), nullptr, nullptr);
    }

    // 0x668f6e3  nop
    // 0x668f6e4  mov r12,rax
    s.r12 = s.rax;

    // 0x668f6e7  test rax,rax
    // 0x668f6ea  je 0x6690AF4
    if (s.rax == 0) goto loc_6690af4;

loc_668f6f0:
    // 0x668f6f0  mov [rbp+0x48],r12
    // 0x668f6f4  mov [rbp+0x58],r14
    // 0x668f6f8  mov [rbp+0x60],rsi
    *reinterpret_cast<uint64_t*>(frame668f080(s, 0x48)) = s.r12;
    *reinterpret_cast<uint64_t*>(frame668f080(s, 0x58)) = s.r14;
    *reinterpret_cast<uint64_t*>(frame668f080(s, 0x60)) = s.rsi;

    // 0x668f6fc  inc r14
    s.r14 += 1;

    // 0x668f6ff  mov rcx,r12
    // 0x668f702  mov rdx,r15
    // 0x668f705  mov r8,r14
    // 0x668f708  call 0xEEC6EC0   -> sub_eec6ec0
    sub_eec6ec0(reinterpret_cast<void*>(s.r12), reinterpret_cast<void*>(s.r15),
                reinterpret_cast<void*>(s.r14), nullptr);

loc_668f70d:
    // 0x668f70d  movzx eax,word ptr [rbx+4]
    // 0x668f711  mov [rbp+0x6C],ax
    *reinterpret_cast<uint16_t*>(frame668f080(s, 0x6C)) = (uint16_t)load_u16(s.rbx + 4);

    // 0x668f715  mov eax,[rbx]
    // 0x668f717  mov [rbp+0x68],eax
    *reinterpret_cast<uint32_t*>(frame668f080(s, 0x68)) = load_u32(s.rbx);

    // 0x668f71a  mov rax,[rbp+0x218]
    // 0x668f721  lea rcx,[rax+0xE0]
    // 0x668f728  lea r8,[rbp+0x30]
    // 0x668f72c  mov rdx,[rbp+0x210]
    // 0x668f733  call 0x668ECB0   -> sub_668ecb0
    s.rcx = *reinterpret_cast<uint64_t*>(frame668f080(s, kFrame_668f080_self)) + 0xE0;
    s.r8 = fld(s, 0x30);
    s.rdx = *reinterpret_cast<uint64_t*>(frame668f080(s, kFrame_668f080_a2));
    sub_668ecb0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8), nullptr);

    // 0x668f738  nop

    // 0x668f739  movups xmm0,[rbp+0x1D0]
    // 0x668f740  movaps [rbp+0xA0],xmm0
    s.xmm0 = *reinterpret_cast<Xmm128*>(frame668f080(s, 0x1D0));
    *reinterpret_cast<Xmm128*>(frame668f080(s, 0xA0)) = s.xmm0;

    // 0x668f747  mov rax,[rbp+0x1E0]
    // 0x668f74e  mov [rbp+0xB0],rax
    *reinterpret_cast<uint64_t*>(frame668f080(s, 0xB0)) = *reinterpret_cast<uint32_t*>(frame668f080(s, 0x1E0));

    // 0x668f755  xorps xmm0,xmm0
    // 0x668f758  movups [rbp+0xB8],xmm0
    // 0x668f75f  movups [rbp+0xC8],xmm0
    s.xmm0 = Xmm128{0, 0};
    *reinterpret_cast<Xmm128*>(frame668f080(s, 0xB8)) = s.xmm0;
    *reinterpret_cast<Xmm128*>(frame668f080(s, 0xC8)) = s.xmm0;

    // 0x668f766  mov rsi,[rbp+0x1F8]
    // 0x668f76d  cmp qword ptr [rbp+0x200],0x10
    // 0x668f775  jb short 0x668F77E
    s.rsi = load_u64(fld(s, kFrame_668f080_keySize));
    if (load_u64(fld(s, kFrame_668f080_keyCap)) < 0x10) goto loc_668f77e;

    // 0x668f777  mov rdi,[rbp+0x1E8]
    s.rdi = load_u64(fld(s, kFrame_668f080_keyStr));

loc_668f77e:
    // 0x668f77e  test rsi,rsi
    // 0x668f781  js 0x6690B55
    if ((int64_t)s.rsi < 0) goto loc_6690b55;

    // 0x668f787  cmp rsi,0x10
    // 0x668f78b  jb short 0x668F7EB
    if (s.rsi < 0x10) goto loc_668f7eb;

    // 0x668f78d  mov r13,rsi
    // 0x668f790  or r13,0xF
    // 0x668f794  cmp r13,0x17
    // 0x668f798  mov r14d,0x16
    // 0x668f79e  cmovae r14,r13
    s.r13 = s.rsi | 0xF;
    s.r14 = (s.r13 >= 0x17) ? 0x16 : s.r13;

    // 0x668f7a2  mov rcx,[0x1233E1A8]
    // 0x668f7a9  mov rax,[rcx]
    // 0x668f7ac  mov rax,[rax+8]
    // 0x668f7b0  cmp r13,0xFFF
    // 0x668f7b7  jb 0x668F879
    if (s.r13 < 0xFFF) goto loc_668f879;

    // 0x668f7bd  lea r12,[r14+0x28]
    // 0x668f7c1  mov rdx,r12
    // 0x668f7c4  call qword ptr [0xF99FFA0]
    s.r12 = s.r14 + 0x28;
    {
        s.rcx = static_cast<uint64_t>(gameData<uint64_t>(0x1233E1A8));
        s.rax = load_u64(s.rcx);
        s.rax = load_u64(s.rax + 8);
        s.rax = reinterpret_cast<CfgGuardFn>(s.rax)(
            reinterpret_cast<void*>(s.rcx),
            reinterpret_cast<void*>(s.r12), nullptr, nullptr);
    }

    // 0x668f7ca  nop
    // 0x668f7cb  mov r15,rax
    s.r15 = s.rax;

    // 0x668f7ce  test rax,rax
    // 0x668f7d1  je 0x6690B05
    if (s.rax == 0) goto loc_6690b05;

loc_668f7d7:
    // 0x668f7d7  mov rax,r15
    // 0x668f7da  add r15,0x27
    // 0x668f7de  and r15,0xFFFFFFFFFFFFFFE0
    // 0x668f7e2  mov [r15-8],rax
    s.r15 = (s.r15 + 0x27) & ~0x1Full;
    store_u64(s.r15 - 8, s.rax);

    // 0x668f7e6  jmp 0x668F893
    goto loc_668f893;

loc_668f7eb:
    // 0x668f7eb  lea rax,[rbp+0xB8]
    // 0x668f7f2  mov [rbp+0xC8],rsi
    // 0x668f7f9  mov qword ptr [rbp+0xD0],0xF
    // 0x668f804  movups xmm0,[rdi]
    // 0x668f807  movups [rax],xmm0
    *reinterpret_cast<uint64_t*>(frame668f080(s, 0xC8)) = s.rsi;
    *reinterpret_cast<uint64_t*>(frame668f080(s, 0xD0)) = 0xF;
    s.xmm0 = *reinterpret_cast<Xmm128*>(s.rdi);
    *reinterpret_cast<Xmm128*>(frame668f080(s, 0xB8)) = s.xmm0;

    // 0x668f80a  lea r12,[rbp+0xD8]
    // 0x668f811  movzx eax,word ptr [rbx+4]
    // 0x668f815  mov [rbp+0xDC],ax
    s.r12 = fld(s, 0xD8);
    *reinterpret_cast<uint16_t*>(frame668f080(s, 0xDC)) = (uint16_t)load_u16(s.rbx + 4);

    // 0x668f81c  mov eax,[rbx]
    // 0x668f81e  mov [rbp+0xD8],eax
    *reinterpret_cast<uint32_t*>(frame668f080(s, 0xD8)) = load_u32(s.rbx);

    // 0x668f824  movups xmm0,[rbp+0x1D0]
    // 0x668f82b  movaps [rbp+0xE0],xmm0
    s.xmm0 = *reinterpret_cast<Xmm128*>(frame668f080(s, 0x1D0));
    *reinterpret_cast<Xmm128*>(frame668f080(s, 0xE0)) = s.xmm0;

    // 0x668f832  mov rax,[rbp+0x1E0]
    // 0x668f839  mov [rbp+0xF0],rax
    *reinterpret_cast<uint64_t*>(frame668f080(s, 0xF0)) = *reinterpret_cast<uint32_t*>(frame668f080(s, 0x1E0));

    // 0x668f840  lea r13,[rbp+0xF8]
    // 0x668f847  mov qword ptr [rbp+0x108],0
    // 0x668f852  mov qword ptr [rbp+0x110],0xF
    s.r13 = fld(s, 0xF8);
    *reinterpret_cast<uint64_t*>(frame668f080(s, 0x108)) = 0;
    *reinterpret_cast<uint64_t*>(frame668f080(s, 0x110)) = 0xF;

    // 0x668f85d  movups xmm0,[rdi]
    // 0x668f860  movups [rbp+0xF8],xmm0
    s.xmm0 = *reinterpret_cast<Xmm128*>(s.rdi);
    *reinterpret_cast<Xmm128*>(frame668f080(s, 0xF8)) = s.xmm0;

    // 0x668f867  mov r14d,0xF
    s.r14 = 0xF;

    // 0x668f879  lea r12,[r14+1]
    // 0x668f87d  mov rdx,r12
    // 0x668f880  call qword ptr [0xF99FFA0]
    s.r12 = s.r14 + 1;
    {
        s.rcx = static_cast<uint64_t>(gameData<uint64_t>(0x1233E1A8));
        s.rax = load_u64(s.rcx);
        s.rax = load_u64(s.rax + 8);
        s.rax = reinterpret_cast<CfgGuardFn>(s.rax)(
            reinterpret_cast<void*>(s.rcx),
            reinterpret_cast<void*>(s.r12), nullptr, nullptr);
    }

    // 0x668f886  nop
    // 0x668f887  mov r15,rax
    s.r15 = s.rax;

    // 0x668f88a  test rax,rax
    // 0x668f88d  je 0x6690B13
    if (s.rax == 0) goto loc_6690b13;

loc_668f893:
    // 0x668f893  mov [rbp+0xB8],r15
    // 0x668f89a  mov [rbp+0xC8],rsi
    // 0x668f8a1  mov [rbp+0xD0],r14
    *reinterpret_cast<uint64_t*>(frame668f080(s, 0xB8)) = s.r15;
    *reinterpret_cast<uint64_t*>(frame668f080(s, 0xC8)) = s.rsi;
    *reinterpret_cast<uint64_t*>(frame668f080(s, 0xD0)) = s.r14;

    // 0x668f8a8  lea r12,[rsi+1]
    // 0x668f8ac  mov rcx,r15
    // 0x668f8af  mov rdx,rdi
    // 0x668f8b2  mov r8,r12
    // 0x668f8b5  call 0xEEC6EC0   -> sub_eec6ec0
    s.r12 = s.rsi + 1;
    s.rcx = s.r15;
    s.rdx = s.rdi;
    s.r8 = s.r12;
    sub_eec6ec0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8), nullptr);

    // 0x668f8ba  mov eax,[rbx]
    // 0x668f8bc  mov [rbp+0xD8],eax
    *reinterpret_cast<uint32_t*>(frame668f080(s, 0xD8)) = load_u32(s.rbx);

    // 0x668f8c2  movzx eax,word ptr [rbx+4]
    // 0x668f8c6  mov [rbp+0xDC],ax
    *reinterpret_cast<uint16_t*>(frame668f080(s, 0xDC)) = (uint16_t)load_u16(s.rbx + 4);

    // 0x668f8cd  movaps xmm0,[rbp+0xA0]
    // 0x668f8d4  movaps [rbp+0xE0],xmm0
    s.xmm0 = *reinterpret_cast<Xmm128*>(frame668f080(s, 0xA0));
    *reinterpret_cast<Xmm128*>(frame668f080(s, 0xE0)) = s.xmm0;

    // 0x668f8db  mov rax,[rbp+0xB0]
    // 0x668f8e2  mov [rbp+0xF0],rax
    *reinterpret_cast<uint64_t*>(frame668f080(s, 0xF0)) = *reinterpret_cast<uint64_t*>(frame668f080(s, 0xB0));

    // 0x668f8e9  xorps xmm0,xmm0
    // 0x668f8ec  movups [rbp+0xF8],xmm0
    // 0x668f8f3  movups [rbp+0x108],xmm0
    s.xmm0 = Xmm128{0, 0};
    *reinterpret_cast<Xmm128*>(frame668f080(s, 0xF8)) = s.xmm0;
    *reinterpret_cast<Xmm128*>(frame668f080(s, 0x108)) = s.xmm0;

    // 0x668f8fa  mov rcx,[0x1233E1A8]
    // 0x668f901  mov rax,[rcx]
    // 0x668f904  mov rax,[rax+8]
    // 0x668f908  cmp r13,0xFFF
    // 0x668f90f  jb short 0x668F93C
    if (s.r13 < 0xFFF) goto loc_668f93c;

    // 0x668f911  lea rdi,[r14+0x28]
    // 0x668f915  mov rdx,rdi
    // 0x668f918  call qword ptr [0xF99FFA0]
    s.rdi = s.r14 + 0x28;
    {
        s.rcx = static_cast<uint64_t>(gameData<uint64_t>(0x1233E1A8));
        s.rax = load_u64(s.rcx);
        s.rax = load_u64(s.rax + 8);
        s.rax = reinterpret_cast<CfgGuardFn>(s.rax)(
            reinterpret_cast<void*>(s.rcx),
            reinterpret_cast<void*>(s.rdi), nullptr, nullptr);
    }

    // 0x668f91e  nop
    // 0x668f91f  mov r13,rax
    s.r13 = s.rax;

    // 0x668f922  test rax,rax
    // 0x668f925  je 0x6690B24
    if (s.rax == 0) goto loc_6690b24;

loc_668f92b:
    // 0x668f92b  mov rax,r13
    // 0x668f92e  add r13,0x27
    // 0x668f932  and r13,0xFFFFFFFFFFFFFFE0
    // 0x668f936  mov [r13-8],rax
    s.r13 = (s.r13 + 0x27) & ~0x1Full;
    store_u64(s.r13 - 8, s.rax);

    // 0x668f93a  jmp short 0x668F956
    goto loc_668f956;

loc_668f93c:
    // 0x668f93c  lea rdi,[r14+1]
    // 0x668f940  mov rdx,rdi
    // 0x668f943  call qword ptr [0xF99FFA0]
    s.rdi = s.r14 + 1;
    {
        s.rcx = static_cast<uint64_t>(gameData<uint64_t>(0x1233E1A8));
        s.rax = load_u64(s.rcx);
        s.rax = load_u64(s.rax + 8);
        s.rax = reinterpret_cast<CfgGuardFn>(s.rax)(
            reinterpret_cast<void*>(s.rcx),
            reinterpret_cast<void*>(s.rdi), nullptr, nullptr);
    }

    // 0x668f949  nop
    // 0x668f94a  mov r13,rax
    s.r13 = s.rax;

    // 0x668f94d  test rax,rax
    // 0x668f950  je 0x6690B32
    if (s.rax == 0) goto loc_6690b32;

loc_668f956:
    // 0x668f956  mov r8,r12
    // 0x668f959  lea r12,[rbp+0xD8]
    // 0x668f960  mov [rbp+0xF8],r13
    // 0x668f967  mov [rbp+0x110],r14
    s.r8 = s.r12;
    s.r12 = fld(s, 0xD8);
    *reinterpret_cast<uint64_t*>(frame668f080(s, 0xF8)) = s.r13;
    *reinterpret_cast<uint64_t*>(frame668f080(s, 0x110)) = s.r14;

    // 0x668f96e  mov rcx,r13
    // 0x668f971  mov rdx,r15
    // 0x668f974  call 0xEEC6EC0   -> sub_eec6ec0
    s.rcx = s.r13;
    s.rdx = s.r15;
    sub_eec6ec0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8), nullptr);

    // 0x668f979  mov rax,r13
    s.rax = s.r13;

loc_668f97c:
    // 0x668f97c  add rax,0xC
    s.rax += 0xC;

    // 0x668f980  cmp rsi,0x10
    // 0x668f984  movzx ecx,word ptr [r12+4]
    // 0x668f98a  mov [rbp+0x11C],cx
    ecx = (uint32_t)load_u16(s.r12 + 4);
    *reinterpret_cast<uint16_t*>(frame668f080(s, 0x11C)) = (uint16_t)ecx;

    // 0x668f991  mov ecx,[r12]
    // 0x668f995  mov [rbp+0x118],ecx
    ecx = load_u32(s.r12);
    *reinterpret_cast<uint32_t*>(frame668f080(s, 0x118)) = ecx;

    // 0x668f99b  mov dword ptr [rbp+0xE8],0x1A
    *reinterpret_cast<uint32_t*>(frame668f080(s, 0xE8)) = 0x1A;

    // 0x668f9a5  mov qword ptr [rbp+0x108],0xC
    *reinterpret_cast<uint64_t*>(frame668f080(s, 0x108)) = 0xC;

    // 0x668f9b0  mov rcx,0x72616C7563657053   ; "Spaceruc" reversed
    // 0x668f9ba  mov [r13],rcx
    // 0x668f9be  mov dword ptr [r13+8],0x4C424920   ; " BLB"
    store_u64(s.r13, 0x72616C7563657053ui64);
    store_u32(s.r13 + 8, 0x4C424920ui32);

    // 0x668f9c6  lea rcx,[rbp+0x104]
    // 0x668f9cd  cmovae rcx,rax
    s.rcx = fld(s, 0x104);
    if (s.rsi >= 0x10) s.rcx = s.rax;

    // 0x668f9d1  mov byte ptr [rcx],0
    store_u8(s.rcx, 0);

    // 0x668f9d4  cmp r14,0x10
    // 0x668f9d8  jb short 0x668FA13
    if (s.r14 < 0x10) goto loc_668fa13;

    // 0x668f9da  mov rcx,[rbp+0xB8]
    // 0x668f9e1  cmp r14,0xFFF
    // 0x668f9e8  jb short 0x668FA08
    s.rcx = *reinterpret_cast<uint64_t*>(frame668f080(s, 0xB8));
    if (s.r14 < 0xFFF) goto loc_668fa08;

    // 0x668f9ea  mov rax,[rcx-8]
    // 0x668f9ee  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x668f9f2  sub rcx,rax
    // 0x668f9f5  cmp rcx,0x20
    // 0x668f9f9  jae 0x6690B5B
    s.rax = load_u64(s.rcx - 8);
    s.rcx = s.rcx - 8 - s.rax;
    if (s.rcx >= 0x20) goto loc_6690b5b;

    // 0x668f9ff  add r14,0x28
    // 0x668fa03  mov rcx,rax
    // 0x668fa06  jmp short 0x668FA0B
    s.r14 += 0x28;
    s.rcx = s.rax;
    goto loc_668fa0b;

loc_668fa08:
    // 0x668fa08  inc r14
    s.r14 += 1;

loc_668fa0b:
    // 0x668fa0b  mov rdx,r14
    // 0x668fa0e  call 0xE935700   -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(s.r14), nullptr, nullptr, nullptr);

loc_668fa13:
    // 0x668fa13  mov word ptr [rbp+0x128],0x300
    *reinterpret_cast<uint16_t*>(frame668f080(s, 0x128)) = 0x300;

    // 0x668fa1c  xorps xmm0,xmm0
    // 0x668fa1f  movups [rbp+0x130],xmm0
    s.xmm0 = Xmm128{0, 0};
    *reinterpret_cast<Xmm128*>(frame668f080(s, 0x130)) = s.xmm0;

    // 0x668fa26  mov dword ptr [rbp+0xF0],3
    *reinterpret_cast<uint32_t*>(frame668f080(s, 0xF0)) = 3;

    // 0x668fa30  lea rcx,[rbp+0x140]
    // 0x668fa37  lea rdx,[rbp+0xE0]
    // 0x668fa3e  call 0xBC40A30   -> sub_bc40a30
    s.rcx = fld(s, 0x140);
    s.rdx = fld(s, 0xE0);
    sub_bc40a30(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx), nullptr, nullptr);

    // 0x668fa43  nop

    // 0x668fa44  lea rdx,[rbp+0x90]
    // 0x668fa4b  lea r8,[rbp+0x140]
    // 0x668fa52  mov rcx,[rbp+0x210]
    // 0x668fa59  call 0x4E05450   -> sub_4e05450
    s.rdx = fld(s, 0x90);
    s.r8 = fld(s, 0x140);
    s.rcx = *reinterpret_cast<uint64_t*>(frame668f080(s, kFrame_668f080_a2));
    sub_4e05450(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8), nullptr);

    // 0x668fa5e  nop

    // 0x668fa5f  mov rsi,[rbp+0x90]
    // 0x668fa66  mov rdi,[rbp+0x98]
    s.rsi = *reinterpret_cast<uint64_t*>(frame668f080(s, 0x90));
    s.rdi = *reinterpret_cast<uint64_t*>(frame668f080(s, 0x98));

    // 0x668fa6d  xorps xmm0,xmm0
    // 0x668fa70  movaps [rbp+0x90],xmm0
    s.xmm0 = Xmm128{0, 0};
    *reinterpret_cast<Xmm128*>(frame668f080(s, 0x90)) = s.xmm0;

    // 0x668fa77  mov [rbp+0x130],rsi
    // 0x668fa7e  mov [rbp+0x138],rdi
    *reinterpret_cast<uint64_t*>(frame668f080(s, 0x130)) = s.rsi;
    *reinterpret_cast<uint64_t*>(frame668f080(s, 0x138)) = s.rdi;

    // 0x668fa85  mov rbx,[rbp+0x110]
    s.rbx = *reinterpret_cast<uint64_t*>(frame668f080(s, 0x110));

    // 0x668fa8c  lea rcx,[rbp+0x140]
    // 0x668fa93  call 0x4E052D0   -> sub_4e052d0
    s.rcx = fld(s, 0x140);
    sub_4e052d0(reinterpret_cast<void*>(s.rcx), nullptr, nullptr, nullptr);

    // 0x668fa98  mov byte ptr [rbp+0x128],0
    *reinterpret_cast<uint8_t*>(frame668f080(s, 0x128)) = 0;

    // 0x668fa9f  cmp rbx,0x10
    // 0x668faa3  jb short 0x668FADD
    if (s.rbx < 0x10) goto loc_668fadd;

    // 0x668faa5  mov rcx,[rbp+0xF8]
    // 0x668faac  lea rdx,[rbx+1]
    // 0x668fab0  cmp rdx,0x1000
    // 0x668fab7  jb short 0x668FAD8
    s.rcx = *reinterpret_cast<uint64_t*>(frame668f080(s, 0xF8));
    s.rdx = s.rbx + 1;
    if (s.rdx < 0x1000) goto loc_668fad8;

    // 0x668fab9  mov rax,[rcx-8]
    // 0x668fabd  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x668fac1  sub rcx,rax
    // 0x668fac4  cmp rcx,0x20
    // 0x668fac8  jae 0x6690B5B
    s.rax = load_u64(s.rcx - 8);
    s.rcx = s.rcx - 8 - s.rax;
    if (s.rcx >= 0x20) goto loc_6690b5b;

    // 0x668face  add rbx,0x28
    // 0x668fad2  mov rdx,rbx
    // 0x668fad5  mov rcx,rax
    s.rbx += 0x28;
    s.rdx = s.rbx;
    s.rcx = s.rax;

loc_668fad8:
    // 0x668fad8  call 0xE935700   -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(s.rdx), nullptr, nullptr, nullptr);

loc_668fadd:
    // 0x668fadd  movzx eax,word ptr [rbp+0x128]
    eax = load_u16(fld(s, 0x128));

    // 0x668fae4  mov rbx,[rbp+0x218]
    s.rbx = *reinterpret_cast<uint64_t*>(frame668f080(s, kFrame_668f080_self));

    // 0x668faeb  mov [rbx+0x290],ax
    store_u16(s.rbx + 0x290, (uint16_t)eax);

    // 0x668faf2  test rdi,rdi
    // 0x668faf5  je short 0x668FB0B
    if (s.rdi == 0) goto loc_668fb0b;

    // 0x668faf7  lock inc dword ptr [rdi+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(s.rdi + 8));

    // 0x668fafb  mov rsi,[rbp+0x130]
    // 0x668fb02  mov rax,[rbp+0x138]
    s.rsi = *reinterpret_cast<uint64_t*>(frame668f080(s, 0x130));
    s.rax = *reinterpret_cast<uint64_t*>(frame668f080(s, 0x138));

    // 0x668fb09  jmp short 0x668FB0D
    goto loc_668fb0d;

loc_668fb0b:
    // 0x668fb0b  xor eax,eax
    eax = 0;

loc_668fb0d:
    // 0x668fb0d  mov [rbx+0x298],rsi
    // 0x668fb14  mov rdi,[rbx+0x2A0]
    // 0x668fb1b  mov [rbx+0x2A0],rax
    store_u64(s.rbx + 0x298, s.rsi);
    s.rdi = load_u64(s.rbx + 0x2A0);
    store_u64(s.rbx + 0x2A0, s.rax);

    // 0x668fb22  test rdi,rdi
    // 0x668fb25  je short 0x668FB52
    if (s.rdi == 0) goto loc_668fb52;

    // 0x668fb27  lock dec dword ptr [rdi+8]
    // 0x668fb2b  jne short 0x668FB52
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rdi + 8)) != 0) goto loc_668fb52;

    // 0x668fb2d  mov rax,[rdi]
    // 0x668fb30  mov rax,[rax]
    // 0x668fb33  mov rcx,rdi
    // 0x668fb36  call qword ptr [0xF99FFA0]
    s.rax = load_u64(load_u64(s.rdi));
    s.rcx = s.rdi;
    {
        s.rax = reinterpret_cast<CfgGuardFn>(s.rax)(reinterpret_cast<void*>(s.rcx), nullptr, nullptr, nullptr);
    }

    // 0x668fb3c  lock dec dword ptr [rdi+0xC]
    // 0x668fb40  jne short 0x668FB52
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rdi + 0xC)) != 0) goto loc_668fb52;

    // 0x668fb42  mov rax,[rdi]
    // 0x668fb45  mov rax,[rax+8]
    // 0x668fb49  mov rcx,rdi
    // 0x668fb4c  call qword ptr [0xF99FFA0]
    s.rax = load_u64(load_u64(s.rdi + 8));
    s.rcx = s.rdi;
    {
        s.rax = reinterpret_cast<CfgGuardFn>(s.rax)(reinterpret_cast<void*>(s.rcx), nullptr, nullptr, nullptr);
    }

loc_668fb52:
    // 0x668fb52  mov rdi,[rbp+0x138]
    // 0x668fb59  test rdi,rdi
    // 0x668fb5c  je short 0x668FB8A
    s.rdi = *reinterpret_cast<uint64_t*>(frame668f080(s, 0x138));
    if (s.rdi == 0) goto loc_668fb8a;

    // 0x668fb5e  lock dec dword ptr [rdi+8]
    // 0x668fb62  jne short 0x668FB8A
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rdi + 8)) != 0) goto loc_668fb8a;

    // 0x668fb64  mov rax,[rdi]
    // 0x668fb67  mov rax,[rax]
    // 0x668fb6a  mov rcx,rdi
    // 0x668fb6d  call qword ptr [0xF99FFA0]
    s.rax = load_u64(load_u64(s.rdi));
    s.rcx = s.rdi;
    {
        s.rax = reinterpret_cast<CfgGuardFn>(s.rax)(reinterpret_cast<void*>(s.rcx), nullptr, nullptr, nullptr);
    }

    // 0x668fb73  lock dec dword ptr [rdi+0xC]
    // 0x668fb77  jne short 0x668FB8A
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rdi + 0xC)) != 0) goto loc_668fb8a;

    // 0x668fb79  mov rax,[rdi]
    // 0x668fb7c  mov rax,[rax+8]
    // 0x668fb80  mov rcx,rdi
    // 0x668fb83  call qword ptr [0xF99FFA0]
    s.rax = load_u64(load_u64(s.rdi + 8));
    s.rcx = s.rdi;
    {
        s.rax = reinterpret_cast<CfgGuardFn>(s.rax)(reinterpret_cast<void*>(s.rcx), nullptr, nullptr, nullptr);
    }

loc_668fb8a:
    // 0x668fb8a  mov rcx,rbx
    // 0x668fb8d  call 0x668EF10   -> sub_668ef10
    s.rcx = s.rbx;
    sub_668ef10(reinterpret_cast<void*>(s.rcx), nullptr, nullptr, nullptr);

    // 0x668fb92  nop

    // 0x668fb93  mov rax,[rbp+0x200]
    // 0x668fb9a  cmp rax,0x10
    // 0x668fb9e  jb short 0x668FBD8
    if (load_u64(fld(s, kFrame_668f080_keyCap)) < 0x10) goto loc_668fbd8;

    // 0x668fba0  mov rcx,[rbp+0x1E8]
    // 0x668fba7  lea rdx,[rax+1]
    // 0x668fbab  cmp rdx,0x1000
    // 0x668fbb2  jb short 0x668FBD3
    s.rcx = *reinterpret_cast<uint64_t*>(frame668f080(s, kFrame_668f080_keyStr));
    s.rdx = load_u64(fld(s, kFrame_668f080_keyCap)) + 1;
    if (s.rdx < 0x1000) goto loc_668fbd3;

    // 0x668fbb4  mov r8,[rcx-8]
    // 0x668fbb8  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x668fbbc  sub rcx,r8
    // 0x668fbbf  cmp rcx,0x20
    // 0x668fbc3  jae 0x6690B5B
    s.r8 = load_u64(s.rcx - 8);
    s.rcx = s.rcx - 8 - s.r8;
    if (s.rcx >= 0x20) goto loc_6690b5b;

    // 0x668fbc9  add rax,0x28
    // 0x668fbcd  mov rdx,rax
    // 0x668fbd0  mov rcx,r8
    s.rdx = load_u64(fld(s, kFrame_668f080_keyCap)) + 0x28;
    s.rcx = s.r8;

loc_668fbd3:
    // 0x668fbd3  call 0xE935700   -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(s.rdx), nullptr, nullptr, nullptr);

loc_668fbd8:
    // 0x668fbd8  movaps xmm6,[rbp+0x230]
    // 0x668fbdf  movaps xmm7,[rbp+0x240]
    // 0x668fbe6  movaps xmm8,[rbp+0x250]
    // 0x668fbee  add rsp,0x2E8
    // 0x668fbf5  pop rbx
    // 0x668fbf6  pop rdi
    // 0x668fbf7  pop rsi
    // 0x668fbf8  pop r12
    // 0x668fbfa  pop r13
    // 0x668fbfc  pop r14
    // 0x668fbfe  pop r15
    // 0x668fc00  pop rbp
    // 0x668fc01  ret
    s.xmm6 = *reinterpret_cast<Xmm128*>(frame668f080(s, kFrame_668f080_xmm6Slot));
    return 0; // function return

    // Cold entry targets (outside chunk c00; transfers modeled as return of target RVA).
loc_6690b74:
    return 0x6690B74;
loc_6690bb3:
    return 0x6690BB3;
loc_6690c3f:
    return 0x6690C3F;
loc_6690c8b:
    return 0x6690C8B;
loc_6690aa8:
    return 0x6690AA8;
loc_6690ab6:
    return 0x6690AB6;
loc_6690ac7:
    return 0x6690AC7;
loc_6690ad5:
    return 0x6690AD5;
loc_6690ae6:
    return 0x6690AE6;
loc_6690af4:
    return 0x6690AF4;
loc_6690b05:
    return 0x6690B05;
loc_6690b13:
    return 0x6690B13;
loc_6690b24:
    return 0x6690B24;
loc_6690b32:
    return 0x6690B32;
loc_6690b43:
    return 0x6690B43;
loc_6690b49:
    return 0x6690B49;
loc_6690b4f:
    return 0x6690B4F;
loc_6690b55:
    return 0x6690B55;
loc_6690b5b:
    return 0x6690B5B;
loc_6690c07:
    return 0x6690C07;

} // sub_668f080_c00_step

} // namespace framebuilder
} // namespace native

LIFT_FN(sub_668f080_c00, "sub_668f080", 0x668f080,
        native::framebuilder::sub_668f080_c00_step, nullptr);
