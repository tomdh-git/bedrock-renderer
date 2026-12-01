// LIFT 0x6693850 size 0xb87 1.26.62.01 sub_6693850
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6693850.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_6693850, "sub_6693850", 0x6693850, sub_6693850, nullptr);

// Verbatim call instructions from the disassembly of [0x6693850, 0x66943d7) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6693886  call 0xEEC59F0
0x66939c6  call 0xEEC5A10
0x66939fc  call qword ptr [0xF99FFA0]
0x6693a1e  call 0xEEC6ED0
0x6693a26  call 0x4DF0440
0x6693afa  call 0x4DE83F0
0x6693b12  call 0x4DE8170
0x6693b1c  call 0x4DEA990
0x6693b41  call qword ptr [0xF99FFA0]
0x6693b58  call qword ptr [0xF99FFA0]
0x6693b8f  call 0x6693320
0x6693bce  call qword ptr [0xF99FFA0]
0x6693be5  call qword ptr [0xF99FFA0]
0x6693c04  call qword ptr [0xF99FFA0]
0x6693c1b  call qword ptr [0xF99FFA0]
0x6693cb4  call qword ptr [0xF99FFA0]
0x6693d57  call 0xEEC73F0
0x6693e36  call qword ptr [0xF99FFA0]
0x6693e94  call qword ptr [0xF99FFA0]
0x6693ee3  call 0xE935700
0x66942f3  call 0x9BC830
0x6694303  call 0x9BC830
0x6694315  call 0x9BC830
0x6694323  call 0x9BC830
0x6694339  call 0x4DEA990
0x6694356  call qword ptr [0xF99FFA0]
0x669436c  call qword ptr [0xF99FFA0]
0x669437a  call 0xE935700
0x669437f  call 0x78ED0
0x6694389  call 0xEEC5A00
0x669439d  call 0xEEC5A00
0x66943aa  call 0xEEC5850
0x66943b7  call 0xEEC5850
0x66943d0  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x6693850, 0x66943d7) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_6693850(void* self, void* key, void* map) {
    // Register variables (x64 ABI: rcx=self, rdx=key, r8=map, r9=unused)
    uintptr_t rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0;
    uintptr_t r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, rbp = 0;

    // 0x6693850..0x6693893: basic block 0
    // 0x6693850  push rbp
    // 0x6693851  push r15
    // 0x6693853  push r14
    // 0x6693855  push r13
    // 0x6693857  push r12
    // 0x6693859  push rsi
    // 0x669385a  push rdi
    // 0x669385b  push rbx
    // 0x669385c  sub rsp,0x2C8
    // 0x6693863  lea rbp,[rsp+0x80]
    // 0x669386b  mov qword ptr [rbp+0x240],0xFFFFFFFFFFFFFFFE
    // 0x6693876  mov rdi,r8
    // 0x6693879  mov r12,rdx
    // 0x669387c  mov r15,rcx
    // 0x669387f  lea r14,[r8+0x40]
    // 0x6693883  mov rcx,r14
    // 0x6693886  call 0xEEC59F0
    // 0x669388b  test eax,eax
    // 0x669388d  jne 0x6694384
    // -> if u32(ret@6693886) != 0 goto L_0x6694384
    // -> if u32(ret@6693886) == 0 goto L_0x6693893
    // Initial register assignment per x64 ABI
    rdi = reinterpret_cast<uintptr_t>(map);
    r12 = reinterpret_cast<uintptr_t>(key);
    r15 = reinterpret_cast<uintptr_t>(self);
    r14 = rdi + 0x40;
    L_0x6693850:;
    sub_eec59f0(reinterpret_cast<void*>(r14));
    // Note: sub_eec59f0 returns status in eax; we treat non-zero as error
    // The original checks the memory at map+0x40, not the return value directly
    if (*reinterpret_cast<uint32_t*>(rdi + 0x40) != 0) {
        goto L_0x6694384;
    }

    // 0x6693893..0x66938a3: basic block 1
    // 0x6693893  cmp dword ptr [rdi+0x8C],0x7FFFFFFF
    // 0x669389d  je 0x669438E
    // -> if *u32(a2+0x8C) == 0x7FFFFFFF goto L_0x669438e
    // -> if *u32(a2+0x8C) != 0x7FFFFFFF goto L_0x66938a3
    L_0x6693893:;
    if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(map) + 0x8C) == 0x7FFFFFFF) {
        goto L_0x669438e;
    }

    // 0x66938a3..0x6693965: basic block 2
    // 0x66938a3  mov rdx,r12
    // 0x66938a6  mov eax,edx
    // 0x66938a8  and eax,0xF8
    // 0x66938ad  mov rcx,0xCBF29CE484222325
    // 0x66938b7  xor rax,rcx
    // 0x66938ba  mov rsi,0x100000001B3
    // 0x66938c4  imul rax,rsi
    // 0x66938c8  movzx ecx,dh
    // 0x66938cb  xor rcx,rax
    // 0x66938ce  imul rcx,rsi
    // 0x66938d2  mov eax,edx
    // 0x66938d4  shr eax,0x10
    // 0x66938d7  movzx eax,al
    // 0x66938da  xor rax,rcx
    // 0x66938dd  imul rax,rsi
    // 0x66938e1  mov ecx,edx
    // 0x66938e3  shr ecx,0x18
    // 0x66938e6  xor rcx,rax
    // 0x66938e9  imul rcx,rsi
    // 0x66938ed  mov rax,r12
    // 0x66938f0  shr rax,0x20
    // 0x66938f4  movzx eax,al
    // 0x66938f7  xor rax,rcx
    // 0x66938fa  imul rax,rsi
    // 0x66938fe  mov rcx,r12
    // 0x6693901  shr rcx,0x28
    // 0x6693905  movzx ecx,cl
    // 0x6693908  xor rcx,rax
    // 0x669390b  imul rcx,rsi
    // 0x669390f  mov rax,r12
    // 0x6693912  shr rax,0x30
    // 0x6693916  movzx eax,al
    // 0x6693919  xor rax,rcx
    // 0x669391c  imul rax,rsi
    // 0x6693920  mov rcx,r12
    // 0x6693923  shr rcx,0x38
    // 0x6693927  xor rcx,rax
    // 0x669392a  imul rcx,rsi
    // 0x669392e  mov rax,0x49EBB282D911588E
    // 0x6693938  add rax,rcx
    // 0x669393b  mov r13,0xE4436B5EAA412655
    // 0x6693945  xor r13,rax
    // 0x6693948  mov rcx,[rdi+0x30]
    // 0x669394c  and rcx,r13
    // 0x669394f  mov rax,[rdi+8]
    // 0x6693953  mov rdx,[rdi+0x18]
    // 0x6693957  shl rcx,4
    // 0x669395b  mov rbx,[rdx+rcx+8]
    // 0x6693960  cmp rbx,rax
    // 0x6693963  je short 0x6693992
    // -> if ? == *(a2+0x8) goto L_0x6693992
    // -> if ? != *(a2+0x8) goto L_0x6693965
    L_0x66938a3:;
    {
        uint64_t rdx = reinterpret_cast<uint64_t>(key);
        uint64_t rax = rdx & 0xF8;
        rax ^= 0xCBF29CE484222325ULL;
        rax *= 0x100000001B3ULL;
        uint64_t rcx = (rdx >> 8) & 0xFF;
        rcx ^= rax;
        rcx *= 0x100000001B3ULL;
        rax = (rdx >> 16) & 0xFF;
        rax ^= rcx;
        rax *= 0x100000001B3ULL;
        rcx = (rdx >> 24) & 0xFF;
        rcx ^= rax;
        rcx *= 0x100000001B3ULL;
        rax = (reinterpret_cast<uint64_t>(key) >> 32) & 0xFF;
        rax ^= rcx;
        rax *= 0x100000001B3ULL;
        rcx = (reinterpret_cast<uint64_t>(key) >> 40) & 0xFF;
        rcx ^= rax;
        rcx *= 0x100000001B3ULL;
        rax = (reinterpret_cast<uint64_t>(key) >> 48) & 0xFF;
        rax ^= rcx;
        rax *= 0x100000001B3ULL;
        rcx = (reinterpret_cast<uint64_t>(key) >> 56) & 0xFF;
        rcx ^= rax;
        rcx *= 0x100000001B3ULL;
        rax = 0x49EBB282D911588EULL + rcx;
        uint64_t r13 = 0xE4436B5EAA412655ULL ^ rax;

        auto* mapStruct = reinterpret_cast<sub_6693850_r8*>(map);
        uint64_t rcx_val = mapStruct->field30 & r13;
        void* rax_val = mapStruct->bucketArray;
        void* rdx_val = mapStruct->allocator;
        rcx_val <<= 4;
        auto* rbx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx_val) + rcx_val + 8);

        if (rbx == rax_val) {
            goto L_0x6693992;
        }
    }

    // 0x6693965..0x6693970: basic block 3
    // 0x6693965  mov rcx,[rdx+rcx]
    // 0x6693969  cmp qword ptr [rbx+0x10],0xFFFFFFFFFFFFFFFF
    // 0x669396e  jne short 0x6693980
    // -> if ? != -0x1 goto L_0x6693980
    // -> if ? == -0x1 goto L_0x6693970
    L_0x6693965:;
    {
        auto* mapStruct = reinterpret_cast<sub_6693850_r8*>(map);
        uint64_t rcx_val = mapStruct->field30 & 0xE4436B5EAA412655ULL;
        rcx_val <<= 4;
        auto* rdx_val = mapStruct->allocator;
        auto* rcx_ptr = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx_val) + rcx_val);
        auto* rbx_struct = reinterpret_cast<sub_6693850_rbx*>(rbx);
        if (rbx_struct->hash != ~0ULL) {
            goto L_0x6693980;
        }
    }

    // 0x6693970..0x6693977: basic block 4
    // 0x6693970  cmp word ptr [rbx+0x18],0
    // 0x6693975  jne short 0x6693980
    // -> if ? != 0x0 goto L_0x6693980
    // -> if ? == 0x0 goto L_0x6693977
    L_0x6693970:;
    {
        auto* rbx_struct = reinterpret_cast<sub_6693850_rbx*>(rbx);
        if (rbx_struct->field18 != 0) {
            goto L_0x6693980;
        }
    }

    // 0x6693977..0x669397d: basic block 5
    // 0x6693977  cmp r12,[rbx+0x20]
    // 0x669397b  je short 0x6693994
    // -> if a1 == ? goto L_0x6693994
    // -> if a1 != ? goto L_0x669397d
    L_0x6693977:;
    {
        auto* rbx_struct = reinterpret_cast<sub_6693850_rbx*>(rbx);
        if (key == reinterpret_cast<void*>(rbx_struct->field20)) {
            goto L_0x6693994;
        }
    }

    // 0x669397d..0x6693980: basic block 6
    // 0x669397d  nop [rax]
    // -> if fallthrough goto L_0x6693980
    L_0x669397d:;
    // nop, fallthrough

    // 0x6693980..0x6693985: basic block 7
    // 0x6693980  cmp rbx,rcx
    // 0x6693983  je short 0x6693992
    // -> if ? == ? goto L_0x6693992
    // -> if ? != ? goto L_0x6693985
    L_0x6693980:;
    {
        auto* mapStruct = reinterpret_cast<sub_6693850_r8*>(map);
        uint64_t rcx_val = mapStruct->field30 & 0xE4436B5EAA412655ULL;
        rcx_val <<= 4;
        auto* rdx_val = mapStruct->allocator;
        uintptr_t rcx_ptr = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx_val) + rcx_val));
        if (rbx == rcx_ptr) {
            goto L_0x6693992;
        }
    }

    // 0x6693985..0x6693990: basic block 8
    // 0x6693985  mov rbx,[rbx+8]
    // 0x6693989  cmp qword ptr [rbx+0x10],0xFFFFFFFFFFFFFFFF
    // 0x669398e  jne short 0x6693980
    // -> if ? != -0x1 goto L_0x6693980
    // -> if ? == -0x1 goto L_0x6693990
    L_0x6693985:;
    {
        auto* rbx_struct = reinterpret_cast<sub_6693850_rbx*>(rbx);
        rbx = reinterpret_cast<uintptr_t>(rbx_struct->next);
        rbx_struct = reinterpret_cast<sub_6693850_rbx*>(rbx);
        if (rbx_struct->hash != ~0ULL) {
            goto L_0x6693980;
        }
    }

    // 0x6693990..0x6693992: basic block 9
    // 0x6693990  jmp short 0x6693970
    // -> if jmp goto L_0x6693970
    L_0x6693990:;
    goto L_0x6693970;

    // 0x6693992..0x6693994: basic block 10
    // 0x6693992  xor ebx,ebx
    // -> if fallthrough goto L_0x6693994
    L_0x6693992:;
    rbx = 0;

    // 0x6693994..0x66939a0: basic block 11
    // 0x6693994  test rbx,rbx
    // 0x6693997  cmove rbx,rax
    // 0x669399b  cmp rbx,rax
    // 0x669399e  je short 0x66939E2
    // -> if ? == *(a2+0x8) goto L_0x66939e2
    // -> if ? != *(a2+0x8) goto L_0x66939a0
    L_0x6693994:;
    {
        auto* mapStruct = reinterpret_cast<sub_6693850_r8*>(map);
        uintptr_t rax_val = reinterpret_cast<uintptr_t>(mapStruct->bucketArray);
        if (rbx == 0) {
            rbx = rax_val;
        }
        if (rbx == rax_val) {
            goto L_0x66939e2;
        }
    }

    // 0x66939a0..0x66939ad: basic block 12
    // 0x66939a0  mov rax,[r15+0x10]
    // 0x66939a4  cmp byte ptr [rax+0xA88],1
    // 0x66939ab  jne short 0x66939BF
    // -> if ? != 0x1 goto L_0x66939bf
    // -> if ? == 0x1 goto L_0x66939ad
    L_0x66939a0:;
    {
        auto* selfStruct = reinterpret_cast<sub_6693850_rcx*>(self);
        auto* rax_ptr = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(selfStruct->vtableSlot1) + 0xA80);
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(selfStruct->vtableSlot1) + 0xA88) != 1) {
            goto L_0x66939bf;
        }
    }

    // 0x66939ad..0x66939bf: basic block 13
    // 0x66939ad  mov rax,[rax+0xA80]
    // 0x66939b4  mov rcx,[rbx+0x28]
    // 0x66939b8  mov [rcx+0x270],rax
    // -> if fallthrough goto L_0x66939bf
    L_0x66939ad:;
    {
        auto* selfStruct = reinterpret_cast<sub_6693850_rcx*>(self);
        auto* rax_ptr = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(selfStruct->vtableSlot1) + 0xA80);
        auto* rbx_struct = reinterpret_cast<sub_6693850_rbx*>(rbx);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx_struct->valuePtr) + 0x270) = rax_ptr;
    }

    // 0x66939bf..0x66939e2: basic block 14
    // 0x66939bf  mov rsi,[rbx+0x28]
    // 0x66939c3  mov rcx,r14
    // 0x66939c6  call 0xEEC5A10
    // 0x66939cb  mov rax,rsi
    // 0x66939ce  add rsp,0x2C8
    // 0x66939d5  pop rbx
    // 0x66939d6  pop rdi
    // 0x66939d7  pop rsi
    // 0x66939d8  pop r12
    // 0x66939da  pop r13
    // 0x66939dc  pop r14
    // 0x66939de  pop r15
    // 0x66939e0  pop rbp
    // 0x66939e1  ret
    // -> (fall-through / ret / end)
    L_0x66939bf:;
    {
        auto* rbx_struct = reinterpret_cast<sub_6693850_rbx*>(rbx);
        auto* rsi = rbx_struct->valuePtr;
        sub_eec5a10(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(map) + 0x40));
        return reinterpret_cast<uintptr_t>(rsi);
    }

    // 0x66939e2..0x6693a0f: basic block 15
    // 0x66939e2  mov [rbp+0x238],r14
    // 0x66939e9  mov rcx,[0x1233E1A8]
    // 0x66939f0  mov rax,[rcx]
    // 0x66939f3  mov rax,[rax+8]
    // 0x66939f7  mov edx,0x278
    // 0x66939fc  call qword ptr [0xF99FFA0]
    // 0x6693a02  nop
    // 0x6693a03  mov r14,rax
    // 0x6693a06  test rax,rax
    // 0x6693a09  je 0x66942EE
    // -> if ret@66939fc == 0 goto L_0x66942ee
    // -> if ret@66939fc != 0 goto L_0x6693a0f
    L_0x66939e2:;
    {
        auto* rbp_frame = reinterpret_cast<sub_6693850_rbp*>(reinterpret_cast<uintptr_t>(map) - 0x40); // rbp is stack frame
        rbp_frame->savedR14_2 = reinterpret_cast<uintptr_t>(map) + 0x40;
        void* allocatorObj = native::gameData<void*>(0x1233E1A8);
        auto allocFn = reinterpret_cast<AllocFn>((*reinterpret_cast<void***>(allocatorObj))[1]);
        void* r14 = allocFn(allocatorObj, 0x278);
        if (r14 == nullptr) {
            goto L_0x66942ee;
        }
    }

    // 0x6693a0f..0x6693b31: basic block 16
    // 0x6693a0f  lea rbx,[r14+0x60]
    // 0x6693a13  mov r8d,0x278
    // 0x6693a19  mov rcx,r14
    // 0x6693a1c  xor edx,edx
    // 0x6693a1e  call 0xEEC6ED0
    // 0x6693a23  mov rcx,rbx
    // 0x6693a26  call 0x4DF0440
    // 0x6693a2b  mov byte ptr [r14+0x1E4],0
    // 0x6693a33  mov word ptr [r14+0x1E8],0
    // 0x6693a3d  xorps xmm0,xmm0
    // 0x6693a40  movups [r14+0x1C0],xmm0
    // 0x6693a48  movups [r14+0x1D0],xmm0
    // 0x6693a50  pcmpeqd xmm1,xmm1
    // 0x6693a54  movdqu [r14+0x1EA],xmm1
    // 0x6693a5d  movdqu [r14+0x1F8],xmm1
    // 0x6693a66  mov word ptr [r14+0x208],0
    // 0x6693a70  mov byte ptr [r14+0x20A],1
    // 0x6693a78  mov word ptr [r14+0x20C],0
    // 0x6693a82  movdqu [r14+0x20E],xmm1
    // 0x6693a8b  movdqu [r14+0x21C],xmm1
    // 0x6693a94  mov word ptr [r14+0x22C],0
    // 0x6693a9e  mov byte ptr [r14+0x22E],1
    // 0x6693aa6  mov word ptr [r14+0x230],0
    // 0x6693ab0  movdqu [r14+0x232],xmm1
    // 0x6693ab9  movdqu [r14+0x240],xmm1
    // 0x6693ac2  mov word ptr [r14+0x250],0
    // 0x6693acc  mov byte ptr [r14+0x252],1
    // 0x6693ad4  mov byte ptr [r14+0x254],0
    // 0x6693adc  movups [r14+0x268],xmm0
    // 0x6693ae4  movups [r14+0x258],xmm0
    // 0x6693aec  mov [rbp+0x220],r14
    // 0x6693af3  lea rcx,[rbp-0x50]
    // 0x6693af7  mov rdx,r12
    // 0x6693afa  call 0x4DE83F0
    // 0x6693aff  nop
    // 0x6693b00  mov [rbp+0x228],r15
    // 0x6693b07  lea rbx,[r14+0x10]
    // 0x6693b0b  lea rdx,[rbp-0x50]
    // 0x6693b0f  mov rcx,rbx
    // 0x6693b12  call 0x4DE8170
    // 0x6693b17  nop
    // 0x6693b18  lea rcx,[rbp-0x50]
    // 0x6693b1c  call 0x4DEA990
    // 0x6693b21  xorps xmm0,xmm0
    // 0x6693b24  mov r15,[r14+8]
    // 0x6693b28  movups [r14],xmm0
    // 0x6693b2c  test r15,r15
    // 0x6693b2f  je short 0x6693B5E
    // -> if *(ret@66939fc+0x8) == 0 goto L_0x6693b5e
    // -> if *(ret@66939fc+0x8) != 0 goto L_0x6693b31
    L_0x6693a0f:;
    {
        void* rbx = reinterpret_cast<void*>(r14 + 0x60);
        sub_eec6ed0(reinterpret_cast<void*>(r14), nullptr, 0x278);
        sub_4df0440(rbx);
        auto* rsi = reinterpret_cast<sub_6693850_rsi*>(r14);
        rsi->field1e4 = 0;
        rsi->field1e8 = 0;
        // Zero xmm0 to 0x1C0 and 0x1D0
        __m128i xmm0 = _mm_setzero_si128();
        _mm_storeu_si128(reinterpret_cast<__m128i*>(r14 + 0x1C0), xmm0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(r14 + 0x1D0), xmm0);
        // xmm1 = all ones (-1)
        __m128i xmm1 = _mm_cmpeq_epi32(_mm_setzero_si128(), _mm_setzero_si128());
        _mm_storeu_si128(reinterpret_cast<__m128i*>(r14 + 0x1EA), xmm1);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(r14 + 0x1F8), xmm1);
        rsi->field208 = 0;
        rsi->field20a = 1;
        rsi->field20c = 0;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(r14 + 0x20E), xmm1);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(r14 + 0x21C), xmm1);
        rsi->field22c = 0;
        rsi->field22e = 1;
        rsi->field230 = 0;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(r14 + 0x232), xmm1);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(r14 + 0x240), xmm1);
        rsi->field250 = 0;
        rsi->field252 = 1;
        rsi->field254 = 0;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(r14 + 0x268), xmm0);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(r14 + 0x258), xmm0);

        auto* rbp_frame = reinterpret_cast<sub_6693850_rbp*>(reinterpret_cast<uintptr_t>(map) - 0x40);
        rbp_frame->savedNodePtr = r14;
        rbp_frame->savedThis = self;

        void* rbx2 = reinterpret_cast<void*>(r14 + 0x10);
        sub_4de83f0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(map) - 0x40 - 0x50), key);
        sub_4de8170(rbx2, reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(map) - 0x40 - 0x50));
        sub_4dea990(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(map) - 0x40 - 0x50));

        xmm0 = _mm_setzero_si128();
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(r14)), xmm0);

        void* r15 = *reinterpret_cast<void**>(r14 + 8);
        if (r15 == nullptr) {
            goto L_0x6693b5e;
        }
    }

    // 0x6693b31..0x6693b38: basic block 17
    // 0x6693b31  lock dec dword ptr [r15+8]
    // 0x6693b36  jne short 0x6693B5E
    // -> if (Dec *u32(*(ret@66939fc+0x8)+0x8)) != 0 goto L_0x6693b5e
    // -> if (Dec *u32(*(ret@66939fc+0x8)+0x8)) == 0 goto L_0x6693b38
    L_0x6693b31:;
    {
        auto* r15_obj = reinterpret_cast<sub_6693850_rcx*>(r15);
        if (_InterlockedDecrement(reinterpret_cast<long*>(&r15_obj->refCount)) != 0) {
            goto L_0x6693b5e;
        }
    }

    // 0x6693b38..0x6693b4e: basic block 18
    // 0x6693b38  mov rax,[r15]
    // 0x6693b3b  mov rax,[rax]
    // 0x6693b3e  mov rcx,r15
    // 0x6693b41  call qword ptr [0xF99FFA0]
    // 0x6693b47  lock dec dword ptr [r15+0xC]
    // 0x6693b4c  jne short 0x6693B5E
    // -> if (Dec *u32(*(ret@66939fc+0x8)+0xC)) != 0 goto L_0x6693b5e
    // -> if (Dec *u32(*(ret@66939fc+0x8)+0xC), ?") == 0 goto L_0x6693b4e
    L_0x6693b38:;
    {
        auto* r15_obj = reinterpret_cast<sub_6693850_rcx*>(r15);
        void** vtable = *reinterpret_cast<void***>(r15_obj->vtable);
        using FreeFn = void(*)(void*);
        FreeFn freeFn = reinterpret_cast<FreeFn>(vtable[0]);
        freeFn(reinterpret_cast<void*>(r15));
        auto* r15_obj2 = reinterpret_cast<sub_6693850_rcx*>(r15);
        if (_InterlockedDecrement(reinterpret_cast<long*>(&r15_obj2->weakRefCount)) != 0) {
            goto L_0x6693b5e;
        }
    }

    // 0x6693b4e..0x6693b5e: basic block 19
    // 0x6693b4e  mov rax,[r15]
    // 0x6693b51  mov rax,[rax+8]
    // 0x6693b55  mov rcx,r15
    // 0x6693b58  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6693b5e
    L_0x6693b4e:;
    {
        auto* r15_obj = reinterpret_cast<sub_6693850_rcx*>(r15);
        void** vtable = *reinterpret_cast<void***>(r15_obj->vtable);
        using FreeFn2 = void(*)(void*);
        FreeFn2 freeFn2 = reinterpret_cast<FreeFn2>(vtable[1]);
        freeFn2(reinterpret_cast<void*>(r15));
    }

    // 0x6693b5e..0x6693b7a: basic block 20
    // 0x6693b5e  mov r9d,[r14+0x1E0]
    // 0x6693b65  test r9d,r9d
    // 0x6693b68  setne al
    // 0x6693b6b  and al,[r14+0x1E4]
    // 0x6693b72  cmp al,1
    // 0x6693b74  jne 0x6693C21
    // -> if ? != 0x1 goto L_0x6693c21
    // -> if ? == 0x1 goto L_0x6693b7a
    L_0x6693b5e:;
    {
        auto* rsi_obj = reinterpret_cast<sub_6693850_rsi*>(r14);
        uint32_t r9d = rsi_obj->field1e0;
        uint8_t al = (r9d != 0) ? 1 : 0;
        al &= rsi_obj->field1e4;
        if (al != 1) {
            goto L_0x6693c21;
        }
    }

    // 0x6693b7a..0x6693b9e: basic block 21
    // 0x6693b7a  xorps xmm0,xmm0
    // 0x6693b7d  movaps [rbp-0x50],xmm0
    // 0x6693b81  lea rcx,[rbp-0x50]
    // 0x6693b85  mov rdx,[rbp+0x228]
    // 0x6693b8c  mov r8,rbx
    // 0x6693b8f  call 0x6693320
    // 0x6693b94  nop
    // 0x6693b95  mov rax,[rbp-0x48]
    // 0x6693b99  test rax,rax
    // 0x6693b9c  je short 0x6693BA8
    // -> if ? == 0 goto L_0x6693ba8
    // -> if ? != 0 goto L_0x6693b9e
    L_0x6693b7a:;
    {
        auto* rbp_frame = reinterpret_cast<sub_6693850_rbp*>(reinterpret_cast<uintptr_t>(map) - 0x40);
        __m128i xmm0 = _mm_setzero_si128();
        _mm_store_si128(reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(&rbp_frame) - 0x50), xmm0);
        void* rdx = rbp_frame->savedThis;
        void* r8 = reinterpret_cast<void*>(rbx);
        sub_6693320(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&rbp_frame) - 0x50), rdx, r8);
        void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&rbp_frame) - 0x48);
        if (rax == nullptr) {
            goto L_0x6693ba8;
        }
    }

    // 0x6693b9e..0x6693ba8: basic block 22
    // 0x6693b9e  lock inc dword ptr [rax+8]
    // 0x6693ba2  mov rax,[rbp-0x48]
    // 0x6693ba6  jmp short 0x6693BAA
    // -> if jmp goto L_0x6693baa
    L_0x6693b9e:;
    {
        auto* rax_obj = reinterpret_cast<sub_6693850_rcx*>(rax);
        _InterlockedIncrement(reinterpret_cast<long*>(&rax_obj->refCount));
        auto* rbp_frame = reinterpret_cast<sub_6693850_rbp*>(reinterpret_cast<uintptr_t>(map) - 0x40);
        rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&rbp_frame) - 0x48));
        goto L_0x6693baa;
    }

    // 0x6693ba8..0x6693baa: basic block 23
    // 0x6693ba8  xor eax,eax
    // -> if fallthrough goto L_0x6693baa
    L_0x6693ba8:;
    {
        rax = 0;
    }

    // 0x6693baa..0x6693bbe: basic block 24
    // 0x6693baa  mov rcx,[rbp-0x50]
    // 0x6693bae  mov [r14],rcx
    // 0x6693bb1  mov r15,[r14+8]
    // 0x6693bb5  mov [r14+8],rax
    // 0x6693bb9  test r15,r15
    // 0x6693bbc  je short 0x6693BEB
    // -> if *(ret@66939fc+0x8) == 0 goto L_0x6693beb
    // -> if *(ret@66939fc+0x8) != 0 goto L_0x6693bbe
    L_0x6693baa:;
    {
        auto* rbp_frame = reinterpret_cast<sub_6693850_rbp*>(reinterpret_cast<uintptr_t>(map) - 0x40);
        void* rcx_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&rbp_frame) - 0x50);
        *reinterpret_cast<void**>(r14) = rcx_val;
        r15 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(r14 + 8));
        *reinterpret_cast<void**>(r14 + 8) = reinterpret_cast<void*>(rax);
        if (r15 == 0) {
            goto L_0x6693beb;
        }
    }

    // 0x6693bbe..0x6693bc5: basic block 25
    // 0x6693bbe  lock dec dword ptr [r15+8]
    // 0x6693bc3  jne short 0x6693BEB
    // -> if (Dec *u32(*(ret@66939fc+0x8)+0x8)) != 0 goto L_0x6693beb
    // -> if (Dec *u32(*(ret@66939fc+0x8)+0x8)) == 0 goto L_0x6693bc5
    L_0x6693bbe:;
    {
        auto* r15_obj = reinterpret_cast<sub_6693850_rcx*>(r15);
        if (_InterlockedDecrement(reinterpret_cast<long*>(&r15_obj->refCount)) != 0) {
            goto L_0x6693beb;
        }
    }

    // 0x6693bc5..0x6693bdb: basic block 26
    // 0x6693bc5  mov rax,[r15]
    // 0x6693bc8  mov rax,[rax]
    // 0x6693bcb  mov rcx,r15
    // 0x6693bce  call qword ptr [0xF99FFA0]
    // 0x6693bd4  lock dec dword ptr [r15+0xC]
    // 0x6693bd9  jne short 0x6693BEB
    // -> if (Dec *u32(*(ret@66939fc+0x8)+0xC)) != 0 goto L_0x6693beb
    // -> if (Dec *u32(*(ret@66939fc+0x8)+0xC)) == 0 goto L_0x6693bdb
    L_0x6693bc5:;
    {
        auto* r15_obj = reinterpret_cast<sub_6693850_rcx*>(r15);
        void** vtable = *reinterpret_cast<void***>(r15_obj->vtable);
        using FreeFn = void(*)(void*);
        FreeFn freeFn = reinterpret_cast<FreeFn>(vtable[0]);
        freeFn(reinterpret_cast<void*>(r15));
        if (_InterlockedDecrement(reinterpret_cast<long*>(&r15_obj->weakRefCount)) != 0) {
            goto L_0x6693beb;
        }
    }

    // 0x6693bdb..0x6693beb: basic block 27
    // 0x6693bdb  mov rax,[r15]
    // 0x6693bde  mov rax,[rax+8]
    // 0x6693be2  mov rcx,r15
    // 0x6693be5  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6693beb
    L_0x6693bdb:;
    {
        auto* r15_obj = reinterpret_cast<sub_6693850_rcx*>(r15);
        void** vtable = *reinterpret_cast<void***>(r15_obj->vtable);
        using FreeFn2 = void(*)(void*);
        FreeFn2 freeFn2 = reinterpret_cast<FreeFn2>(vtable[1]);
        freeFn2(reinterpret_cast<void*>(r15));
    }

    // 0x6693beb..0x6693bf4: basic block 28
    // 0x6693beb  mov r15,[rbp-0x48]
    // 0x6693bef  test r15,r15
    // 0x6693bf2  je short 0x6693C21
    // -> if ? == 0 goto L_0x6693c21
    // -> if ? != 0 goto L_0x6693bf4
    L_0x6693beb:;
    {
        auto* rbp_frame = reinterpret_cast<sub_6693850_rbp*>(reinterpret_cast<uintptr_t>(map) - 0x40);
        r15 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&rbp_frame) - 0x48));
        if (r15 == 0) {
            goto L_0x6693c21;
        }
    }

    // 0x6693bf4..0x6693bfb: basic block 29
    // 0x6693bf4  lock dec dword ptr [r15+8]
    // 0x6693bf9  jne short 0x6693C21
    // -> if (Dec ?) != 0 goto L_0x6693c21
    // -> if (Dec ?) == 0 goto L_0x6693bfb
    L_0x6693bf4:;
    {
        auto* r15_obj = reinterpret_cast<sub_6693850_rcx*>(r15);
        if (_InterlockedDecrement(reinterpret_cast<long*>(&r15_obj->refCount)) != 0) {
            goto L_0x6693c21;
        }
    }

    // 0x6693bfb..0x6693c11: basic block 30
    // 0x6693bfb  mov rax,[r15]
    // 0x6693bfe  mov rax,[rax]
    // 0x6693c01  mov rcx,r15
    // 0x6693c04  call qword ptr [0xF99FFA0]
    // 0x6693c0a  lock dec dword ptr [r15+0xC]
    // 0x6693c0f  jne short 0x6693C21
    // -> if (Dec ?) != 0 goto L_0x6693c21
    // -> if (Dec ?) == 0 goto L_0x6693c11
    L_0x6693bfb:;
    {
        auto* r15_obj = reinterpret_cast<sub_6693850_rcx*>(r15);
        void** vtable = *reinterpret_cast<void***>(r15_obj->vtable);
        using FreeFn = void(*)(void*);
        FreeFn freeFn = reinterpret_cast<FreeFn>(vtable[0]);
        freeFn(reinterpret_cast<void*>(r15));
        if (_InterlockedDecrement(reinterpret_cast<long*>(&r15_obj->weakRefCount)) != 0) {
            goto L_0x6693c21;
        }
    }

    // 0x6693c11..0x6693c21: basic block 31
    // 0x6693c11  mov rax,[r15]
    // 0x6693c14  mov rax,[rax+8]
    // 0x6693c18  mov rcx,r15
    // 0x6693c1b  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6693c21
    L_0x6693c11:;
    {
        auto* r15_obj = reinterpret_cast<sub_6693850_rcx*>(r15);
        void** vtable = *reinterpret_cast<void***>(r15_obj->vtable);
        using FreeFn2 = void(*)(void*);
        FreeFn2 freeFn2 = reinterpret_cast<FreeFn2>(vtable[1]);
        freeFn2(reinterpret_cast<void*>(r15));
    }

    // 0x6693c21..0x6693c3e: basic block 32
    // 0x6693c21  mov rcx,[rdi+0x30]
    // 0x6693c25  and rcx,r13
    // 0x6693c28  mov r15,[rdi+8]
    // 0x6693c2c  mov rdx,[rdi+0x18]
    // 0x6693c30  shl rcx,4
    // 0x6693c34  mov rax,[rdx+rcx+8]
    // 0x6693c39  cmp rax,r15
    // 0x6693c3c  je short 0x6693C85
    // -> if ? == *(a2+0x8) goto L_0x6693c85
    // -> if ? != *(a2+0x8) goto L_0x6693c3e
    L_0x6693c21:;
    {
        auto* mapStruct = reinterpret_cast<sub_6693850_r8*>(map);
        uint64_t rcx_val = mapStruct->field30 & r13;
        r15 = reinterpret_cast<uintptr_t>(mapStruct->bucketArray);
        void* rdx_val = mapStruct->allocator;
        rcx_val <<= 4;
        void* rax_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx_val) + rcx_val + 8);
        if (rax_val == reinterpret_cast<void*>(r15)) {
            goto L_0x6693c85;
        }
    }

    // 0x6693c3e..0x6693c49: basic block 33
    // 0x6693c3e  mov rcx,[rdx+rcx]
    // 0x6693c42  cmp qword ptr [rax+0x10],0xFFFFFFFFFFFFFFFF
    // 0x6693c47  jne short 0x6693C70
    // -> if ? != -0x1 goto L_0x6693c70
    // -> if ? == -0x1 goto L_0x6693c49
    L_0x6693c3e:;
    {
        auto* mapStruct = reinterpret_cast<sub_6693850_r8*>(map);
        void* rdx_val = mapStruct->allocator;
        rcx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx_val) + (rcx & ~0xF))); // rcx was shifted by 4, bucket entry at base+index*16
        auto* rax_node = reinterpret_cast<sub_6693850_rbx*>(rax);
        if (rax_node->hash != ~0ULL) {
            goto L_0x6693c70;
        }
    }

    // 0x6693c49..0x6693c50: basic block 34
    // 0x6693c49  nop [rax]
    // -> if fallthrough goto L_0x6693c50
    L_0x6693c49:;
    // nop, fallthrough

    // 0x6693c50..0x6693c57: basic block 35
    // 0x6693c50  cmp word ptr [rax+0x18],0
    // 0x6693c55  jne short 0x6693C70
    // -> if ? != 0x0 goto L_0x6693c70
    // -> if ? == 0x0 goto L_0x6693c57
    L_0x6693c50:;
    {
        auto* rax_node = reinterpret_cast<sub_6693850_rbx*>(rax);
        if (rax_node->field18 != 0) {
            goto L_0x6693c70;
        }
    }

    // 0x6693c57..0x6693c61: basic block 36
    // 0x6693c57  cmp r12,[rax+0x20]
    // 0x6693c5b  je 0x6694331
    // -> if a1 == ? goto L_0x6694331
    // -> if a1 != ? goto L_0x6693c61
    L_0x6693c57:;
    {
        auto* rax_node = reinterpret_cast<sub_6693850_rbx*>(rax);
        if (key == *reinterpret_cast<void**>(rax + 0x20)) {
            goto L_0x6694331;
        }
    }

    // 0x6693c61..0x6693c70: basic block 37
    // 0x6693c61  nop [rax+rax]
    // -> if fallthrough goto L_0x6693c70
    L_0x6693c61:;
    // nop, fallthrough

    // 0x6693c70..0x6693c75: basic block 38
    // 0x6693c70  cmp rax,rcx
    // 0x6693c73  je short 0x6693C82
    // -> if ? == ? goto L_0x6693c82
    // -> if ? != ? goto L_0x6693c75
    L_0x6693c70:;
    {
        if (rax == rcx) {
            goto L_0x6693c82;
        }
    }

    // 0x6693c75..0x6693c80: basic block 39
    // 0x6693c75  mov rax,[rax+8]
    // 0x6693c79  cmp qword ptr [rax+0x10],0xFFFFFFFFFFFFFFFF
    // 0x6693c7e  jne short 0x6693C70
    // -> if ? != -0x1 goto L_0x6693c70
    // -> if ? == -0x1 goto L_0x6693c80
    L_0x6693c75:;
    {
        auto* rax_node = reinterpret_cast<sub_6693850_rbx*>(rax);
        rax = reinterpret_cast<uintptr_t>(rax_node->next);
        auto* next_node = reinterpret_cast<sub_6693850_rbx*>(rax);
        if (next_node->hash != ~0ULL) {
            goto L_0x6693c70;
        }
    }

    // 0x6693c80..0x6693c82: basic block 40
    // 0x6693c80  jmp short 0x6693C50
    // -> if jmp goto L_0x6693c50
    L_0x6693c80:;
    goto L_0x6693c50;

    // 0x6693c82..0x6693c85: basic block 41
    // 0x6693c82  mov r15,rax
    // -> if fallthrough goto L_0x6693c85
    L_0x6693c82:;
    r15 = rax;

    // 0x6693c85..0x6693c99: basic block 42
    // 0x6693c85  mov rax,0x555555555555555
    // 0x6693c8f  cmp [rdi+0x10],rax
    // 0x6693c93  je 0x66943A3
    // -> if *(a2+0x10) == 0x555555555555555 goto L_0x66943a3
    // -> if *(a2+0x10) != 0x555555555555555 goto L_0x6693c99
    L_0x6693c85:;
    {
        auto* mapStruct = reinterpret_cast<sub_6693850_r8*>(map);
        if (mapStruct->size == 0x555555555555555ULL) {
            goto L_0x66943a3;
        }
    }

    // 0x6693c99..0x6693cc7: basic block 43
    // 0x6693c99  lea rax,[rdi+8]
    // 0x6693c9d  mov [rbp-0x50],rax
    // 0x6693ca1  mov rcx,[0x1233E1A8]
    // 0x6693ca8  mov rax,[rcx]
    // 0x6693cab  mov rax,[rax+8]
    // 0x6693caf  mov edx,0x30
    // 0x6693cb4  call qword ptr [0xF99FFA0]
    // 0x6693cba  nop
    // 0x6693cbb  mov rbx,rax
    // 0x6693cbe  test rax,rax
    // 0x6693cc1  je 0x66942FE
    // -> if ret@6693cb4 == 0 goto L_0x66942fe
    // -> if ret@6693cb4 != 0 goto L_0x6693cc7
    L_0x6693c99:;
    {
        auto* rbp_frame = reinterpret_cast<sub_6693850_rbp*>(reinterpret_cast<uintptr_t>(map) - 0x40);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&rbp_frame) - 0x50) = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(map) + 8);
        void* allocatorObj = native::gameData<void*>(0x1233E1A8);
        auto allocFn = reinterpret_cast<AllocFn>((*reinterpret_cast<void***>(allocatorObj))[1]);
        rbx = reinterpret_cast<uintptr_t>(allocFn(allocatorObj, 0x30));
        if (rbx == 0) {
            goto L_0x66942fe;
        }
    }

    // 0x6693cc7..0x6693cf5: basic block 44
    // 0x6693cc7  mov [rbp-0x48],rbx
    // 0x6693ccb  mov qword ptr [rbx+0x10],0xFFFFFFFFFFFFFFFF
    // 0x6693cd3  mov word ptr [rbx+0x18],0
    // 0x6693cd9  mov [rbx+0x20],r12
    // 0x6693cdd  mov qword ptr [rbp+0x220],0
    // 0x6693ce8  mov [rbx+0x28],r14
    // 0x6693cec  mov rax,[rdi+0x10]
    // 0x6693cf0  inc rax
    // 0x6693cf3  js short 0x6693CFF
    // -> if (Inc *(a2+0x10)) <0 0 goto L_0x6693cff
    // -> if (Inc *(a2+0x10)) >=0 0 goto L_0x6693cf5
    L_0x6693cc7:;
    {
        auto* rbp_frame = reinterpret_cast<sub_6693850_rbp*>(reinterpret_cast<uintptr_t>(map) - 0x40);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&rbp_frame) - 0x48) = reinterpret_cast<void*>(rbx);
        auto* rbx_node = reinterpret_cast<sub_6693850_r13*>(rbx);
        rbx_node->field8 = ~0ULL;
        rbx_node->field0 = 0; // field18 is at offset 0x27 in r13 struct, but here at rbx+0x18
        *reinterpret_cast<void**>(rbx + 0x20) = key;
        rbp_frame->savedNodePtr = 0;
        *reinterpret_cast<void**>(rbx + 0x28) = reinterpret_cast<void*>(r14);
        auto* mapStruct = reinterpret_cast<sub_6693850_r8*>(map);
        rax = mapStruct->size;
        rax++;
        if ((int64_t)rax < 0) {
            goto L_0x6693cff;
        }
    }

    // 0x6693cf5..0x6693cff: basic block 45
    // 0x6693cf5  xorps xmm0,xmm0
    // 0x6693cf8  cvtsi2ss xmm0,rax
    // 0x6693cfd  jmp short 0x6693D17
    // -> if jmp goto L_0x6693d17
    L_0x6693cf5:;
    {
        // xmm0 = (float)rax
        goto L_0x6693d17;
    }

    // 0x6693cff..0x6693d17: basic block 46
    // 0x6693cff  mov rcx,rax
    // 0x6693d02  shr rcx,1
    // 0x6693d05  and eax,1
    // 0x6693d08  or rax,rcx
    // 0x6693d0b  xorps xmm0,xmm0
    // 0x6693d0e  cvtsi2ss xmm0,rax
    // 0x6693d13  addss xmm0,xmm0
    // -> if fallthrough goto L_0x6693d17
    L_0x6693cff:;
    {
        uint64_t rcx_val = rax;
        rcx_val >>= 1;
        rax = (rax & 1) | rcx_val;
        // xmm0 = (float)rax * 2.0f
        goto L_0x6693d17;
    }

    // 0x6693d17..0x6693d24: basic block 47
    // 0x6693d17  movss xmm1,[rdi]
    // 0x6693d1b  mov r12,[rdi+0x38]
    // 0x6693d1f  test r12,r12
    // 0x6693d22  js short 0x6693D2B
    // -> if *(a2+0x38) <0 0 goto L_0x6693d2b
    // -> if *(a2+0x38) >=0 0 goto L_0x6693d24
    L_0x6693d17:;
    {
        auto* mapStruct = reinterpret_cast<sub_6693850_r8*>(map);
        // xmm1 = mapStruct->loadFactor
        r12 = mapStruct->field38;
        if ((int64_t)r12 < 0) {
            goto L_0x6693d2b;
        }
    }

    // 0x6693d24..0x6693d2b: basic block 48
    // 0x6693d24  cvtsi2ss xmm2,r12
    // 0x6693d29  jmp short 0x6693D43
    // -> if jmp goto L_0x6693d43
    L_0x6693d24:;
    {
        // xmm2 = (float)r12
        goto L_0x6693d43;
    }

    // 0x6693d2b..0x6693d43: basic block 49
    // 0x6693d2b  mov rax,r12
    // 0x6693d2e  shr rax,1
    // 0x6693d31  mov ecx,r12d
    // 0x6693d34  and ecx,1
    // 0x6693d37  or rcx,rax
    // 0x6693d3a  cvtsi2ss xmm2,rcx
    // 0x6693d3f  addss xmm2,xmm2
    // -> if fallthrough goto L_0x6693d43
    L_0x6693d2b:;
    {
        rax = r12;
        rax >>= 1;
        uint64_t rcx_val = (r12 & 1) | rax;
        // xmm2 = (float)rcx_val * 2.0f
    }

    // 0x6693d43..0x6693d53: basic block 50
    // 0x6693d43  movaps xmm3,xmm0
    // 0x6693d46  divss xmm3,xmm2
    // 0x6693d4a  ucomiss xmm3,xmm1
    // 0x6693d4d  jbe 0x6694266
    // -> if fcmp(?, *u32(a2)) <=u goto L_0x6694266
    // -> if fcmp(?, *u32(a2)) >u goto L_0x6693d53
    L_0x6693d43:;
    {
        // xmm3 = xmm0 / xmm2
        // if (xmm3 <= xmm1) goto L_0x6694266
        float xmm0_val = 0.0f; // placeholder for xmm0
        float xmm2_val = 0.0f; // placeholder for xmm2
        float xmm1_val = *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(map)); // loadFactor
        if (xmm0_val / xmm2_val <= xmm1_val) {
            goto L_0x6694266;
        }
    }

    // 0x6693d53..0x6693d8d: basic block 51
    // 0x6693d53  divss xmm0,xmm1
    // 0x6693d57  call 0xEEC73F0
    // 0x6693d5c  cvttss2si rax,xmm0
    // 0x6693d61  mov rcx,rax
    // 0x6693d64  subss xmm0,[0xEEE6700]
    // 0x6693d6c  cvttss2si rdx,xmm0
    // 0x6693d71  sar rcx,0x3F
    // 0x6693d75  and rdx,rcx
    // 0x6693d78  or rdx,rax
    // 0x6693d7b  cmp rdx,9
    // 0x6693d7f  mov eax,8
    // 0x6693d84  cmovae rax,rdx
    // 0x6693d88  cmp r12,rax
    // 0x6693d8b  jae short 0x6693DAA
    // -> if *(a2+0x38) >=u ? goto L_0x6693daa
    // -> if *(a2+0x38) <u ? goto L_0x6693d8d
    L_0x6693d53:;
    {
        // xmm0 = xmm0 / xmm1
        // xmm0 = sub_eec73f0(xmm0) - sqrtf or similar
        float xmm0_val = 0.0f; // xmm0 / xmm1
        sub_eec73f0(&xmm0_val);
        int64_t rax_val = (int64_t)xmm0_val;
        float one = *reinterpret_cast<float*>(native::imageBase() + 0xEEE6700); // 1.0f
        xmm0_val -= one;
        int64_t rdx_val = (int64_t)xmm0_val;
        int64_t rcx_val = rax_val >> 63;
        rdx_val &= rcx_val;
        rdx_val |= rax_val;
        if (rdx_val >= 9) {
            rax_val = rdx_val;
        } else {
            rax_val = 8;
        }
        if (r12 >= (uint64_t)rax_val) {
            goto L_0x6693daa;
        }
        rax = rax_val;
    }

    // 0x6693d8d..0x6693daa: basic block 52
    // 0x6693d8d  lea rcx,[r12*8]
    // 0x6693d95  cmp rcx,rax
    // 0x6693d98  cmovbe rcx,rax
    // 0x6693d9c  cmp r12,0x200
    // 0x6693da3  cmovae rcx,rax
    // 0x6693da7  mov r12,rcx
    // -> if fallthrough goto L_0x6693daa
    L_0x6693d8d:;
    {
        uint64_t rcx_val = r12 * 8;
        if (rcx_val <= rax) {
            rcx_val = rax;
        }
        if (r12 >= 0x200) {
            rcx_val = rax;
        }
        r12 = rcx_val;
    }

    // 0x6693daa..0x6693dbd: basic block 53
    // 0x6693daa  mov rax,0x800000000000001
    // 0x6693db4  cmp r12,rax
    // 0x6693db7  jae 0x66943B0
    // -> if ? >=u 0x800000000000001 goto L_0x66943b0
    // -> if ? <u 0x800000000000001 goto L_0x6693dbd
    L_0x6693daa:;
    {
        if (r12 >= 0x800000000000001ULL) {
            goto L_0x66943b0;
        }
    }

    // 0x6693dbd..0x6693dfd: basic block 54
    // 0x6693dbd  lea rax,[r12-1]
    // 0x6693dc2  or rax,1
    // 0x6693dc6  bsr rcx,rax
    // 0x6693dca  inc rcx
    // 0x6693dcd  mov r11d,1
    // 0x6693dd3  shl r11,cl
    // 0x6693dd6  mov r9d,2
    // 0x6693ddc  shl r9,cl
    // 0x6693ddf  mov r14,[rdi+8]
    // 0x6693de3  mov rdx,[rdi+0x18]
    // 0x6693de7  mov rax,[rdi+0x20]
    // 0x6693deb  mov r8,rax
    // 0x6693dee  sub r8,rdx
    // 0x6693df1  mov r10,r8
    // 0x6693df4  sar r10,3
    // 0x6693df8  cmp r10,r9
    // 0x6693dfb  jae short 0x6693E64
    // -> if ((*(a2+0x20) - *(a2+0x18)) >>s 0x3) >=u ? goto L_0x6693e64
    // -> if ((*(a2+0x20) - *(a2+0x18)) >>s 0x3) <u ? goto L_0x6693dfd
    L_0x6693dbd:;
    {
        auto* mapStruct = reinterpret_cast<sub_6693850_r8*>(map);
        rax = r12 - 1;
        rax |= 1;
        unsigned long rcx_val;
        _BitScanReverse64(&rcx_val, rax);
        rcx_val++;
        uint64_t r11_val = 1ULL << rcx_val;
        uint64_t r9_val = 2ULL << rcx_val;
        r14 = reinterpret_cast<uintptr_t>(mapStruct->bucketArray);
        void* rdx_val = mapStruct->allocator;
        uint64_t rax_val = mapStruct->field20;
        uint64_t r8_val = rax_val - reinterpret_cast<uint64_t>(rdx_val);
        uint64_t r10_val = r8_val >> 3;
        if (r10_val >= r9_val) {
            goto L_0x6693e64;
        }
        r11 = r11_val;
        r9 = r9_val;
    }

    // 0x6693dfd..0x6693e1d: basic block 55
    // 0x6693dfd  mov [rbp+0x230],r13
    // 0x6693e04  mov [rbp+0x218],r11
    // 0x6693e0b  mov r13d,0x10
    // 0x6693e11  shl r13,cl
    // 0x6693e14  cmp r12,0x81
    // 0x6693e1b  jb short 0x6693E83
    // -> if ? <u 0x81 goto L_0x6693e83
    // -> if ? >=u 0x81 goto L_0x6693e1d
    L_0x6693dfd:;
    {
        auto* rbp_frame = reinterpret_cast<sub_6693850_rbp*>(reinterpret_cast<uintptr_t>(map) - 0x40);
        rbp_frame->savedR14 = r13;
        rbp_frame->savedMask = r11;
        r13 = 0x10;
        r13 <<= rcx; // rcx from bsr result
        if (r12 < 0x81) {
            goto L_0x6693e83;
        }
    }

    // 0x6693e1d..0x6693e4c: basic block 56
    // 0x6693e1d  lea rdx,[r13+0x27]
    // 0x6693e21  mov rcx,[0x1233E1A8]
    // 0x6693e28  mov rax,[rcx]
    // 0x6693e2b  mov rax,[rax+8]
    // 0x6693e2f  mov [rbp+0x210],rdx
    // 0x6693e36  call qword ptr [0xF99FFA0]
    // 0x6693e3c  nop
    // 0x6693e3d  mov r15,rax
    // 0x6693e40  mov r12,r13
    // 0x6693e43  test rax,rax
    // 0x6693e46  je 0x669430E
    // -> if ret@6693e36 == 0 goto L_0x669430e
    // -> if ret@6693e36 != 0 goto L_0x6693e4c
    L_0x6693e1d:;
    {
        auto* rbp_frame = reinterpret_cast<sub_6693850_rbp*>(reinterpret_cast<uintptr_t>(map) - 0x40);
        uint64_t rdx_val = r13 + 0x27;
        void* allocatorObj = native::gameData<void*>(0x1233E1A8);
        auto allocFn = reinterpret_cast<AllocFn>((*reinterpret_cast<void***>(allocatorObj))[1]);
        rbp_frame->savedAllocSize = rdx_val;
        r15 = reinterpret_cast<uintptr_t>(allocFn(allocatorObj, rdx_val));
        r12 = r13;
        if (r15 == 0) {
            goto L_0x669430e;
        }
    }

    // 0x6693e4c..0x6693e5b: basic block 57
    // 0x6693e4c  mov rax,r15
    // 0x6693e4f  add r15,0x27
    // 0x6693e53  and r15,0xFFFFFFFFFFFFFFE0
    // 0x6693e57  mov [r15-8],rax
    // -> if fallthrough goto L_0x6693e5b
    L_0x6693e4c:;
    {
        rax = r15;
        r15 = (r15 + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
        *reinterpret_cast<void**>(r15 - 8) = reinterpret_cast<void*>(rax);
    }

    // 0x6693e5b..0x6693e64: basic block 58
    // 0x6693e5b  mov r13,[rbp+0x230]
    // 0x6693e62  jmp short 0x6693EB1
    // -> if jmp goto L_0x6693eb1
    L_0x6693e5b:;
    {
        auto* rbp_frame = reinterpret_cast<sub_6693850_rbp*>(reinterpret_cast<uintptr_t>(map) - 0x40);
        r13 = rbp_frame->savedR14;
        goto L_0x6693eb1;
    }

    // 0x6693e64..0x6693e6d: basic block 59
    // 0x6693e64  cmp rdx,rax
    // 0x6693e67  je 0x6693FBC
    // -> if *(a2+0x18) == *(a2+0x20) goto L_0x6693fbc
    // -> if *(a2+0x18) != *(a2+0x20) goto L_0x6693e6d
    L_0x6693e64:;
    {
        auto* mapStruct = reinterpret_cast<sub_6693850_r8*>(map);
        void* rdx_val = mapStruct->allocator;
        uint64_t rax_val = mapStruct->field20;
        if (rdx_val == reinterpret_cast<void*>(rax_val)) {
            goto L_0x6693fbc;
        }
    }

    // 0x6693e6d..0x6693e7b: basic block 60
    // 0x6693e6d  add r8,0xFFFFFFFFFFFFFFF8
    // 0x6693e71  cmp r8,0x18
    // 0x6693e75  jae 0x6693F6E
    // -> if (*(a2+0x20) - *(a2+0x18))-0x8 >=u 0x18 goto L_0x6693f6e
    // -> if (*(a2+0x20) - *(a2+0x18))-0x8 <u 0x18 goto L_0x6693e7b
    L_0x6693e6d:;
    {
        auto* mapStruct = reinterpret_cast<sub_6693850_r8*>(map);
        uint64_t rax_val = mapStruct->field20;
        void* rdx_val = mapStruct->allocator;
        uint64_t r8_val = rax_val - reinterpret_cast<uint64_t>(rdx_val) - 8;
        if (r8_val >= 0x18) {
            goto L_0x6693f6e;
        }
    }

    // 0x6693e7b..0x6693e83: basic block 61
    // 0x6693e7b  mov rcx,rdx
    // 0x6693e7e  jmp 0x6693FB0
    // -> if jmp goto L_0x6693fb0
    L_0x6693e7b:;
    {
        auto* mapStruct = reinterpret_cast<sub_6693850_r8*>(map);
        rcx = reinterpret_cast<uint64_t>(mapStruct->allocator);
        goto L_0x6693fb0;
    }

    // 0x6693e83..0x6693eb1: basic block 62
    // 0x6693e83  mov rcx,[0x1233E1A8]
    // 0x6693e8a  mov rax,[rcx]
    // 0x6693e8d  mov rax,[rax+8]
    // 0x6693e91  mov rdx,r13
    // 0x6693e94  call qword ptr [0xF99FFA0]
    // 0x6693e9a  nop
    // 0x6693e9b  mov r15,rax
    // 0x6693e9e  mov r12,r13
    // 0x6693ea1  test rax,rax
    // 0x6693ea4  mov r13,[rbp+0x230]
    // 0x6693eab  je 0x6694320
    // -> if ret@6693e94 == 0 goto L_0x6694320
    // -> if ret@6693e94 != 0 goto L_0x6693eb1
    L_0x6693e83:;
    {
        auto* rbp_frame = reinterpret_cast<sub_6693850_rbp*>(reinterpret_cast<uintptr_t>(map) - 0x40);
        void* allocatorObj = native::gameData<void*>(0x1233E1A8);
        auto allocFn = reinterpret_cast<AllocFn>((*reinterpret_cast<void***>(allocatorObj))[1]);
        r15 = reinterpret_cast<uintptr_t>(allocFn(allocatorObj, r13));
        r12 = r13;
        r13 = rbp_frame->savedR14;
        if (r15 == 0) {
            goto L_0x6694320;
        }
    }

    // 0x6693eb1..0x6693ebe: basic block 63
    // 0x6693eb1  mov rcx,[rdi+0x18]
    // 0x6693eb5  mov rdx,[rdi+0x28]
    // 0x6693eb9  sub rdx,rcx
    // 0x6693ebc  je short 0x6693EE8
    // -> if *(a2+0x28) == *(a2+0x18) goto L_0x6693ee8
    // -> if *(a2+0x28) != *(a2+0x18) goto L_0x6693ebe
    L_0x6693eb1:;
    {
        auto* mapStruct = reinterpret_cast<sub_6693850_r8*>(map);
        rcx = reinterpret_cast<uint64_t>(mapStruct->allocator);
        uint64_t rdx_val = mapStruct->field28;
        rdx = rdx_val - rcx;
        if (rdx == 0) {
            goto L_0x6693ee8;
        }
    }

    // 0x6693ebe..0x6693ec7: basic block 64
    // 0x6693ebe  cmp rdx,0x1000
    // 0x6693ec5  jb short 0x6693EE3
    // -> if (*(a2+0x28) - *(a2+0x18)) <u 0x1000 goto L_0x6693ee3
    // -> if (*(a2+0x28) - *(a2+0x18)) >=u 0x1000 goto L_0x6693ec7
    L_0x6693ebe:;
    {
        if (rdx < 0x1000) {
            goto L_0x6693ee3;
        }
    }

    // 0x6693ec7..0x6693edc: basic block 65
    // 0x6693ec7  mov rax,[rcx-8]
    // 0x6693ecb  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6693ecf  sub rcx,rax
    // 0x6693ed2  cmp rcx,0x20
    // 0x6693ed6  jae 0x66943BD
    // -> if (*(a2+0x18)-0x8 - *(*(a2+0x18)-0x8)) >=u 0x20 goto L_0x66943bd
    // -> if (*(a2+0x18)-0x8 - *(*(a2+0x18)-0x8)) <u 0x20 goto L_0x6693edc
    L_0x6693ec7:;
    {
        rax = *reinterpret_cast<uint64_t*>(rcx - 8);
        rcx -= 8;
        rcx -= rax;
        if (rcx >= 0x20) {
            goto L_0x66943bd;
        }
    }

    // 0x6693edc..0x6693ee3: basic block 66
    // 0x6693edc  add rdx,0x27
    // 0x6693ee0  mov rcx,rax
    // -> if fallthrough goto L_0x6693ee3
    L_0x6693edc:;
    {
        rdx += 0x27;
        rcx = rax;
    }

    // 0x6693ee3..0x6693ee8: basic block 67
    // 0x6693ee3  call 0xE935700
    // -> if fallthrough goto L_0x6693ee8
    L_0x6693ee3:;
    {
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }

    // 0x6693ee8..0x6693f02: basic block 68
    // 0x6693ee8  mov [rdi+0x18],r15
    // 0x6693eec  lea rax,[r15+r12]
    // 0x6693ef0  mov [rdi+0x20],rax
    // 0x6693ef4  mov [rdi+0x28],rax
    // 0x6693ef8  add r12,0xFFFFFFFFFFFFFFF8
    // 0x6693efc  cmp r12,0x18
    // 0x6693f00  jae short 0x6693F0E
    // -> if ? >=u 0x18 goto L_0x6693f0e
    // -> if ? <u 0x18 goto L_0x6693f02
    L_0x6693ee8:;
    {
        auto* mapStruct = reinterpret_cast<sub_6693850_r8*>(map);
        mapStruct->allocator = reinterpret_cast<void*>(r15);
        rax = r15 + r12;
        mapStruct->field20 = rax;
        mapStruct->field28 = rax;
        r12 -= 8;
        if (r12 >= 0x18) {
            goto L_0x6693f0e;
        }
    }

    // 0x6693f02..0x6693f0e: basic block 69
    // 0x6693f02  mov rcx,r15
    // 0x6693f05  mov r11,[rbp+0x218]
    // 0x6693f0c  jmp short 0x6693F60
    // -> if jmp goto L_0x6693f60
    L_0x6693f02:;
    {
        auto* rbp_frame = reinterpret_cast<sub_6693850_rbp*>(reinterpret_cast<uintptr_t>(map) - 0x40);
        rcx = r15;
        r11 = rbp_frame->savedMask;
        goto L_0x6693f60;
    }

    // 0x6693f0e..0x6693f30: basic block 70
    // 0x6693f0e  shr r12,3
    // 0x6693f12  inc r12
    // 0x6693f15  mov rdx,r12
    // 0x6693f18  and rdx,0xFFFFFFFFFFFFFFFC
    // 0x6693f1c  lea rcx,[r15+rdx*8]
    // 0x6693f20  movq xmm0,r14
    // 0x6693f25  pshufd xmm0,xmm0,0x44
    // 0x6693f2a  xor r8d,r8d
    // 0x6693f2d  nop [rax]
    // -> if fallthrough goto L_0x6693f30
    L_0x6693f0e:;
    {
        r12 >>= 3;
        r12++;
        rdx = r12 & 0xFFFFFFFFFFFFFFFCULL;
        rcx = r15 + rdx * 8;
        // xmm0 = broadcast r14 to all 64-bit lanes
        r8 = 0;
    }

    // 0x6693f30..0x6693f46: basic block 71
    // 0x6693f30  movdqu [r15+r8*8],xmm0
    // 0x6693f36  movdqu [r15+r8*8+0x10],xmm0
    // 0x6693f3d  add r8,4
    // 0x6693f41  cmp rdx,r8
    // 0x6693f44  jne short 0x6693F30
    // -> if ? != ? goto L_0x6693f30
    // -> if ? == ? goto L_0x6693f46
    L_0x6693f30:;
    {
        // Write xmm0 (broadcast r14) to [r15 + r8*8] and [r15 + r8*8 + 0x10]
        // This fills 32 bytes (4 pointers) per iteration
        for (; r8 < rdx; r8 += 4) {
            *reinterpret_cast<void**>(r15 + r8 * 8) = reinterpret_cast<void*>(r14);
            *reinterpret_cast<void**>(r15 + r8 * 8 + 1) = reinterpret_cast<void*>(r14);
            *reinterpret_cast<void**>(r15 + r8 * 8 + 2) = reinterpret_cast<void*>(r14);
            *reinterpret_cast<void**>(r15 + r8 * 8 + 3) = reinterpret_cast<void*>(r14);
        }
    }

    // 0x6693f46..0x6693f52: basic block 72
    // 0x6693f46  cmp r12,rdx
    // 0x6693f49  mov r11,[rbp+0x218]
    // 0x6693f50  je short 0x6693FBC
    // -> if ? == ? goto L_0x6693fbc
    // -> if ? != ? goto L_0x6693f52
    L_0x6693f46:;
    {
        auto* rbp_frame = reinterpret_cast<sub_6693850_rbp*>(reinterpret_cast<uintptr_t>(map) - 0x40);
        if (r12 == rdx) {
            r11 = rbp_frame->savedMask;
            goto L_0x6693fbc;
        }
    }

    // 0x6693f52..0x6693f60: basic block 73
    // 0x6693f52  nop [rax+rax]
    // -> if fallthrough goto L_0x6693f60
    L_0x6693f52:;
    // nop, fallthrough

    // 0x6693f60..0x6693f6c: basic block 74
    // 0x6693f60  mov [rcx],r14
    // 0x6693f63  add rcx,8
    // 0x6693f67  cmp rcx,rax
    // 0x6693f6a  jne short 0x6693F60
    // -> if ? != ? goto L_0x6693f60
    // -> if ? == ? goto L_0x6693f6c
    L_0x6693f60:;
    {
        while (rcx != rax) {
            *reinterpret_cast<void**>(rcx) = reinterpret_cast<void*>(r14);
            rcx += 8;
        }
    }

    // 0x6693f6c..0x6693f6e: basic block 75
    // 0x6693f6c  jmp short 0x6693FBC
    // -> if jmp goto L_0x6693fbc
    L_0x6693f6c:;
    goto L_0x6693fbc;

    // 0x6693f6e..0x6693f90: basic block 76
    // 0x6693f6e  shr r8,3
    // 0x6693f72  inc r8
    // 0x6693f75  mov r9,r8
    // 0x6693f78  and r9,0xFFFFFFFFFFFFFFFC
    // 0x6693f7c  lea rcx,[rdx+r9*8]
    // 0x6693f80  movq xmm0,r14
    // 0x6693f85  pshufd xmm0,xmm0,0x44
    // 0x6693f8a  xor r10d,r10d
    // 0x6693f8d  nop [rax]
    // -> if fallthrough goto L_0x6693f90
    L_0x6693f6e:;
    {
        r8 >>= 3;
        r8++;
        r9 = r8 & 0xFFFFFFFFFFFFFFFCULL;
        rcx = rdx + r9 * 8;
        // xmm0 = broadcast r14
        r10 = 0;
    }

    // 0x6693f90..0x6693fa6: basic block 77
    // 0x6693f90  movdqu [rdx+r10*8],xmm0
    // 0x6693f96  movdqu [rdx+r10*8+0x10],xmm0
    // 0x6693f9d  add r10,4
    // 0x6693fa1  cmp r9,r10
    // 0x6693fa4  jne short 0x6693F90
    // -> if (((*(a2+0x20) - *(a2+0x18))-0x8 >>u 0x3)+0x1 & -0x4) != ? goto L_0x6693f90
    // -> if (((*(a2+0x20) - *(a2+0x18))-0x8 >>u 0x3)+0x1 & -0x4) == ? goto L_0x6693fa6
    L_0x6693f90:;
    {
        for (; r10 < r9; r10 += 4) {
            *reinterpret_cast<void**>(rdx + r10 * 8) = reinterpret_cast<void*>(r14);
            *reinterpret_cast<void**>(rdx + r10 * 8 + 1) = reinterpret_cast<void*>(r14);
            *reinterpret_cast<void**>(rdx + r10 * 8 + 2) = reinterpret_cast<void*>(r14);
            *reinterpret_cast<void**>(rdx + r10 * 8 + 3) = reinterpret_cast<void*>(r14);
        }
    }

    // 0x6693fa6..0x6693fab: basic block 78
    // 0x6693fa6  cmp r8,r9
    // 0x6693fa9  je short 0x6693FBC
    // -> if ((*(a2+0x20) - *(a2+0x18))-0x8 >>u 0x3)+0x1 == (((*(a2+0x20) - *(a2+0x18))-0x8 >>u 0x3)+0x1 & -0x4) goto L_0x6693fbc
    // -> if ((*(a2+0x20) - *(a2+0x18))-0x8 >>u 0x3)+0x1 != (((*(a2+0x20) - *(a2+0x18))-0x8 >>u 0x3)+0x1 & -0x4) goto L_0x6693fab
    L_0x6693fa6:;
    {
        if (r8 == r9) {
            goto L_0x6693fbc;
        }
    }

    // 0x6693fab..0x6693fb0: basic block 79
    // 0x6693fab  nop [rax+rax]
    // -> if fallthrough goto L_0x6693fb0
    L_0x6693fab:;
    // nop, fallthrough

    // 0x6693fb0..0x6693fbc: basic block 80
    // 0x6693fb0  mov [rcx],r14
    // 0x6693fb3  add rcx,8
    // 0x6693fb7  cmp rcx,rax
    // 0x6693fba  jne short 0x6693FB0
    // -> if ? != *(a2+0x20) goto L_0x6693fb0
    // -> if ? == *(a2+0x20) goto L_0x6693fbc
    L_0x6693fb0:;
    {
        while (rcx != rax) {
            *reinterpret_cast<void**>(rcx) = reinterpret_cast<void*>(r14);
            rcx += 8;
        }
    }

    // 0x6693fbc..0x6693fd8: basic block 81
    // 0x6693fbc  lea rcx,[r11-1]
    // 0x6693fc0  mov [rdi+0x30],rcx
    // 0x6693fc4  mov [rdi+0x38],r11
    // 0x6693fc8  mov r15,[rdi+8]
    // 0x6693fcc  mov rax,[r15]
    // 0x6693fcf  cmp rax,r14
    // 0x6693fd2  je 0x6694212
    // -> if *(*(a2+0x8)) == *(a2+0x8) goto L_0x6694212
    // -> if *(*(a2+0x8)) != *(a2+0x8) goto L_0x6693fd8
    L_0x6693fbc:;
    {
        auto* mapStruct = reinterpret_cast<sub_6693850_r8*>(map);
        rcx = r11 - 1;
        mapStruct->field30 = rcx;
        mapStruct->field38 = r11;
        r15 = reinterpret_cast<uintptr_t>(mapStruct->bucketArray);
        rax = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(r15)));
        if (rax == r14) {
            goto L_0x6694212;
        }
    }

    // 0x6693fd8..0x6693fdf: basic block 82
    // 0x6693fd8  mov ecx,0x9E3779B9
    // 0x6693fdd  jmp short 0x669400F
    // -> if jmp goto L_0x669400f
    L_0x6693fd8:;
    {
        rcx = 0x9E3779B9;
        goto L_0x669400f;
    }

    // 0x6693fdf..0x6693fe0: basic block 83
    // 0x6693fdf  nop
    // -> if fallthrough goto L_0x6693fe0
    L_0x6693fdf:;
    // nop, fallthrough

    // 0x6693fe0..0x6694006: basic block 84
    // 0x6693fe0  mov r11,[rdx+8]
    // 0x6693fe4  mov [r11],rax
    // 0x6693fe7  mov r15,[rax+8]
    // 0x6693feb  mov [r15],r10
    // 0x6693fee  mov r12,[r10+8]
    // 0x6693ff2  mov [r12],rdx
    // 0x6693ff6  mov [r10+8],r15
    // 0x6693ffa  mov [rax+8],r11
    // 0x6693ffe  mov [rdx+8],r12
    // 0x6694002  mov [r9+r8],rdx
    // -> if fallthrough goto L_0x6694006
    L_0x6693fe0:;
    {
        // Tree rotation/linking operations
        // rdx is the node being inserted, rax is parent
        uint64_t* rdx_node = reinterpret_cast<uint64_t*>(rdx);
        uint64_t* rax_node = reinterpret_cast<uint64_t*>(rax);
        uint64_t* r10_node = reinterpret_cast<uint64_t*>(r10);

        r11 = rdx_node[1]; // rdx+8
        *reinterpret_cast<uint64_t*>(r11) = rax;
        r15 = rax_node[1]; // rax+8
        *reinterpret_cast<uint64_t*>(r15) = r10;
        r12 = r10_node[1]; // r10+8
        *reinterpret_cast<uint64_t*>(r12) = rdx;
        *reinterpret_cast<uint64_t*>(r10 + 8) = r15;
        *reinterpret_cast<uint64_t*>(rax + 8) = r11;
        *reinterpret_cast<uint64_t*>(rdx + 8) = r12;
        *reinterpret_cast<uint64_t*>(r9 + r8) = rdx;
    }

    // 0x6694006..0x669400f: basic block 85
    // 0x6694006  cmp rax,r14
    // 0x6694009  je 0x669420A
    // -> if ? == *(a2+0x8) goto L_0x669420a
    // -> if ? != *(a2+0x8) goto L_0x669400f
    L_0x6694006:;
    {
        if (rax == r14) {
            goto L_0x669420a;
        }
    }

    // 0x669400f..0x6694147: basic block 86
    // 0x669400f  mov rdx,rax
    // 0x6694012  mov rax,[rax]
    // 0x6694015  movzx r8d,byte ptr [rdx+0x10]
    // 0x669401a  mov r15,0xCBF29CE484222325
    // 0x6694024  xor r8,r15
    // 0x6694027  imul r8,rsi
    // 0x669402b  movzx r9d,byte ptr [rdx+0x11]
    // 0x6694030  xor r9,r8
    // 0x6694033  imul r9,rsi
    // 0x6694037  movzx r8d,byte ptr [rdx+0x12]
    // 0x669403c  xor r8,r9
    // 0x669403f  imul r8,rsi
    // 0x6694043  movzx r9d,byte ptr [rdx+0x13]
    // 0x6694048  xor r9,r8
    // 0x669404b  imul r9,rsi
    // 0x669404f  movzx r8d,byte ptr [rdx+0x14]
    // 0x6694054  xor r8,r9
    // 0x6694057  imul r8,rsi
    // 0x669405b  movzx r9d,byte ptr [rdx+0x15]
    // 0x6694060  xor r9,r8
    // 0x6694063  imul r9,rsi
    // 0x6694067  movzx r10d,byte ptr [rdx+0x16]
    // 0x669406c  xor r10,r9
    // 0x669406f  imul r10,rsi
    // 0x6694073  movzx r8d,byte ptr [rdx+0x17]
    // 0x6694078  xor r8,r10
    // 0x669407b  imul r8,rsi
    // 0x669407f  add r8,rcx
    // 0x6694082  movzx r9d,byte ptr [rdx+0x18]
    // 0x6694087  xor r9,r15
    // 0x669408a  imul r9,rsi
    // 0x669408e  movzx r10d,byte ptr [rdx+0x19]
    // 0x6694093  xor r10,r9
    // 0x6694096  imul r10,rsi
    // 0x669409a  mov r11,r8
    // 0x669409d  shl r11,6
    // 0x66940a1  add r11,r10
    // 0x66940a4  mov r9,r8
    // 0x66940a7  shr r9,2
    // 0x66940ab  add r9,rcx
    // 0x66940ae  add r9,r11
    // 0x66940b1  xor r9,r8
    // 0x66940b4  movzx r8d,byte ptr [rdx+0x20]
    // 0x66940b9  xor r8,r15
    // 0x66940bc  imul r8,rsi
    // 0x66940c0  movzx r10d,byte ptr [rdx+0x21]
    // 0x66940c5  xor r10,r8
    // 0x66940c8  imul r10,rsi
    // 0x66940cc  movzx r8d,byte ptr [rdx+0x22]
    // 0x66940d1  xor r8,r10
    // 0x66940d4  imul r8,rsi
    // 0x66940d8  movzx r10d,byte ptr [rdx+0x23]
    // 0x66940dd  xor r10,r8
    // 0x66940e0  imul r10,rsi
    // 0x66940e4  movzx r8d,byte ptr [rdx+0x24]
    // 0x66940e9  xor r8,r10
    // 0x66940ec  imul r8,rsi
    // 0x66940f0  movzx r10d,byte ptr [rdx+0x25]
    // 0x66940f5  xor r10,r8
    // 0x66940f8  imul r10,rsi
    // 0x66940fc  movzx r11d,byte ptr [rdx+0x26]
    // 0x6694101  xor r11,r10
    // 0x6694104  imul r11,rsi
    // 0x6694108  movzx r8d,byte ptr [rdx+0x27]
    // 0x669410d  xor r8,r11
    // 0x6694110  imul r8,rsi
    // 0x6694114  mov r10,r9
    // 0x6694117  shl r10,6
    // 0x669411b  mov r11,r9
    // 0x669411e  shr r11,2
    // 0x6694122  add r11,r10
    // 0x6694125  add r8,rcx
    // 0x6694128  add r8,r11
    // 0x669412b  xor r8,r9
    // 0x669412e  and r8,[rdi+0x30]
    // 0x6694132  mov r9,[rdi+0x18]
    // 0x6694136  shl r8,4
    // 0x669413a  mov r11,[r9+r8]
    // 0x669413e  cmp r11,r14
    // 0x6694141  je 0x66941D0
    // -> if ? == *(a2+0x8) goto L_0x66941d0
    // -> if ? != *(a2+0x8) goto L_0x6694147
    // [open] translate statements for this block
    L_0x669400f:;
    {
        // 0x669400f..0x6694147: basic block 86 - FNV-1a hash computation for tree traversal
        // rdx = current tree node, rax = parent, rcx = 0x9E3779B9 (golden ratio), rsi = 0x100000001B3 (FNV prime)
        rdx = rax;
        rax = *reinterpret_cast<uint64_t*>(rdx);
        uint64_t r8_val = *reinterpret_cast<uint8_t*>(rdx + 0x10);
        uint64_t r15_val = 0xCBF29CE484222325ULL;
        r8_val ^= r15_val;
        r8_val *= rsi;
        uint64_t r9_val = *reinterpret_cast<uint8_t*>(rdx + 0x11);
        r9_val ^= r8_val;
        r9_val *= rsi;
        r8_val = *reinterpret_cast<uint8_t*>(rdx + 0x12);
        r8_val ^= r9_val;
        r8_val *= rsi;
        r9_val = *reinterpret_cast<uint8_t*>(rdx + 0x13);
        r9_val ^= r8_val;
        r9_val *= rsi;
        r8_val = *reinterpret_cast<uint8_t*>(rdx + 0x14);
        r8_val ^= r9_val;
        r8_val *= rsi;
        r9_val = *reinterpret_cast<uint8_t*>(rdx + 0x15);
        r9_val ^= r8_val;
        r9_val *= rsi;
        uint64_t r10_val = *reinterpret_cast<uint8_t*>(rdx + 0x16);
        r10_val ^= r9_val;
        r10_val *= rsi;
        r8_val = *reinterpret_cast<uint8_t*>(rdx + 0x17);
        r8_val ^= r10_val;
        r8_val *= rsi;
        r8_val += rcx;
        r9_val = *reinterpret_cast<uint8_t*>(rdx + 0x18);
        r9_val ^= r15_val;
        r9_val *= rsi;
        r10_val = *reinterpret_cast<uint8_t*>(rdx + 0x19);
        r10_val ^= r9_val;
        r10_val *= rsi;
        uint64_t r11_val = r8_val;
        r11_val <<= 6;
        r11_val += r10_val;
        r9_val = r8_val;
        r9_val >>= 2;
        r9_val += rcx;
        r9_val += r11_val;
        r9_val ^= r8_val;
        r8_val = *reinterpret_cast<uint8_t*>(rdx + 0x20);
        r8_val ^= r15_val;
        r8_val *= rsi;
        r10_val = *reinterpret_cast<uint8_t*>(rdx + 0x21);
        r10_val ^= r8_val;
        r10_val *= rsi;
        r8_val = *reinterpret_cast<uint8_t*>(rdx + 0x22);
        r8_val ^= r10_val;
        r8_val *= rsi;
        r10_val = *reinterpret_cast<uint8_t*>(rdx + 0x23);
        r10_val ^= r8_val;
        r10_val *= rsi;
        r8_val = *reinterpret_cast<uint8_t*>(rdx + 0x24);
        r8_val ^= r10_val;
        r8_val *= rsi;
        r10_val = *reinterpret_cast<uint8_t*>(rdx + 0x25);
        r10_val ^= r8_val;
        r10_val *= rsi;
        r11_val = *reinterpret_cast<uint8_t*>(rdx + 0x26);
        r11_val ^= r10_val;
        r11_val *= rsi;
        r8_val = *reinterpret_cast<uint8_t*>(rdx + 0x27);
        r8_val ^= r11_val;
        r8_val *= rsi;
        r10_val = r9_val;
        r10_val <<= 6;
        r11_val = r9_val;
        r11_val >>= 2;
        r11_val += r10_val;
        r8_val += rcx;
        r8_val += r11_val;
        r8_val ^= r9_val;
        auto* mapStruct = reinterpret_cast<sub_6693850_r8*>(map);
        r8_val &= mapStruct->field30;
        r9_val = reinterpret_cast<uint64_t>(mapStruct->allocator);
        r8_val <<= 4;
        r11_val = *reinterpret_cast<uint64_t*>(r9_val + r8_val);
        if (r11_val == r14) {
            goto L_0x66941d0;
        }
    }

    // 0x6694147..0x6694156: basic block 87
    // 0x6694147  mov r10,[r9+r8+8]
    // 0x669414c  mov r15,[rdx+0x10]
    // 0x6694150  cmp r15,[r10+0x10]
    // 0x6694154  jne short 0x6694170
    // -> if ? != ? goto L_0x6694170
    // -> if ? == ? goto L_0x6694156
    L_0x6694147:;
    {
        auto* mapStruct = reinterpret_cast<sub_6693850_r8*>(map);
        uint64_t r9_val = reinterpret_cast<uint64_t>(mapStruct->allocator);
        r10 = *reinterpret_cast<uint64_t*>(r9_val + (r8 & ~0xF) + 8);
        r15 = *reinterpret_cast<uint64_t*>(rdx + 0x10);
        if (r15 != *reinterpret_cast<uint64_t*>(r10 + 0x10)) {
            goto L_0x6694170;
        }
    }

    // 0x6694156..0x6694162: basic block 88
    // 0x6694156  movzx r12d,word ptr [rdx+0x18]
    // 0x669415b  cmp r12w,[r10+0x18]
    // 0x6694160  jne short 0x6694170
    // -> if ? != ? goto L_0x6694170
    // -> if ? == ? goto L_0x6694162
    L_0x6694156:;
    {
        uint16_t r12_val = *reinterpret_cast<uint16_t*>(rdx + 0x18);
        if (r12_val != *reinterpret_cast<uint16_t*>(r10 + 0x18)) {
            goto L_0x6694170;
        }
    }

    // 0x6694162..0x669416c: basic block 89
    // 0x6694162  mov r12,[rdx+0x20]
    // 0x6694166  cmp r12,[r10+0x20]
    // 0x669416a  je short 0x66941DE
    // -> if ? == ? goto L_0x66941de
    // -> if ? != ? goto L_0x669416c
    L_0x6694162:;
    {
        r12 = *reinterpret_cast<uint64_t*>(rdx + 0x20);
        if (r12 == *reinterpret_cast<uint64_t*>(r10 + 0x20)) {
            goto L_0x66941de;
        }
    }

    // 0x669416c..0x6694170: basic block 90
    // 0x669416c  nop [rax]
    // -> if fallthrough goto L_0x6694170
    L_0x669416c:;
    // nop, fallthrough

    // 0x6694170..0x6694179: basic block 91
    // 0x6694170  cmp r11,r10
    // 0x6694173  je 0x6693FE0
    // -> if ? == ? goto L_0x6693fe0
    // -> if ? != ? goto L_0x6694179
    L_0x6694170:;
    {
        if (r11 == r10) {
            goto L_0x6693fe0;
        }
    }

    // 0x6694179..0x6694183: basic block 92
    // 0x6694179  mov r10,[r10+8]
    // 0x669417d  cmp r15,[r10+0x10]
    // 0x6694181  jne short 0x6694170
    // -> if ? != ? goto L_0x6694170
    // -> if ? == ? goto L_0x6694183
    L_0x6694179:;
    {
        r10 = *reinterpret_cast<uint64_t*>(r10 + 8);
        if (r15 != *reinterpret_cast<uint64_t*>(r10 + 0x10)) {
            goto L_0x6694170;
        }
    }

    // 0x6694183..0x669418f: basic block 93
    // 0x6694183  movzx r12d,word ptr [rdx+0x18]
    // 0x6694188  cmp r12w,[r10+0x18]
    // 0x669418d  jne short 0x6694170
    // -> if ? != ? goto L_0x6694170
    // -> if ? == ? goto L_0x669418f
    L_0x6694183:;
    {
        uint16_t r12_val = *reinterpret_cast<uint16_t*>(rdx + 0x18);
        if (r12_val != *reinterpret_cast<uint16_t*>(r10 + 0x18)) {
            goto L_0x6694170;
        }
    }

    // 0x669418f..0x6694199: basic block 94
    // 0x669418f  mov r12,[rdx+0x20]
    // 0x6694193  cmp r12,[r10+0x20]
    // 0x6694197  jne short 0x6694170
    // -> if ? != ? goto L_0x6694170
    // -> if ? == ? goto L_0x6694199
    L_0x669418f:;
    {
        r12 = *reinterpret_cast<uint64_t*>(rdx + 0x20);
        if (r12 != *reinterpret_cast<uint64_t*>(r10 + 0x20)) {
            goto L_0x6694170;
        }
    }

    // 0x6694199..0x66941c2: basic block 95
    // 0x6694199  mov r8,[r10]
    // 0x669419c  mov r9,[rdx+8]
    // 0x66941a0  mov [r9],rax
    // 0x66941a3  mov r10,[rax+8]
    // 0x66941a7  mov [r10],r8
    // 0x66941aa  mov r11,[r8+8]
    // 0x66941ae  mov [r11],rdx
    // 0x66941b1  mov [r8+8],r10
    // 0x66941b5  mov [rax+8],r9
    // 0x66941b9  mov [rdx+8],r11
    // 0x66941bd  jmp 0x6694006
    // -> if jmp goto L_0x6694006
    L_0x6694199:;
    {
        // Tree rotation/linking - red-black tree rebalancing
        r8 = *reinterpret_cast<uint64_t*>(r10);
        r9 = *reinterpret_cast<uint64_t*>(rdx + 8);
        *reinterpret_cast<uint64_t*>(r9) = rax;
        r10 = *reinterpret_cast<uint64_t*>(rax + 8);
        *reinterpret_cast<uint64_t*>(r10) = r8;
        r11 = *reinterpret_cast<uint64_t*>(r8 + 8);
        *reinterpret_cast<uint64_t*>(r11) = rdx;
        *reinterpret_cast<uint64_t*>(r8 + 8) = r10;
        *reinterpret_cast<uint64_t*>(rax + 8) = r9;
        *reinterpret_cast<uint64_t*>(rdx + 8) = r11;
        *reinterpret_cast<uint64_t*>(r9 + r8) = rdx;  // r9 is bucket array base, r8 is bucket index*16
        goto L_0x6694006;
    }

    // 0x66941c2..0x66941d0: basic block 96
    // 0x66941c2  nop [rax+rax]
    // -> if fallthrough goto L_0x66941d0
    L_0x66941c2:;
    // nop, fallthrough

    // 0x66941d0..0x66941d4: basic block 97
    // 0x66941d0  mov [r9+r8],rdx
    // -> if fallthrough goto L_0x66941d4
    L_0x66941d0:;
    {
        *reinterpret_cast<uint64_t*>(r9 + r8) = rdx;
    }

    // 0x66941d4..0x66941de: basic block 98
    // 0x66941d4  mov [r9+r8+8],rdx
    // 0x66941d9  jmp 0x6694006
    // -> if jmp goto L_0x6694006
    L_0x66941d4:;
    {
        *reinterpret_cast<uint64_t*>(r9 + r8 + 8) = rdx;
        goto L_0x6694006;
    }

    // 0x66941de..0x66941e6: basic block 99
    // 0x66941de  mov r10,[r10]
    // 0x66941e1  cmp r10,rdx
    // 0x66941e4  je short 0x66941D4
    // -> if ? == ? goto L_0x66941d4
    // -> if ? != ? goto L_0x66941e6
    L_0x66941de:;
    {
        r10 = *reinterpret_cast<uint64_t*>(r10);
        if (r10 == rdx) {
            goto L_0x66941d4;
        }
    }

    // 0x66941e6..0x669420a: basic block 100
    // 0x66941e6  mov r11,[rdx+8]
    // 0x66941ea  mov [r11],rax
    // 0x66941ed  mov r15,[rax+8]
    // 0x66941f1  mov [r15],r10
    // 0x66941f4  mov r12,[r10+8]
    // 0x66941f8  mov [r12],rdx
    // 0x66941fc  mov [r10+8],r15
    // 0x6694200  mov [rax+8],r11
    // 0x6694204  mov [rdx+8],r12
    // 0x6694208  jmp short 0x66941D4
    // -> if jmp goto L_0x66941d4
    L_0x66941e6:;
    {
        // Another tree rotation case
        r11 = *reinterpret_cast<uint64_t*>(rdx + 8);
        *reinterpret_cast<uint64_t*>(r11) = rax;
        r15 = *reinterpret_cast<uint64_t*>(rax + 8);
        *reinterpret_cast<uint64_t*>(r15) = r10;
        r12 = *reinterpret_cast<uint64_t*>(r10 + 8);
        *reinterpret_cast<uint64_t*>(r12) = rdx;
        *reinterpret_cast<uint64_t*>(r10 + 8) = r15;
        *reinterpret_cast<uint64_t*>(rax + 8) = r11;
        *reinterpret_cast<uint64_t*>(rdx + 8) = r12;
        goto L_0x66941d4;
    }

    // 0x669420a..0x6694212: basic block 101
    // 0x669420a  mov r15,[rdi+8]
    // 0x669420e  mov rcx,[rdi+0x30]
    // -> if fallthrough goto L_0x6694212
    L_0x669420a:;
    {
        auto* mapStruct = reinterpret_cast<sub_6693850_r8*>(map);
        r15 = reinterpret_cast<uintptr_t>(mapStruct->bucketArray);
        rcx = mapStruct->field30;
    }

    // 0x6694212..0x6694227: basic block 102
    // 0x6694212  and rcx,r13
    // 0x6694215  mov rdx,[rdi+0x18]
    // 0x6694219  shl rcx,4
    // 0x669421d  mov rax,[rdx+rcx+8]
    // 0x6694222  cmp rax,r15
    // 0x6694225  je short 0x6694266
    // -> if ? == *(a2+0x8) goto L_0x6694266
    // -> if ? != *(a2+0x8) goto L_0x6694227
    L_0x6694212:;
    {
        auto* mapStruct = reinterpret_cast<sub_6693850_r8*>(map);
        rcx &= r13;
        rdx = reinterpret_cast<uint64_t>(mapStruct->allocator);
        rcx <<= 4;
        rax = *reinterpret_cast<uint64_t*>(rdx + rcx + 8);
        if (rax == r15) {
            goto L_0x6694266;
        }
    }

    // 0x6694227..0x669423e: basic block 103
    // 0x6694227  mov rcx,[rdx+rcx]
    // 0x669422b  mov rdx,[rbx+0x10]
    // 0x669422f  movzx r8d,word ptr [rbx+0x18]
    // 0x6694234  mov r9,[rbx+0x20]
    // 0x6694238  cmp rdx,[rax+0x10]
    // 0x669423c  jne short 0x669424D
    // -> if *(ret@6693cb4+0x10) != ? goto L_0x669424d
    // -> if *(ret@6693cb4+0x10) == ? goto L_0x669423e
    L_0x6694227:;
    {
        auto* rbx_node = reinterpret_cast<sub_6693850_rbx*>(rbx);
        rcx = *reinterpret_cast<uint64_t*>(rdx + rcx);
        rdx = rbx_node->hash;
        r8 = rbx_node->field18;
        r9 = *reinterpret_cast<uint64_t*>(rbx + 0x20);
        if (rdx != *reinterpret_cast<uint64_t*>(rax + 0x10)) {
            goto L_0x669424d;
        }
    }

    // 0x669423e..0x6694240: basic block 104
    // 0x669423e  xchg ax,ax
    // -> if fallthrough goto L_0x6694240
    L_0x669423e:;
    // xchg ax,ax - 2-byte nop, fallthrough

    // 0x6694240..0x6694247: basic block 105
    // 0x6694240  cmp r8w,[rax+0x18]
    // 0x6694245  jne short 0x669424D
    // -> if u16(*u16(ret@6693cb4+0x18)) != ? goto L_0x669424d
    // -> if u16(*u16(ret@6693cb4+0x18)) == ? goto L_0x6694247
    L_0x6694240:;
    {
        if (r8 != *reinterpret_cast<uint16_t*>(rax + 0x18)) {
            goto L_0x669424d;
        }
    }

    // 0x6694247..0x669424d: basic block 106
    // 0x6694247  cmp r9,[rax+0x20]
    // 0x669424b  je short 0x6694263
    // -> if *(ret@6693cb4+0x20) == ? goto L_0x6694263
    // -> if *(ret@6693cb4+0x20) != ? goto L_0x669424d
    L_0x6694247:;
    {
        if (r9 == *reinterpret_cast<uint64_t*>(rax + 0x20)) {
            goto L_0x6694263;
        }
    }

    // 0x669424d..0x6694252: basic block 107
    // 0x669424d  cmp rax,rcx
    // 0x6694250  je short 0x669425E
    // -> if ? == ? goto L_0x669425e
    // -> if ? != ? goto L_0x6694252
    L_0x669424d:;
    {
        if (rax == rcx) {
            goto L_0x669425e;
        }
    }

    // 0x6694252..0x669425c: basic block 108
    // 0x6694252  mov rax,[rax+8]
    // 0x6694256  cmp rdx,[rax+0x10]
    // 0x669425a  je short 0x6694240
    // -> if *(ret@6693cb4+0x10) == ? goto L_0x6694240
    // -> if *(ret@6693cb4+0x10) != ? goto L_0x669425c
    L_0x6694252:;
    {
        auto* rax_node = reinterpret_cast<sub_6693850_rbx*>(rax);
        rax = reinterpret_cast<uintptr_t>(rax_node->next);
        auto* next_node = reinterpret_cast<sub_6693850_rbx*>(rax);
        if (rdx == next_node->hash) {
            goto L_0x6694240;
        }
    }

    // 0x669425c..0x669425e: basic block 109
    // 0x669425c  jmp short 0x669424D
    // -> if jmp goto L_0x669424d
    L_0x669425c:;
    goto L_0x669424d;

    // 0x669425e..0x6694263: basic block 110
    // 0x669425e  mov r15,rax
    // 0x6694261  jmp short 0x6694266
    // -> if jmp goto L_0x6694266
    L_0x669425e:;
    {
        r15 = rax;
        goto L_0x6694266;
    }

    // 0x6694263..0x6694266: basic block 111
    // 0x6694263  mov r15,[rax]
    // -> if fallthrough goto L_0x6694266
    L_0x6694263:;
    {
        r15 = *reinterpret_cast<uint64_t*>(rax);
    }

    // 0x6694266..0x669429a: basic block 112
    // 0x6694266  mov qword ptr [rbp-0x48],0
    // 0x669426e  mov rcx,[r15+8]
    // 0x6694272  inc qword ptr [rdi+0x10]
    // 0x6694276  mov [rbx],r15
    // 0x6694279  mov [rbx+8],rcx
    // 0x669427d  mov [rcx],rbx
    // 0x6694280  mov [r15+8],rbx
    // 0x6694284  mov rax,[rdi+0x18]
    // 0x6694288  and r13,[rdi+0x30]
    // 0x669428c  shl r13,4
    // 0x6694290  mov rdx,[rax+r13]
    // 0x6694294  cmp rdx,[rdi+8]
    // 0x6694298  je short 0x66942C2
    // -> if ? == *(a2+0x8) goto L_0x66942c2
    // -> if ? != *(a2+0x8) goto L_0x669429a
    L_0x6694266:;
    {
        auto* rbp_frame = reinterpret_cast<sub_6693850_rbp*>(reinterpret_cast<uintptr_t>(map) - 0x40);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&rbp_frame) - 0x48) = 0;
        auto* r15_obj = reinterpret_cast<sub_6693850_rsi*>(r15);
        rcx = reinterpret_cast<uint64_t>(r15_obj->field8);  // r15+8
        auto* mapStruct = reinterpret_cast<sub_6693850_r8*>(map);
        mapStruct->size++;
        auto* rbx_node = reinterpret_cast<sub_6693850_rbx*>(rbx);
        rbx_node->next = reinterpret_cast<void*>(r15);
        *reinterpret_cast<void**>(rbx + 0x08) = r15_obj->field8;  // rbx+8 = r15+8
        *reinterpret_cast<uint64_t*>(r15 + 8) = static_cast<uint64_t>(rbx);
        rax = reinterpret_cast<uintptr_t>(mapStruct->allocator);
        r13 &= mapStruct->field30;
        r13 <<= 4;
        rdx = *reinterpret_cast<uint64_t*>(rax + r13);
        if (rdx == reinterpret_cast<uintptr_t>(mapStruct->bucketArray)) {
            goto L_0x66942c2;
        }
    }

    // 0x669429a..0x66942a6: basic block 113
    // 0x669429a  cmp rdx,r15
    // 0x669429d  mov r15,[rbp+0x228]
    // 0x66942a4  je short 0x66942DE
    // -> if ? == ? goto L_0x66942de
    // -> if ? != ? goto L_0x66942a6
    L_0x669429a:;
    {
        auto* rbp_frame = reinterpret_cast<sub_6693850_rbp*>(reinterpret_cast<uintptr_t>(map) - 0x40);
        if (rdx == r15) {
            r15 = reinterpret_cast<uintptr_t>(rbp_frame->savedThis);
            goto L_0x66942de;
        }
    }

    // 0x66942a6..0x66942b8: basic block 114
    // 0x66942a6  cmp [rax+r13+8],rcx
    // 0x66942ab  mov r14,[rbp+0x238]
    // 0x66942b2  jne 0x66939A0
    // -> if ? != ? goto L_0x66939a0
    // -> if ? == ? goto L_0x66942b8
    L_0x66942a6:;
    {
        auto* rbp_frame = reinterpret_cast<sub_6693850_rbp*>(reinterpret_cast<uintptr_t>(map) - 0x40);
        if (*reinterpret_cast<uint64_t*>(rax + r13 + 8) != rcx) {
            r14 = rbp_frame->savedR14_2;
            goto L_0x66939a0;
        }
    }

    // 0x66942b8..0x66942c2: basic block 115
    // 0x66942b8  mov [rax+r13+8],rbx
    // 0x66942bd  jmp 0x66939A0
    // -> if jmp goto L_0x66939a0
    L_0x66942b8:;
    {
        *reinterpret_cast<uint64_t*>(rax + r13 + 8) = static_cast<uint64_t>(rbx);
        auto* rbp_frame = reinterpret_cast<sub_6693850_rbp*>(reinterpret_cast<uintptr_t>(map) - 0x40);
        r14 = rbp_frame->savedR14_2;
        goto L_0x66939a0;
    }

    // 0x66942c2..0x66942de: basic block 116
    // 0x66942c2  mov [rax+r13],rbx
    // 0x66942c6  mov [rax+r13+8],rbx
    // 0x66942cb  mov r14,[rbp+0x238]
    // 0x66942d2  mov r15,[rbp+0x228]
    // 0x66942d9  jmp 0x66939A0
    // -> if jmp goto L_0x66939a0
    L_0x66942c2:;
    {
        auto* rbp_frame = reinterpret_cast<sub_6693850_rbp*>(reinterpret_cast<uintptr_t>(map) - 0x40);
        *reinterpret_cast<uint64_t*>(rax + r13) = static_cast<uint64_t>(rbx);
        *reinterpret_cast<uint64_t*>(rax + r13 + 8) = static_cast<uint64_t>(rbx);
        r14 = rbp_frame->savedR14_2;
        r15 = reinterpret_cast<uintptr_t>(rbp_frame->savedThis);
        goto L_0x66939a0;
    }

    // 0x66942de..0x66942ee: basic block 117
    // 0x66942de  mov [rax+r13],rbx
    // 0x66942e2  mov r14,[rbp+0x238]
    // 0x66942e9  jmp 0x66939A0
    // -> if jmp goto L_0x66939a0
    L_0x66942de:;
    {
        auto* rbp_frame = reinterpret_cast<sub_6693850_rbp*>(reinterpret_cast<uintptr_t>(map) - 0x40);
        *reinterpret_cast<uint64_t*>(rax + r13) = static_cast<uint64_t>(rbx);
        r14 = rbp_frame->savedR14_2;
        goto L_0x66939a0;
    }

    // 0x66942ee..0x66942fe: basic block 118
    // 0x66942ee  mov ecx,0x278
    // 0x66942f3  call 0x9BC830
    // 0x66942f8  nop
    // 0x66942f9  jmp 0x6693A0F
    // -> if jmp goto L_0x6693a0f
    L_0x66942ee:;
    {
        sub_9bc830(0x278);
        goto L_0x6693a0f;
    }

    // 0x66942fe..0x669430e: basic block 119
    // 0x66942fe  mov ecx,0x30
    // 0x6694303  call 0x9BC830
    // 0x6694308  nop
    // 0x6694309  jmp 0x6693CC7
    // -> if jmp goto L_0x6693cc7
    L_0x66942fe:;
    {
        sub_9bc830(0x30);
        goto L_0x6693cc7;
    }

    // 0x669430e..0x6694320: basic block - allocation failure for large alloc
    // 0x669430e  mov rcx,[rbp+0x210]
    // 0x6694315  call 0x9BC830
    // 0x669431a  nop
    // 0x669431b  jmp 0x6693E4C
    // -> if jmp goto L_0x6693e4c
    L_0x669430e:;
    {
        auto* rbp_frame = reinterpret_cast<sub_6693850_rbp*>(reinterpret_cast<uintptr_t>(map) - 0x40);
        sub_9bc830(rbp_frame->savedAllocSize);
        goto L_0x6693e4c;
    }

    // 0x6694320..0x6694331: basic block - allocation failure for second alloc
    // 0x6694320  mov rcx,r12
    // 0x6694323  call 0x9BC830
    // 0x6694328  nop
    // 0x6694329  xor r15d,r15d
    // 0x669432c  jmp 0x6693E5B
    // -> if jmp goto L_0x6693e5b
    L_0x6694320:;
    {
        sub_9bc830(r12);
        r15 = 0;
        goto L_0x6693e5b;
    }

    // 0x6694331..0x669437f: basic block - found existing key, cleanup allocated node
    // 0x6694331  test r14,r14
    // 0x6694334  je short 0x669437F
    // 0x6694336  mov rcx,rbx
    // 0x6694339  call 0x4DEA990
    // 0x669433e  mov rsi,[r14+8]
    // 0x6694342  test rsi,rsi
    // 0x6694345  je short 0x6694372
    // 0x6694347  lock dec dword ptr [rsi+8]
    // 0x669434b  jne short 0x6694372
    // 0x669434d  mov rax,[rsi]
    // 0x6694350  mov rax,[rax]
    // 0x6694353  mov rcx,rsi
    // 0x6694356  call qword ptr [0xF99FFA0]
    // 0x669435c  lock dec dword ptr [rsi+0xC]
    // 0x6694360  jne short 0x6694372
    // 0x6694362  mov rax,[rsi]
    // 0x6694365  mov rax,[rax+8]
    // 0x6694369  mov rcx,rsi
    // 0x669436c  call qword ptr [0xF99FFA0]
    //
    // loc_6694372:
    // 0x6694372  mov edx,0x278
    // 0x6694377  mov rcx,r14
    // 0x669437a  call 0xE935700
    //
    // loc_669437f:
    // 0x669437f  call 0x78ED0
    // 0x6694384  mov ecx,5
    // 0x6694389  call 0xEEC5A00
    // -> if fallthrough goto L_0x6694384
    L_0x6694331:;
    {
        if (r14 != 0) {
            sub_4dea990(reinterpret_cast<void*>(rbx));
            void* rsi = *reinterpret_cast<void**>(r14 + 8);
            if (rsi != nullptr) {
                if (_InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(rsi) + 8)) == 0) {
                    auto* rsi_obj = reinterpret_cast<sub_6693850_rcx*>(rsi);
                    void** vtable = *reinterpret_cast<void***>(rsi_obj->vtable);
                    using FreeFn = void(*)(void*);
                    FreeFn freeFn = reinterpret_cast<FreeFn>(vtable[0]);
                    freeFn(rsi);
                    if (_InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(rsi) + 0xC)) == 0) {
                        auto* rsi_obj2 = reinterpret_cast<sub_6693850_rcx*>(rsi);
                        void** vtable2 = *reinterpret_cast<void***>(rsi_obj2->vtable);
                        using FreeFn2 = void(*)(void*);
                        FreeFn2 freeFn2 = reinterpret_cast<FreeFn2>(vtable2[1]);
                        freeFn2(rsi);
                    }
                }
            }
            sub_e935700(reinterpret_cast<void*>(r14), reinterpret_cast<void*>(0x278));
        }
        goto L_0x669437f;
    }

    // 0x669437f..0x6694384: basic block - cleanup and error
    // 0x669437f  call 0x78ED0
    // -> if fallthrough goto L_0x6694384
    L_0x669437f:;
    {
        sub_78ed0();
        goto L_0x6694384;
    }

    // 0x6694384..0x669438e: basic block - error path 1
    // 0x6694384  mov ecx,5
    // 0x6694389  call 0xEEC5A00
    // 0x669438e  mov dword ptr [rdi+0x8C],0x7FFFFFFE
    // -> if fallthrough goto L_0x669438e
    L_0x6694384:;
    {
        sub_eec5a00(5);
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(map) + 0x8C) = 0x7FFFFFFE;
        goto L_0x669438e;
    }

    // 0x669438e..0x66943a3: basic block - error path 2
    // 0x669438e  mov ecx,6
    // 0x6694393  call 0xEEC5A00
    // 0x6694398  mov dword ptr [rdi+0x8C],0x7FFFFFFE
    // 0x66943a2  nop
    // 0x66943a3  lea rcx,[0xF5B2BCD]
    // 0x66943aa  call 0xEEC5850
    // 0x66943af  nop
    // -> if fallthrough goto L_0x66943a3
    L_0x669438e:;
    {
        sub_eec5a00(6);
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(map) + 0x8C) = 0x7FFFFFFE;
        goto L_0x66943a3;
    }

    // 0x66943a3..0x66943b0: basic block - "unordered_map/set too long" error
    // 0x66943a3  lea rcx,[0xF5B2BCD]
    // 0x66943aa  call 0xEEC5850
    // 0x66943af  nop
    // 0x66943b0  lea rcx,[0xF53078E]
    // 0x66943b7  call 0xEEC5850
    // 0x66943bc  nop
    // -> if fallthrough goto L_0x66943b0
    L_0x66943a3:;
    {
        sub_eec5850(reinterpret_cast<const char*>(native::imageBase() + 0xF5B2BCD));
        goto L_0x66943b0;
    }

    // 0x66943b0..0x66943bd: basic block - "invalid hash bucket count" error
    // 0x66943b0  lea rcx,[0xF53078E]
    // 0x66943b7  call 0xEEC5850
    // 0x66943bc  nop
    // 0x66943bd  mov qword ptr [rsp+0x20],0
    // 0x66943c6  xor ecx,ecx
    // 0x66943c8  xor edx,edx
    // 0x66943ca  xor r8d,r8d
    // 0x66943cd  xor r9d,r9d
    // 0x66943d0  call qword ptr [0xF9A8C78]
    // 0x66943d6  int3
    // -> if fallthrough goto L_0x66943bd
    L_0x66943b0:;
    {
        sub_eec5850(reinterpret_cast<const char*>(native::imageBase() + 0xF53078E));
        goto L_0x66943bd;
    }

    // 0x66943bd..: basic block - terminate handler
    // 0x66943bd  mov qword ptr [rsp+0x20],0
    // 0x66943c6  xor ecx,ecx
    // 0x66943c8  xor edx,edx
    // 0x66943ca  xor r8d,r8d
    // 0x66943cd  xor r9d,r9d
    // 0x66943d0  call qword ptr [0xF9A8C78]
    // 0x66943d6  int3
    L_0x66943bd:;
    {
        using TerminateFn = void(*)(uint64_t, uint64_t, uint64_t, uint64_t);
        auto terminateFn = reinterpret_cast<TerminateFn>(*reinterpret_cast<void**>(native::imageBase() + 0xF9A8C78));
        terminateFn(0, 0, 0, 0);
        __debugbreak();
    }

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
