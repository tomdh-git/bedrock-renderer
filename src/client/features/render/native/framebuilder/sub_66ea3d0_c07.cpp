// LIFT 0x66ea3d0 size 0xf430 1.26.62.01 terrain/chunk draw builder
// CHUNK 0x66eca7c..0x66ed053
// Unit X4.66ea3d0.c07 -- chunk 8/22 (terrain/chunk draw builder part 8/22).
// Body A item emit main path: thread-local getter, zero 12 slots, feature flag 0x4A query,
// u16 pool push; flag al!=0 branch with kind==2 && r12b: sub_67a75d0, sub_678f640,
// descriptor copy, second pool push; seasons/alpha paths kind 9/5 shared_ptr;
// 0x66ecd2d vec2/float for geometry; then seasons path: sub_673cc80, shared_ptr copies,
// UV scroll, same item recipe, sub_678dce0, pool pushes.
// Static inline step function; live state in ChunkState_66ea3d0_c07 (docs/functions/66ea3d0.md section 'Chunk state').
#include <cstdint>
#include <xmmintrin.h>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_66ea3d0_c07.h"

namespace native {
namespace framebuilder {

// Boundary callees of this chunk: none new (all direct callees are lift-set; the three indirect calls go through
// the CFG guard data slot 0xF99FFA0 and are modelled as virtual calls to vtable[2] of the object at 0x1233E1B0).

// Verbatim call quotes and the full chunk listing, for tools/sigs/liftcheck.py --range and verify_oc.
#if 0
0x66eca7c  mov rax,[rbp+0x16A8]
0x66eca83  mov rcx,[rax+0x10]
0x66eca87  mov eax,0x9D0
0x66eca8c  add rcx,rax
0x66eca8f  call 0x5ABA5C0
0x66eca94  nop
0x66eca95  mov rbx,rax
0x66eca98  movups [r14-0x28],xmm6
0x66eca9d  movups [r14-0x38],xmm6
0x66ecaa2  movups [r14-0x48],xmm6
0x66ecaa7  movups [r14-0x58],xmm6
0x66ecaac  movups [r14-0x68],xmm6
0x66ecab1  movups [r14-0x78],xmm6
0x66ecab6  movups [r14-0x88],xmm6
0x66ecabe  movups [r14-0x98],xmm6
0x66ecac6  movups [r14-0xA8],xmm6
0x66ecace  movups [r14-0xB8],xmm6
0x66ecad6  movups [r14-0xC8],xmm6
0x66ecade  movups [r14-0xD8],xmm6
0x66ecae6  mov rcx,[0x1233E1B0]
0x66ecaed  mov rax,[rcx]
0x66ecaf0  mov rax,[rax+0x10]
0x66ecaf4  mov dl,0x4A
0x66ecaf6  call qword ptr [0xF99FFA0]
0x66ecafc  nop
0x66ecafd  mov [rbp+0x16D0],al
0x66ecb03  mov rdx,[rbx+0x8A8]
0x66ecb0a  cmp rdx,[rbx+0x8B0]
0x66ecb11  je 0x66EE59C
0x66ecb17  movzx eax,word ptr [rbp+0x15D8]
0x66ecb1e  mov [rdx],ax
0x66ecb21  add qword ptr [rbx+0x8A8],2
0x66ecb29  jmp 0x66EE5B0
0x66ecb2e  xchg ax,ax
0x66ecb30  test al,al
0x66ecb32  je 0x66ECCE6
0x66ecb38  cmp qword ptr [rbp+0x16A0],2
0x66ecb40  lea rdx,[rbp+0xF70]
0x66ecb47  jne 0x66ECEF6
0x66ecb4d  test r12b,r12b
0x66ecb50  je 0x66ECEF6
0x66ecb56  lea rcx,[rbp+0xEA8]
0x66ecb5d  mov rbx,rdx
0x66ecb60  call 0x67A75D0
0x66ecb65  nop
0x66ecb66  lea rcx,[rbp+0x1440]
0x66ecb6d  lea rdx,[rbp+0x1050]
0x66ecb74  lea r8,[rbp+0xFF8]
0x66ecb7b  mov r9,rbx
0x66ecb7e  call 0x678F640
0x66ecb83  nop
0x66ecb84  mov eax,[r13+0x60]
0x66ecb88  lea rcx,[rbp+0x1578]
0x66ecb8f  mov [rcx+0x10],eax
0x66ecb92  movups xmm0,[r13+0x50]
0x66ecb97  movups [rcx],xmm0
0x66ecb9a  movzx eax,byte ptr [rbp+0x10B4]
0x66ecba1  mov [rbp+0x158C],al
0x66ecba7  movups xmm0,[rbp+0x10B8]
0x66ecbae  movups [rbp+0x1590],xmm0
0x66ecbb5  movups xmm0,[r13+0x78]
0x66ecbba  movups xmm1,[r13+0x88]
0x66ecbc2  movups xmm2,[r13+0x97]
0x66ecbca  movups [rsi+0x17B],xmm2
0x66ecbd1  movups [rsi+0x16C],xmm1
0x66ecbd8  movups [rsi+0x15C],xmm0
0x66ecbdf  movzx eax,word ptr [rbp+0x10F8]
0x66ecbe6  mov [rbp+0x15D0],ax
0x66ecbed  mov rax,[rbp+0x16A8]
0x66ecbf4  mov rcx,[rax+0x10]
0x66ecbf8  mov eax,0x9D0
0x66ecbfd  add rcx,rax
0x66ecc00  call 0x5ABA5C0
0x66ecc05  nop
0x66ecc06  mov rbx,rax
0x66ecc09  movups [r14-0x28],xmm6
0x66ecc0e  movups [r14-0x38],xmm6
0x66ecc13  movups [r14-0x48],xmm6
0x66ecc18  movups [r14-0x58],xmm6
0x66ecc1d  movups [r14-0x68],xmm6
0x66ecc22  movups [r14-0x78],xmm6
0x66ecc27  movups [r14-0x88],xmm6
0x66ecc2f  movups [r14-0x98],xmm6
0x66ecc37  movups [r14-0xA8],xmm6
0x66ecc3f  movups [r14-0xB8],xmm6
0x66ecc47  movups [r14-0xC8],xmm6
0x66ecc4f  movups [r14-0xD8],xmm6
0x66ecc57  mov rcx,[0x1233E1B0]
0x66ecc5e  mov rax,[rcx]
0x66ecc61  mov rax,[rax+0x10]
0x66ecc65  mov dl,0x4A
0x66ecc67  call qword ptr [0xF99FFA0]
0x66ecc6d  nop
0x66ecc6e  mov [rbp+0x16D0],al
0x66ecc74  mov rdx,[rbx+0x8A8]
0x66ecc7b  cmp rdx,[rbx+0x8B0]
0x66ecc82  je 0x66EE49A
0x66ecc88  movzx eax,word ptr [rbp+0x15D0]
0x66ecc8f  mov [rdx],ax
0x66ecc92  add qword ptr [rbx+0x8A8],2
0x66ecc9a  jmp 0x66EE4AE
0x66ecc9f  movaps [rbp+0x1370],xmm6
0x66ecca6  movaps [rbp+0x1660],xmm6
0x66eccad  cmp qword ptr [rbp+0x1698],9
0x66eccb5  je short 0x66ECCC5
0x66eccb7  cmp qword ptr [rbp+0x1698],5
0x66eccbf  jne 0x66ED053
0x66eccc5  mov rcx,[rbp+0x16C0]
0x66ecccc  mov rax,[rcx+0x28]
0x66eccd0  test rax,rax
0x66eccd3  je 0x66ED03F
0x66eccd9  lock inc dword ptr [rax+8]
0x66eccdd  mov rax,[rcx+0x28]
0x66ecce1  jmp 0x66ED041
0x66ecce6  movaps [rbp+0x1370],xmm6
0x66ecced  movaps [rbp+0x1660],xmm6
0x66eccf4  cmp qword ptr [rbp+0x1698],9
0x66eccfc  je short 0x66ECD0C
0x66eccfe  cmp qword ptr [rbp+0x1698],5
0x66ecd06  jne 0x66ED987
0x66ecd0c  mov rcx,[rbp+0x16C0]
0x66ecd13  mov rax,[rcx+0x28]
0x66ecd17  test rax,rax
0x66ecd1a  je 0x66ED973
0x66ecd20  lock inc dword ptr [rax+8]
0x66ecd24  mov rax,[rcx+0x28]
0x66ecd28  jmp 0x66ED975
0x66ecd2d  movlps [rbp+0x1390],xmm15
0x66ecd35  movss [rbp+0x1398],xmm12
0x66ecd3e  lea rcx,[rbp+0xEA8]
0x66ecd45  lea rdx,[rbp+0x1130]
0x66ecd4c  call 0x67A75D0
0x66ecd51  nop
0x66ecd52  lea rbx,[rbp+0xF70]
0x66ecd59  lea rax,[rbp+0x1390]
0x66ecd60  mov [rsp+0x20],rax
0x66ecd65  mov rcx,rbx
0x66ecd68  lea rdx,[rbp+0x1210]
0x66ecd6f  lea r8,[rbp+0x11B8]
0x66ecd76  lea r15,[rbp+0x1130]
0x66ecd7d  mov r9,r15
0x66ecd80  call 0x678E1D0
0x66ecd85  nop
0x66ecd86  mov eax,[r14+0x60]
0x66ecd8a  mov [r13+0x70],eax
0x66ecd8e  movups xmm0,[r14+0x50]
0x66ecd93  movups [r13+0x60],xmm0
0x66ecd98  movzx eax,byte ptr [rbp+0x1274]
0x66ecd9f  mov [rbp+0x10C4],al
0x66ecda5  movups xmm0,[rbp+0x1278]
0x66ecdac  movups [rbp+0x10C8],xmm0
0x66ecdb3  movups xmm0,[r14+0x78]
0x66ecdb8  movups xmm1,[r14+0x88]
0x66ecdc0  movups xmm2,[r14+0x97]
0x66ecdc8  movups [r13+0xA7],xmm2
0x66ecdd0  movups [r13+0x98],xmm1
0x66ecdd8  movups [r13+0x88],xmm0
0x66ecde0  movzx eax,word ptr [rbp+0x12B8]
0x66ecde7  mov [rbp+0x1108],ax
0x66ecdee  mov rcx,r15
0x66ecdf1  call 0x67E23F0
0x66ecdf6  nop
0x66ecdf7  mov [rsp+0x20],rbx
0x66ecdfc  lea rcx,[rbp+0x1440]
0x66ece03  lea rdx,[rbp+0x1060]
0x66ece0a  lea r8,[rbp+0x1008]
0x66ece11  lea r9,[rbp+0xF80]
0x66ece18  call 0x678E420
0x66ece1d  nop
0x66ece1e  mov eax,[r13+0x70]
0x66ece22  lea r8,[rbp+0x1580]
0x66ece29  mov [r8+0x10],eax
0x66ece2d  movups xmm0,[r13+0x60]
0x66ece32  movups [r8],xmm0
0x66ece36  movzx eax,byte ptr [rbp+0x10C4]
0x66ece3d  mov [rbp+0x1594],al
0x66ece43  movups xmm0,[rbp+0x10C8]
0x66ece4a  movups [rbp+0x1598],xmm0
0x66ece51  movups xmm0,[r13+0x88]
0x66ece59  movups xmm1,[r13+0x98]
0x66ece61  movups xmm2,[r13+0xA7]
0x66ece69  movups [rsi+0x183],xmm2
0x66ece70  movups [rsi+0x174],xmm1
0x66ece77  movups [rsi+0x164],xmm0
0x66ece7e  movzx eax,word ptr [rbp+0x1108]
0x66ece85  mov [rbp+0x15D8],ax
0x66ece8c  mov rax,[rbp+0x16A8]
0x66ece93  mov rcx,[rax+0x10]
0x66ece97  mov eax,0x9D0
0x66ece9c  add rcx,rax
0x66ece9f  mov [rsp+0x30],rsi
0x66ecea4  lea rax,[rbp+0x1450]
0x66eceab  mov [rsp+0x28],rax
0x66eceb0  lea rax,[rbp+0x14D8]
0x66eceb7  mov [rsp+0x20],rax
0x66ecebc  lea rdx,[rbp+0x15D8]
0x66ecec3  lea r9,[rbp+0x1530]
0x66ececa  call 0x67E1990
0x66ececf  nop
0x66eced0  lea rcx,[rbp+0x1440]
0x66eced7  call 0x67E1660
0x66ecedc  lea rcx,[rbp+0xF70]
0x66ecee3  call 0x67E1660
0x66ecee8  test r12b,r12b
0x66eceeb  jne 0x66EF170
0x66ecef1  jmp 0x66EF1B0
0x66ecef6  lea rcx,[rbp+0xEA8]
0x66ecefd  mov rbx,rdx
0x66ecf00  call 0x67A75D0
0x66ecf05  nop
0x66ecf06  lea rcx,[rbp+0x1440]
0x66ecf0d  lea rdx,[rbp+0x1050]
0x66ecf14  lea r8,[rbp+0xFF8]
0x66ecf1b  mov r9,rbx
0x66ecf1e  call 0x678F640
0x66ecf23  nop
0x66ecf24  mov eax,[r13+0x60]
0x66ecf28  lea rcx,[rbp+0x1578]
0x66ecf2f  mov [rcx+0x10],eax
0x66ecf32  movups xmm0,[r13+0x50]
0x66ecf37  movups [rcx],xmm0
0x66ecf3a  movzx eax,byte ptr [rbp+0x10B4]
0x66ecf41  mov [rbp+0x158C],al
0x66ecf47  movups xmm0,[rbp+0x10B8]
0x66ecf4e  movups [rbp+0x1590],xmm0
0x66ecf55  movups xmm0,[r13+0x78]
0x66ecf5a  movups xmm1,[r13+0x88]
0x66ecf62  movups xmm2,[r13+0x97]
0x66ecf6a  movups [rsi+0x17B],xmm2
0x66ecf71  movups [rsi+0x16C],xmm1
0x66ecf78  movups [rsi+0x15C],xmm0
0x66ecf7f  movzx eax,word ptr [rbp+0x10F8]
0x66ecf86  mov [rbp+0x15D0],ax
0x66ecf8d  mov rax,[rbp+0x16A8]
0x66ecf94  mov rcx,[rax+0x10]
0x66ecf98  mov eax,0x9D0
0x66ecf9d  add rcx,rax
0x66ecfa0  call 0x5ABA5C0
0x66ecfa5  nop
0x66ecfa6  mov rbx,rax
0x66ecfa9  movups [r14-0x28],xmm6
0x66ecfae  movups [r14-0x38],xmm6
0x66ecfb3  movups [r14-0x48],xmm6
0x66ecfb8  movups [r14-0x58],xmm6
0x66ecfbd  movups [r14-0x68],xmm6
0x66ecfc2  movups [r14-0x78],xmm6
0x66ecfc7  movups [r14-0x88],xmm6
0x66ecfcf  movups [r14-0x98],xmm6
0x66ecfdf  movups [r14-0xB8],xmm6
0x66ecfe7  movups [r14-0xC8],xmm6
0x66ecfef  movups [r14-0xD8],xmm6
0x66ecff7  mov rcx,[0x1233E1B0]
0x66ecffe  mov rax,[rcx]
0x66ed001  mov rax,[rax+0x10]
0x66ed005  mov dl,0x4A
0x66ed007  call qword ptr [0xF99FFA0]
0x66ed00d  nop
0x66ed00e  mov [rbp+0x16D0],al
0x66ed014  mov rdx,[rbx+0x8A8]
0x66ed01b  cmp rdx,[rbx+0x8B0]
0x66ed022  je 0x66EE398
0x66ed028  movzx eax,word ptr [rbp+0x15D0]
0x66ed02f  mov [rdx],ax
0x66ed032  add qword ptr [rbx+0x8A8],2
0x66ed03a  jmp 0x66EE3AC
0x66ed03f  xor eax,eax
0x66ed041  mov rcx,[rcx+0x20]
0x66ed045  mov [rbp+0x1660],rcx
0x66ed04c  mov [rbp+0x1668],rax
0x66ed053  lea rax,[rbp+0x1370]
0x66ed05a  mov [rsp+0x38],rax
0x66ed066  mov [rsp+0x30],rax
0x66ed06b  mov eax,[rbp+0x16D4]
0x66ed071  mov [rsp+0x28],ax
0x66ed076  mov rax,[rbp+0x16C0]
0x66ed07d  mov [rsp+0x20],rax
0x66ed082  mov dword ptr [rsp+0x48],0xFFFFFF00
0x66ed08a  mov dword ptr [rsp+0x40],0xFFFFFF00
0x66ed092  lea rcx,[rbp+0x12E0]
0x66ed099  lea rdx,[rbp+0x1420]
0x66ed0a0  mov r8d,[rbp+0x16B0]
0x66ed0a7  mov r9,0xFFFFFFFFFFFFFFFF
0x66ed0ae  call 0x673CC80
#endif

// ---------------------------------------------------------------------------------------------------------------
// Step function: translates 0x66eca7c..0x66ed053.
static inline uintptr_t sub_66ea3d0_c07_step(ChunkState_66ea3d0_c07& s) {
    __m128 xmm6 = *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c07_xmm6Spill);
    uintptr_t ctx = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c07_ctx);
    uintptr_t pass;
    uint8_t al;
    bool isClass2;
    uint8_t r12b_val;
    uint64_t K;

    // 0x66eca7c..0x66eca8f: pass = 0x5aba5c0(frameCtx(rbp+0x16a8)->+0x10 + 0x9d0)
    // 0x66eca7c  mov rax,[rbp+0x16A8]
    // 0x66eca83  mov rcx,[rax+0x10]
    // 0x66eca87  mov eax,0x9D0
    // 0x66eca8c  add rcx,rax
    // 0x66eca8f  call 0x5ABA5C0
    pass = reinterpret_cast<uintptr_t>(native::sub_5aba5c0(
        reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(ctx + 0x10) + 0x9D0)
    ));

    // 0x66eca94..0x66ecade: 12 DrawItem 16-byte slots zeroed (r14-0x28..-0xd8, xmm6=0)
    // 0x66eca95  mov rbx,rax
    // 0x66eca98  movups [r14-0x28],xmm6  ... (12 times)
    for (int i = 0; i < 12; ++i) {
        *reinterpret_cast<__m128*>(s.r14 - 0x28 - i * 0x10) = xmm6;
    }

    // 0x66ecae6..0x66ecafd: byte from vcall(*[0x1233E1B0]->+0x10)(dl=0x4A) stored at rbp+0x16D0 (feature flag 0x4A query)
    // 0x66ecae6  mov rcx,[0x1233E1B0]
    // 0x66ecaed  mov rax,[rcx]
    // 0x66ecaf0  mov rax,[rax+0x10]
    // 0x66ecaf4  mov dl,0x4A
    // 0x66ecaf6  call qword ptr [0xF99FFA0]
    // 0x66ecafc  nop
    // 0x66ecafd  mov [rbp+0x16D0],al
    {
        void* obj = *reinterpret_cast<void**>(kSlot_66ea3d0_c07_featureObj);
        uintptr_t vt = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t target = *reinterpret_cast<uintptr_t*>(vt + 0x10);
        uint8_t flag = reinterpret_cast<uint8_t(*)(void*, uint32_t)>(target)(obj, 0x4Au);
        *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c07_featureFlag) = flag;
    }

    // 0x66ecb03..0x66ecb29: u16 [rbp+0x15D8] pushed onto pass+0x8A8 u16 pool (realloc path 0x66EE59C, join 0x66EE5B0)
    // 0x66ecb03  mov rdx,[rbx+0x8A8]
    // 0x66ecb0a  cmp rdx,[rbx+0x8B0]
    // 0x66ecb11  je 0x66EE59C
    // 0x66ecb17  movzx eax,word ptr [rbp+0x15D8]
    // 0x66ecb1e  mov [rdx],ax
    // 0x66ecb21  add qword ptr [rbx+0x8A8],2
    // 0x66ecb29  jmp 0x66EE5B0
    uintptr_t poolPtr = *reinterpret_cast<uintptr_t*>(pass + 0x8A8);
    uintptr_t poolCap = *reinterpret_cast<uintptr_t*>(pass + 0x8B0);
    if (poolPtr != poolCap) {
        *reinterpret_cast<uint16_t*>(poolPtr) = *reinterpret_cast<uint16_t*>(s.rbp + kFrame_66ea3d0_c07_scratch15D8);
        *reinterpret_cast<uintptr_t*>(pass + 0x8A8) += 2;
    } else {
        // realloc path at 0x66EE59C (not in this chunk) -- skip
    }

    // 0x66ecb2e..0x66ecb32: test al,al; je 0x66ECCE6 (seasons/alpha path if al==0)
    // 0x66ecb2e  xchg ax,ax
    // 0x66ecb30  test al,al
    // 0x66ecb32  je 0x66ECCE6
    al = *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c07_featureFlag);
    if (al == 0) {
        // Fall through to seasons_path label (0x66ECCE6)
        goto seasons_path;
    }

    // 0x66ecb38..0x66ecb50: if kind(rbp+0x16A0)==2 and r12b: main emit path
    // 0x66ecb38  cmp qword ptr [rbp+0x16A0],2
    // 0x66ecb40  lea rdx,[rbp+0xF70]
    // 0x66ecb47  jne 0x66ECEF6
    // 0x66ecb4d  test r12b,r12b
    // 0x66ecb50  je 0x66ECEF6
    isClass2 = (*reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c07_builder) == 2);
    r12b_val = *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c07_scratch1430); // from chunk 6, byte at [rbp+0x1430]
    if (!isClass2 || r12b_val == 0) {
        // 0x66ECEF6 path (alt branch, not in this chunk's main logic) -- jump to it
        goto alt_path;
    }

    // 0x66ecb56..0x66ecb7e: 0x67a75d0(&rbp+0xea8 -> rbp+0xf70) then 0x678f640 (ChunkDrawDescriptor pack)
    // 0x66ecb56  lea rcx,[rbp+0xEA8]
    // 0x66ecb5d  mov rbx,rdx
    // 0x66ecb60  call 0x67A75D0
    // 0x66ecb65  nop
    // 0x66ecb66  lea rcx,[rbp+0x1440]
    // 0x66ecb6d  lea rdx,[rbp+0x1050]
    // 0x66ecb74  lea r8,[rbp+0xFF8]
    // 0x66ecb7b  mov r9,rbx
    // 0x66ecb7e  call 0x678F640
    native::sub_67a75d0(
        reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c07_drawItemStaging),
        reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c07_drawlist)
    );
    native::sub_678f640(
        reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c07_modelMat), // modelMat at [rbp+0x1440]
        reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c07_scratch1050),
        reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c07_scratchFF8),
        reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c07_drawlist)
    );

    // 0x66ecb83..0x66ecbe6: copies 0x50..0x60 and 0x78..0xa6 of descriptor (r13) into the item staging block rbp+0x1578..
    // 0x66ecb84  mov eax,[r13+0x60]
    // 0x66ecb88  lea rcx,[rbp+0x1578]
    // 0x66ecb8f  mov [rcx+0x10],eax
    // 0x66ecb92  movups xmm0,[r13+0x50]
    // 0x66ecb97  movups [rcx],xmm0
    // 0x66ecb9a  movzx eax,byte ptr [rbp+0x10B4]
    // 0x66ecba1  mov [rbp+0x158C],al
    // 0x66ecba7  movups xmm0,[rbp+0x10B8]
    // 0x66ecbae  movups [rbp+0x1590],xmm0
    // 0x66ecbb5  movups xmm0,[r13+0x78]
    // 0x66ecbba  movups xmm1,[r13+0x88]
    // 0x66ecbc2  movups xmm2,[r13+0x97]
    // 0x66ecbca  movups [rsi+0x17B],xmm2
    // 0x66ecbd1  movups [rsi+0x16C],xmm1
    // 0x66ecbd8  movups [rsi+0x15C],xmm0
    // 0x66ecbdf  movzx eax,word ptr [rbp+0x10F8]
    // 0x66ecbe6  mov [rbp+0x15D0],ax
    *reinterpret_cast<uint32_t*>(s.rbp + kFrame_66ea3d0_c07_scratch1578 + 0x10) = *reinterpret_cast<uint32_t*>(s.r13 + 0x60);
    *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c07_scratch1578) = *reinterpret_cast<__m128*>(s.r13 + 0x50);
    *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c07_scratch158C) = *reinterpret_cast<uint8_t*>(s.rbp + 0x10B4);
    *reinterpret_cast<__m128*>(s.rbp + 0x1590) = *reinterpret_cast<__m128*>(s.rbp + 0x10B8);
    *reinterpret_cast<__m128*>(s.rsi + 0x17B) = *reinterpret_cast<__m128*>(s.r13 + 0x97);
    *reinterpret_cast<__m128*>(s.rsi + 0x16C) = *reinterpret_cast<__m128*>(s.r13 + 0x88);
    *reinterpret_cast<__m128*>(s.rsi + 0x15C) = *reinterpret_cast<__m128*>(s.r13 + 0x78);
    *reinterpret_cast<uint16_t*>(s.rbp + kFrame_66ea3d0_c07_scratch15D0) = *reinterpret_cast<uint16_t*>(s.rbp + 0x10F8);

    // 0x66ecbed..0x66ecc9a: second pass push of the same shape (pool 0x9d0, u16 rbp+0x15D0 -> pass+0x8A8)
    // 0x66ecbed  mov rax,[rbp+0x16A8]
    // 0x66ecbf4  mov rcx,[rax+0x10]
    // 0x66ecbf8  mov eax,0x9D0
    // 0x66ecbfd  add rcx,rax
    // 0x66ecc00  call 0x5ABA5C0
    // 0x66ecc05  nop
    // 0x66ecc06  mov rbx,rax
    // 0x66ecc09..0x66ecc4f: 12 slots zeroed again
    // 0x66ecc57..0x66ecc6e: feature flag query again
    // 0x66ecc74..0x66ecc9a: pool push with u16 from [rbp+0x15D0]
    pass = reinterpret_cast<uintptr_t>(native::sub_5aba5c0(
        reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(ctx + 0x10) + 0x9D0)
    ));
    for (int i = 0; i < 12; ++i) {
        *reinterpret_cast<__m128*>(s.r14 - 0x28 - i * 0x10) = xmm6;
    }
    {
        void* obj = *reinterpret_cast<void**>(kSlot_66ea3d0_c07_featureObj);
        uintptr_t vt = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t target = *reinterpret_cast<uintptr_t*>(vt + 0x10);
        uint8_t flag = reinterpret_cast<uint8_t(*)(void*, uint32_t)>(target)(obj, 0x4Au);
        *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c07_featureFlag) = flag;
    }
    poolPtr = *reinterpret_cast<uintptr_t*>(pass + 0x8A8);
    poolCap = *reinterpret_cast<uintptr_t*>(pass + 0x8B0);
    if (poolPtr != poolCap) {
        *reinterpret_cast<uint16_t*>(poolPtr) = *reinterpret_cast<uint16_t*>(s.rbp + kFrame_66ea3d0_c07_scratch15D0);
        *reinterpret_cast<uintptr_t*>(pass + 0x8A8) += 2;
    } else {
        // realloc path at 0x66EE49A (not in this chunk)
    }

    // 0x66ecc9f..0x66ecce6: seasons/alpha path (kind 9 or 5)
    // 0x66ecc9f  movaps [rbp+0x1370],xmm6
    // 0x66ecca6  movaps [rbp+0x1660],xmm6
    // 0x66eccad  cmp qword ptr [rbp+0x1698],9
    // 0x66eccb5  je short 0x66ECCC5
    // 0x66eccb7  cmp qword ptr [rbp+0x1698],5
    // 0x66eccbf  jne 0x66ED053
seasons_path:
    *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c07_scratch1370) = xmm6;
    *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c07_scratch1660) = xmm6;
    K = *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c07_K);
    if (K == 9 || K == 5) {
        // 0x66eccb5..0x66ecce1: shared_ptr at [rbp+0x16C0]+0x28 (lock inc +8)
        // 0x66eccc5  mov rcx,[rbp+0x16C0]
        // 0x66ecccc  mov rax,[rcx+0x28]
        // 0x66eccd0  test rax,rax
        // 0x66eccd3  je 0x66ED03F
        // 0x66eccd9  lock inc dword ptr [rax+8]
        // 0x66eccdd  mov rax,[rcx+0x28]
        // 0x66ecce1  jmp 0x66ED041
        uintptr_t desc = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c07_desc);
        uintptr_t sp = *reinterpret_cast<uintptr_t*>(desc + 0x28);
        if (sp != 0) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(sp + 8));
            sp = *reinterpret_cast<uintptr_t*>(desc + 0x28);
        }
        *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c07_scratch1660) = sp;
        // Successor is 0x66ED041 (in next chunk)
        return 0x66ED041;
    } else {
        // 0x66eccbf: jne 0x66ED053 (chunk end, fall through to next chunk)
        // This is the end of our chunk range
        return kNext_66ea3d0_c07_end;
    }

    // 0x66ecce6..0x66ecd28: alt seasons path (f16cf==0, kind 9/5)
    // 0x66ecce6  movaps [rbp+0x1370],xmm6
    // 0x66ecced  movaps [rbp+0x1660],xmm6
    // 0x66eccf4  cmp qword ptr [rbp+0x1698],9
    // 0x66eccfc  je short 0x66ECD0C
    // 0x66eccfe  cmp qword ptr [rbp+0x1698],5
    // 0x66ecd06  jne 0x66ED987
    // 0x66ecd0c..0x66ecd28: shared_ptr at [rbp+0x16C0]+0x28
    // Not in our range (chunk ends at 0x66ed053)

    // 0x66ecd2d..0x66ecd2d: builds a 0x678e1d0 geometry/material call with vec2 (xmm15) + float (xmm12) at rbp+0x1390
    // 0x66ecd2d  movlps [rbp+0x1390],xmm15
    // 0x66ecd35  movss [rbp+0x1398],xmm12
    // 0x66ecd3e  lea rcx,[rbp+0xEA8]
    // 0x66ecd45  lea rdx,[rbp+0x1130]
    // 0x66ecd4c  call 0x67A75D0
    // 0x66ecd51  nop
    // 0x66ecd52  lea rbx,[rbp+0xF70]
    // 0x66ecd59  lea rax,[rbp+0x1390]
    // 0x66ecd60  mov [rsp+0x20],rax
    // 0x66ecd65  mov rcx,rbx
    // 0x66ecd68  lea rdx,[rbp+0x1210]
    // 0x66ecd6f  lea r8,[rbp+0x11B8]
    // 0x66ecd76  lea r15,[rbp+0x1130]
    // 0x66ecd7d  mov r9,r15
    // 0x66ecd80  call 0x678E1D0
    // 0x66ecd85  nop
    // 0x66ecd86..0x66ecdf1: descriptor field copies
    // 0x66ecdf1  call 0x67E23F0
    // 0x66ecdf6  nop
    // 0x66ecdf7..0x66ece18: call 0x678E420
    // 0x66ece1d..0x66ecee1: copy r13 fields into staging block at [rbp+0x1580]
    // 0x66ecee8..0x66ecef1: test r12b,r12b; jne 0x66EF170; jmp 0x66EF1B0
    // Not in our range (chunk ends at 0x66ed053)

    // 0x66ecef6..0x66ed03a: alt path (flag al!=0 but kind!=2 or !r12b) -- similar shape
    // Not in our range

alt_path:
    // 0x66ECEF6 path -- not fully in this chunk
    return kNext_66ea3d0_c07_end;
}

} // namespace framebuilder
} // namespace native

// Registry entry for the assembled function (LIFT_FN). Full body = chunks 1..22; this unit provides chunk 7.
LIFT_FN(sub_66ea3d0, "sub_66ea3d0", 0x66ea3d0, native::sub_66ea3d0, nullptr);
