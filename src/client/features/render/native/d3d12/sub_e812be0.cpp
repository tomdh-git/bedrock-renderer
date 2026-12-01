// LIFT 0xe812be0 size 0x257 1.26.62.01 createVertexBuffer base
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e812be0.h"
#include "client/features/render/native/d3d12/sub_e806810.h"
#include "client/features/render/native/helpers/sub_e812740.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

static_assert(native::kVertexStride == 0x80u, "e812be0: vertex stride 128");
static_assert(native::kDataSlot_F99FFA0 == 0xF99FFA0ULL, "e812be0: data slot F99FFA0");
static_assert(native::kDataSlot_F9A8C78 == 0xF9A8C78ULL, "e812be0: data slot F9A8C78");

namespace native {

LIFT_FN(sub_e812be0, "sub_e812be0", 0xe812be0, sub_e812be0, nullptr);

// Verbatim call instructions from the disassembly of [0xe812be0, 0xe812e37) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe812c39  call 0xE806810
0xe812c7c  call 0xE812740
0xe812cd0  call 0xE935700
0xe812e05  call qword ptr [0xF99FFA0]
0xe812e30  call qword ptr [0xF9A8C78]
#endif

uintptr_t sub_e812be0(void* a0, std::uint16_t a3, void* a2, std::uint16_t a4, std::uint16_t a5) {
    // 0xe812be0..0xe812bec: push rbp,r15,r14,r13,r12,rsi,rdi,rbx; sub rsp,0x78
    // 0xe812bf0  lea rbp,[rsp+0x70]
    std::uint8_t frame[0x78];
    char* const rbp = reinterpret_cast<char*>(frame) + 0x70;
    // rsp == frame (since rbp = rsp + 0x70)

    // All locals declared up front so gotos never skip initialization.
    void* rbx = nullptr;
    void* r15 = nullptr;
    void* r13 = nullptr;
    char* r12 = nullptr;
    char* rdi = nullptr;
    char* tmp = nullptr;
    std::uint32_t r14d = 0;
    std::uintptr_t rax = 0;
    void* rcx_free = nullptr;
    std::uintptr_t rdx_free = 0;
    void* r8_free_ptr = nullptr;
    char* rcx_adj = nullptr;
    void* rdx_sub3c = nullptr;
    std::uintptr_t rax_idx6 = 0;
    std::uint64_t* bitArr3c = nullptr;
    std::uint64_t r9 = 0;
    std::uint64_t r8bit = 0;
    std::uint32_t ecx = 0;
    void* rdx_sub19 = nullptr;
    std::uint64_t* bitArr19 = nullptr;
    std::uint64_t rcx_bit = 0;
    void* rcx_obj = nullptr;
    std::uint32_t eax = 0;
    void* elemArray = nullptr;
    void* elemPtr = nullptr;
    std::uint32_t eax_cnt = 0;
    void* elemArray2 = nullptr;
    void* rdx_elem = nullptr;
    void* vtableObj = nullptr;
    void* vtable = nullptr;
    void* fnPtr = nullptr;
    void* r8_rec = nullptr;
    // 0xe812bf5  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    *reinterpret_cast<std::uint64_t*>(rbp) = 0xFFFFFFFFFFFFFFFEULL;

    // 0xe812bfd  mov [rbp-4],r9w            (save a4 low 16)
    *reinterpret_cast<std::uint16_t*>(rbp + kStack_SavedR9w) = a4;

    // 0xe812c02  mov rbx,rcx                (rbx = a0)
    rbx = a0;

    // 0xe812c05  mov [rbp-6],dx             (save a3 low 16)
    // 0xe812c09  mov [rbp-2],dx             (save a3 low 16, dup)
    *reinterpret_cast<std::uint16_t*>(rbp + kStack_SavedDx) = a3;
    *reinterpret_cast<std::uint16_t*>(rbp + kStack_SavedDx2) = a3;

    // 0xe812c0d  movzx esi,dx               (esi = index = a3 & 0xFFFF)
    // 0xe812c10  mov eax,esi
    // 0xe812c12  shl eax,7                  (eax = index * 128)
    // 0xe812c15  lea r12,[rcx+rax]          (r12 = a0 + index*128)
    // 0xe812c19  add r12,0x9B2178           (r12 = a0 + index*128 + 0x9B2178)
    r12 = reinterpret_cast<char*>(rbx)
        + (static_cast<std::uintptr_t>(a3) << 7)
        + kVertexBaseDelta;

    // 0xe812c20  mov r15,[r8]               (r15 = [a2+0])
    // 0xe812c23  mov r14d,[r8+8]            (r14d = [a2+8])
    r15 = *reinterpret_cast<void**>(a2);
    r14d = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(a2) + 8);

    // 0xe812c27  mov r13,[rcx+0x238]        (r13 = [a0+0x238])
    r13 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + kA0_f238);

    // 0xe812c2e  lea rdi,[rbp-0x28]         (rdi = &string object at [rbp-0x28])
    tmp = rbp + kStack_StringObj;
    rdi = tmp;

    // String object at tmp: [tmp+0x00] data, [tmp+0x10] size, [tmp+0x18] capacity

    // 0xe812c32  lea rdx,[rbp-6]            (rdx = &saved a3)
    // 0xe812c36  mov rcx,rdi                (rcx = out = &string object)
    // 0xe812c39  call 0xE806810             -> sub_e806810(out, &a3)
    sub_e806810(tmp, reinterpret_cast<const std::uint16_t*>(rbp + kStack_SavedDx));

    // 0xe812c3e  cmp qword ptr [rbp-0x10],8   (capacity field of string object)
    // 0xe812c43  jb short 0xE812C49          (if capacity < 8, rdi stays = &tmp = SSO)
    if (*reinterpret_cast<std::uint64_t*>(tmp + kStrCap) >= 8ULL) {
        // 0xe812c45  mov rdi,[rbp-0x28]      (rdi = data pointer, heap path)
        rdi = reinterpret_cast<char*>(*reinterpret_cast<void**>(tmp + kStrData));
    }
    // else: rdi = tmp (SSO path)

    // loc_e812c49:
    // 0xe812c49  movzx eax,word ptr [rbp+0x70]   (eax = a5, 5th stack arg from caller)
    // 0xe812c4d  mov [rsp+0x28],ax               (stack arg sF8 for sub_e812740)
    // 0xe812c52  mov [rsp+0x20],r15              (stack arg sF0 for sub_e812740)
    // 0xe812c57  mov qword ptr [rsp+0x40],0      (stack arg s110 = 0)
    // 0xe812c60  mov dword ptr [rsp+0x38],0      (stack arg s108 = 0)
    // 0xe812c68  mov dword ptr [rsp+0x30],0      (stack arg s100 = 0)
    *reinterpret_cast<std::uint16_t*>(frame + 0x28) = a5;
    *reinterpret_cast<void**>(frame + 0x20) = r15;
    *reinterpret_cast<std::uint64_t*>(frame + 0x40) = 0ULL;
    *reinterpret_cast<std::uint32_t*>(frame + 0x38) = 0u;
    *reinterpret_cast<std::uint32_t*>(frame + 0x30) = 0u;

    // 0xe812c70  mov rcx,r12                (rcx = self = a0 + index*128 + 0x9B2178)
    // 0xe812c73  mov rdx,rdi                (rdx = a2 = data ptr or &tmp)
    // 0xe812c76  mov r8,r13                 (r8 = a3 = [a0+0x238])
    // 0xe812c79  mov r9d,r14d               (r9 = a4 = [a2+8])
    // 0xe812c7c  call 0xE812740             -> sub_e812740(self, a2, a3, a4, s78, s80, sF0, sF8, s100, s108, s110)
    // 0xe812c81  nop
    // 0xe812c82  mov r14d,eax               (r14d = create result)
    r14d = static_cast<std::uint32_t>(
        sub_e812740(
            r12,              // self
            rdi,              // a2
            r13,              // a3
            reinterpret_cast<void*>(static_cast<std::uintptr_t>(r14d)),  // a4
            r15,              // s78 ([rsp+0x78] relative to sub_e812740 rsp)
            reinterpret_cast<void*>(static_cast<std::uintptr_t>(a5)),     // s80 ([rsp+0x80])
            r15,              // sF0 ([rsp+0xF0])
            a5,               // sF8 ([rsp+0xF8])
            0u,               // s100
            0u,               // s108
            nullptr           // s110
        ));

    // 0xe812c82  mov r14d,eax               (r14d = create result)
    // (already assigned above)

    // 0xe812c85  movzx eax,word ptr [rbp-4]   (eax = a4 low 16)
    // 0xe812c89  mov [r12+0x78],ax            ([r12+0x78] = a4)
    *reinterpret_cast<std::uint16_t*>(r12 + 0x78) = static_cast<std::uint16_t>(a4);

    // 0xe812c8f  mov rax,[rbp-0x10]         (rax = string capacity field)
    rax = *reinterpret_cast<std::uint64_t*>(tmp + kStrCap);

    // 0xe812c93  cmp rax,8
    // 0xe812c97  jb short 0xE812CD5          (if capacity < 8, skip free logic)
    if (rax < 8ULL) goto L_e812cd5;

    // 0xe812c99  mov rcx,[rbp-0x28]         (rcx = data pointer or &tmp)
    rcx_free = reinterpret_cast<char*>(*reinterpret_cast<void**>(tmp + kStrData));

    // 0xe812c9d  lea rdx,[rax*2+2]          (rdx = capacity*2 + 2)
    rdx_free = rax * 2 + 2;

    // 0xe812ca5  cmp rdx,0x1000
    // 0xe812cac  jb short 0xE812CD0          (if rdx < 0x1000, direct free)
    if (rdx_free < 0x1000ULL) goto L_e812cd0_direct;

    // Oversized free path:
    // 0xe812cae  mov r8,[rcx-8]              (r8 = heap block size from header)
    r8_free_ptr = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx_free) - 8);

    // 0xe812cb2  add rcx,0xFFFFFFFFFFFFFFF8  (rcx -= 8)
    // 0xe812cb6  sub rcx,r8                  (rcx = adjusted_ptr - block_size)
    rcx_adj = reinterpret_cast<char*>(rcx_free) - 8 - reinterpret_cast<std::uintptr_t>(r8_free_ptr);

    // 0xe812cb9  cmp rcx,0x20
    // 0xe812cbd  jae 0xE812E1D               (if >= 0x20, fail path: call [0xF9A8C78] then int3)
    if (reinterpret_cast<std::uintptr_t>(rcx_adj) >= 0x20ULL) goto L_e812e1d;

    // 0xe812cc3  add rax,rax                 (rax *= 2; rax was capacity)
    // 0xe812cc6  add rax,0x29                (rax += 41)
    rax = rax * 2 + 0x29;

    // 0xe812cca  mov rdx,rax                 (rdx = rax)
    rdx_free = rax;

    // 0xe812ccd  mov rcx,r8                  (rcx = block size)
    rcx_adj = reinterpret_cast<char*>(r8_free_ptr);

    goto L_e812cd0_oversized;

L_e812cd0_direct:
    // 0xe812cd0  call 0xE935700              -> sub_e935700(rcx)
    // sub_e935700 signature: void* sub_e935700(void* a0). Only rcx is used; rdx is dead.
    sub_e935700(rcx_free);
    goto L_e812cd5;

L_e812cd0_oversized:
    // 0xe812cd0  call 0xE935700              -> sub_e935700(rcx)
    sub_e935700(rcx_adj);

L_e812cd5:
    // 0xe812cd5  cmp esi,0xFFF
    // 0xe812cdb  ja 0xE812E0C                (if index > 0xFFF, skip bit tracking)
    if (static_cast<std::uint32_t>(a3) > 0xFFFu) goto L_e812e0c;

    // 0xe812ce1  mov rdx,[rbx+0x3C549F8]    (rdx = [a0+0x3C549F8])
    rdx_sub3c = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + kA0_f3C549F8);

    // 0xe812ce8  mov eax,esi
    // 0xe812cea  shr eax,6                  (eax = index >> 6)
    rax_idx6 = static_cast<std::uint32_t>(a3) >> 6;

    // 0xe812ced  mov r9,[rdx+rax*8+0xA220]  (r9 = bit array word at [rdx+(index>>6)*8+0xA220])
    bitArr3c = reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<char*>(rdx_sub3c) + rax_idx6 * 8 + kSub3C549F8_bitArray);
    r9 = *bitArr3c;

    // 0xe812cf5  mov r8d,1
    // 0xe812cfb  mov ecx,esi
    // 0xe812cfd  shl r8,cl                  (r8 = 1 << (index & 63))
    r8bit = 1ULL << (static_cast<std::uint32_t>(a3) & 63);

    // 0xe812d00  bt r9,rsi                  (test bit index of r9)
    // 0xe812d04  jb short 0xE812D2F         (if bit not set, skip set-bit path)
    if ((r9 >> static_cast<std::uint32_t>(a3)) & 1ULL) goto L_e812d06;

    goto L_e812d2f;

L_e812d06:
    // 0xe812d06  or r9,r8                   (r9 = r9 | r8, set bit)
    // 0xe812d09  mov [rdx+rax*8+0xA220],r9  (write back bit array word)
    *bitArr3c = r9 | r8bit;

    // 0xe812d11  movzx ecx,word ptr [rdx+0xA218]   (ecx = counter at [rdx+0xA218])
    ecx = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(rdx_sub3c) + kSub3C549F8_counter);

    // 0xe812d18  movzx r9d,word ptr [rbp-2]     (r9d = a3 low 16)
    // 0xe812d1d  mov [rdx+rcx*2+0x12420],r9w    ([rdx+counter*2+0x12420] = a3)
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(rdx_sub3c)
        + static_cast<std::uintptr_t>(ecx) * 2 + kSub3C549F8_recordArray)
        = static_cast<std::uint16_t>(a3);

    // 0xe812d26  inc ecx                      (counter++)
    // 0xe812d28  mov [rdx+0xA218],cx            (write back counter)
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(rdx_sub3c) + kSub3C549F8_counter)
        = static_cast<std::uint16_t>(ecx + 1);

L_e812d2f:
    // 0xe812d2f  mov [rdx+rsi*8+0xA420],r14d   ([rdx+index*8+0xA420] = r14d)
    // 0xe812d37  mov [rdx+rsi*8+0xA424],r14d   ([rdx+index*8+0xA424] = r14d)
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx_sub3c)
        + static_cast<std::uintptr_t>(a3) * 8 + kSub3C549F8_handleArray) = r14d;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx_sub3c)
        + static_cast<std::uintptr_t>(a3) * 8 + kSub3C549F8_handleArray + 4) = r14d;

    // 0xe812d3f  mov rdx,[rbx+0x19F58]        (rdx = [a0+0x19F58])
    rdx_sub19 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + kA0_f19F58);

    // 0xe812d46  mov rcx,[rdx+rax*8+0xA258]   (rcx = bit array word at [rdx+(index>>6)*8+0xA258])
    // rax is still index>>6 from above
    bitArr19 = reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<char*>(rdx_sub19) + rax_idx6 * 8 + kSub19F58_bitArray);
    rcx_bit = *bitArr19;

    // 0xe812d4e  test rcx,r8                  (test bit index of rcx, r8 = 1<<(index&63))
    // 0xe812d51  je short 0xE812D89          (if bit not set, go to d89 path)
    if (((rcx_bit >> (static_cast<std::uint32_t>(a3) & 63)) & 1ULL) == 0ULL) goto L_e812d89;

    // Bit is set path:
    // 0xe812d53  mov rcx,[rdx+0x30]           (rcx = [rdx+0x30] = vtable object)
    rcx_obj = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdx_sub19) + kSub19F58_obj30);

    // 0xe812d57  mov eax,[rdx+rsi*8+0xA45C]   (eax = [rdx+index*8+0xA45C])
    eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx_sub19)
        + static_cast<std::uintptr_t>(a3) * 8 + kSub19F58_fieldA45C);

    // 0xe812d5e  cmp eax,r14d
    // 0xe812d61  jne short 0xE812DC2          (if eax != r14d, go to dc2)
    if (eax != r14d) goto L_e812dc2;

    // 0xe812d63  cmp r14d,8
    // 0xe812d67  jne 0xE812E0C                (if r14d != 8, go to end)
    if (r14d != 8u) goto L_e812e0c;

    // 0xe812d6d  mov rax,[rdx+0xA248]         (rax = [rdx+0xA248] = array of element pointers)
    elemArray = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdx_sub19) + kSub19F58_arrayA248);

    // 0xe812d74  shl esi,7                    (esi = index*128)
    // 0xe812d77  mov rax,[rax+rsi]            (rax = [array + index*128] = element pointer)
    elemPtr = *reinterpret_cast<void**>(reinterpret_cast<char*>(elemArray)
        + (static_cast<std::uintptr_t>(a3) << 7));

    // 0xe812d7b  mov qword ptr [rbp-0x28],2   (record type = 2)
    *reinterpret_cast<std::uint64_t*>(rbp + kStack_RecordType) = 2ULL;

    // 0xe812d83  mov [rbp-0x20],rax           (record ptr = element pointer)
    *reinterpret_cast<void**>(rbp + kStack_RecordPtr) = elemPtr;

    // 0xe812d87  jmp short 0xE812DF2          (go to indirect call)
    goto L_e812df2;

L_e812d89:
    // Bit not set path:
    // 0xe812d89  or rcx,r8                   (rcx = rcx | r8, set bit)
    // 0xe812d8c  mov [rdx+rax*8+0xA258],rcx   (write back bit array word)
    *bitArr19 = rcx_bit | r8bit;

    // 0xe812d94  movzx eax,word ptr [rdx+0xA250]   (eax = counter at [rdx+0xA250])
    eax_cnt = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(rdx_sub19) + kSub19F58_counterA250);

    // 0xe812d9b  movzx ecx,word ptr [rbp-2]     (ecx = a3 low 16)
    // 0xe812d9f  mov [rdx+rax*2+0x12458],cx     ([rdx+counter*2+0x12458] = a3, 16-bit)
    // 0xe812da0  mov [rdx+rax*2+0x12458],ecx    ([rdx+counter*2+0x12458] = a3, 32-bit)
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx_sub19)
        + static_cast<std::uintptr_t>(eax_cnt) * 2 + kSub19F58_recordA12458)
        = static_cast<std::uint32_t>(a3);

    // 0xe812da7  inc eax                       (counter++)
    // 0xe812da9  mov [rdx+0xA250],ax            (write back counter)
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(rdx_sub19) + kSub19F58_counterA250)
        = static_cast<std::uint16_t>(eax_cnt + 1);

    // 0xe812db0  mov [rdx+rsi*8+0xA458],r14d   ([rdx+index*8+0xA458] = r14d)
    // 0xe812db8  mov [rdx+rsi*8+0xA45C],r14d   ([rdx+index*8+0xA45C] = r14d)
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx_sub19)
        + static_cast<std::uintptr_t>(a3) * 8 + kSub19F58_handleA458) = r14d;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx_sub19)
        + static_cast<std::uintptr_t>(a3) * 8 + kSub19F58_handleA458 + 4) = r14d;

    // 0xe812dc0  jmp short 0xE812E0C          (go to end)
    goto L_e812e0c;

L_e812dc2:
    // eax != r14d path:
    // 0xe812dc2  mov [rdx+rsi*8+0xA45C],r14d   ([rdx+index*8+0xA45C] = r14d)
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx_sub19)
        + static_cast<std::uintptr_t>(a3) * 8 + kSub19F58_fieldA45C) = r14d;

    // 0xe812dca  mov rdx,[rdx+0xA248]         (rdx = [rdx+0xA248] = array of element pointers)
    elemArray2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdx_sub19) + kSub19F58_arrayA248);

    // 0xe812dd1  shl esi,7                    (esi = index*128)
    // 0xe812dd4  mov rdx,[rdx+rsi]            (rdx = [array + index*128] = element pointer)
    rdx_elem = *reinterpret_cast<void**>(reinterpret_cast<char*>(elemArray2)
        + (static_cast<std::uintptr_t>(a3) << 7));

    // 0xe812dd8  mov qword ptr [rbp-0x28],0   (record type = 0)
    *reinterpret_cast<std::uint64_t*>(rbp + kStack_RecordType) = 0ULL;

    // 0xe812de0  mov [rbp-0x20],rdx           (record ptr = element pointer)
    *reinterpret_cast<void**>(rbp + kStack_RecordPtr) = rdx_elem;

    // 0xe812de4  mov dword ptr [rbp-0x18],0xFFFFFFFF
    *reinterpret_cast<std::uint32_t*>(rbp + kStack_RecordField18) = 0xFFFFFFFFu;

    // 0xe812deb  mov [rbp-0x14],eax           (eax = fieldA45C value)
    *reinterpret_cast<std::uint32_t*>(rbp + kStack_RecordField14) = eax;

    // 0xe812dee  mov [rbp-0x10],r14d          (record size = r14d)
    *reinterpret_cast<std::uint32_t*>(rbp + kStack_ResultSize) = r14d;

    goto L_e812df2;

L_e812df2:
    // 0xe812df2  mov rax,[rcx]                (rcx = [rdx+0x30] vtable object; rax = vtable)
    // 0xe812df5  mov rax,[rax+0xD0]           (rax = vtable[0xD0] = function pointer)
    // rcx here is rcx_obj from the bit-set path (set at e812d53).
    vtableObj = rcx_obj;
    vtable = *reinterpret_cast<void**>(vtableObj);
    fnPtr = *reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 0xD0);
    (void)fnPtr;  // vtable slot read matches the original's [rax+0xD0] load (dead read, observable via potential fault)

    // 0xe812dfc  lea r8,[rbp-0x28]          (r8 = &record)
    r8_rec = reinterpret_cast<void*>(rbp + kStack_Record);

    // 0xe812e00  mov edx,1                  (edx = 1)
    // 0xe812e05  call qword ptr [0xF99FFA0]  -> CFG thunk: calls the function pointer in RAX = vtable[0xD0]
    // Arguments: rcx = vtableObj (this), rdx = 1, r8 = &record, r9 = [a2+8] value (preserved as r14d)
    {
        using FnVCall = uintptr_t (*)(void*, void*, void*, void*);
        rax = reinterpret_cast<FnVCall>(fnPtr)(vtableObj, reinterpret_cast<void*>(1ULL), r8_rec,
                                               reinterpret_cast<void*>(static_cast<std::uintptr_t>(r14d)));
    }

    // 0xe812e0b  nop
    // fall through to L_e812e0c

L_e812e0c:
    // 0xe812e0c  add rsp,0x78
    // 0xe812e10..0xe812e1b  pop rbx,rdi,rsi,r12,r13,r14,r15,rbp
    // 0xe812e1c  ret
    // Return rax
    return static_cast<uintptr_t>(rax);

L_e812e1d:
    // 0xe812e1d  mov qword ptr [rsp+0x20],0
    // 0xe812e26  xor ecx,ecx
    // 0xe812e28  xor edx,edx
    // 0xe812e2a  xor r8d,r8d
    // 0xe812e2d  xor r9d,r9d
    // 0xe812e30  call qword ptr [0xF9A8C78]   -> CFG thunk: calls the function pointer in RAX (= capacity here)
    // 0xe812e36  int3
    {
        using F9A8C78Fn = void (*)(void*, void*, void*, void*);
        reinterpret_cast<F9A8C78Fn>(reinterpret_cast<void*>(rax))(nullptr, nullptr, nullptr, nullptr);
    }
    // int3: fail fast, no return. Mark as unreachable.
    __debugbreak();
    __assume(false);
}

} // namespace native
