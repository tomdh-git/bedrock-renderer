// LIFT 0x66560f0 size 0x86be 1.26.62.01 Sky group visitor, dispatch reversed
// CHUNK 0x66560f0..0x66578e0
// Unit U-EX4.66560f0.c00 -- prologue, dispatch, all 11 cases, early common tails


#if defined(_MSC_VER)
#include <intrin.h>
#endif

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_66560f0_c00.h"

namespace native {
namespace framebuilder {

#if 0
// --- first and last instruction of the chunk range -------------------------
0x66560f0  push rbp
0x66578db  jmp 0x665D154

// --- every call instruction in the range, verbatim -------------------------
0x66563f2  call 0x67D6D70
0x6656476  call qword ptr [0xF99FFA0]
0x6656491  call qword ptr [0xF99FFA0]
0x66564ed  call qword ptr [0xF99FFA0]
0x66565ec  call 0x675E440
0x6656671  call qword ptr [0xF99FFA0]
0x665668c  call qword ptr [0xF99FFA0]
0x6656764  call 0x675E440
0x66567ed  call qword ptr [0xF99FFA0]
0x6656807  call qword ptr [0xF99FFA0]
0x66568d2  call 0x675E440
0x665695d  call qword ptr [0xF99FFA0]
0x6656978  call qword ptr [0xF99FFA0]
0x6656a0f  call 0x5ABA5C0
0x6656a89  call qword ptr [0xF99FFA0]
0x6656b32  call 0x675E440
0x6656bbb  call qword ptr [0xF99FFA0]
0x6656bd5  call qword ptr [0xF99FFA0]
0x6656c03  call 0xEEC6EC0
0x6656c99  call 0x675E440
0x6656d25  call qword ptr [0xF99FFA0]
0x6656d40  call qword ptr [0xF99FFA0]
0x6656f91  call 0xEEC6EC0
0x6656fb8  call 0x5ABA5C0
0x665701f  call qword ptr [0xF99FFA0]
0x66570a6  call 0x5ABA5C0
0x6657121  call qword ptr [0xF99FFA0]
0x6657210  call qword ptr [0xF99FFA0]
0x66572cf  call qword ptr [0xF99FFA0]
0x665739c  call qword ptr [0xF99FFA0]
0x6657405  call 0xEEC6EC0
0x66574a9  call qword ptr [0xF99FFA0]
0x66574c3  call qword ptr [0xF99FFA0]
0x6657533  call qword ptr [0xF99FFA0]
0x665754d  call qword ptr [0xF99FFA0]
0x66575be  call qword ptr [0xF99FFA0]
0x66575d9  call qword ptr [0xF99FFA0]
0x665764a  call qword ptr [0xF99FFA0]
0x6657665  call qword ptr [0xF99FFA0]
0x6657681  call qword ptr [0xF99FFA0]
0x6657693  call 0x9BC830
0x6657700  call 0xEEC6DE0
0x6657727  call 0xEEC6DE0
0x6657767  call 0xE935700
0x66577a8  call qword ptr [0xF99FFA0]
0x66577e8  call qword ptr [0xF99FFA0]
0x6657823  call 0x1EF6F90
0x665783e  call qword ptr [0xF99FFA0]
0x6657877  call qword ptr [0xF99FFA0]
0x665789d  call 0xEEC6EC0
0x66578b9  call 0x5ABA6D0
0x66578d4  call qword ptr [0xF99FFA0]
#endif

namespace {

static inline uintptr_t imageBase() {
    return reinterpret_cast<uintptr_t>(GetModuleHandleA(nullptr));
}

// lock inc dword
static inline void lock_inc32(uintptr_t p) {
#if defined(_MSC_VER)
    _InterlockedIncrement(reinterpret_cast<volatile long*>(p));
#else
    __atomic_add_fetch(reinterpret_cast<uint32_t*>(p), 1, __ATOMIC_SEQ_CST);
#endif
}

// lock dec dword, returns true if result is zero
static inline bool lock_dec32_is_zero(uintptr_t p) {
#if defined(_MSC_VER)
    return _InterlockedDecrement(reinterpret_cast<volatile long*>(p)) == 0;
#else
    return __atomic_sub_fetch(reinterpret_cast<uint32_t*>(p), 1, __ATOMIC_SEQ_CST) == 0;
#endif
}

// Allocator via vtable slot 1: obj->vtable[1](obj, size)
static inline uintptr_t alloc_via_object(uintptr_t obj_rva, uint64_t size) {
    uintptr_t obj = *reinterpret_cast<uintptr_t*>(imageBase() + obj_rva);
    uintptr_t vt = *reinterpret_cast<uintptr_t*>(obj);
    auto fn = reinterpret_cast<uintptr_t (*)(void*, uint64_t)>(*reinterpret_cast<uintptr_t*>(vt + 8));
    return fn(reinterpret_cast<void*>(obj), size);
}

// Shared_ptr control block destroy (vtable slot 0)
static inline void release_ctrl_destroy(uintptr_t ctrl) {
    if (ctrl == 0) return;
    uintptr_t vt = *reinterpret_cast<uintptr_t*>(ctrl);
    reinterpret_cast<void (*)(void*)>(*reinterpret_cast<uintptr_t*>(vt))(reinterpret_cast<void*>(ctrl));
}

// Shared_ptr control block release (vtable slot 1)
static inline void release_ctrl_slot1(uintptr_t ctrl) {
    if (ctrl == 0) return;
    uintptr_t vt = *reinterpret_cast<uintptr_t*>(ctrl);
    reinterpret_cast<void (*)(void*)>(*reinterpret_cast<uintptr_t*>(vt + 8))(reinterpret_cast<void*>(ctrl));
}

static inline void trap_now() {
#if defined(_MSC_VER)
    __debugbreak();
#else
    __builtin_trap();
#endif
}

} // namespace

uintptr_t sub_66560f0_chunk_c00(ChunkState_66560f0_c00& s) {
    const uintptr_t base = imageBase();
    uintptr_t rax = 0;
    uintptr_t rbx = s.rbx;
    uintptr_t rcx = s.rcx;
    uintptr_t rdx = s.rdx;
    uintptr_t rsi = s.rsi;
    uintptr_t rdi = s.rdi;
    uintptr_t r8  = s.r8;
    uintptr_t r9  = s.r9;
    uintptr_t r10 = 0;
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rbp = s.rbp;

    switch (s.pc) {

    // 0x66560f0..0x6656174 -- prologue + dispatch
    case 0x66560f0: {
        // prologue: save non-volatiles to stack frame (modeled in ChunkState)
        // 0x665614c  movzx eax,byte ptr [r8+8]   ; tag byte
        rax = *reinterpret_cast<uint8_t*>(r8 + 8);
        // 0x6656151  cmp rax,0xA
        // 0x6656155  ja 0x665D426
        if (rax > 0xA) {
            return 0x665D426;
        }
        // 0x665615b  mov rsi,rdx
        rsi = rdx;
        // 0x665615e  mov rbx,rcx
        rbx = rcx;
        // 0x6656161  mov rdi,[r8]
        rdi = *reinterpret_cast<uintptr_t*>(r8);
        // 0x6656164  lea rcx,[0xF2BF39C]
        // 0x665616b  movsxd rax,[rcx+rax*4]
        // 0x665616f  add rax,rcx
        // 0x6656172  jmp rax
        uint32_t offset = *reinterpret_cast<uint32_t*>(base + kJumpTable_66560f0 + rax * 4);
        rax = base + kJumpTable_66560f0 + offset;
        s.pc = rax;
        // fall through to the case handler
    }
    // 0x6656174..0x66561c7 -- Case 0: Atmosphere
    case 0x6656174: {
        // 0x6656174  movzx r9d,word ptr [rdi]
        r9 = *reinterpret_cast<uint16_t*>(rdi);
        // 0x6656178  movups xmm0,[rdi+0xA4]
        // 0x665617f  movaps [rbp+0x1E0],xmm0
        *reinterpret_cast<uint64_t*>(rbp + kSlot_AtmosXmm0_66560f0) = *reinterpret_cast<uint64_t*>(rdi + 0xA4);
        *reinterpret_cast<uint64_t*>(rbp + kSlot_AtmosXmm0_66560f0 + 8) = *reinterpret_cast<uint64_t*>(rdi + 0xAC);
        // 0x6656186  movups xmm0,[rdi+0xB4]
        // 0x665618d  movaps [rbp+0x1F0],xmm0
        *reinterpret_cast<uint64_t*>(rbp + kSlot_AtmosXmm1_66560f0) = *reinterpret_cast<uint64_t*>(rdi + 0xB4);
        *reinterpret_cast<uint64_t*>(rbp + kSlot_AtmosXmm1_66560f0 + 8) = *reinterpret_cast<uint64_t*>(rdi + 0xBC);
        // 0x6656194  movups xmm0,[rdi+0xC4]
        // 0x665619b  movaps [rbp+0x200],xmm0
        *reinterpret_cast<uint64_t*>(rbp + kSlot_AtmosXmm2_66560f0) = *reinterpret_cast<uint64_t*>(rdi + 0xC4);
        *reinterpret_cast<uint64_t*>(rbp + kSlot_AtmosXmm2_66560f0 + 8) = *reinterpret_cast<uint64_t*>(rdi + 0xCC);
        // 0x66561a2  xorps xmm0,xmm0
        // 0x66561a5  movaps [rbp+0x210],xmm0
        *reinterpret_cast<uint64_t*>(rbp + kSlot_AtmosZero_66560f0) = 0;
        *reinterpret_cast<uint64_t*>(rbp + kSlot_AtmosZero_66560f0 + 8) = 0;
        // 0x66561ac  mov rax,[rdi+0xE0]
        rax = *reinterpret_cast<uintptr_t*>(rdi + 0xE0);
        // 0x66561b3  test rax,rax
        // 0x66561b6  je 0x6656D4B
        if (rax == 0) {
            s.pc = 0x6656D4B;
            s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi;
            s.r8 = r8; s.r9 = r9; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.rbp = rbp;
            return s.pc;
        }
        // 0x66561bc  lock inc dword ptr [rax+8]
        lock_inc32(rax + 8);
        // 0x66561c0  mov rax,[rdi+0xE0]
        rax = *reinterpret_cast<uintptr_t*>(rdi + 0xE0);
        // 0x66561c7  jmp 0x6656D4D
        s.pc = 0x6656D4D;
        s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi;
        s.r8 = r8; s.r9 = r9; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.rbp = rbp;
        return s.pc;
    }

    // 0x66561cc..0x6656279 -- Case 4: LegacyCubemap (part 1: TLS checks)
    case 0x66561cc: {
        // 0x66561cc  mov eax,[0x129F9C50]
        rax = *reinterpret_cast<uint32_t*>(base + kData_129F9C50);
        // 0x66561d2  mov ecx,[0x128767C8]
        rcx = *reinterpret_cast<uint32_t*>(base + kData_128767C8);
        // 0x66561d8  mov rdx,gs:[0x58]
        // 0x66561e1  mov rcx,[rdx+rcx*8]
        rdx = __readgsqword(0x58);
        rcx = *reinterpret_cast<uintptr_t*>(rdx + rcx * 8);
        // 0x66561e5  cmp eax,[rcx+4]
        // 0x66561eb  jg 0x665D1DA
        if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) {
            return 0x665D1DA;
        }
        // 0x66561f1  mov eax,[0x129F9C68]
        rax = *reinterpret_cast<uint32_t*>(base + kData_129F9C68);
        // 0x66561f7  mov ecx,[0x128767C8]
        rcx = *reinterpret_cast<uint32_t*>(base + kData_128767C8);
        // 0x66561fd  mov rdx,gs:[0x58]
        // 0x6656206  mov rcx,[rdx+rcx*8]
        rdx = __readgsqword(0x58);
        rcx = *reinterpret_cast<uintptr_t*>(rdx + rcx * 8);
        // 0x665620a  cmp eax,[rcx+4]
        // 0x6656210  jg 0x665D242
        if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) {
            return 0x665D242;
        }
        // 0x6656216  mov r15d,[rsi+0x70]
        r15 = *reinterpret_cast<uint32_t*>(rsi + 0x70);
        // 0x665621a  cmp r15d,1
        // 0x665621e  sete al
        rax = (r15 == 1) ? 1 : 0;
        // 0x6656221  movzx edx,byte ptr [rdi+0x3E]
        rdx = *reinterpret_cast<uint8_t*>(rdi + 0x3E);
        // 0x6656225  not dl
        rdx = ~rdx & 0xFF;
        // 0x6656227  mov r9,[rsi+0x40]
        r9 = *reinterpret_cast<uintptr_t*>(rsi + 0x40);
        // 0x665622b  mov rcx,[rsi+0x68]
        rcx = *reinterpret_cast<uintptr_t*>(rsi + 0x68);
        // 0x665622f  xorps xmm0,xmm0
        // 0x6656232  test dl,al
        // 0x6656234  je 0x6656AEC
        if ((rdx & rax) == 0) {
            s.pc = 0x6656AEC;
            s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi;
            s.r8 = r8; s.r9 = r9; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.rbp = rbp;
            return s.pc;
        }
        // 0x665623a  movaps [rbp+0x340],xmm0
        *reinterpret_cast<uint64_t*>(rbp + kSlot_TempStr_66560f0) = 0;
        *reinterpret_cast<uint64_t*>(rbp + kSlot_TempStr_66560f0 + 8) = 0;
        // 0x6656241  lea rax,[0xF7CA1F7]  ; "LegacyCubemapForwardPBR"
        // 0x6656248  mov [rbp+0x1E0],rax
        rax = base + kData_F7CA1F7;
        *reinterpret_cast<uintptr_t*>(rbp + kSlot_MatStrPtr_66560f0) = rax;
        // 0x665624f  mov qword ptr [rbp+0x1E8],0x17
        *reinterpret_cast<uint64_t*>(rbp + kSlot_MatStrLen_66560f0) = 0x17;
        // 0x665625a  lea rax,[rbp+0x340]
        // 0x6656261  mov [rsp+0x28],rax
        // 0x6656266  lea rax,[rbp+0x1E0]
        // 0x665626d  mov [rsp+0x20],rax
        // 0x6656272  lea r8,[0x129F9C58]
        // 0x6656279  jmp 0x6656B2B
        r8 = base + kData_129F9C58;
        s.pc = 0x6656B2B;
        s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi;
        s.r8 = r8; s.r9 = r9; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.rbp = rbp;
        return s.pc;
    }

    // 0x665627e..0x66562d0 -- Case 9: Weather (tail jump to 0x6745440)
    case 0x665627e: {
        // 0x665627e  mov rcx,rbx
        // 0x6656281  mov rdx,rsi
        // 0x6656284  mov r8,rdi
        rcx = rbx; rdx = rsi; r8 = rdi;
        // restore xmm6..xmm12 from stack (no-op in lifted code)
        // 0x66562bd  add rsp,0x648
        // 0x66562c4  pop rbx
        // ... (stack unwind)
        // 0x66562d0  jmp 0x6745440
        return 0x6745440;
    }

    // 0x66562d5..0x6656382 -- Case 2: Cubemap (part 1: TLS checks)
    case 0x66562d5: {
        // 0x66562d5  mov r14,[rdi]
        r14 = *reinterpret_cast<uintptr_t*>(rdi);
        // 0x66562d8  test r14,r14
        // 0x66562db  je 0x665D154
        if (r14 == 0) {
            return 0x665D154;
        }
        // 0x66562e1  mov eax,[0x129C13C0]
        rax = *reinterpret_cast<uint32_t*>(base + kData_129C13C0);
        // 0x66562e7  mov ecx,[0x128767C8]
        rcx = *reinterpret_cast<uint32_t*>(base + kData_128767C8);
        // 0x66562ed  mov rdx,gs:[0x58]
        // 0x66562f6  mov rcx,[rdx+rcx*8]
        rdx = __readgsqword(0x58);
        rcx = *reinterpret_cast<uintptr_t*>(rdx + rcx * 8);
        // 0x66562fa  cmp eax,[rcx+4]
        // 0x6656300  jg 0x665D453
        if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) {
            return 0x665D453;
        }
        // 0x6656306  lock inc word ptr [r14+0x10]
        lock_inc32(r14 + 0x10);
        // 0x665630c  movzx eax,byte ptr [r14+0x12]
        rax = *reinterpret_cast<uint8_t*>(r14 + 0x12);
        // 0x6656311  test al,1
        // 0x6656313  je 0x665D154
        if ((rax & 1) == 0) {
            return 0x665D154;
        }
        // 0x6656319  mov eax,[0x129F9BC8]
        rax = *reinterpret_cast<uint32_t*>(base + kData_129F9BC8);
        // 0x665631f  mov ecx,[0x128767C8]
        rcx = *reinterpret_cast<uint32_t*>(base + kData_128767C8);
        // 0x6656325  mov rdx,gs:[0x58]
        // 0x665632e  mov rcx,[rdx+rcx*8]
        rdx = __readgsqword(0x58);
        rcx = *reinterpret_cast<uintptr_t*>(rdx + rcx * 8);
        // 0x6656332  cmp eax,[rcx+4]
        // 0x6656338  jg 0x665D677
        if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) {
            return 0x665D677;
        }
        // 0x665633e  mov eax,[0x129F9BE0]
        rax = *reinterpret_cast<uint32_t*>(base + kData_129F9BE0);
        // 0x6656344  mov ecx,[0x128767C8]
        rcx = *reinterpret_cast<uint32_t*>(base + kData_128767C8);
        // 0x665634a  mov rdx,gs:[0x58]
        // 0x6656353  mov rcx,[rdx+rcx*8]
        rdx = __readgsqword(0x58);
        rcx = *reinterpret_cast<uintptr_t*>(rdx + rcx * 8);
        // 0x6656357  cmp eax,[rcx+4]
        // 0x665635d  jg 0x665D6DF
        if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) {
            return 0x665D6DF;
        }
        // 0x6656363  mov eax,[0x129F9C28]
        rax = *reinterpret_cast<uint32_t*>(base + kData_129F9C28);
        // 0x6656369  mov ecx,[0x128767C8]
        rcx = *reinterpret_cast<uint32_t*>(base + kData_128767C8);
        // 0x665636f  mov rdx,gs:[0x58]
        // 0x6656378  mov rcx,[rdx+rcx*8]
        rdx = __readgsqword(0x58);
        rcx = *reinterpret_cast<uintptr_t*>(rdx + rcx * 8);
        // 0x665637c  cmp eax,[rcx+4]
        // 0x6656382  jg 0x665D747
        if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) {
            return 0x665D747;
        }
        // 0x6656388  xor eax,eax
        rax = 0;
        // 0x665638a  cmp dword ptr [rsi+0x70],1
        // 0x665638e  sete al
        rax = (*reinterpret_cast<uint32_t*>(rsi + 0x70) == 1) ? 1 : 0;
        // 0x6656391  mov r9,[rsi+0x40]
        r9 = *reinterpret_cast<uintptr_t*>(rsi + 0x40);
        // 0x6656395  lea rcx,[0xF2BE588]  ; "CubemapHDRi"
        // 0x665639c  lea rdx,[0xF2BE568]  ; "Cubemap"
        // 0x66563a3  cmove rdx,rcx
        uintptr_t mat_hdri = base + kData_F2BE588;
        uintptr_t mat_normal = base + kData_F2BE568;
        rdx = (rax != 0) ? mat_hdri : mat_normal;
        // 0x66563a7  mov rcx,[rsi+0x68]
        rcx = *reinterpret_cast<uintptr_t*>(rsi + 0x68);
        // 0x66563ab  lea rax,[rax*4+7]  ; rax was 0 or 1, so rax = 7 or 11
        rax = rax * 4 + 7;
        // 0x66563b3  lea r10,[0x129F9BD0]
        // 0x66563ba  lea r8,[0x129F9BB8]
        // 0x66563c1  cmove r8,r10
        uintptr_t key_hdri = base + kData_129F9BD0;
        uintptr_t key_normal = base + kData_129F9BB8;
        r8 = (rax == 11) ? key_hdri : key_normal; // cmove if rax==1 (HDRi case)
        // 0x66563c5  mov [rbp+0x340],rdx
        *reinterpret_cast<uintptr_t*>(rbp + kSlot_TempStr_66560f0) = rdx;
        // 0x66563cc  mov [rbp+0x348],rax
        *reinterpret_cast<uintptr_t*>(rbp + kSlot_TempStr_66560f0 + 8) = rax;
        // 0x66563d3  lea rax,[0x129F9BE8]
        // 0x66563da  mov [rsp+0x28],rax
        // 0x66563df  lea rax,[rbp+0x340]
        // 0x66563e6  mov [rsp+0x20],rax
        // 0x66563eb  lea rdx,[rbp+0x330]
        // 0x66563f2  call 0x67D6D70
        rdx = rbp + kSlot_ResCacheOut_66560f0;
        sub_67d6d70(rcx, rdx, r8, r9);
        // 0x66563f7  mov r14,[rbp+0x330]
        r14 = *reinterpret_cast<uintptr_t*>(rbp + kSlot_ResCacheOut_66560f0);
        s.pc = 0x66563f7;
        s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi;
        s.r8 = r8; s.r9 = r9; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.rbp = rbp;
        return s.pc;
    }

    // 0x66563f7..0x6656497 -- Case 2: Cubemap (part 2: shared_ptr addref + resource check)
    case 0x66563f7: {
        // 0x66563fe  mov r15,[r14]
        r15 = *reinterpret_cast<uintptr_t*>(r14);
        // 0x6656401  test r15,r15
        // 0x6656404  je 0x665D11D
        if (r15 == 0) {
            return 0x665D11D;
        }
        // 0x665640a  mov eax,[0x129CA5E0]
        rax = *reinterpret_cast<uint32_t*>(base + kData_129CA5E0);
        // 0x6656410  mov ecx,[0x128767C8]
        rcx = *reinterpret_cast<uint32_t*>(base + kData_128767C8);
        // 0x6656416  mov rdx,gs:[0x58]
        // 0x665641f  mov rcx,[rdx+rcx*8]
        rdx = __readgsqword(0x58);
        rcx = *reinterpret_cast<uintptr_t*>(rdx + rcx * 8);
        // 0x6656423  cmp eax,[rcx+4]
        // 0x6656429  jg 0x665D7E5
        if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) {
            return 0x665D7E5;
        }
        // 0x665642f  cmp byte ptr [r15+0x10],1
        // 0x6656434  jne 0x665D11D
        if (*reinterpret_cast<uint8_t*>(r15 + 0x10) != 1) {
            return 0x665D11D;
        }
        // 0x665643a  mov rax,[r14+8]
        rax = *reinterpret_cast<uintptr_t*>(r14 + 8);
        // 0x665643e  test rax,rax
        // 0x6656441  je 0x6659615
        if (rax == 0) {
            return 0x6659615;
        }
        // 0x6656447  lock inc dword ptr [rax+8]
        lock_inc32(rax + 8);
        // 0x665644b  mov rax,[r14]
        rax = *reinterpret_cast<uintptr_t*>(r14);
        // 0x665644e  mov r14,[r14+8]
        r14 = *reinterpret_cast<uintptr_t*>(r14 + 8);
        // 0x6656452  mov rax,[rax+0x18]
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x18);
        // 0x6656456  mov r15,[rax]
        r15 = *reinterpret_cast<uintptr_t*>(rax);
        // 0x6656459  test r14,r14
        // 0x665645c  je 0x665961F
        if (r14 == 0) {
            return 0x665961F;
        }
        // 0x6656462  lock dec dword ptr [r14+8]
        if (lock_dec32_is_zero(r14 + 8)) {
            // 0x665646d  mov rax,[r14]
            rax = *reinterpret_cast<uintptr_t*>(r14);
            // 0x6656470  mov rax,[rax]
            rax = *reinterpret_cast<uintptr_t*>(rax);
            // 0x6656473  mov rcx,r14
            rcx = r14;
            // 0x6656476  call qword ptr [0xF99FFA0]  ; release_ctrl_destroy
            release_ctrl_destroy(rcx);
        }
        // 0x6656481  jne 0x665961F
        // 0x6656487  mov rax,[r14]
        rax = *reinterpret_cast<uintptr_t*>(r14);
        // 0x665648a  mov rax,[rax+8]
        rax = *reinterpret_cast<uintptr_t*>(rax + 8);
        // 0x665648e  mov rcx,r14
        rcx = r14;
        // 0x6656491  call qword ptr [0xF99FFA0]  ; release_ctrl_slot1
        release_ctrl_slot1(rcx);
        // 0x6656497  jmp 0x665961F
        return 0x665961F;
    }

    // 0x665649c..0x6656516 -- Case 3: EndSky (part 1: setup)
    case 0x665649c: {
        // 0x665649c  mov eax,[rsi+0x70]
        rax = *reinterpret_cast<uint32_t*>(rsi + 0x70);
        // 0x665649f  xorps xmm0,xmm0
        // 0x66564a2  movaps [rbp+0x120],xmm0
        *reinterpret_cast<uint64_t*>(rbp + kSlot_EndSkyBlockPtr_66560f0) = 0;
        *reinterpret_cast<uint64_t*>(rbp + kSlot_EndSkyBlockPtr_66560f0 + 8) = 0;
        // 0x66564a9  mov [rbp+0x540],eax
        *reinterpret_cast<uint32_t*>(rbp + kSlot_FrameCtx70_66560f0) = static_cast<uint32_t>(rax);
        // 0x66564af  cmp eax,1
        // 0x66564b2  lea rax,[0xF7CA148]  ; "EndSkyForwardPBR"
        // 0x66564b9  lea r14,[0xF51B961]  ; "EndSky"
        // 0x66564c0  cmove r14,rax
        uintptr_t mat_forward = base + kData_F7CA148;
        uintptr_t mat_normal = base + kData_F51B961;
        r14 = (rax == 1) ? mat_forward : mat_normal;
        // 0x66564c4  mov r15d,0x10
        r15 = 0x10;
        // 0x66564ca  mov r13d,6
        r13 = 6;
        // 0x66564d0  cmovne r15,r13
        if (rax != 1) {
            r15 = r13;
        }
        // 0x66564d4  jne 0x6656BE0
        if (rax != 1) {
            s.pc = 0x6656BE0;
            s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi;
            s.r8 = r8; s.r9 = r9; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.rbp = rbp;
            return s.pc;
        }
        // 0x66564da  mov rcx,[0x1233E1A8]
        // 0x66564e1  mov rax,[rcx]
        // 0x66564e4  mov rax,[rax+8]
        // 0x66564e8  mov edx,0x20
        // 0x66564ed  call qword ptr [0xF99FFA0]  ; allocator alloc
        rax = alloc_via_object(kData_1233E1A8, 0x20);
        // 0x66564f3  mov r12,rax
        r12 = rax;
        // 0x66564f6  test rax,rax
        // 0x66564f9  je 0x665D19E
        if (rax == 0) {
            return 0x665D19E;
        }
        // 0x66564ff  mov [rbp+0x120],r12
        *reinterpret_cast<uintptr_t*>(rbp + kSlot_EndSkyBlockPtr_66560f0) = r12;
        // 0x6656506  mov eax,0x1F
        rax = 0x1F;
        // 0x665650b  mov r13d,0x10
        r13 = 0x10;
        // 0x6656511  jmp 0x6656BEC
        s.pc = 0x6656BEC;
        s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi;
        s.r8 = r8; s.r9 = r9; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.rbp = rbp;
        return s.pc;
    }

    // 0x6656516..0x6656697 -- Case 7: CelestialBody
    case 0x6656516: {
        // 0x6656516  movups xmm6,[rdi+0x18]
        // (xmm6 saved to stack in prologue, no-op here)
        // 0x665651a  mov eax,[rsi+0x70]
        rax = *reinterpret_cast<uint32_t*>(rsi + 0x70);
        // 0x665651d  add eax,0xFFFFFFFD
        // 0x6656520  cmp eax,0xFFFFFFFD
        // 0x6656523  ja short 0x665652F
        if (rax - 0xFD > 0xFD) {
            // 0x6656525  cmp byte ptr [rdi+0x70],0
            // 0x6656529  jne 0x665D154
            if (*reinterpret_cast<uint8_t*>(rdi + 0x70) != 0) {
                return 0x665D154;
            }
        }
        // loc_665652f:
        // 0x665652f  mov eax,[0x129F9FA0]
        rax = *reinterpret_cast<uint32_t*>(base + kData_129F9FA0);
        // 0x6656535  mov ecx,[0x128767C8]
        rcx = *reinterpret_cast<uint32_t*>(base + kData_128767C8);
        // 0x665653b  mov rdx,gs:[0x58]
        // 0x6656544  mov rcx,[rdx+rcx*8]
        rdx = __readgsqword(0x58);
        rcx = *reinterpret_cast<uintptr_t*>(rdx + rcx * 8);
        // 0x6656548  cmp eax,[rcx+4]
        // 0x665654e  jg 0x665D595
        if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) {
            return 0x665D595;
        }
        // 0x6656554  mov eax,[0x129F9FB8]
        rax = *reinterpret_cast<uint32_t*>(base + kData_129F9FB8);
        // 0x665655a  mov ecx,[0x128767C8]
        rcx = *reinterpret_cast<uint32_t*>(base + kData_128767C8);
        // 0x6656560  mov rdx,gs:[0x58]
        // 0x6656569  mov rcx,[rdx+rcx*8]
        rdx = __readgsqword(0x58);
        rcx = *reinterpret_cast<uintptr_t*>(rdx + rcx * 8);
        // 0x665656d  cmp eax,[rcx+4]
        // 0x6656573  jg 0x665D5FD
        if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) {
            return 0x665D5FD;
        }
        // 0x6656579  cmp dword ptr [rsi+0x70],1
        // 0x665657d  mov r9,[rsi+0x40]
        // 0x6656581  mov rcx,[rsi+0x68]
        rax = (*reinterpret_cast<uint32_t*>(rsi + 0x70) == 1) ? 1 : 0;
        r9 = *reinterpret_cast<uintptr_t*>(rsi + 0x40);
        rcx = *reinterpret_cast<uintptr_t*>(rsi + 0x68);
        // 0x6656585  lea rax,[0xF7CA226]  ; "SunMoonForwardPBR"
        // 0x665658c  lea rdx,[0xF584D1D]  ; "SunMoon"
        // 0x6656593  cmove rdx,rax
        uintptr_t mat_forward = base + kData_F7CA226;
        uintptr_t mat_normal = base + kData_F584D1D;
        rdx = (rax != 0) ? mat_forward : mat_normal;
        // 0x6656597  mov eax,0x11
        // 0x665659c  mov r10d,7
        // 0x66565a2  cmove r10,rax
        rax = 0x11;
        r10 = (rax != 0) ? rax : 7;
        // 0x66565a6  lea rax,[0x129F9FA8]
        // 0x66565ad  lea r8,[0x129F9F90]
        // 0x66565b4  cmove r8,rax
        uintptr_t key_forward = base + kData_129F9FA8;
        uintptr_t key_normal = base + kData_129F9F90;
        r8 = (rax != 0) ? key_forward : key_normal;
        // 0x66565b8  xorps xmm0,xmm0
        // 0x66565bb  movaps [rbp+0x340],xmm0
        *reinterpret_cast<uint64_t*>(rbp + kSlot_TempStr_66560f0) = 0;
        *reinterpret_cast<uint64_t*>(rbp + kSlot_TempStr_66560f0 + 8) = 0;
        // 0x66565c2  mov [rbp+0x1E0],rdx
        *reinterpret_cast<uintptr_t*>(rbp + kSlot_MatStrPtr_66560f0) = rdx;
        // 0x66565c9  mov [rbp+0x1E8],r10
        *reinterpret_cast<uintptr_t*>(rbp + kSlot_MatStrLen_66560f0) = r10;
        // 0x66565d0  lea r12,[rbp+0x340]
        // 0x66565d7  mov [rsp+0x28],r12
        // 0x66565dc  lea rax,[rbp+0x1E0]
        // 0x66565e3  mov [rsp+0x20],rax
        // 0x66565e8  lea rdx,[rbp+0x20]
        // 0x66565ec  call 0x675E440
        rdx = rbp + kSlot_ResCacheOut_66560f0;
        sub_675e440(rcx, rdx, r8, r9);
        // 0x66565f1  mov rax,[rbp+0x20]
        rax = *reinterpret_cast<uintptr_t*>(rbp + kSlot_ResCacheOut_66560f0);
        // 0x66565f5  mov r14,[rax]
        r14 = *reinterpret_cast<uintptr_t*>(rax);
        // 0x66565f8  test r14,r14
        // 0x66565fb  je 0x665CF64
        if (r14 == 0) {
            return 0x665CF64;
        }
        // 0x6656601  mov eax,[0x129CA5E0]
        rax = *reinterpret_cast<uint32_t*>(base + kData_129CA5E0);
        // 0x6656607  mov ecx,[0x128767C8]
        rcx = *reinterpret_cast<uint32_t*>(base + kData_128767C8);
        // 0x665660d  mov rdx,gs:[0x58]
        // 0x6656616  mov rcx,[rdx+rcx*8]
        rdx = __readgsqword(0x58);
        rcx = *reinterpret_cast<uintptr_t*>(rdx + rcx * 8);
        // 0x665661a  cmp eax,[rcx+4]
        // 0x6656620  jg 0x665D7A2
        if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) {
            return 0x665D7A2;
        }
        // 0x6656626  cmp byte ptr [r14+0x10],1
        // 0x665662b  jne 0x665CF64
        if (*reinterpret_cast<uint8_t*>(r14 + 0x10) != 1) {
            return 0x665CF64;
        }
        // 0x6656631  mov rax,[rbp+0x20]
        rax = *reinterpret_cast<uintptr_t*>(rbp + kSlot_ResCacheOut_66560f0);
        // 0x6656635  mov rcx,[rax+8]
        rcx = *reinterpret_cast<uintptr_t*>(rax + 8);
        // 0x6656639  test rcx,rcx
        // 0x665663c  je 0x6659353
        if (rcx == 0) {
            return 0x6659353;
        }
        // 0x6656642  lock inc dword ptr [rcx+8]
        lock_inc32(rcx + 8);
        // 0x6656646  mov rcx,[rax]
        rcx = *reinterpret_cast<uintptr_t*>(rax);
        // 0x6656649  mov r14,[rax+8]
        r14 = *reinterpret_cast<uintptr_t*>(rax + 8);
        // 0x665664d  mov rax,[rcx+0x18]
        rax = *reinterpret_cast<uintptr_t*>(rcx + 0x18);
        // 0x6656651  mov r15,[rax]
        r15 = *reinterpret_cast<uintptr_t*>(rax);
        // 0x6656654  test r14,r14
        // 0x6656657  je 0x665935D
        if (r14 == 0) {
            return 0x665935D;
        }
        // 0x665665d  lock dec dword ptr [r14+8]
        if (lock_dec32_is_zero(r14 + 8)) {
            // 0x6656668  mov rax,[r14]
            rax = *reinterpret_cast<uintptr_t*>(r14);
            // 0x665666b  mov rax,[rax]
            rax = *reinterpret_cast<uintptr_t*>(rax);
            // 0x665666e  mov rcx,r14
            rcx = r14;
            // 0x6656671  call qword ptr [0xF99FFA0]
            release_ctrl_destroy(rcx);
        }
        // 0x6656677  lock dec dword ptr [r14+0xC]
        // 0x665667c  jne 0x665935D
        if (lock_dec32_is_zero(r14 + 0xC)) {
            // 0x6656682  mov rax,[r14]
            rax = *reinterpret_cast<uintptr_t*>(r14);
            // 0x6656685  mov rax,[rax+8]
            rax = *reinterpret_cast<uintptr_t*>(rax + 8);
            // 0x6656689  mov rcx,r14
            rcx = r14;
            // 0x665668c  call qword ptr [0xF99FFA0]
            release_ctrl_slot1(rcx);
        }
        // 0x6656692  jmp 0x665935D
        return 0x665935D;
    }

    // 0x6656697..0x66566e9 -- Case 1: Clouds (tail jump to 0x67375A0)
    case 0x6656697: {
        // 0x6656697  mov rcx,rbx
        // 0x665669a  mov rdx,rsi
        // 0x665669d  mov r8,rdi
        rcx = rbx; rdx = rsi; r8 = rdi;
        // restore xmm6..xmm12 from stack (no-op in lifted code)
        // 0x66566d6  add rsp,0x648 ... pop ... jmp 0x67375A0
        return 0x67375A0;
    }

    // 0x66566ee..0x6656812 -- Case 5: Sky
    case 0x66566ee: {
        // 0x66566ee  mov eax,[0x129F9F28]
        rax = *reinterpret_cast<uint32_t*>(base + kData_129F9F28);
        // 0x66566f4  mov ecx,[0x128767C8]
        rcx = *reinterpret_cast<uint32_t*>(base + kData_128767C8);
        // 0x66566fa  mov rdx,gs:[0x58]
        // 0x6656703  mov rcx,[rdx+rcx*8]
        rdx = __readgsqword(0x58);
        rcx = *reinterpret_cast<uintptr_t*>(rdx + rcx * 8);
        // 0x6656707  cmp eax,[rcx+4]
        // 0x665670d  jg 0x665D2EE
        if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) {
            return 0x665D2EE;
        }
        // 0x6656713  mov r9,[rsi+0x40]
        r9 = *reinterpret_cast<uintptr_t*>(rsi + 0x40);
        // 0x6656717  mov rcx,[rsi+0x68]
        rcx = *reinterpret_cast<uintptr_t*>(rsi + 0x68);
        // 0x665671b  xorps xmm0,xmm0
        // 0x665671e  movaps [rbp+0x340],xmm0
        *reinterpret_cast<uint64_t*>(rbp + kSlot_TempStr_66560f0) = 0;
        *reinterpret_cast<uint64_t*>(rbp + kSlot_TempStr_66560f0 + 8) = 0;
        // 0x6656725  lea rax,[0xF51B964]  ; "Sky"
        // 0x665672c  mov [rbp+0x1E0],rax
        rax = base + kData_F51B964;
        *reinterpret_cast<uintptr_t*>(rbp + kSlot_MatStrPtr_66560f0) = rax;
        // 0x6656733  mov qword ptr [rbp+0x1E8],3
        *reinterpret_cast<uint64_t*>(rbp + kSlot_MatStrLen_66560f0) = 3;
        // 0x665673e  lea r15,[rbp+0x340]
        // 0x6656745  mov [rsp+0x28],r15
        // 0x665674a  lea rax,[rbp+0x1E0]
        // 0x6656751  mov [rsp+0x20],rax
        // 0x6656756  lea r8,[0x129F9F18]
        // 0x665675d  lea rdx,[rbp+0x320]
        // 0x6656764  call 0x675E440
        r8 = base + kData_129F9F18;
        rdx = rbp + kSlot_ResCacheOut_66560f0 + 0x10; // rbp+0x320
        sub_675e440(rcx, rdx, r8, r9);
        // 0x6656769  mov rax,[rbp+0x320]
        rax = *reinterpret_cast<uintptr_t*>(rbp + kSlot_ResCacheOut_66560f0 + 0x10);
        // 0x6656770  mov rbx,[rax]
        rbx = *reinterpret_cast<uintptr_t*>(rax);
        // 0x6656773  test rbx,rbx
        // 0x6656776  je 0x665AEE8
        if (rbx == 0) {
            return 0x665AEE8;
        }
        // 0x665677c  mov eax,[0x129CA5E0]
        rax = *reinterpret_cast<uint32_t*>(base + kData_129CA5E0);
        // 0x6656782  mov ecx,[0x128767C8]
        rcx = *reinterpret_cast<uint32_t*>(base + kData_128767C8);
        // 0x6656788  mov rdx,gs:[0x58]
        // 0x6656791  mov rcx,[rdx+rcx*8]
        rdx = __readgsqword(0x58);
        rcx = *reinterpret_cast<uintptr_t*>(rdx + rcx * 8);
        // 0x6656795  cmp eax,[rcx+4]
        // 0x665679b  jg 0x665D4CC
        if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) {
            return 0x665D4CC;
        }
        // 0x66567a1  cmp byte ptr [rbx+0x10],1
        // 0x66567a5  jne 0x665AEE8
        if (*reinterpret_cast<uint8_t*>(rbx + 0x10) != 1) {
            return 0x665AEE8;
        }
        // 0x66567ab  mov rax,[rbp+0x320]
        rax = *reinterpret_cast<uintptr_t*>(rbp + kSlot_ResCacheOut_66560f0 + 0x10);
        // 0x66567b2  mov rcx,[rax+8]
        rcx = *reinterpret_cast<uintptr_t*>(rax + 8);
        // 0x66567b6  test rcx,rcx
        // 0x66567b9  je 0x66574CE
        if (rcx == 0) {
            s.pc = 0x66574CE;
            s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi;
            s.r8 = r8; s.r9 = r9; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.rbp = rbp;
            return s.pc;
        }
        // 0x66567bf  lock inc dword ptr [rcx+8]
        lock_inc32(rcx + 8);
        // 0x66567c3  mov rcx,[rax]
        rcx = *reinterpret_cast<uintptr_t*>(rax);
        // 0x66567c6  mov rbx,[rax+8]
        rbx = *reinterpret_cast<uintptr_t*>(rax + 8);
        // 0x66567ca  mov rax,[rcx+0x18]
        rax = *reinterpret_cast<uintptr_t*>(rcx + 0x18);
        // 0x66567ce  mov r14,[rax]
        r14 = *reinterpret_cast<uintptr_t*>(rax);
        // 0x66567d1  test rbx,rbx
        // 0x66567d4  je 0x66574D8
        if (rbx == 0) {
            s.pc = 0x66574D8;
            s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi;
            s.r8 = r8; s.r9 = r9; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.rbp = rbp;
            return s.pc;
        }
        // 0x66567da  lock dec dword ptr [rbx+8]
        if (lock_dec32_is_zero(rbx + 8)) {
            // 0x66567e4  mov rax,[rbx]
            rax = *reinterpret_cast<uintptr_t*>(rbx);
            // 0x66567e7  mov rax,[rax]
            rax = *reinterpret_cast<uintptr_t*>(rax);
            // 0x66567ea  mov rcx,rbx
            rcx = rbx;
            // 0x66567ed  call qword ptr [0xF99FFA0]
            release_ctrl_destroy(rcx);
        }
        // 0x66567f3  lock dec dword ptr [rbx+0xC]
        // 0x66567f7  jne 0x66574D8
        if (lock_dec32_is_zero(rbx + 0xC)) {
            // 0x66567fd  mov rax,[rbx]
            rax = *reinterpret_cast<uintptr_t*>(rbx);
            // 0x6656800  mov rax,[rax+8]
            rax = *reinterpret_cast<uintptr_t*>(rax + 8);
            // 0x6656804  mov rcx,rbx
            rcx = rbx;
            // 0x6656807  call qword ptr [0xF99FFA0]
            release_ctrl_slot1(rcx);
        }
        // 0x665680d  jmp 0x66574D8
        s.pc = 0x66574D8;
        s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi;
        s.r8 = r8; s.r9 = r9; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.rbp = rbp;
        return s.pc;
    }

    // 0x6656812..0x6656983 -- Case 6: Stars
    case 0x6656812: {
        // 0x6656812  mov eax,[0x129F9F60]
        rax = *reinterpret_cast<uint32_t*>(base + kData_129F9F60);
        // 0x6656818  mov ecx,[0x128767C8]
        rcx = *reinterpret_cast<uint32_t*>(base + kData_128767C8);
        // 0x665681e  mov rdx,gs:[0x58]
        // 0x6656827  mov rcx,[rdx+rcx*8]
        rdx = __readgsqword(0x58);
        rcx = *reinterpret_cast<uintptr_t*>(rdx + rcx * 8);
        // 0x665682b  cmp eax,[rcx+4]
        // 0x6656831  jg 0x665D356
        if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) {
            return 0x665D356;
        }
        // 0x6656837  mov eax,[0x129F9F78]
        rax = *reinterpret_cast<uint32_t*>(base + kData_129F9F78);
        // 0x665683d  mov ecx,[0x128767C8]
        rcx = *reinterpret_cast<uint32_t*>(base + kData_128767C8);
        // 0x6656843  mov rdx,gs:[0x58]
        // 0x665684c  mov rcx,[rdx+rcx*8]
        rdx = __readgsqword(0x58);
        rcx = *reinterpret_cast<uintptr_t*>(rdx + rcx * 8);
        // 0x6656850  cmp eax,[rcx+4]
        // 0x6656856  jg 0x665D3BE
        if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) {
            return 0x665D3BE;
        }
        // 0x665685c  cmp dword ptr [rsi+0x70],1
        // 0x6656860  mov r9,[rsi+0x40]
        // 0x6656864  mov rcx,[rsi+0x68]
        rax = (*reinterpret_cast<uint32_t*>(rsi + 0x70) == 1) ? 1 : 0;
        r9 = *reinterpret_cast<uintptr_t*>(rsi + 0x40);
        rcx = *reinterpret_cast<uintptr_t*>(rsi + 0x68);
        // 0x6656868  lea rax,[0xF7CA19E]  ; "StarsForwardPBR"
        // 0x665686f  lea rdx,[0xF54C3E1]  ; "Stars"
        // 0x6656876  cmove rdx,rax
        uintptr_t mat_forward = base + kData_F7CA19E;
        uintptr_t mat_normal = base + kData_F54C3E1;
        rdx = (rax != 0) ? mat_forward : mat_normal;
        // 0x665687a  mov eax,0xF
        // 0x665687f  mov r10d,5
        // 0x6656885  cmove r10,rax
        rax = 0xF;
        r10 = (rax != 0) ? rax : 5;
        // 0x6656889  lea rax,[0x129F9F68]
        // 0x6656890  lea r8,[0x129F9F50]
        // 0x6656897  cmove r8,rax
        uintptr_t key_forward = base + kData_129F9F68;
        uintptr_t key_normal = base + kData_129F9F50;
        r8 = (rax != 0) ? key_forward : key_normal;
        // 0x665689b  xorps xmm0,xmm0
        // 0x665689e  movaps [rbp+0x340],xmm0
        *reinterpret_cast<uint64_t*>(rbp + kSlot_TempStr_66560f0) = 0;
        *reinterpret_cast<uint64_t*>(rbp + kSlot_TempStr_66560f0 + 8) = 0;
        // 0x66568a5  mov [rbp+0x1E0],rdx
        *reinterpret_cast<uintptr_t*>(rbp + kSlot_MatStrPtr_66560f0) = rdx;
        // 0x66568ac  mov [rbp+0x1E8],r10
        *reinterpret_cast<uintptr_t*>(rbp + kSlot_MatStrLen_66560f0) = r10;
        // 0x66568b3  lea r12,[rbp+0x340]
        // 0x66568ba  mov [rsp+0x28],r12
        // 0x66568bf  lea rax,[rbp+0x1E0]
        // 0x66568c6  mov [rsp+0x20],rax
        // 0x66568cb  lea rdx,[rbp+0x320]
        // 0x66568d2  call 0x675E440
        rdx = rbp + kSlot_ResCacheOut_66560f0 + 0x10; // rbp+0x320
        sub_675e440(rcx, rdx, r8, r9);
        // 0x66568d7  mov rax,[rbp+0x320]
        rax = *reinterpret_cast<uintptr_t*>(rbp + kSlot_ResCacheOut_66560f0 + 0x10);
        // 0x66568de  mov r14,[rax]
        r14 = *reinterpret_cast<uintptr_t*>(rax);
        // 0x66568e1  test r14,r14
        // 0x66568e4  je 0x665AEE8
        if (r14 == 0) {
            return 0x665AEE8;
        }
        // 0x66568ea  mov eax,[0x129CA5E0]
        rax = *reinterpret_cast<uint32_t*>(base + kData_129CA5E0);
        // 0x66568f0  mov ecx,[0x128767C8]
        rcx = *reinterpret_cast<uint32_t*>(base + kData_128767C8);
        // 0x66568f6  mov rdx,gs:[0x58]
        // 0x66568ff  mov rcx,[rdx+rcx*8]
        rdx = __readgsqword(0x58);
        rcx = *reinterpret_cast<uintptr_t*>(rdx + rcx * 8);
        // 0x6656903  cmp eax,[rcx+4]
        // 0x6656909  jg 0x665D50F
        if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) {
            return 0x665D50F;
        }
        // 0x665690f  cmp byte ptr [r14+0x10],1
        // 0x6656914  jne 0x665AEE8
        if (*reinterpret_cast<uint8_t*>(r14 + 0x10) != 1) {
            return 0x665AEE8;
        }
        // 0x665691a  mov rax,[rbp+0x320]
        rax = *reinterpret_cast<uintptr_t*>(rbp + kSlot_ResCacheOut_66560f0 + 0x10);
        // 0x6656921  mov rcx,[rax+8]
        rcx = *reinterpret_cast<uintptr_t*>(rax + 8);
        // 0x6656925  test rcx,rcx
        // 0x6656928  je 0x6657558
        if (rcx == 0) {
            s.pc = 0x6657558;
            s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi;
            s.r8 = r8; s.r9 = r9; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.rbp = rbp;
            return s.pc;
        }
        // 0x665692e  lock inc dword ptr [rcx+8]
        lock_inc32(rcx + 8);
        // 0x6656932  mov rcx,[rax]
        rcx = *reinterpret_cast<uintptr_t*>(rax);
        // 0x6656935  mov r14,[rax+8]
        r14 = *reinterpret_cast<uintptr_t*>(rax + 8);
        // 0x6656939  mov rax,[rcx+0x18]
        rax = *reinterpret_cast<uintptr_t*>(rcx + 0x18);
        // 0x665693d  mov r15,[rax]
        r15 = *reinterpret_cast<uintptr_t*>(rax);
        // 0x6656940  test r14,r14
        // 0x6656943  je 0x6657562
        if (r14 == 0) {
            s.pc = 0x6657562;
            s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi;
            s.r8 = r8; s.r9 = r9; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.rbp = rbp;
            return s.pc;
        }
        // 0x6656949  lock dec dword ptr [r14+8]
        if (lock_dec32_is_zero(r14 + 8)) {
            // 0x6656954  mov rax,[r14]
            rax = *reinterpret_cast<uintptr_t*>(r14);
            // 0x6656957  mov rax,[rax]
            rax = *reinterpret_cast<uintptr_t*>(rax);
            // 0x665695a  mov rcx,r14
            rcx = r14;
            // 0x665695d  call qword ptr [0xF99FFA0]
            release_ctrl_destroy(rcx);
        }
        // 0x6656963  lock dec dword ptr [r14+0xC]
        // 0x6656968  jne 0x6657562
        if (lock_dec32_is_zero(r14 + 0xC)) {
            // 0x665696e  mov rax,[r14]
            rax = *reinterpret_cast<uintptr_t*>(r14);
            // 0x6656971  mov rax,[rax+8]
            rax = *reinterpret_cast<uintptr_t*>(rax + 8);
            // 0x6656975  mov rcx,r14
            rcx = r14;
            // 0x6656978  call qword ptr [0xF99FFA0]
            release_ctrl_slot1(rcx);
        }
        // 0x665697e  jmp 0x6657562
        s.pc = 0x6657562;
        s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi;
        s.r8 = r8; s.r9 = r9; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.rbp = rbp;
        return s.pc;
    }

    // 0x6656983..0x66569b1 -- Case 10: SkyAmbientSamples (part 1)
    case 0x6656983: {
        // 0x6656983  movzx ebx,word ptr [rdi]
        rbx = *reinterpret_cast<uint16_t*>(rdi);
        // 0x6656986  mov [rbp+0x1E0],bx
        *reinterpret_cast<uint16_t*>(rbp + kSlot_SkyAmbientFlags_66560f0) = static_cast<uint16_t>(rbx);
        // 0x665698d  xorps xmm0,xmm0
        // 0x6656990  movups [rbp+0x1E8],xmm0
        *reinterpret_cast<uint64_t*>(rbp + kSlot_SkyAmbientZero_66560f0) = 0;
        *reinterpret_cast<uint64_t*>(rbp + kSlot_SkyAmbientZero_66560f0 + 8) = 0;
        // 0x6656997  mov rax,[rdi+0x10]
        rax = *reinterpret_cast<uintptr_t*>(rdi + 0x10);
        // 0x665699b  test rax,rax
        // 0x665699e  je 0x6657088
        if (rax == 0) {
            s.pc = 0x6657088;
            s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi;
            s.r8 = r8; s.r9 = r9; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.rbp = rbp;
            return s.pc;
        }
        // 0x66569a4  lock inc dword ptr [rax+8]
        lock_inc32(rax + 8);
        // 0x66569a8  mov r12,[rdi+0x10]
        r12 = *reinterpret_cast<uintptr_t*>(rdi + 0x10);
        // 0x66569ac  jmp 0x665708B
        s.pc = 0x665708B;
        s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi;
        s.r8 = r8; s.r9 = r9; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.rbp = rbp;
        return s.pc;
    }

    // 0x66569b1..0x6656a0f -- Case 8: VolumetricFog
    case 0x66569b1: {
        // 0x66569b1  lea r12,[rbp+0x1E4]
        r12 = rbp + kSlot_VolumetricPtr_66560f0;
        // 0x66569b8  mov ecx,0x9D0
        // 0x66569bd  add rcx,[rsi+0x10]
        rcx = 0x9D0 + *reinterpret_cast<uint32_t*>(rsi + 0x10);
        // 0x66569c1  mov rax,[rdi+0x54]
        rax = *reinterpret_cast<uintptr_t*>(rdi + 0x54);
        // 0x66569c5  mov [rbp+0x234],rax
        *reinterpret_cast<uintptr_t*>(rbp + kSlot_VolumetricFlags_66560f0) = rax;
        // 0x66569cc  movups xmm0,[rdi+0x44]
        // 0x66569d0  movups [rbp+0x224],xmm0
        *reinterpret_cast<uint64_t*>(rbp + kSlot_VolumetricData_66560f0) = *reinterpret_cast<uint64_t*>(rdi + 0x44);
        *reinterpret_cast<uint64_t*>(rbp + kSlot_VolumetricData_66560f0 + 8) = *reinterpret_cast<uint64_t*>(rdi + 0x4C);
        // 0x66569d7  movups xmm0,[rdi+4]
        // 0x66569db  movups xmm1,[rdi+0x14]
        // 0x66569df  movups xmm2,[rdi+0x24]
        // 0x66569e3  movups xmm3,[rdi+0x34]
        // 0x66569e7  movups [rbp+0x214],xmm3
        *reinterpret_cast<uint64_t*>(rbp + kSlot_VolumetricMore_66560f0) = *reinterpret_cast<uint64_t*>(rdi + 0x34);
        *reinterpret_cast<uint64_t*>(rbp + kSlot_VolumetricMore_66560f0 + 8) = *reinterpret_cast<uint64_t*>(rdi + 0x3C);
        // 0x66569ee  movups [rbp+0x204],xmm2
        *reinterpret_cast<uint64_t*>(rbp + kSlot_VolumetricRows_66560f0) = *reinterpret_cast<uint64_t*>(rdi + 0x24);
        *reinterpret_cast<uint64_t*>(rbp + kSlot_VolumetricRows_66560f0 + 8) = *reinterpret_cast<uint64_t*>(rdi + 0x2C);
        // 0x66569f5  movups [rbp+0x1F4],xmm1
        *reinterpret_cast<uint64_t*>(rbp + kSlot_VolumetricMatrix_66560f0) = *reinterpret_cast<uint64_t*>(rdi + 0x14);
        *reinterpret_cast<uint64_t*>(rbp + kSlot_VolumetricMatrix_66560f0 + 8) = *reinterpret_cast<uint64_t*>(rdi + 0x1C);
        // 0x66569fc  movups [rbp+0x1E4],xmm0
        *reinterpret_cast<uint64_t*>(rbp + kSlot_VolumetricPtr_66560f0) = *reinterpret_cast<uint64_t*>(rdi + 4);
        *reinterpret_cast<uint64_t*>(rbp + kSlot_VolumetricPtr_66560f0 + 8) = *reinterpret_cast<uint64_t*>(rdi + 0xC);
        // 0x6656a03  movzx r13d,word ptr [rdi]
        r13 = *reinterpret_cast<uint16_t*>(rdi);
        // 0x6656a07  mov [rbp+0x1E0],r13w
        *reinterpret_cast<uint16_t*>(rbp + kSlot_SkyAmbientFlags_66560f0) = static_cast<uint16_t>(r13);
        // 0x6656a0f  call 0x5ABA5C0
        rax = sub_5aba5c0(rcx);
        // 0x6656a14  mov rsi,rax
        rsi = rax;
        // 0x6656a17  xorps xmm0,xmm0
        // 0x6656a1a  movaps [rbp+0x3F0],xmm0 ... zeroing multiple slots
        for (uint32_t off = kSlot_SkyAmbientRef_66560f0; off <= 0x3F0; off += 0x10) {
            *reinterpret_cast<uint64_t*>(rbp + off) = 0;
            *reinterpret_cast<uint64_t*>(rbp + off + 8) = 0;
        }
        // 0x6656a6e  mov qword ptr [rbp+0x400],0
        *reinterpret_cast<uint64_t*>(rbp + kSlot_ZeroQword_66560f0) = 0;
        // 0x6656a79  mov rcx,[0x1233E1B0]
        rcx = *reinterpret_cast<uintptr_t*>(base + kData_1233E1B0);
        // 0x6656a80  mov rax,[rcx]
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        // 0x6656a83  mov rax,[rax+0x10]
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        // 0x6656a87  mov dl,0x4A
        rdx = 0x4A;
        // 0x6656a89  call qword ptr [0xF99FFA0]  ; target is in RAX (loaded from [rax+0x10])
        rax = reinterpret_cast<uintptr_t (*)(void*, uint64_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
        // 0x6656a8f  mov r9d,eax
        r9 = static_cast<uint32_t>(rax);
        // 0x6656a92  mov rbx,[rsi+0x158]
        rbx = *reinterpret_cast<uintptr_t*>(rsi + 0x158);
        // 0x6656a99  cmp rbx,[rsi+0x160]
        // 0x6656aa0  je 0x6657173
        if (rbx == *reinterpret_cast<uintptr_t*>(rsi + 0x160)) {
            s.pc = 0x6657173;
            s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi;
            s.r8 = r8; s.r9 = r9; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.rbp = rbp;
            return s.pc;
        }
        // 0x6656aa6  mov rax,[r12+0x50]
        rax = *reinterpret_cast<uintptr_t*>(r12 + 0x50);
        // 0x6656aab  mov [rbx+0x50],rax
        *reinterpret_cast<uintptr_t*>(rbx + 0x50) = rax;
        // 0x6656aaf  movups xmm0,[r12+0x40]
        // 0x6656ab5  movups [rbx+0x40],xmm0
        *reinterpret_cast<uint64_t*>(rbx + 0x40) = *reinterpret_cast<uint64_t*>(r12 + 0x40);
        *reinterpret_cast<uint64_t*>(rbx + 0x48) = *reinterpret_cast<uint64_t*>(r12 + 0x48);
        // 0x6656ab9  movups xmm0,[r12]
        // 0x6656abe  movups xmm1,[r12+0x10]
        // 0x6656ac4  movups xmm2,[r12+0x20]
        // 0x6656aca  movups xmm3,[r12+0x30]
        // 0x6656ad0  movups [rbx+0x30],xmm3
        *reinterpret_cast<uint64_t*>(rbx + 0x30) = *reinterpret_cast<uint64_t*>(r12 + 0x30);
        *reinterpret_cast<uint64_t*>(rbx + 0x38) = *reinterpret_cast<uint64_t*>(r12 + 0x38);
        // 0x6656ad4  movups [rbx+0x20],xmm2
        *reinterpret_cast<uint64_t*>(rbx + 0x20) = *reinterpret_cast<uint64_t*>(r12 + 0x20);
        *reinterpret_cast<uint64_t*>(rbx + 0x28) = *reinterpret_cast<uint64_t*>(r12 + 0x28);
        // 0x6656ad8  movups [rbx+0x10],xmm1
        *reinterpret_cast<uint64_t*>(rbx + 0x10) = *reinterpret_cast<uint64_t*>(r12 + 0x10);
        *reinterpret_cast<uint64_t*>(rbx + 0x18) = *reinterpret_cast<uint64_t*>(r12 + 0x18);
        // 0x6656adc  movups [rbx],xmm0
        *reinterpret_cast<uint64_t*>(rbx) = *reinterpret_cast<uint64_t*>(r12);
        *reinterpret_cast<uint64_t*>(rbx + 8) = *reinterpret_cast<uint64_t*>(r12 + 8);
        // 0x6656adf  add qword ptr [rsi+0x158],0x58
        *reinterpret_cast<uintptr_t*>(rsi + 0x158) += 0x58;
        // 0x6656ae7  jmp 0x6657797
        s.pc = 0x6657797;
        s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi;
        s.r8 = r8; s.r9 = r9; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.rbp = rbp;
        return s.pc;
    }

    // loc_6656aec: (LegacyCubemap alternate path)
    case 0x6656aec: {
        // 0x6656aec  movaps [rbp+0x340],xmm0
        *reinterpret_cast<uint64_t*>(rbp + kSlot_TempStr_66560f0) = 0;
        *reinterpret_cast<uint64_t*>(rbp + kSlot_TempStr_66560f0 + 8) = 0;
        // 0x6656af3  lea rax,[0xF57DBCE]  ; "LegacyCubemap"
        // 0x6656afa  mov [rbp+0x1E0],rax
        rax = base + kData_F57DBCE;
        *reinterpret_cast<uintptr_t*>(rbp + kSlot_MatStrPtr_66560f0) = rax;
        // 0x6656b01  mov qword ptr [rbp+0x1E8],0xD
        *reinterpret_cast<uint64_t*>(rbp + kSlot_MatStrLen_66560f0) = 0xD;
        // 0x6656b0c  lea rax,[rbp+0x340]
        // 0x6656b13  mov [rsp+0x28],rax
        // 0x6656b18  lea rax,[rbp+0x1E0]
        // 0x6656b1f  mov [rsp+0x20],rax
        // 0x6656b24  lea r8,[0x129F9C40]
        r8 = base + kData_129F9C40;
        // fall through to loc_6656b2b
        s.pc = 0x6656b2b;
        s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi;
        s.r8 = r8; s.r9 = r9; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.rbp = rbp;
        return s.pc;
    }

    // loc_6656b2b: (LegacyCubemap / LegacyCubemapForwardPBR resource cache call)
    case 0x6656b2b: {
        // 0x6656b2b  lea rdx,[rbp+0x330]
        rdx = rbp + kSlot_ResCacheOut_66560f0;
        // 0x6656b32  call 0x675E440
        sub_675e440(rcx, rdx, r8, r9);
        // 0x6656b37  mov rax,[rbp+0x330]
        rax = *reinterpret_cast<uintptr_t*>(rbp + kSlot_ResCacheOut_66560f0);
        // 0x6656b3e  mov rbx,[rax]
        rbx = *reinterpret_cast<uintptr_t*>(rax);
        // 0x6656b41  test rbx,rbx
        // 0x6656b44  je 0x665D11D
        if (rbx == 0) {
            return 0x665D11D;
        }
        // 0x6656b4a  mov eax,[0x129CA5E0]
        rax = *reinterpret_cast<uint32_t*>(base + kData_129CA5E0);
        // 0x6656b50  mov ecx,[0x128767C8]
        rcx = *reinterpret_cast<uint32_t*>(base + kData_128767C8);
        // 0x6656b56  mov rdx,gs:[0x58]
        // 0x6656b5f  mov rcx,[rdx+rcx*8]
        rdx = __readgsqword(0x58);
        rcx = *reinterpret_cast<uintptr_t*>(rdx + rcx * 8);
        // 0x6656b63  cmp eax,[rcx+4]
        // 0x6656b69  jg 0x665D489
        if (rax > *reinterpret_cast<uint32_t*>(rcx + 4)) {
            return 0x665D489;
        }
        // 0x6656b6f  cmp byte ptr [rbx+0x10],1
        // 0x6656b73  jne 0x665D11D
        if (*reinterpret_cast<uint8_t*>(rbx + 0x10) != 1) {
            return 0x665D11D;
        }
        // 0x6656b79  mov rax,[rbp+0x330]
        rax = *reinterpret_cast<uintptr_t*>(rbp + kSlot_ResCacheOut_66560f0);
        // 0x6656b80  mov rcx,[rax+8]
        rcx = *reinterpret_cast<uintptr_t*>(rax + 8);
        // 0x6656b84  test rcx,rcx
        // 0x6656b87  je 0x6657444
        if (rcx == 0) {
            s.pc = 0x6657444;
            s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi;
            s.r8 = r8; s.r9 = r9; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.rbp = rbp;
            return s.pc;
        }
        // 0x6656b8d  lock inc dword ptr [rcx+8]
        lock_inc32(rcx + 8);
        // 0x6656b91  mov rcx,[rax]
        rcx = *reinterpret_cast<uintptr_t*>(rax);
        // 0x6656b94  mov rbx,[rax+8]
        rbx = *reinterpret_cast<uintptr_t*>(rax + 8);
        // 0x6656b98  mov rax,[rcx+0x18]
        rax = *reinterpret_cast<uintptr_t*>(rcx + 0x18);
        // 0x6656b9c  mov r14,[rax]
        r14 = *reinterpret_cast<uintptr_t*>(rax);
        // 0x6656b9f  test rbx,rbx
        // 0x6656ba2  je 0x665744E
        if (rbx == 0) {
            s.pc = 0x665744E;
            s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi;
            s.r8 = r8; s.r9 = r9; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.rbp = rbp;
            return s.pc;
        }
        // 0x6656ba8  lock dec dword ptr [rbx+8]
        if (lock_dec32_is_zero(rbx + 8)) {
            // 0x6656bb2  mov rax,[rbx]
            rax = *reinterpret_cast<uintptr_t*>(rbx);
            // 0x6656bb5  mov rax,[rax]
            rax = *reinterpret_cast<uintptr_t*>(rax);
            // 0x6656bb8  mov rcx,rbx
            rcx = rbx;
            // 0x6656bbb  call qword ptr [0xF99FFA0]
            release_ctrl_destroy(rcx);
        }
        // 0x6656bc1  lock dec dword ptr [rbx+0xC]
        // 0x6656bc5  jne 0x665744E
        if (lock_dec32_is_zero(rbx + 0xC)) {
            // 0x6656bcb  mov rax,[rbx]
            rax = *reinterpret_cast<uintptr_t*>(rbx);
            // 0x6656bce  mov rax,[rax+8]
            rax = *reinterpret_cast<uintptr_t*>(rax + 8);
            // 0x6656bd2  mov rcx,rbx
            rcx = rbx;
            // 0x6656bd5  call qword ptr [0xF99FFA0]
            release_ctrl_slot1(rcx);
        }
        // 0x6656bdb  jmp 0x665744E
        s.pc = 0x665744E;
        s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi;
        s.r8 = r8; s.r9 = r9; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.rbp = rbp;
        return s.pc;
    }

} // switch

// LIFT_FN registry entry
LIFT_FN(sub_66560f0_chunk_c00, "sub_66560f0_chunk_c00", 0x66560F0, native::framebuilder::sub_66560f0_chunk_c00, nullptr);

} // sub_66560f0_chunk_c00
} // namespace framebuilder
} // namespace native
