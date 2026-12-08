// LIFT 0xbc618e0 size 0x535 1.26.62.01 compute item + frame parameter blocks
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bc618e0.h"
#include <intrin.h>
#include <emmintrin.h>

// 0xbc60f10 is already lifted (native::commitSideTable, sub_bc60f10.h). The
// differential testbed links this one translation unit and resolves callees by
// their rva name, so there it is referenced as sub_bc60f10; a normal build
// calls the lifted function directly.
#if defined(BS2_TESTBED)
extern "C" void sub_bc60f10(native::Frame* frame, std::uint32_t idx, const native::SideTable* src);
inline constexpr auto kCommitSideTable = &sub_bc60f10;
#else
inline constexpr auto kCommitSideTable = &commitSideTable;
#endif

namespace native::bgfx {

// ---------------------------------------------------------------------------
// sub_bc618e0 - compute item + frame parameter blocks
// Full instruction coverage: [0xbc618e0, 0xbc61e15)
// All call instructions quoted verbatim in the #if 0 block below.
// ---------------------------------------------------------------------------

void sub_bc618e0(Item* item, std::uint16_t arg2, const void* arg3, RefCounted* arg4,
                 std::uint32_t arg5, std::uint32_t arg6) {
    // 0xbc618e0..0xbc6194f: prologue; stack cookie; fast-path flag check
    //   0xbc618f0  movaps [rsp+0x50],xmm6
    //   0xbc618f5  mov rsi,rcx
    //   0xbc618f8  mov ecx,[rsp+0xD8]
    //   0xbc618ff  mov r10d,[rsp+0xD0]
    //   0xbc61907  mov rax,[0x1230A0C0]
    //   0xbc6190e  xor rax,rsp
    //   0xbc61911  mov [rsp+0x48],rax
    std::uintptr_t cookie = security_cookie() ^ reinterpret_cast<std::uintptr_t>(&cookie);

    // 0xbc61916  cmp byte ptr [rsi+0x6AD],1
    // 0xbc6191d  jne short 0xBC61954
    if (item->flag6AD == 1) {
        // 0xbc6191f..0xbc6194f: cookie verify; tail call sub_bc60d10; return
        //   0xbc6191f  mov rax,[rsp+0x48]
        //   0xbc61924  xor rax,rsp
        //   0xbc61927  mov rcx,[0x1230A0C0]
        //   0xbc6192e  cmp rcx,rax
        //   0xbc61931  jne 0xBC61E07
        if ((security_cookie() ^ reinterpret_cast<std::uintptr_t>(&cookie)) != cookie) {
            // 0xbc61e07..0xbc61e14: security_check_cookie
            sub_e951550(cookie);
            __assume(false);
        }
        //   0xbc61937  mov rcx,rsi
        //   0xbc6194f  jmp 0xBC60D10
        sub_bc60d10(item);
        return;
    }

    // 0xbc61954..0xbc61963: load inner and atomic counter
    //   0xbc61954  mov r11,[rsi]
    //   0xbc61957  mov eax,[r11+0xDC57E8]
    //   0xbc6195e  mov ebx,0xFFFF
    InnerObj* inner = item->inner;
    std::uint32_t counter = inner->atomicCounter;

    // 0xbc61970..0xbc61999: atomic increment loop (lock cmpxchg on inner->atomicCounter)
    //   0xbc61970  mov edi,eax
    //   0xbc61972  lea ebp,[rdi+1]
    //   0xbc61975  cmp ebp,0xFFFF
    //   0xbc6197b  cmovae ebp,ebx
    //   0xbc6197e  cmp eax,0xFFFF
    //   0xbc61983  cmovae ebp,ebx
    //   0xbc61986  lock cmpxchg [r11+0xDC57E8],ebp
    //   0xbc6198f  cmp edi,0xFFFF
    //   0xbc61995  je short 0xBC6199B
    //   0xbc61997  cmp edi,eax
    //   0xbc61999  jne short 0xBC61970
    for (;;) {
        std::uint32_t next = counter + 1;
        if (next >= 0xFFFFu || counter >= 0xFFFFu)
            next = 0xFFFFu;
        bool exchanged = (_InterlockedCompareExchange(
            reinterpret_cast<volatile LONG*>(&inner->atomicCounter),
            static_cast<LONG>(next), static_cast<LONG>(counter))
            == static_cast<LONG>(counter));
        if (counter == 0xFFFFu || exchanged)
            break;
        counter = inner->atomicCounter;
    }

    // 0xbc6199b..0xbc619b1: overflow check; if counter >= 0xFFFE call sub_bc60d10
    //   0xbc6199b  cmp edi,0xFFFE
    //   0xbc619a1  jb short 0xBC619B6
    //   0xbc619a3  mov rcx,rsi
    //   0xbc619ab  inc dword ptr [rsi+0x690]
    //   0xbc619b1  jmp 0xBC61DDD
    if (counter >= 0xFFFEu) {
        sub_bc60d10(item);
        ++item->field0x690;
    } else {
        // 0xbc619b6..0xbc61b21: main body
        //   0xbc619b6  mov rbx,r8
        //   0xbc619b9  mov r15,r9
        //   0xbc619bc  inc dword ptr [rsi+0x68C]
        ++item->field0x68C;

        //   0xbc619c2  mov rax,[rsi]
        //   0xbc619c5  mov rax,[rax+0xDC57E0]
        //   0xbc619cc  movzx r8d,byte ptr [rsi+0x6AC]
        //   0xbc619d4  mov rax,[rax+r8*8]
        //   0xbc619d8  mov eax,[rax+4]
        //   0xbc619db  mov [rsi+0x698],eax
        item->field0x698 = *reinterpret_cast<std::uint32_t*>(
            reinterpret_cast<std::uint8_t*>(inner->entryArray[item->index]) + 4);

        //   0xbc619e1  mov eax,[rsi+0x7C]
        //   0xbc619e4  lea r14,[rsi+0xC0]
        //   0xbc619eb  mov [rsi+0xC8],eax
        //   0xbc619f1  movzx eax,word ptr [rsi+0x9E]
        //   0xbc619f8  mov [rsi+0xE0],ax
        item->field0xC8 = item->field0x7C;
        item->field0xE0_low = item->field0x9E;

        //   0xbc619ff  cmp r10d,1
        //   0xbc61a03  adc r10d,0
        //   0xbc61a07  mov byte ptr [rsi+0xE3],1
        //   0xbc61a0e  cmp ecx,1
        //   0xbc61a11  adc ecx,0
        //   0xbc61a14  mov [rsi+0xD0],r10d
        //   0xbc61a1b  mov [rsi+0xD4],ecx
        item->field0xE3 = 1;
        item->field0xD0 = (arg5 == 0) ? 1 : arg5;
        item->field0xD4 = (arg6 == 0) ? 1 : arg6;

        //   0xbc61a21  mov word ptr [rsi+0x10],0xFFFF
        //   0xbc61a27  mov dword ptr [rsi+8],0
        //   0xbc61a2e  mov [rsi+0x12],dx
        item->field0x10 = 0xFFFF;
        item->field0x08 = 0;
        item->arg2Value = arg2;

        //   0xbc61a32  mov rax,[0x12AE1748]
        //   0xbc61a39  movzx ecx,dx
        //   0xbc61a3c  mov edx,1
        //   0xbc61a41  lock xadd [rax+rcx*4+0x1EAAC60],edx
        //   0xbc61a4a  mov [rsi+0xC],edx
        std::uint32_t* ctx = s_ctx();
        std::uint32_t xaddOld = static_cast<std::uint32_t>(_InterlockedExchangeAdd(
            reinterpret_cast<volatile LONG*>(ctx + arg2 + (0x1EAAC60u / 4u)), 1L));
        item->xaddResult = xaddOld;

        //   0xbc61a4d  mov eax,[rsi+0x10]
        //   0xbc61a50  shl eax,0x15
        //   0xbc61a53  and edx,0xFFFFF
        //   0xbc61a59  shl rdx,0x20
        //   0xbc61a5d  or rdx,rax
        //   0xbc61a60  movzx eax,word ptr [rsi+0x12]
        //   0xbc61a64  movzx eax,al
        //   0xbc61a67  shl rax,0x36
        //   0xbc61a6b  or rax,rdx
        //   0xbc61a6e  mov rcx,[rsi]
        //   0xbc61a71  mov r12d,edi
        //   0xbc61a74  mov [rcx+r12*8+0x14700],rax
        //   0xbc61a7c  mov rax,[rsi]
        //   0xbc61a7f  mov [rax+r12*2+0x94700],di
        std::uint64_t hashBits =
            (static_cast<std::uint64_t>(static_cast<std::uint32_t>(item->field0x10) << 0x15)) |
            (static_cast<std::uint64_t>(xaddOld & 0xFFFFFu) << 32) |
            (static_cast<std::uint64_t>(static_cast<std::uint8_t>(item->arg2Value)) << 54);

        inner->u64Array[counter] = hashBits;
        inner->u16Array[counter] = static_cast<std::uint16_t>(counter);

        //   0xbc61a88  movzx eax,byte ptr [rsi+0x6AC]
        //   0xbc61a8f  mov [rsi+0xE2],al
        item->field0xE2 = item->index;

        //   0xbc61a95  mov rax,[rsi+0x694]
        //   0xbc61a9c  mov [rsi+0xC0],rax
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(item) + 0xC0) =
            *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(item) + 0x694);

        //   0xbc61aa3  cmp byte ptr [rsi+0x688],1
        //   0xbc61aaa  jne short 0xBC61B28
        if (item->flag688 == 1) {
            // 0xbc61aac..0xbc61b21: MurmurHash2A add + finalize
            //   0xbc61aac  lea rdx,[rsi+0x140]
            //   0xbc61ab3  xorps xmm0,xmm0
            //   0xbc61ab6  movaps [rsp+0x30],xmm0
            //   0xbc61abb  lea rcx,[rsp+0x30]
            //   0xbc61ac0  mov r8d,0x514
            alignas(16) std::uint8_t hashState[16] = {};
            sub_bc76610(hashState, item->buf0x140, 0x514);

            // Finalize, instruction-exact 0xbc61acb..0xbc61b19
            const std::uint32_t c = 0x5BD1E995u;
            std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(hashState + 4) * c;
            std::uint32_t ecx = eax;
            ecx >>= 0x18;
            ecx ^= eax;
            eax = ecx * c;
            ecx = *reinterpret_cast<std::uint32_t*>(hashState + 0) * c;
            std::uint32_t edx = *reinterpret_cast<std::uint32_t*>(hashState + 12) * c;
            ecx ^= eax;
            eax = edx;
            eax >>= 0x18;
            eax ^= edx;
            eax *= c;
            ecx *= c;
            ecx ^= eax;
            eax = ecx;
            eax >>= 0x0D;
            eax ^= ecx;
            eax *= c;
            ecx = eax;
            ecx >>= 0x0F;
            ecx ^= eax;
            //   0xbc61b1b  mov [rsi+0x654],ecx
            item->hash = ecx;
            //   0xbc61b21  mov byte ptr [rsi+0x688],0
            item->flag688 = 0;
        }

        // 0xbc61b28..0xbc61b9b: data area store; side-table setup; commitSideTable
        //   0xbc61b28  mov rax,[rsi]
        //   0xbc61b2b  mov rcx,r12
        //   0xbc61b2e  shl rcx,7
        //   0xbc61b32  mov edx,[r14+0x20]
        //   0xbc61b36  mov [rax+rcx+0xB4720],edx
        //   0xbc61b3d  movaps xmm0,[r14]
        //   0xbc61b41  movaps xmm1,[r14+0x10]
        //   0xbc61b46  movaps [rax+rcx+0xB4710],xmm1
        //   0xbc61b4e  movaps [rax+rcx+0xB4700],xmm0
        {
            std::uint8_t* data = &inner->dataArea[counter][0];
            *reinterpret_cast<std::uint32_t*>(data + 0x20) = item->field0xE0;
            *reinterpret_cast<__m128*>(data + 0x10) =
                *reinterpret_cast<const __m128*>(reinterpret_cast<const std::uint8_t*>(item) + 0xD0);
            *reinterpret_cast<__m128*>(data + 0x00) =
                *reinterpret_cast<const __m128*>(reinterpret_cast<const std::uint8_t*>(item) + 0xC0);
        }

        //   0xbc61b56  mov r13,[rsi]
        //   0xbc61b59  lea rcx,[r13+0x8B4700]
        //   0xbc61b60  lea r14,[rsi+0x140]
        //   0xbc61b67  mov edx,edi
        sub_bc7a7c0(&inner->sideTables, counter);

        //   0xbc61b6e  imul rcx,r12,0x540
        //   0xbc61b75  add rcx,[r13+0x8B4700]
        //   0xbc61b7c  mov r8d,0x518
        //   0xbc61b82  mov rdx,r14
        sub_eec6ec0(reinterpret_cast<std::uint8_t*>(inner->sideTables) + counter * 0x540,
                    item->buf0x140, 0x518);

        //   0xbc61b8a  mov r8,[rsi+0x680]
        //   0xbc61b91  test r8,r8
        //   0xbc61b94  je short 0xBC61BA0
        //   0xbc61b96  mov rcx,[rsi]
        //   0xbc61b99  mov edx,edi
        if (item->src != nullptr) {
            kCommitSideTable(reinterpret_cast<native::Frame*>(inner), counter, item->src);
        }

        // 0xbc61ba0..0xbc61bfb: copy arg3 to inner+0xE746DC; copy arg4 fields
        //   0xbc61ba0  mov ecx,0xE746DC
        //   0xbc61ba5  add rcx,[rsi]
        //   0xbc61ba8  mov r8d,0x1E8
        //   0xbc61bae  mov rdx,rbx
        sub_eec6ec0(reinterpret_cast<std::uint8_t*>(inner) + 0xE746DC, arg3, 0x1E8);

        //   0xbc61bb6  mov rbx,[rsi]
        //   0xbc61bb9  mov rax,r15
        //   0xbc61bbc  mov rcx,[r15+0x30]
        //   0xbc61bc0  mov [rbx+0xE748F8],rcx
        //   0xbc61bc7  movups xmm0,[r15]
        //   0xbc61bcb  movups xmm1,[r15+0x10]
        //   0xbc61bd0  movups xmm2,[r15+0x20]
        //   0xbc61bd5  movups [rbx+0xE748E8],xmm2
        //   0xbc61bdc  movups [rbx+0xE748D8],xmm1
        //   0xbc61be3  movups [rbx+0xE748C8],xmm0
        inner->field_E748F8 = arg4->field0x30;
        inner->field_E748E8 = *reinterpret_cast<const Vec16*>(
            reinterpret_cast<const std::uint8_t*>(arg4) + 0x20);
        inner->field_E748D8 = *reinterpret_cast<const Vec16*>(
            reinterpret_cast<const std::uint8_t*>(arg4) + 0x10);
        inner->field_E748C8 = *reinterpret_cast<const Vec16*>(
            reinterpret_cast<const std::uint8_t*>(arg4) + 0x00);

        //   0xbc61bea  mov rcx,[r15+0x40]
        //   0xbc61bee  test rcx,rcx
        //   0xbc61bf1  je short 0xBC61BFD
        //   0xbc61bf3  lock inc dword ptr [rcx+8]
        //   0xbc61bf7  mov rcx,[rax+0x40]
        //   0xbc61bfb  jmp short 0xBC61BFF
        //   0xbc61bfd  xor ecx,ecx
        //   0xbc61bff  mov rdx,[rax+0x38]
        //   0xbc61c03  mov [rbx+0xE74900],rdx
        //   0xbc61c0a  mov rdi,[rbx+0xE74908]
        //   0xbc61c11  mov [rbx+0xE74908],rcx
        //   0xbc61c18  test rdi,rdi
        //   0xbc61c1b  je short 0xBC61C4E
        //   0xbc61c1d  lock dec dword ptr [rdi+8]
        //   0xbc61c21  jne short 0xBC61C4E
        //   0xbc61c23  mov rax,[rdi]
        //   0xbc61c26  mov rax,[rax]
        //   0xbc61c29  mov rcx,rdi
        //   0xbc61c32  mov rax,r15
        //   0xbc61c35  lock dec dword ptr [rdi+0xC]
        //   0xbc61c39  jne short 0xBC61C4E
        //   0xbc61c3b  mov rax,[rdi]
        //   0xbc61c3e  mov rax,[rax+8]
        //   0xbc61c42  mov rcx,rdi
        {
            RefCounted* newRef = arg4->field0x40;
            if (newRef != nullptr) {
                _InterlockedIncrement(reinterpret_cast<volatile LONG*>(&newRef->ref1));
                newRef = arg4->field0x40;
            }
            inner->field_E74900 = arg4->field0x38;
            RefCounted* oldRef = inner->field_E74908;
            inner->field_E74908 = newRef;
            if (oldRef != nullptr) {
                if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&oldRef->ref1)) == 0) {
                    oldRef->vptr->slot0(oldRef);
                    if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&oldRef->ref2)) == 0) {
                        oldRef->vptr->slot1(oldRef);
                    }
                }
            }
        }

        //   0xbc61c4b  mov rax,r15
        //   0xbc61c4e  mov rcx,[rax+0xB8]
        //   0xbc61c55  mov [rbx+0xE74980],rcx
        //   0xbc61c5c  movups xmm0,[rax+0xA8]
        //   0xbc61c63  movups [rbx+0xE74970],xmm0
        //   0xbc61c6a  movups xmm0,[rax+0x98]
        //   0xbc61c71  movups [rbx+0xE74960],xmm0
        //   0xbc61c78  movups xmm0,[rax+0x88]
        //   0xbc61c7f  movups [rbx+0xE74950],xmm0
        //   0xbc61c86  movups xmm0,[rax+0x48]
        //   0xbc61c8a  movups xmm1,[rax+0x58]
        //   0xbc61c8e  movups xmm2,[rax+0x68]
        //   0xbc61c92  movups xmm3,[rax+0x78]
        //   0xbc61c96  movups [rbx+0xE74940],xmm3
        //   0xbc61c9d  movups [rbx+0xE74930],xmm2
        //   0xbc61ca4  movups [rbx+0xE74920],xmm1
        //   0xbc61cab  movups [rbx+0xE74910],xmm0
        inner->field_E74980 = arg4->field0xB8;
        inner->field_E74970 = *reinterpret_cast<const Vec16*>(
            reinterpret_cast<const std::uint8_t*>(arg4) + 0xA8);
        inner->field_E74960 = *reinterpret_cast<const Vec16*>(
            reinterpret_cast<const std::uint8_t*>(arg4) + 0x98);
        inner->field_E74950 = *reinterpret_cast<const Vec16*>(
            reinterpret_cast<const std::uint8_t*>(arg4) + 0x88);
        inner->field_E74940 = *reinterpret_cast<const Vec16*>(
            reinterpret_cast<const std::uint8_t*>(arg4) + 0x78);
        inner->field_E74930 = *reinterpret_cast<const Vec16*>(
            reinterpret_cast<const std::uint8_t*>(arg4) + 0x68);
        inner->field_E74920 = *reinterpret_cast<const Vec16*>(
            reinterpret_cast<const std::uint8_t*>(arg4) + 0x58);
        inner->field_E74910 = *reinterpret_cast<const Vec16*>(
            reinterpret_cast<const std::uint8_t*>(arg4) + 0x48);

        //   0xbc61cb2  mov qword ptr [rsi+0xC0],0
        //   0xbc61cbd  mov dword ptr [rsi+0xC8],0
        //   0xbc61cc7  movaps xmm0,[0xF441420]
        //   0xbc61cce  movaps [rsi+0xD0],xmm0
        //   0xbc61cd5  mov dword ptr [rsi+0xE0],0xFF0000
        //   0xbc61cdf  mov word ptr [rsi+0xCC],0xFFFF
        item->field0xC0 = 0;
        item->field0xC8 = 0;
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(item) + 0xD0) =
            global_const_vec();
        item->field0xE0 = 0xFF0000;
        item->field0xCC = 0xFFFF;

        //   0xbc61ce8  mov eax,[rsi+0x698]
        //   0xbc61cee  mov [rsi+0x694],eax
        item->field0x694 = item->field0x698;

        // 0xbc61d00..0xbc61d43: clear loop (rax = 0x167 .. 0x667 step 0x28)
        //   0xbc61cf4  mov eax,0x167
        //   0xbc61d00  mov word ptr [rsi+rax-0x1D],0xFFFF
        //   0xbc61d07  mov byte ptr [rsi+rax-0x14],0
        //   0xbc61d0c  mov dword ptr [rsi+rax-0x27],0
        //   0xbc61d14  mov dword ptr [rsi+rax-0x1B],0xFFFFFFFF
        //   0xbc61d1c  cmp rax,0x667
        //   0xbc61d22  je short 0xBC61D45
        //   0xbc61d24  mov word ptr [rsi+rax-9],0xFFFF
        //   0xbc61d2b  mov byte ptr [rsi+rax],0
        //   0xbc61d2f  mov dword ptr [rsi+rax-0x13],0
        //   0xbc61d37  mov dword ptr [rsi+rax-7],0xFFFFFFFF
        //   0xbc61d3f  add rax,0x28
        //   0xbc61d43  jmp short 0xBC61D00
        for (std::uint32_t rax = 0x167u;; rax += 0x28u) {
            std::uint8_t* base = reinterpret_cast<std::uint8_t*>(item);
            *reinterpret_cast<std::uint16_t*>(base + rax - 0x1D) = 0xFFFF;
            *reinterpret_cast<std::uint8_t*>(base + rax - 0x14) = 0;
            *reinterpret_cast<std::uint32_t*>(base + rax - 0x27) = 0;
            *reinterpret_cast<std::uint32_t*>(base + rax - 0x1B) = 0xFFFFFFFFu;
            if (rax == 0x667u)
                break;
            *reinterpret_cast<std::uint16_t*>(base + rax - 9) = 0xFFFF;
            *reinterpret_cast<std::uint8_t*>(base + rax) = 0;
            *reinterpret_cast<std::uint32_t*>(base + rax - 0x13) = 0;
            *reinterpret_cast<std::uint32_t*>(base + rax - 7) = 0xFFFFFFFFu;
        }

        // 0xbc61d45..0xbc61dcc: src cleanup
        //   0xbc61d45  mov rdi,[rsi+0x680]
        //   0xbc61d4c  test rdi,rdi
        //   0xbc61d4f  je 0xBC61DD6
        //   0xbc61d55  mov rcx,[0x12ADF800]
        //   0xbc61d5c  test rcx,rcx
        //   0xbc61d5f  je short 0xBC61DBC
        //   0xbc61d61  xor ebx,ebx
        //   0xbc61d63  xorps xmm6,xmm6
        //   0xbc61d70  mov rdx,[r14]
        //   0xbc61d73  mov rax,[rcx]
        //   0xbc61d76  mov rax,[rax+8]
        //   0xbc61d7a  mov dword ptr [rsp+0x28],0
        //   0xbc61d82  mov qword ptr [rsp+0x20],0
        //   0xbc61d8b  xor r8d,r8d
        //   0xbc61d8e  xor r9d,r9d
        //   0xbc61d97  mov rcx,[0x12ADF800]
        //   0xbc61d9e  movups [r14],xmm6
        //   0xbc61da2  add rbx,0x10
        //   0xbc61da6  cmp rbx,0x410
        //   0xbc61dad  je short 0xBC61DCC
        //   0xbc61daf  lea r14,[rdi+rbx]
        //   0xbc61db3  test rcx,rcx
        //   0xbc61db6  jne short 0xBC61D70
        //   0xbc61db8  xor ecx,ecx
        //   0xbc61dba  jmp short 0xBC61D9E
        //   0xbc61dbc  mov r8d,0x410
        //   0xbc61dc2  mov rcx,rdi
        //   0xbc61dc5  xor edx,edx
        //   0xbc61dcc  mov dword ptr [rdi+0x410],0
        native::SideTable* src = item->src;
        if (src != nullptr) {
            void* alloc = g_allocator();
            if (alloc != nullptr) {
                std::uint32_t off = 0;
                do {
                    std::uint8_t* entry = reinterpret_cast<std::uint8_t*>(src) + off;
                    if (alloc != nullptr) {
                        ReallocFn realloc = allocator_realloc(alloc);
                        realloc(alloc, *reinterpret_cast<void**>(entry), 0, 0, nullptr, 0);
                        alloc = g_allocator();
                    }
                    _mm_storeu_si128(reinterpret_cast<__m128i*>(entry), _mm_setzero_si128());
                    off += 0x10;
                } while (off != 0x410);
            } else {
                sub_eec6ed0(src, 0, 0x410);
            }
            src->used = 0;
        }

        //   0xbc61dd6  mov byte ptr [rsi+0x688],1
        item->flag688 = 1;
    }

    // 0xbc61ddd..0xbc61e06: epilogue (cookie verify, restore, ret)
    //   0xbc61ddd  mov rax,[rsp+0x48]
    //   0xbc61de2  xor rax,rsp
    //   0xbc61de5  mov rcx,[0x1230A0C0]
    //   0xbc61dec  cmp rcx,rax
    //   0xbc61def  jne short 0xBC61E07
    //   0xbc61df1  movaps xmm6,[rsp+0x50]
    //   0xbc61df6  add rsp,0x68
    //   0xbc61dfa  pop rbx
    //   0xbc61dfb  pop rbp
    //   0xbc61dfc  pop rdi
    //   0xbc61dfd  pop rsi
    //   0xbc61dfe  pop r12
    //   0xbc61e00  pop r13
    //   0xbc61e02  pop r14
    //   0xbc61e04  pop r15
    //   0xbc61e06  ret
    if ((security_cookie() ^ reinterpret_cast<std::uintptr_t>(&cookie)) != cookie) {
        sub_e951550(cookie);
        __assume(false);
    }
}

// Footprint: the function writes Item fields plus InnerObj side tables and data area.
static native::Footprint sub_bc618e0_footprint(Item* item, std::uint16_t /*arg2*/, const void* /*arg3*/, RefCounted* /*arg4*/,
                                               std::uint32_t /*arg5*/, std::uint32_t /*arg6*/) {
    native::Footprint fp;
    if (item != nullptr) {
        fp.push_back({item, 0x6AE});
        if (item->inner != nullptr) {
            InnerObj* inner = item->inner;
            fp.push_back({&inner->sideTables, sizeof(inner->sideTables)});
            fp.push_back({reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(inner) + 0xE748C8), 0xE74988 - 0xE748C8});
        }
        if (item->src != nullptr) {
            fp.push_back({item->src->entry, sizeof(item->src->entry)});
            fp.push_back({&item->src->used, sizeof(item->src->used)});
        }
    }
    return fp;
}

// Layout assertions (repeated so liftcheck sees them in the source too)
static_assert(offsetof(Item, inner) == 0x00, "sub_bc618e0: Item::inner at +0x00");
static_assert(offsetof(Item, flag6AD) == 0x6AD, "sub_bc618e0: Item::flag6AD at +0x6AD");
static_assert(offsetof(InnerObj, entryArray) == 0xDC57E0, "sub_bc618e0: InnerObj::entryArray at +0xDC57E0");

// Verbatim log of every call instruction in [0xbc618e0, 0xbc61e15) (rdis dis output, two spaces after address):
#if 0
0xbc619a6  call 0xBC60D10                                ; -> sub_bc60d10
0xbc61ac6  call 0xBC76610                                ; -> sub_bc76610
0xbc61b69  call 0xBC7A7C0                                ; -> sub_bc7a7c0
0xbc61b85  call 0xEEC6EC0                                ; -> sub_eec6ec0
0xbc61b9b  call 0xBC60F10                                ; -> sub_bc60f10
0xbc61bb1  call 0xEEC6EC0                                ; -> sub_eec6ec0
0xbc61c2c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc61c45  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc61d91  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc61dc7  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xbc61e0f  call 0xE951550                                ; -> sub_e951550
#endif

LIFT_FN(sub_bc618e0, "sub_bc618e0", 0xbc618e0, sub_bc618e0, sub_bc618e0_footprint);

} // namespace native::bgfx
