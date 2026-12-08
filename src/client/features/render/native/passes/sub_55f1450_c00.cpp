// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x55f1450..0x55f2be2

#include "sub_55f1450_c00.h"
#include <cstdint>
#include <cstddef>

namespace native {
namespace passes {

// Helpers for [rbp+offset] stack slots
static inline uintptr_t& slot(ChunkState_55f1450_c00& s, std::ptrdiff_t off) {
    return *reinterpret_cast<uintptr_t*>(s.rbp + off);
}
static inline uint8_t& slot8(ChunkState_55f1450_c00& s, std::ptrdiff_t off) {
    return *reinterpret_cast<uint8_t*>(s.rbp + off);
}

static inline void sub_55f1450_chunk_c00(ChunkState_55f1450_c00& s) {
    // Copy register file into locals at entry
    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10, r11 = 0;
    uint32_t eax = 0, ecx32 = 0, edx32 = 0, esi32 = 0, edi32 = 0, ebx32 = 0, r8d32 = 0, r9d32 = 0;

    // 0x55f1450..0x55f14d4
    // Prologue (pushes, sub rsp, lea rbp) done by caller; save xmm regs skipped
    // (not loaded within this chunk). Stack slot writes:
    slot(s, kSlot_3268) = 0xFFFFFFFFFFFFFFFFull;   // 0x55f14c2 mov [rbp+0x3268], -2
    slot(s, kSlot_3260) = rdx;                       // 0x55f14cd mov [rbp+0x3260], rdx (arg1)
    slot(s, kSlot_3140) = rcx;                       // 0x55f14d4 mov [rbp+0x3140], rcx (arg0=this)

    // 0x55f14db..0x55f150b
    // 0x55f14db  mov rdx,[r8+0xa10]
    rdx = *reinterpret_cast<uintptr_t*>(r8 + kObj_0xA10);
    // 0x55f14e2  mov rax,[r8+0xa78]
    rax = *reinterpret_cast<uintptr_t*>(r8 + kObj_0xA78);
    // 0x55f14e9  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x55f14ec  mov [rbp+0x3238],r8
    slot(s, kSlot_3238) = r8;
    // 0x55f14f3  lea rcx,[r8+0xa10]
    rcx = r8 + kObj_0xA10;
    // 0x55f14fa  mov [rbp+0x2eb0],rcx
    slot(s, kSlot_2EB0) = rcx;
    // 0x55f1501  cmp rdx,rcx
    // 0x55f1504  mov [rbp+0x22f0],r9
    slot(s, kSlot_22F0) = r9;
    // 0x55f150b  je 0x55f1609
    if (rdx == rcx) goto L_0x55f1609;

    // 0x55f1511..0x55f1549  first accumulation loop
    // 0x55f1511  xor r14d,r14d
    r14 = 0;
    // 0x55f1514  mov rcx,0x8F5C28F5C28F5C29
    rcx = 0x8F5C28F5C28F5C29ull;
    // 0x55f151e  mov r10,rdx
    r10 = rdx;
    // 0x55f1521  mov r9,[rbp+0x2EB0]
    r9 = slot(s, kSlot_2EB0);
L_0x55f1530:
    // 0x55f1530  mov r8,[rdx+0x18]
    r8 = *reinterpret_cast<uintptr_t*>(rdx + kNode_0x18);
    // 0x55f1534  sub r8,[rdx+0x10]
    r8 -= *reinterpret_cast<uintptr_t*>(rdx + kNode_0x10);
    // 0x55f1538  mov rdx,[rdx]
    rdx = *reinterpret_cast<uintptr_t*>(rdx + kNode_0x00);
    // 0x55f153b  sar r8,3
    r8 = static_cast<uint64_t>(static_cast<int64_t>(r8) >> 3);
    // 0x55f153f  imul r8,rcx
    r8 = r8 * rcx;
    // 0x55f1543  add r14,r8
    r14 += r8;
    // 0x55f1546  cmp rdx,r9
    // 0x55f1549  jne short 0x55f1530
    if (rdx != r9) goto L_0x55f1530;

    // 0x55f154b..0x55f159a
    // 0x55f154b  mov rax,[rax+0x40]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x40);
    // 0x55f154f  mov [rbp+0x3210],rax
    slot(s, kSlot_3210) = rax;
    // 0x55f1556  test r14,r14
    // 0x55f1559  je 0x55f162c
    if (r14 == 0) goto L_0x55f162c;
    // 0x55f155f  mov rax,0xAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAABull;
    // 0x55f1569  cmp r14,rax
    // 0x55f156c  jae 0x563eaf6  (outside chunk - error exit)
    if (r14 >= rax) goto L_0x563eaf6;
    // 0x55f1572  lea rax,[r14*8]
    rax = r14 * 8;
    // 0x55f157a  lea r8,[rax+rax*2]
    r8 = rax + rax * 2;   // r14 * 24
    // 0x55f157e  mov rax,[rbp+0x3210]
    rax = slot(s, kSlot_3210);
    // 0x55f1585  mov rcx,[rax]
    rcx = *reinterpret_cast<uintptr_t*>(rax);
    // 0x55f1588  lea rdx,[rbp+0x27a0]
    rdx = rbp + kSlot_27A0;
    // 0x55f158f  mov r9d,1
    r9 = 1;
    // 0x55f1595  call 0xA78940
    // 0x55f1595  call 0xA78940                                 ; -> sub_a78940
    sub_a78940(rcx, rdx, r8, static_cast<uint32_t>(r9));
    // 0x55f159a  nop

    // 0x55f159b..0x55f15e3  release old scratch (shared_ptr release pattern)
    // 0x55f159b  mov rsi,[rbp+0x27b0]
    rsi = slot(s, kSlot_27B0);
    // 0x55f15a2  mov rax,[rbp+0x27a0]
    rax = slot(s, kSlot_27A0);
    // 0x55f15a9  mov rbx,[rbp+0x27a8]
    rbx = slot(s, kSlot_27A8);
    // 0x55f15b0  mov rdi,[rax]
    rdi = *reinterpret_cast<uintptr_t*>(rax);
    // 0x55f15b3  test rbx,rbx
    // 0x55f15b6  je short 0x55f15e3
    if (rbx == 0) goto L_0x55f15e3;
    // 0x55f15b8  lock dec dword ptr [rbx+8]
    if (--(*reinterpret_cast<uint32_t*>(rbx + 8)) != 0) goto L_0x55f15e3;
    // 0x55f15be  mov rax,[rbx]
    rax = *reinterpret_cast<uintptr_t*>(rbx);
    // 0x55f15c1  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x55f15c4  mov rcx,rbx
    rcx = rbx;
    // 0x55f15c7  call qword ptr [0xF99FFA0]  (destructor)
    // 0x55f15c7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    // 0x55f15cd  lock dec dword ptr [rbx+0xc]
    if (--(*reinterpret_cast<uint32_t*>(rbx + 0xC)) != 0) goto L_0x55f15e3;
    // 0x55f15d3  mov rax,[rbx]
    rax = *reinterpret_cast<uintptr_t*>(rbx);
    // 0x55f15d6  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x55f15da  mov rcx,rbx
    rcx = rbx;
    // 0x55f15dd  call qword ptr [0xF99FFA0]  (deallocator)
    // 0x55f15dd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
L_0x55f15e3:
    // 0x55f15e3  add rdi,rsi
    rdi += rsi;
    // 0x55f15e6  lea rax,[r14+r14*2]
    rax = r14 + r14 * 2;
    // 0x55f15ea  lea rax,[rdi+rax*8]
    rax = rdi + rax * 8;
    // 0x55f15ee  mov rcx,[rbp+0x2eb0]
    rcx = slot(s, kSlot_2EB0);
    // 0x55f15f5  mov rdx,[rcx]
    rdx = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x55f15f8  mov r14,[rbp+0x22f0]
    r14 = slot(s, kSlot_22F0);
    // 0x55f15ff  cmp rdx,rcx
    // 0x55f1602  jne short 0x55f164a
    if (rdx != rcx) goto L_0x55f164a;
    // 0x55f1604  jmp 0x563e89b  (outside chunk - error exit)
    goto L_0x563e89b;

L_0x55f1609:
    // 0x55f1609  mov r14,r9
    r14 = r9;
    // 0x55f160c  mov rax,[rax+0x40]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x40);
    // 0x55f1610  mov [rbp+0x3210],rax
    slot(s, kSlot_3210) = rax;
    // 0x55f1617  xor eax,eax
    rax = 0;
    // 0x55f1619  xor edi,edi
    rdi = 0;
    // 0x55f161b  mov rcx,[rbp+0x2eb0]
    rcx = slot(s, kSlot_2EB0);
    // 0x55f1622  cmp rdx,rcx
    // 0x55f1625  jne short 0x55f164a
    if (rdx != rcx) goto L_0x55f164a;
    // 0x55f1627  jmp 0x563e89b  (outside chunk - error exit)
    goto L_0x563e89b;

L_0x55f162c:
    // 0x55f162c  xor eax,eax
    rax = 0;
    // 0x55f162e  xor edi,edi
    rdi = 0;
    // 0x55f1630  mov r14,[rbp+0x22f0]
    r14 = slot(s, kSlot_22F0);
    // 0x55f1637  mov rcx,[rbp+0x2eb0]
    rcx = slot(s, kSlot_2EB0);
    // 0x55f163e  mov rdx,r10
    rdx = r10;
    // 0x55f1641  cmp rdx,rcx
    // 0x55f1644  je 0x563e89b  (outside chunk - error exit)
    if (rdx == rcx) goto L_0x563e89b;

L_0x55f164a:
    // 0x55f164a  mov r8,rdx
    r8 = rdx;
    // 0x55f164d  mov rcx,[rbp+0x3238]
    rcx = slot(s, kSlot_3238);
    // 0x55f1654  add rcx,0x9d0
    rcx += kObj_0x9D0;
    // 0x55f165b  mov [rbp+0x1f78],rcx
    slot(s, kSlot_1F78) = rcx;
    // 0x55f1662  mov rbx,rdi
    rbx = rdi;
    // 0x55f1665  jmp short 0x55f1687
    goto L_0x55f1687;

    // 0x55f1667  nop [rax+rax]
L_0x55f1670:
    // 0x55f1670  mov r8,[rbp+0x31f0]
    r8 = slot(s, kSlot_31F0);
    // 0x55f1677  mov r8,[r8]
    r8 = *reinterpret_cast<uintptr_t*>(r8 + kNode_0x00);
    // 0x55f167a  cmp r8,[rbp+0x2eb0]
    // 0x55f1681  je 0x55f17f7
    if (r8 == slot(s, kSlot_2EB0)) goto L_0x55f17f7;

L_0x55f1687:
    // 0x55f1687  mov r14,[r8+0x10]
    r14 = *reinterpret_cast<uintptr_t*>(r8 + kNode_0x10);
    // 0x55f168b  mov rcx,[r8+0x18]
    rcx = *reinterpret_cast<uintptr_t*>(r8 + kNode_0x18);
    // 0x55f168f  cmp r14,rcx
    // 0x55f1692  mov [rbp+0x31f0],r8
    slot(s, kSlot_31F0) = r8;
    // 0x55f1699  je short 0x55f1670
    if (r14 == rcx) goto L_0x55f1670;
    // 0x55f169b  lea r13,[r8+0x28]
    r13 = r8 + kNode_0x28;
    // 0x55f169f  mov [rbp+0x3240],rcx
    slot(s, kSlot_3240) = rcx;
    // 0x55f16a6  jmp short 0x55f16cf
    goto L_0x55f16cf;

    // 0x55f16a8  nop [rax+rax]
L_0x55f16b0:
    // 0x55f16b0  mov qword ptr [rbx],0
    *reinterpret_cast<uintptr_t*>(rbx) = 0;
    // 0x55f16b7  mov [rbx+8],r14
    *reinterpret_cast<uintptr_t*>(rbx + 8) = r14;
    // 0x55f16bb  mov [rbx+0x10],r13
    *reinterpret_cast<uintptr_t*>(rbx + 0x10) = r13;
    // 0x55f16bf  add rbx,0x18
    rbx += 0x18;

L_0x55f16c3:
    // 0x55f16c3  add r14,0xc8
    r14 += 0xC8;
    // 0x55f16ca  cmp r14,rcx
    // 0x55f16cd  je short 0x55f1670
    if (r14 == rcx) goto L_0x55f1670;

L_0x55f16cf:
    // 0x55f16cf  test byte ptr [r14+0xb],4
    // 0x55f16d4  je short 0x55f16c3
    if ((*reinterpret_cast<uint8_t*>(r14 + 0xB) & 4) == 0) goto L_0x55f16c3;
    // 0x55f16d6  cmp rbx,rax
    // 0x55f16d9  jne short 0x55f16b0
    if (rbx != rax) goto L_0x55f16b0;
    // 0x55f16db  mov [rbp+0x3220],rdi
    slot(s, kSlot_3220) = rdi;
    // 0x55f16e2  sub rbx,rdi
    rbx -= rdi;
    // 0x55f16e5  mov rax,rbx
    rax = rbx;
    // 0x55f16e8  sar rax,3
    rax = static_cast<uint64_t>(static_cast<int64_t>(rax) >> 3);
    // 0x55f16ec  mov rcx,0xAAAAAAAAAAAAAAAB
    rcx = 0xAAAAAAAAAAAAAAABull;
    // 0x55f16f6  imul rax,rcx
    rax = rax * rcx;
    // 0x55f16fa  lea rsi,[rax+1]
    rsi = rax + 1;
    // 0x55f16fe  mov rdi,rax
    rdi = rax;
    // 0x55f1701  shr rdi,1
    rdi = rdi >> 1;
    // 0x55f1704  mov rdx,0xAAAAAAAAAAAAAAA
    rdx = 0xAAAAAAAAAAAAAAAull;
    // 0x55f170e  mov rcx,rdx
    rcx = rdx;
    // 0x55f1711  sub rcx,rdi
    rcx = rcx - rdi;
    // 0x55f1714  add rdi,rax
    rdi = rdi + rax;
    // 0x55f1717  cmp rdi,rsi
    // 0x55f171a  cmovbe rdi,rsi
    if (rdi <= rsi) rdi = rsi;
    // 0x55f171e  cmp rax,rcx
    // 0x55f1721  cmova rdi,rdx
    if (rax > rcx) rdi = rdx;
    // 0x55f1725  lea rax,[rdi*8]
    rax = rdi * 8;
    // 0x55f172d  lea r8,[rax+rax*2]
    r8 = rax + rax * 2;   // rdi * 24
    // 0x55f1731  mov rax,[rbp+0x3210]
    rax = slot(s, kSlot_3210);
    // 0x55f1738  mov rcx,[rax]
    rcx = *reinterpret_cast<uintptr_t*>(rax);
    // 0x55f173b  mov r9d,1
    r9 = 1;
    // 0x55f1741  lea rdx,[rbp+0x27a0]
    rdx = rbp + kSlot_27A0;
    // 0x55f1748  call sub_a78940
    // 0x55f1748  call 0xA78940                                 ; -> sub_a78940
    sub_a78940(rcx, rdx, r8, static_cast<uint32_t>(r9));
    // 0x55f174d  nop
    // 0x55f174e  mov rcx,[rbp+0x27b0]
    rcx = slot(s, kSlot_27B0);
    // 0x55f1755  mov rax,[rbp+0x27a0]
    rax = slot(s, kSlot_27A0);
    // 0x55f175c  mov r12,[rbp+0x27a8]
    r12 = slot(s, kSlot_27A8);
    // 0x55f1763  mov r15,[rax]
    r15 = *reinterpret_cast<uintptr_t*>(rax);
    // 0x55f1766  test r12,r12
    // 0x55f1769  je short 0x55f17b1
    if (r12 == 0) goto L_0x55f17b1;
    // 0x55f176b  lock dec dword ptr [r12+8]
    if (--(*reinterpret_cast<uint32_t*>(r12 + 8)) != 0) goto L_0x55f17b1;
    // 0x55f1773  mov rax,[r12]
    rax = *reinterpret_cast<uintptr_t*>(r12);
    // 0x55f1777  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x55f177a  mov [rbp+0x3200],rcx
    slot(s, kSlot_3200) = rcx;
    // 0x55f1781  mov rcx,r12
    rcx = r12;
    // 0x55f1784  call qword ptr [0xF99FFA0]  (destructor)
    // 0x55f1784  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    // 0x55f178a  mov rcx,[rbp+0x3200]
    rcx = slot(s, kSlot_3200);
    // 0x55f1791  lock dec dword ptr [r12+0xc]
    if (--(*reinterpret_cast<uint32_t*>(r12 + 0xC)) != 0) goto L_0x55f17b1;
    // 0x55f1799  mov rax,[r12]
    rax = *reinterpret_cast<uintptr_t*>(r12);
    // 0x55f179d  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x55f17a1  mov rcx,r12
    rcx = r12;
    // 0x55f17a4  call qword ptr [0xF99FFA0]  (deallocator)
    // 0x55f17a4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    // 0x55f17aa  mov rcx,[rbp+0x3200]
    rcx = slot(s, kSlot_3200);

L_0x55f17b1:
    // 0x55f17b1  add r15,rcx
    r15 += rcx;
    // 0x55f17b4  mov qword ptr [rbx+r15],0
    *reinterpret_cast<uintptr_t*>(rbx + r15) = 0;
    // 0x55f17bc  mov [rbx+r15+8],r14
    *reinterpret_cast<uintptr_t*>(rbx + r15 + 8) = r14;
    // 0x55f17c1  mov [rbx+r15+0x10],r13
    *reinterpret_cast<uintptr_t*>(rbx + r15 + 0x10) = r13;
    // 0x55f17c6  mov rcx,r15
    rcx = r15;
    // 0x55f17c9  mov rdx,[rbp+0x3220]
    rdx = slot(s, kSlot_3220);
    // 0x55f17d0  mov r8,rbx
    r8 = rbx;
    // 0x55f17d3  call sub_eec6de0
    // 0x55f17d3  call 0xEEC6DE0                                ; -> sub_eec6de0
    sub_eec6de0(r8, rdx, rcx);
    // 0x55f17d8  lea rax,[rsi+rsi*2]
    rax = rsi + rsi * 2;
    // 0x55f17dc  lea rbx,[r15+rax*8]
    rbx = r15 + rax * 8;   // new write pos
    // 0x55f17e0  lea rax,[rdi+rdi*2]
    rax = rdi + rdi * 2;
    // 0x55f17e4  lea rax,[r15+rax*8]
    rax = r15 + rax * 8;   // new end
    // 0x55f17e8  mov rdi,r15
    rdi = r15;
    // 0x55f17eb  mov rcx,[rbp+0x3240]
    rcx = slot(s, kSlot_3240);
    // 0x55f17f2  jmp 0x55f16c3
    goto L_0x55f16c3;

L_0x55f17f7:
    // 0x55f17f7  cmp rdi,rbx
    // 0x55f17fa  mov r14,[rbp+0x22f0]
    r14 = slot(s, kSlot_22F0);
    // 0x55f1801  je 0x563e89b  (outside chunk - error exit)
    if (rdi == rbx) goto L_0x563e89b;
    // 0x55f1807  mov r15,rbx
    r15 = rbx;
    // 0x55f180a  sub r15,rdi
    r15 -= rdi;
    // 0x55f180d  mov r14,r15
    r14 = r15;
    // 0x55f1810  sar r14,3
    r14 = static_cast<uint64_t>(static_cast<int64_t>(r14) >> 3);
    // 0x55f1814  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAABull;
    // 0x55f181e  imul r14,rax
    r14 = r14 * rax;
    // 0x55f1822  mov rcx,rdi
    rcx = rdi;
    // 0x55f1825  mov rdx,rbx
    rdx = rbx;
    // 0x55f1828  mov r8,r14
    r8 = r14;
    // 0x55f182b  call sub_5689800
    // 0x55f182b  call 0x5689800                                ; -> sub_5689800
    sub_5689800(rcx, rdx, r8);
    // 0x55f1830  nop
    // 0x55f1831  mov rax,0xAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAABull;
    // 0x55f183b  cmp r14,rax
    // 0x55f183e  jae 0x563eafc  (outside chunk - error exit)
    if (r14 >= rax) goto L_0x563eafc;
    // 0x55f1844  mov rax,[rbp+0x3210]
    rax = slot(s, kSlot_3210);
    // 0x55f184b  mov rcx,[rax]
    rcx = *reinterpret_cast<uintptr_t*>(rax);
    // 0x55f184e  lea rdx,[rbp+0x27a0]
    rdx = rbp + kSlot_27A0;
    // 0x55f1855  mov r9d,1
    r9 = 1;
    // 0x55f185b  mov r8,r15
    r8 = r15;
    // 0x55f185e  call sub_a78940
    // 0x55f185e  call 0xA78940                                 ; -> sub_a78940
    sub_a78940(rcx, rdx, r8, static_cast<uint32_t>(r9));
    // 0x55f1863  nop
    // 0x55f1864  mov r14,[rbp+0x22f0]
    r14 = slot(s, kSlot_22F0);
    // 0x55f186b  mov rsi,[rbp+0x27b0]
    rsi = slot(s, kSlot_27B0);
    // 0x55f1872  mov rax,[rbp+0x27a0]
    rax = slot(s, kSlot_27A0);
    // 0x55f1879  mov r12,[rbp+0x27a8]
    r12 = slot(s, kSlot_27A8);
    // 0x55f1880  mov rbx,[rax]
    rbx = *reinterpret_cast<uintptr_t*>(rax);
    // 0x55f1883  test r12,r12
    // 0x55f1886  je short 0x55f18b9
    if (r12 == 0) goto L_0x55f18b9;
    // 0x55f1888  lock dec dword ptr [r12+8]
    if (--(*reinterpret_cast<uint32_t*>(r12 + 8)) != 0) goto L_0x55f18b9;
    // 0x55f1890  mov rax,[r12]
    rax = *reinterpret_cast<uintptr_t*>(r12);
    // 0x55f1894  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x55f1897  mov rcx,r12
    rcx = r12;
    // 0x55f189a  call qword ptr [0xF99FFA0]  (destructor)
    // 0x55f189a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    // 0x55f18a0  lock dec dword ptr [r12+0xc]
    if (--(*reinterpret_cast<uint32_t*>(r12 + 0xC)) != 0) goto L_0x55f18b9;
    // 0x55f18a8  mov rax,[r12]
    rax = *reinterpret_cast<uintptr_t*>(r12);
    // 0x55f18ac  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x55f18b0  mov rcx,r12
    rcx = r12;
    // 0x55f18b3  call qword ptr [0xF99FFA0]  (deallocator)
    // 0x55f18b3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));

L_0x55f18b9:
    // 0x55f18b9  add rbx,rsi
    rbx += rsi;
    // 0x55f18bc  mov rcx,rbx
    rcx = rbx;
    // 0x55f18bf  mov rdx,rdi
    rdx = rdi;
    // 0x55f18c2  mov r8,r15
    r8 = r15;
    // 0x55f18c5  call sub_eec6de0
    // 0x55f18c5  call 0xEEC6DE0                                ; -> sub_eec6de0
    sub_eec6de0(r8, rdx, rcx);
    // 0x55f18ca  mov rax,[rbp+0x3238]
    rax = slot(s, kSlot_3238);
    // 0x55f18d1  cmp qword ptr [rax+0x518],0
    // 0x55f18d9  je 0x563e89b  (outside chunk - error exit)
    if (*reinterpret_cast<uintptr_t*>(rax + 0x518) == 0) goto L_0x563e89b;

    // 0x55f18df..0x55f1965  per-item setup
    // 0x55f18df  mov rax,[rbx+8]
    rax = *reinterpret_cast<uintptr_t*>(rbx + 8);
    // 0x55f18e3  test rax,rax
    // 0x55f18e6  je short 0x55f18fb
    if (rax == 0) goto L_0x55f18fb;
    // 0x55f18e8  mov rcx,[rbx+0x10]
    rcx = *reinterpret_cast<uintptr_t*>(rbx + 0x10);
    // 0x55f18ec  test rcx,rcx
    // 0x55f18ef  je short 0x55f18fb
    if (rcx == 0) goto L_0x55f18fb;
    // 0x55f18f1  test byte ptr [rax+0xb],4
    // 0x55f18f5  jne 0x55f1d01
    if ((*reinterpret_cast<uint8_t*>(rax + 0xB) & 4) != 0) goto L_0x55f1d01;

L_0x55f18fb:
    // 0x55f18fb  xor esi,esi
    esi32 = 0;
    rsi = 0;

L_0x55f18fd:
    // 0x55f18fd  lea rax,[rsi+0x350]
    rax = rsi + 0x350;
    // 0x55f1904  mov [rbp+0x17c8],rax
    slot(s, 0x17C8) = rax;
    // 0x55f190b  xorps xmm0,xmm0
    // 0x55f190e  movaps [rbp+0x1850],xmm0
    *reinterpret_cast<uint64_t*>(s.rbp + 0x1850) = 0;
    *reinterpret_cast<uint64_t*>(s.rbp + 0x1858) = 0;
    // 0x55f1915  mov rax,[rsi+0xd40]
    rax = *reinterpret_cast<uintptr_t*>(rsi + 0xD40);
    // 0x55f191c  test rax,rax
    // 0x55f191f  je short 0x55f192e
    if (rax == 0) goto L_0x55f192e;
    // 0x55f1921  lock inc dword ptr [rax+8]
    (*reinterpret_cast<uint32_t*>(rax + 8)) += 1;
    // 0x55f1925  mov rax,[rsi+0xd40]
    rax = *reinterpret_cast<uintptr_t*>(rsi + 0xD40);
    // 0x55f192c  jmp short 0x55f1930
    goto L_0x55f1930;

L_0x55f192e:
    // 0x55f192e  xor eax,eax
    rax = 0;

L_0x55f1930:
    // 0x55f1930  mov rcx,[rsi+0xd38]
    rcx = *reinterpret_cast<uintptr_t*>(rsi + 0xD38);
    // 0x55f1937  mov [rbp+0x1850],rcx
    slot(s, 0x1850) = rcx;
    // 0x55f193e  mov [rbp+0x1858],rax
    slot(s, 0x1858) = rax;
    // 0x55f1945  lea rdx,[rsi+0x68]
    rdx = rsi + 0x68;
    // 0x55f1949  lea rcx,[rbp+0x1358]
    rcx = rbp + 0x1358;
    // 0x55f1950  lea r8,[rbp+0x1850]
    r8 = rbp + 0x1850;
    // 0x55f1957  mov [rbp+0x20b8],rdx
    slot(s, 0x20B8) = rdx;
    // 0x55f195e  lea r9,[rsi+0x350]
    r9 = rsi + 0x350;
    // 0x55f1965  call sub_bb45050
    // 0x55f1965  call 0xBB45050                                ; -> sub_bb45050
    sub_bb45050(rcx, rdx, r8, r9);
    // 0x55f196a  nop
    // 0x55f196b  mov rax,[rsi+0xd38]
    rax = *reinterpret_cast<uintptr_t*>(rsi + 0xD38);
    // 0x55f1972  movss xmm0,[0xEEC8060]
    // 0x55f197a  ucomiss xmm0,[rax+4]
    // 0x55f197e  mov r14d,[rax]
    r14 = static_cast<uint64_t>(*reinterpret_cast<uint32_t*>(rax));
    // 0x55f1981  seta [rbp+0x3220]
    slot8(s, kSlot_3220) = (*reinterpret_cast<float*>(kData_EEC8060) > *reinterpret_cast<float*>(rax + 4)) ? 1 : 0;
    // 0x55f1988  test r14d,r14d
    // 0x55f198b  sete [rbp+0x278e]
    slot8(s, 0x278E) = (r14 != 0) ? 1 : 0;
    // 0x55f1992  mov eax,r14d
    eax = static_cast<uint32_t>(r14);
    // 0x55f1995  and eax,0xFFFFFFFE
    eax &= 0xFFFFFFFE;
    // 0x55f1998  cmp eax,2
    // 0x55f199b  sete [rbp+0x278e]
    slot8(s, 0x278E) = (eax == 2) ? 1 : 0;
    // 0x55f19a2  mov [rbp+0x3258],rsi
    slot(s, kSlot_3258) = rsi;
    // 0x55f19a9  mov rsi,[rsi+0xb0]
    rsi = *reinterpret_cast<uintptr_t*>(rsi + 0xB0);
    // 0x55f19b0  test rsi,rsi
    // 0x55f19b3  je short 0x55f19e3
    if (rsi == 0) goto L_0x55f19e3;
    // 0x55f19b5  mov eax,[0x129c13c0]
    eax = *reinterpret_cast<uint32_t*>(kData_129C13C0);
    // 0x55f19bb  mov ecx,[0x128767c8]
    ecx32 = *reinterpret_cast<uint32_t*>(kData_128767C8);
    // 0x55f19c1  mov rdx,gs:[0x58]
    // 0x55f19ca  mov rcx,[rdx+rcx*8]
    rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t*>(0x58) + ecx32 * 8);
    // 0x55f19ce  cmp eax,[rcx+4]
    // 0x55f19d4  jg 0x563ec85  (outside chunk - error exit)
    if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_0x563ec85;
    // 0x55f19da  lock inc word ptr [rsi+0x10]
    (*reinterpret_cast<uint16_t*>(rsi + 0x10)) += 1;
    // 0x55f19df  movzx eax,byte ptr [rsi+0x12]
    eax = *reinterpret_cast<uint8_t*>(rsi + 0x12);

L_0x55f19e3:
    // 0x55f19e3  xorps xmm0,xmm0
    // 0x55f19e6  movaps [rbp+0x1ad0],xmm0
    slot(s, 0x1AD0) = 0;
    // 0x55f19ed  mov rcx,[rbp+0x3258]
    rcx = slot(s, kSlot_3258);
    // 0x55f19f4  mov rax,[rcx+0xb8]
    rax = *reinterpret_cast<uintptr_t*>(rcx + 0xB8);
    // 0x55f19fb  test rax,rax
    // 0x55f19fe  je short 0x55f1a0d
    if (rax == 0) goto L_0x55f1a0d;
    // 0x55f1a00  lock inc dword ptr [rax+8]
    (*reinterpret_cast<uint32_t*>(rax + 8)) += 1;
    // 0x55f1a04  mov rax,[rcx+0xb8]
    rax = *reinterpret_cast<uintptr_t*>(rcx + 0xB8);
    // 0x55f1a0b  jmp short 0x55f1a0f
    goto L_0x55f1a0f;

L_0x55f1a0d:
    // 0x55f1a0d  xor eax,eax
    rax = 0;

L_0x55f1a0f:
    // 0x55f1a0f  mov rsi,[rcx+0xb0]
    rsi = *reinterpret_cast<uintptr_t*>(rcx + 0xB0);
    // 0x55f1a16  mov [rbp+0x1ad0],rsi
    slot(s, 0x1AD0) = rsi;
    // 0x55f1a1d  mov [rbp+0x1ad8],rax
    slot(s, 0x1AD8) = rax;
    // 0x55f1a24  test rsi,rsi
    // 0x55f1a27  je short 0x55f1a57
    if (rsi == 0) goto L_0x55f1a57;
    // 0x55f1a29  mov eax,[0x129c13c0]
    eax = *reinterpret_cast<uint32_t*>(kData_129C13C0);
    // 0x55f1a2f  mov ecx,[0x128767c8]
    ecx32 = *reinterpret_cast<uint32_t*>(kData_128767C8);
    // 0x55f1a35  mov rdx,gs:[0x58]
    // 0x55f1a3e  mov rcx,[rdx+rcx*8]
    rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t*>(0x58) + ecx32 * 8);
    // 0x55f1a42  cmp eax,[rcx+4]
    // 0x55f1a48  jg 0x563ecbb  (outside chunk - error exit)
    if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_0x563ecbb;
    // 0x55f1a4e  lock inc word ptr [rsi+0x10]
    (*reinterpret_cast<uint16_t*>(rsi + 0x10)) += 1;
    // 0x55f1a53  movzx eax,byte ptr [rsi+0x12]
    eax = *reinterpret_cast<uint8_t*>(rsi + 0x12);

L_0x55f1a57:
    // 0x55f1a57  lea r8,[rbp+0x1ad0]
    r8 = rbp + 0x1AD0;
    // 0x55f1a5e  mov rcx,[rbp+0x3260]
    rcx = slot(s, kSlot_3260);
    // 0x55f1a65  mov rdx,rcx
    rdx = rcx;
    // 0x55f1a68  call sub_56ba620
    // 0x55f1a68  call 0x56BA620                                ; -> sub_56ba620
    sub_56ba620(rcx, rdx);
    // 0x55f1a6d  nop
    // 0x55f1a6e  mov rdi,rax
    rdi = rax;
    // 0x55f1a71  movzx eax,word ptr [0x128c1a58]
    eax = *reinterpret_cast<uint16_t*>(0x128C1A58);
    // 0x55f1a78  mov [rbp+0x1fce],ax
    *reinterpret_cast<uint16_t*>(rbp + 0x1FCE) = static_cast<uint16_t>(eax);
    // 0x55f1a7f  mov eax,[0x129c9630]
    eax = *reinterpret_cast<uint32_t*>(0x129C9630);
    // 0x55f1a85  mov ecx,[0x128767c8]
    ecx32 = *reinterpret_cast<uint32_t*>(kData_128767C8);
    // 0x55f1a8b  mov rdx,gs:[0x58]
    // 0x55f1a94  mov rcx,[rdx+rcx*8]
    rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t*>(0x58) + ecx32 * 8);
    // 0x55f1a98  cmp eax,[rcx+4]
    // 0x55f1a9e  jg 0x563eb20  (outside chunk - error exit)
    if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_0x563eb20;
    // 0x55f1aa4  mov eax,[0x129c9640]
    eax = *reinterpret_cast<uint32_t*>(0x129C9640);
    // 0x55f1aaa  mov ecx,[0x128767c8]
    ecx32 = *reinterpret_cast<uint32_t*>(kData_128767C8);
    // 0x55f1ab0  mov rdx,gs:[0x58]
    // 0x55f1ab9  mov rcx,[rdx+rcx*8]
    rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t*>(0x58) + ecx32 * 8);
    // 0x55f1abd  cmp eax,[rcx+4]
    // 0x55f1ac3  jg 0x563eb8f  (outside chunk - error exit)
    if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_0x563eb8f;
    // 0x55f1ac9  mov eax,[0x129c9650]
    eax = *reinterpret_cast<uint32_t*>(0x129C9650);
    // 0x55f1acf  mov ecx,[0x128767c8]
    ecx32 = *reinterpret_cast<uint32_t*>(kData_128767C8);
    // 0x55f1ad5  mov rdx,gs:[0x58]
    // 0x55f1ade  mov rcx,[rdx+rcx*8]
    rcx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t*>(0x58) + ecx32 * 8);
    // 0x55f1ae2  cmp eax,[rcx+4]
    // 0x55f1ae8  jg 0x563ebfe  (outside chunk - error exit)
    if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_0x563ebfe;
    // 0x55f1aee  mov rax,[0x129c9628]
    rax = *reinterpret_cast<uintptr_t*>(0x129C9628);
    // 0x55f1af5  mov [rbp+0x11a8],rax
    slot(s, 0x11A8) = rax;
    // 0x55f1afc  mov [rbp+0x11b0],rdi
    slot(s, 0x11B0) = rdi;
    // 0x55f1b03  mov byte ptr [rbp+0x11ba],0
    slot8(s, 0x11BA) = 0;
    // 0x55f1b0a  mov rax,[rbp+0x3140]
    rax = slot(s, kSlot_3140);
    // 0x55f1b11  mov rdx,[rax+8]
    rdx = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x55f1b15  lea rax,[rbp+0x11a8]
    rax = rbp + 0x11A8;
    // 0x55f1b1c  mov [rsp+0x20],rax  (stack arg, model as local)
    // 0x55f1b21  lea rcx,[rbp+0xcd0]
    rcx = rbp + 0xCD0;
    // 0x55f1b28  mov r8,[rbp+0x3260]
    r8 = slot(s, kSlot_3260);
    // 0x55f1b2f  mov r9,[rbp+0x3238]
    r9 = slot(s, kSlot_3238);
    // 0x55f1b36  call sub_bb418d0
    // 0x55f1b36  call 0xBB418D0                                ; -> sub_bb418d0
    sub_bb418d0(rcx, rdx, r8, r9);
    // 0x55f1b3b  nop
    // 0x55f1b3c  mov rax,[0x12adf730]
    rax = *reinterpret_cast<uintptr_t*>(0x12ADF730);
    // 0x55f1b43  mov [rbp+0x17d8],rax
    slot(s, 0x17D8) = rax;
    // 0x55f1b4a  mov rax,[rbp+0xcd8]
    rax = slot(s, 0xCD8);
    // 0x55f1b51  mov [rbp+0x17e0],rax
    slot(s, 0x17E0) = rax;
    // 0x55f1b58  mov rax,[0x129c95c8]
    rax = *reinterpret_cast<uintptr_t*>(0x129C95C8);
    // 0x55f1b5f  mov r8,[0x129c95c0]
    r8 = *reinterpret_cast<uintptr_t*>(0x129C95C0);
    // 0x55f1b66  mov rbx,rax
    rbx = rax;
    // 0x55f1b69  sub rbx,r8
    rbx -= r8;
    // 0x55f1b6c  mov r15,rbx
    r15 = rbx;
    // 0x55f1b6f  sar r15,3
    r15 = static_cast<uint64_t>(static_cast<int64_t>(r15) >> 3);
    // 0x55f1b73  mov rdx,r15
    rdx = r15;
    // 0x55f1b76  mov rcx,0xAAAAAAAAAAAAAAAB
    rcx = 0xAAAAAAAAAAAAAAABull;
    // 0x55f1b80  imul rdx,rcx
    rdx = rdx * rcx;
    // 0x55f1b84  mov rcx,[rbp+0x3258]
    rcx = slot(s, kSlot_3258);
    // 0x55f1b8b  mov r12,[rcx+0x70]
    r12 = *reinterpret_cast<uintptr_t*>(rcx + 0x70);
    // 0x55f1b8f  sub r12,[rcx+0x68]
    r12 -= *reinterpret_cast<uintptr_t*>(rcx + 0x68);
    // 0x55f1b93  sar r12,3
    r12 = static_cast<uint64_t>(static_cast<int64_t>(r12) >> 3);
    // 0x55f1b97  mov rcx,0xAFEAFEAFEAFEAFEB
    rcx = 0xAFEAFEAFEAFEAFEBull;
    // 0x55f1ba1  imul r12,rcx
    r12 = r12 * rcx;
    // 0x55f1ba5  cmp r12,rdx
    // 0x55f1ba8  jbe 0x55f1eef
    if (r12 <= rdx) goto L_0x55f1eef;

    // 0x55f1bae..0x55f1c10  buffer size calculation
    // 0x55f1bae  mov rcx,[0x129c95d0]
    rcx = *reinterpret_cast<uintptr_t*>(0x129C95D0);
    // 0x55f1bb5  sub rcx,r8
    rcx -= r8;
    // 0x55f1bb8  sar rcx,3
    rcx = static_cast<uint64_t>(static_cast<int64_t>(rcx) >> 3);
    // 0x55f1bbc  mov r8,0xAAAAAAAAAAAAAAAB
    r8 = 0xAAAAAAAAAAAAAAABull;
    // 0x55f1bc6  imul rcx,r8
    rcx = rcx * r8;
    // 0x55f1bca  cmp r12,rcx
    // 0x55f1bcd  jbe 0x55f1c7e
    if (r12 <= rcx) goto L_0x55f1c7e;
    // 0x55f1bd3  mov r8,0xAAAAAAAAAAAAAAB
    r8 = 0xAAAAAAAAAAAAAABull;
    // 0x55f1bdd  cmp r12,r8
    // 0x55f1be0  jae 0x563edf1  (outside chunk - error exit)
    if (r12 >= r8) goto L_0x563edf1;
    // 0x55f1be6  mov r13,rcx
    r13 = rcx;
    // 0x55f1be9  shr r13,1
    r13 = r13 >> 1;
    // 0x55f1bec  mov rdx,0xAAAAAAAAAAAAAAA
    rdx = 0xAAAAAAAAAAAAAAAull;
    // 0x55f1bf6  mov rax,rdx
    rax = rdx;
    // 0x55f1bf9  sub rax,r13
    rax = rax - r13;
    // 0x55f1bfc  add r13,rcx
    r13 = r13 + rcx;
    // 0x55f1bff  cmp r13,r12
    // 0x55f1c02  cmovbe r13,r12
    if (r13 <= r12) r13 = r12;
    // 0x55f1c06  cmp rcx,rax
    // 0x55f1c09  cmova r13,rdx
    if (rcx > rax) r13 = rdx;
    // 0x55f1c0d  cmp r13,r8
    // 0x55f1c10  jae 0x563edf7  (outside chunk - error exit)
    if (r13 >= r8) goto L_0x563edf7;
    // 0x55f1c16  lea rax,[r13*8]
    rax = r13 * 8;
    // 0x55f1c1e  lea rdi,[rax+rax*2]
    rdi = rax + rax * 2;   // r13 * 24
    // 0x55f1c22  cmp r13,0xab
    // 0x55f1c29  jb 0x55f1d18
    if (r13 < 0xAB) goto L_0x55f1d18;
    // 0x55f1c2f  mov rax,0xAAAAAAAAAAAAAAA
    rax = 0xAAAAAAAAAAAAAAAull;
    // 0x55f1c39  cmp r13,rax
    // 0x55f1c3c  je 0x563ee96  (outside chunk - error exit)
    if (r13 == rax) goto L_0x563ee96;
    // 0x55f1c42  add rdi,0x27
    rdi += 0x27;
    // 0x55f1c46  mov rcx,[0x1233e1a8]
    rcx = *reinterpret_cast<uintptr_t*>(kData_1233E1A8);
    // 0x55f1c4d  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x55f1c50  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x55f1c54  mov rdx,rdi
    rdx = rdi;
    // 0x55f1c57  call qword ptr [0xF99FFA0]  (allocator)
    // 0x55f1c57  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    // 0x55f1c5d  nop
    // 0x55f1c5e  mov rsi,rax
    rsi = rax;
    // 0x55f1c61  test rax,rax
    // 0x55f1c64  je 0x563e9b6  (outside chunk - error exit)
    if (rax == 0) goto L_0x563e9b6;
    // 0x55f1c6a  mov rax,rsi
    rax = rsi;
    // 0x55f1c6d  add rsi,0x27
    rsi += 0x27;
    // 0x55f1c71  and rsi,0xFFFFFFFFFFFFFFE0
    rsi &= 0xFFFFFFFFFFFFFFE0ull;
    // 0x55f1c75  mov [rsi-8],rax
    *reinterpret_cast<uintptr_t*>(rsi - 8) = rax;
    // 0x55f1c79  jmp 0x55f1d3c
    goto L_0x55f1d3c;

L_0x55f1c7e:
    // 0x55f1c7e  mov rcx,r12
    rcx = r12;
    // 0x55f1c81  sub rcx,rdx
    rcx -= rdx;
    // 0x55f1c84  je short 0x55f1cf5
    if (rcx == 0) goto L_0x55f1cf5;
    // 0x55f1c86  mov r8,rcx
    r8 = rcx;
    // 0x55f1c89  and r8,7
    r8 &= 7;
    // 0x55f1c8d  je short 0x55f1cb3
    if (r8 == 0) goto L_0x55f1cb3;
    // 0x55f1c8f  xor r9d,r9d
    r9 = 0;
    // 0x55f1c92  nop [rax+rax]
L_0x55f1ca0:
    // 0x55f1ca0  mov byte ptr [rax+0x10],0
    *reinterpret_cast<uint8_t*>(rax + 0x10) = 0;
    // 0x55f1ca4  add rax,0x18
    rax += 0x18;
    // 0x55f1ca8  inc r9
    r9++;
    // 0x55f1cab  cmp r8,r9
    // 0x55f1cae  jne short 0x55f1ca0
    if (r8 != r9) goto L_0x55f1ca0;
    // 0x55f1cb0  sub rcx,r9
    rcx -= r9;

L_0x55f1cb3:
    // 0x55f1cb3  sub rdx,r12
    rdx -= r12;
    // 0x55f1cb6  cmp rdx,0xFFFFFFFFFFFFFFF8
    // 0x55f1cba  ja short 0x55f1cf5
    if (rdx > 0xFFFFFFFFFFFFFFF8ull) goto L_0x55f1cf5;
    // 0x55f1cbc  nop [rax]
L_0x55f1cc0:
    // 0x55f1cc0  mov byte ptr [rax+0x10],0
    *reinterpret_cast<uint8_t*>(rax + 0x10) = 0;
    // 0x55f1cc4  mov byte ptr [rax+0x28],0
    *reinterpret_cast<uint8_t*>(rax + 0x28) = 0;
    // 0x55f1cc8  mov byte ptr [rax+0x40],0
    *reinterpret_cast<uint8_t*>(rax + 0x40) = 0;
    // 0x55f1ccc  mov byte ptr [rax+0x58],0
    *reinterpret_cast<uint8_t*>(rax + 0x58) = 0;
    // 0x55f1cd0  mov byte ptr [rax+0x70],0
    *reinterpret_cast<uint8_t*>(rax + 0x70) = 0;
    // 0x55f1cd4  mov byte ptr [rax+0x88],0
    *reinterpret_cast<uint8_t*>(rax + 0x88) = 0;
    // 0x55f1cdb  mov byte ptr [rax+0xa0],0
    *reinterpret_cast<uint8_t*>(rax + 0xA0) = 0;
    // 0x55f1ce2  mov byte ptr [rax+0xb8],0
    *reinterpret_cast<uint8_t*>(rax + 0xB8) = 0;
    // 0x55f1ce9  add rax,0xc0
    rax += 0xC0;
    // 0x55f1cef  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ull;
    // 0x55f1cf3  jne short 0x55f1cc0
    if (rcx != 0) goto L_0x55f1cc0;

L_0x55f1cf5:
    // 0x55f1cf5  mov [0x129c95c8],rax
    *reinterpret_cast<uintptr_t*>(0x129C95C8) = rax;
    // 0x55f1cfc  jmp 0x55f1eef
    goto L_0x55f1eef;

L_0x55f1d01:
    // 0x55f1d01  movzx eax,word ptr [rax+0xc4]
    eax = *reinterpret_cast<uint16_t*>(rax + 0xC4);
    // 0x55f1d08  imul rsi,rax,0xf18
    rsi = rax * 0xF18;
    // 0x55f1d0f  add rsi,[rcx+0x18]
    rsi += *reinterpret_cast<uintptr_t*>(rcx + 0x18);
    // 0x55f1d13  jmp 0x55f18fd
    goto L_0x55f18fd;

L_0x55f1d18:
    // 0x55f1d18  mov rcx,[0x1233e1a8]
    rcx = *reinterpret_cast<uintptr_t*>(kData_1233E1A8);
    // 0x55f1d1f  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x55f1d22  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x55f1d26  mov rdx,rdi
    rdx = rdi;
    // 0x55f1d29  call qword ptr [0xF99FFA0]  (allocator)
    // 0x55f1d29  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    // 0x55f1d2f  nop
    // 0x55f1d30  mov rsi,rax
    rsi = rax;
    // 0x55f1d33  test rax,rax
    // 0x55f1d36  je 0x563e9a6  (outside chunk - error exit)
    if (rax == 0) goto L_0x563e9a6;

L_0x55f1d3c:
    // 0x55f1d3c  mov rax,0x5555555555555555
    rax = 0x5555555555555555ull;
    // 0x55f1d46  imul r15,rax
    r15 = r15 * rax;
    // 0x55f1d4a  mov rax,r12
    rax = r12;
    // 0x55f1d4d  add rax,r15
    rax += r15;
    // 0x55f1d50  je short 0x55f1dc2
    if (rax == 0) goto L_0x55f1dc2;
    // 0x55f1d52  add rbx,rsi
    rbx += rsi;
    // 0x55f1d55  lea rcx,[r12+r15]
    rcx = r12 + r15;
    // 0x55f1d59  dec rcx
    rcx -= 1;
    // 0x55f1d5c  mov rdx,rax
    rdx = rax;
    // 0x55f1d5f  and rdx,7
    rdx &= 7;
    // 0x55f1d63  je short 0x55f1d83
    if (rdx == 0) goto L_0x55f1d83;
    // 0x55f1d65  xor r8d,r8d
    r8 = 0;
    // 0x55f1d68  nop [rax+rax]
L_0x55f1d70:
    // 0x55f1d70  mov byte ptr [rbx+0x10],0
    *reinterpret_cast<uint8_t*>(rbx + 0x10) = 0;
    // 0x55f1d74  add rbx,0x18
    rbx += 0x18;
    // 0x55f1d78  inc r8
    r8++;
    // 0x55f1d7b  cmp rdx,r8
    // 0x55f1d7e  jne short 0x55f1d70
    if (rdx != r8) goto L_0x55f1d70;
    // 0x55f1d80  sub rax,r8
    rax -= r8;

L_0x55f1d83:
    // 0x55f1d83  cmp rcx,7
    // 0x55f1d87  jb short 0x55f1dc2
    if (rcx < 7) goto L_0x55f1dc2;
    // 0x55f1d89  add rbx,0xb8
    rbx += 0xB8;
L_0x55f1d90:
    // 0x55f1d90  mov byte ptr [rbx-0xa8],0
    *reinterpret_cast<uint8_t*>(rbx - 0xA8) = 0;
    // 0x55f1d97  mov byte ptr [rbx-0x90],0
    *reinterpret_cast<uint8_t*>(rbx - 0x90) = 0;
    // 0x55f1d9e  mov byte ptr [rbx-0x78],0
    *reinterpret_cast<uint8_t*>(rbx - 0x78) = 0;
    // 0x55f1da2  mov byte ptr [rbx-0x60],0
    *reinterpret_cast<uint8_t*>(rbx - 0x60) = 0;
    // 0x55f1da6  mov byte ptr [rbx-0x48],0
    *reinterpret_cast<uint8_t*>(rbx - 0x48) = 0;
    // 0x55f1daa  mov byte ptr [rbx-0x30],0
    *reinterpret_cast<uint8_t*>(rbx - 0x30) = 0;
    // 0x55f1dae  mov byte ptr [rbx-0x18],0
    *reinterpret_cast<uint8_t*>(rbx - 0x18) = 0;
    // 0x55f1db2  mov byte ptr [rbx],0
    *reinterpret_cast<uint8_t*>(rbx) = 0;
    // 0x55f1db5  add rbx,0xc0
    rbx += 0xC0;
    // 0x55f1dbc  add rax,0xFFFFFFFFFFFFFFF8
    rax += 0xFFFFFFFFFFFFFFF8ull;
    // 0x55f1dc0  jne short 0x55f1d90
    if (rax != 0) goto L_0x55f1d90;

L_0x55f1dc2:
    // 0x55f1dc2  mov rax,[0x129c95c8]
    rax = *reinterpret_cast<uintptr_t*>(0x129C95C8);
    // 0x55f1dc9  mov rdi,[0x129c95c0]
    rdi = *reinterpret_cast<uintptr_t*>(0x129C95C0);
    // 0x55f1dd0  cmp rdi,rax
    // 0x55f1dd3  je short 0x55f1e25
    if (rdi == rax) goto L_0x55f1e25;
    // 0x55f1dd5  lea rcx,[rsi+0x10]
    rcx = rsi + 0x10;
    // 0x55f1dd9  xorps xmm0,xmm0
    // 0x55f1ddc  jmp short 0x55f1dff
    goto L_0x55f1dff;

L_0x55f1de0:
    // 0x55f1de0  mov rdx,[rdi]
    rdx = *reinterpret_cast<uintptr_t*>(rdi);
    // 0x55f1de3  mov [rcx-0x10],rdx
    *reinterpret_cast<uintptr_t*>(rcx - 0x10) = rdx;
    // 0x55f1de7  mov rdx,[rdi+8]
    rdx = *reinterpret_cast<uintptr_t*>(rdi + 8);
    // 0x55f1deb  mov [rcx-8],rdx
    *reinterpret_cast<uintptr_t*>(rcx - 8) = rdx;
    // 0x55f1def  mov byte ptr [rcx],1
    *reinterpret_cast<uint8_t*>(rcx) = 1;

L_0x55f1df2:
    // 0x55f1df2  add rdi,0x18
    rdi += 0x18;
    // 0x55f1df6  add rcx,0x18
    rcx += 0x18;
    // 0x55f1dfa  cmp rdi,rax
    // 0x55f1dfd  je short 0x55f1e1e
    if (rdi == rax) goto L_0x55f1e1e;

L_0x55f1dff:
    // 0x55f1dff  mov byte ptr [rcx],0
    *reinterpret_cast<uint8_t*>(rcx) = 0;
    // 0x55f1e02  cmp byte ptr [rdi+0x10],1
    // 0x55f1e06  jne short 0x55f1df2
    if (*reinterpret_cast<uint8_t*>(rdi + 0x10) != 1) goto L_0x55f1df2;
    // 0x55f1e08  lea rdx,[rcx-0x10]
    rdx = rcx - 0x10;
    // 0x55f1e0c  movups [rdx],xmm0  (xmm0 is zero from xorps at 0x55f1dd9)
    *reinterpret_cast<uint64_t*>(rdx) = 0;
    *reinterpret_cast<uint64_t*>(rdx + 8) = 0;
    // 0x55f1e0f  mov rdx,[rdi+8]
    rdx = *reinterpret_cast<uintptr_t*>(rdi + 8);
    // 0x55f1e13  test rdx,rdx
    // 0x55f1e16  je short 0x55f1de0
    if (rdx == 0) goto L_0x55f1de0;
    // 0x55f1e18  lock inc dword ptr [rdx+8]
    (*reinterpret_cast<uint32_t*>(rdx + 8)) += 1;
    // 0x55f1e1c  jmp short 0x55f1de0
    goto L_0x55f1de0;

L_0x55f1e1e:
    // 0x55f1e1e  mov rdi,[0x129c95c0]
    rdi = *reinterpret_cast<uintptr_t*>(0x129C95C0);

L_0x55f1e25:
    // 0x55f1e25  test rdi,rdi
    // 0x55f1e28  je 0x55f1ec3
    if (rdi == 0) goto L_0x55f1ec3;
    // 0x55f1e2e  mov r15,[0x129c95c8]
    r15 = *reinterpret_cast<uintptr_t*>(0x129C95C8);
    // 0x55f1e35  cmp rdi,r15
    // 0x55f1e38  jne short 0x55f1e49
    if (rdi != r15) goto L_0x55f1e49;
    // 0x55f1e3a  jmp short 0x55f1e8c
    goto L_0x55f1e8c;
    // 0x55f1e3c  nop [rax]

L_0x55f1e40:
    // 0x55f1e40  add rdi,0x18
    rdi += 0x18;
    // 0x55f1e44  cmp rdi,r15
    // 0x55f1e47  je short 0x55f1e85
    if (rdi == r15) goto L_0x55f1e85;

L_0x55f1e49:
    // 0x55f1e49  cmp byte ptr [rdi+0x10],1
    // 0x55f1e4d  jne short 0x55f1e40
    if (*reinterpret_cast<uint8_t*>(rdi + 0x10) != 1) goto L_0x55f1e40;
    // 0x55f1e4f  mov rbx,[rdi+8]
    rbx = *reinterpret_cast<uintptr_t*>(rdi + 8);
    // 0x55f1e53  test rbx,rbx
    // 0x55f1e56  je short 0x55f1e40
    if (rbx == 0) goto L_0x55f1e40;
    // 0x55f1e58  lock dec dword ptr [rbx+8]
    if (--(*reinterpret_cast<uint32_t*>(rbx + 8)) != 0) goto L_0x55f1e40;
    // 0x55f1e5e  mov rax,[rbx]
    rax = *reinterpret_cast<uintptr_t*>(rbx);
    // 0x55f1e61  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x55f1e64  mov rcx,rbx
    rcx = rbx;
    // 0x55f1e67  call qword ptr [0xF99FFA0]  (destructor)
    // 0x55f1e67  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    // 0x55f1e6d  lock dec dword ptr [rbx+0xc]
    if (--(*reinterpret_cast<uint32_t*>(rbx + 0xC)) != 0) goto L_0x55f1e40;
    // 0x55f1e73  mov rax,[rbx]
    rax = *reinterpret_cast<uintptr_t*>(rbx);
    // 0x55f1e76  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x55f1e7a  mov rcx,rbx
    rcx = rbx;
    // 0x55f1e7d  call qword ptr [0xF99FFA0]  (deallocator)
    // 0x55f1e7d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    // 0x55f1e83  jmp short 0x55f1e40
    goto L_0x55f1e40;

L_0x55f1e85:
    // 0x55f1e85  mov rdi,[0x129c95c0]
    rdi = *reinterpret_cast<uintptr_t*>(0x129C95C0);

L_0x55f1e8c:
    // 0x55f1e8c  mov rdx,[0x129c95d0]
    rdx = *reinterpret_cast<uintptr_t*>(0x129C95D0);
    // 0x55f1e93  sub rdx,rdi
    rdx -= rdi;
    // 0x55f1e96  cmp rdx,0x1000
    // 0x55f1e9d  jb short 0x55f1ebb
    if (rdx < 0x1000) goto L_0x55f1ebb;
    // 0x55f1e9f  mov rax,[rdi-8]
    rax = *reinterpret_cast<uintptr_t*>(rdi - 8);
    // 0x55f1ea3  add rdi,0xFFFFFFFFFFFFFFF8
    rdi += 0xFFFFFFFFFFFFFFF8ull;
    // 0x55f1ea7  sub rdi,rax
    rdi -= rax;
    // 0x55f1eaa  cmp rdi,0x20
    // 0x55f1eae  jae 0x563e938  (outside chunk - error exit)
    if (rdi >= 0x20) goto L_0x563e938;
    // 0x55f1eb4  add rdx,0x27
    rdx += 0x27;
    // 0x55f1eb8  mov rdi,rax
    rdi = rax;

L_0x55f1ebb:
    // 0x55f1ebb  mov rcx,rdi
    rcx = rdi;
    // 0x55f1ebe  call sub_e935700
    // 0x55f1ebe  call 0xE935700                                ; -> sub_e935700
    sub_e935700(rcx, rdx);

L_0x55f1ec3:
    // 0x55f1ec3  mov [0x129c95c0],rsi
    *reinterpret_cast<uintptr_t*>(0x129C95C0) = rsi;
    // 0x55f1eca  lea rax,[r12+r12*2]
    rax = r12 + r12 * 2;
    // 0x55f1ece  lea rax,[rsi+rax*8]
    rax = rsi + rax * 8;
    // 0x55f1ed2  mov [0x129c95c8],rax
    *reinterpret_cast<uintptr_t*>(0x129C95C8) = rax;
    // 0x55f1ed9  lea rax,[r13*2]
    rax = r13 * 2;
    // 0x55f1ee1  add rax,r13
    rax += r13;
    // 0x55f1ee4  lea rax,[rsi+rax*8]
    rax = rsi + rax * 8;
    // 0x55f1ee8  mov [0x129c95d0],rax
    *reinterpret_cast<uintptr_t*>(0x129C95D0) = rax;

L_0x55f1eef:
    // 0x55f1eef  mov rcx,[rbp+0x22f0]
    rcx = slot(s, kSlot_22F0);
    // 0x55f1ef6  cmp byte ptr [rcx+0x28],1
    // 0x55f1efa  jne 0x55f1ff5
    if (*reinterpret_cast<uint8_t*>(rcx + 0x28) != 1) goto L_0x55f1ff5;
    // 0x55f1f00  mov dword ptr [rbp+0x27ac],0
    *reinterpret_cast<uint32_t*>(rbp + 0x27AC) = 0;
    // 0x55f1f0a  mov byte ptr [rbp+0x27b0],0
    *reinterpret_cast<uint8_t*>(rbp + 0x27B0) = 0;
    // 0x55f1f11  mov word ptr [rbp+0x27a8],0
    *reinterpret_cast<uint16_t*>(rbp + 0x27A8) = 0;
    // 0x55f1f1a  mov dword ptr [rbp+0x27b4],1
    *reinterpret_cast<uint32_t*>(rbp + 0x27B4) = 1;
    // 0x55f1f24  mov eax,[rcx+0x10]
    eax = *reinterpret_cast<uint32_t*>(rcx + 0x10);
    // 0x55f1f27  cmp eax,0x10000
    // 0x55f1f2c  jae 0x563ed03  (outside chunk - error exit)
    if (eax >= 0x10000) goto L_0x563ed03;
    // 0x55f1f32  mov [rbp+0x27a0],ax
    *reinterpret_cast<uint16_t*>(rbp + 0x27A0) = static_cast<uint16_t>(eax);
    // 0x55f1f39  mov eax,[rcx+0x14]
    eax = *reinterpret_cast<uint32_t*>(rcx + 0x14);
    // 0x55f1f3c  cmp eax,0x10000
    // 0x55f1f41  jae 0x563ed2f  (outside chunk - error exit)
    if (eax >= 0x10000) goto L_0x563ed2f;
    // 0x55f1f47  mov [rbp+0x27a2],ax
    *reinterpret_cast<uint16_t*>(rbp + 0x27A2) = static_cast<uint16_t>(eax);
    // 0x55f1f4e  mov eax,[rcx+0x18]
    eax = *reinterpret_cast<uint32_t*>(rcx + 0x18);
    // 0x55f1f51  mov [rbp+0x27a4],eax
    *reinterpret_cast<uint32_t*>(rbp + 0x27A4) = eax;
    // 0x55f1f57  mov dword ptr [rbp+0x27b8],3
    *reinterpret_cast<uint32_t*>(rbp + 0x27B8) = 3;
    // 0x55f1f61  movzx eax,word ptr [rbp+0x27a0]
    eax = *reinterpret_cast<uint16_t*>(rbp + 0x27A0);
    // 0x55f1f68  mov [rbp+0x2c00],ax
    *reinterpret_cast<uint16_t*>(rbp + 0x2C00) = static_cast<uint16_t>(eax);
    // 0x55f1f6f  movzx eax,word ptr [rbp+0x27a2]
    eax = *reinterpret_cast<uint16_t*>(rbp + 0x27A2);
    // 0x55f1f76  mov [rbp+0x2c02],ax
    *reinterpret_cast<uint16_t*>(rbp + 0x2C02) = static_cast<uint16_t>(eax);
    // 0x55f1f7d  mov eax,[rbp+0x27a4]
    eax = *reinterpret_cast<uint32_t*>(rbp + 0x27A4);
    // 0x55f1f83  mov [rbp+0x2c04],eax
    *reinterpret_cast<uint32_t*>(rbp + 0x2C04) = eax;
    // 0x55f1f89  mov rax,[rbp+0x27a8]
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x27A8);
    // 0x55f1f90  mov [rbp+0x2c08],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C08) = rax;
    // 0x55f1f97  mov rax,[rbp+0x27b0]
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x27B0);
    // 0x55f1f9e  mov [rbp+0x2c10],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C10) = rax;
    // 0x55f1fa5  mov dword ptr [rbp+0x2c04],0x2d
    *reinterpret_cast<uint32_t*>(rbp + 0x2C04) = 0x2D;
    // 0x55f1faf  mov dword ptr [rbp+0x2c18],0
    *reinterpret_cast<uint32_t*>(rbp + 0x2C18) = 0;
    // 0x55f1fb9  lea r8,[rbp+0x2c00]
    r8 = rbp + 0x2C00;
    // 0x55f1fc0  mov rcx,[rbp+0x3260]
    rcx = slot(s, kSlot_3260);
    // 0x55f1fc7  mov rdx,rcx
    rdx = rcx;
    // 0x55f1fca  call sub_5698290
    // 0x55f1fca  call 0x5698290                                ; -> sub_5698290
    sub_5698290(rcx, rdx);
    // 0x55f1fcf  mov [rbp+0x1c10],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x1C10) = rax;
    // 0x55f1fd6  lea r8,[rbp+0x27a0]
    r8 = rbp + 0x27A0;
    // 0x55f1fdd  mov rcx,[rbp+0x3260]
    rcx = slot(s, kSlot_3260);
    // 0x55f1fe4  mov rdx,rcx
    rdx = rcx;
    // 0x55f1fe7  call sub_5698290
    // 0x55f1fe7  call 0x5698290                                ; -> sub_5698290
    sub_5698290(rcx, rdx);
    // 0x55f1fec  mov [rbp+0x1ce8],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x1CE8) = rax;
    // 0x55f1ff3  jmp short 0x55f2021
    goto L_0x55f2021;

L_0x55f1ff5:
    // 0x55f1ff5  mov rcx,[rbp+0x3260]
    rcx = slot(s, kSlot_3260);
    // 0x55f1ffc  mov rdx,rcx
    rdx = rcx;
    // 0x55f1fff  call sub_5679f20
    // 0x55f1fff  call 0x5679F20                                ; -> sub_5679f20
    sub_5679f20(rcx, rdx);
    // 0x55f2004  mov [rbp+0x1c10],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x1C10) = rax;
    // 0x55f200b  mov rcx,[rbp+0x3260]
    rcx = slot(s, kSlot_3260);
    // 0x55f2012  mov rdx,rcx
    rdx = rcx;
    // 0x55f2015  call sub_567a930
    // 0x55f2015  call 0x567A930                                ; -> sub_567a930
    sub_567a930(rcx, rdx);
    // 0x55f201a  mov [rbp+0x1ce8],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x1CE8) = rax;

L_0x55f2021:
    // 0x55f2021  mov rsi,[0x129c9628]
    rsi = *reinterpret_cast<uintptr_t*>(0x129C9628);
    // 0x55f2028  mov rax,[rbp+0x1c10]
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x1C10);
    // 0x55f202f  mov [rbp+0x16c0],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x16C0) = rax;
    // 0x55f2036  mov byte ptr [rbp+0x16ca],0
    *reinterpret_cast<uint8_t*>(rbp + 0x16CA) = 0;
    // 0x55f203d  mov rcx,[rbp+0x3238]
    rcx = slot(s, kSlot_3238);
    // 0x55f2044  call sub_bb47d30
    // 0x55f2044  call 0xBB47D30                                ; -> sub_bb47d30
    sub_bb47d30(rcx);
    // 0x55f2049  mov [rbp+0x263e],ax
    *reinterpret_cast<uint16_t*>(rbp + 0x263E) = static_cast<uint16_t>(rax);
    // 0x55f2050  test byte ptr [rbp+0x263e],1
    // 0x55f2057  je short 0x55f20c1
    if ((*reinterpret_cast<uint8_t*>(rbp + 0x263E) & 1) == 0) goto L_0x55f20c1;
    // 0x55f2059  mov rcx,[rbp+0x3258]
    rcx = slot(s, kSlot_3258);
    // 0x55f2060  movzx eax,word ptr [rcx+0x66]
    eax = *reinterpret_cast<uint16_t*>(rcx + 0x66);
    // 0x55f2064  movzx r9d,word ptr [rcx+0x64]
    r9 = *reinterpret_cast<uint16_t*>(rcx + 0x64);
    // 0x55f2069  mov [rsp+0x20],eax  (stack arg)
    // 0x55f206d  lea rcx,[rbp+0x27a0]
    rcx = rbp + 0x27A0;
    // 0x55f2074  mov rdx,[rbp+0x3260]
    rdx = slot(s, kSlot_3260);
    // 0x55f207b  mov r8d,0x1c
    r8 = 0x1C;
    // 0x55f2081  call sub_bb93890
    // 0x55f2081  call 0xBB93890                                ; -> sub_bb93890
    sub_bb93890(rcx, rdx, r8, static_cast<uint32_t>(r9));
    // 0x55f2086  nop
    // 0x55f2087  mov rax,[rbp+0x27a0]
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x27A0);
    // 0x55f208e  mov rcx,[rbp+0x27a8]
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x27A8);
    // 0x55f2095  mov rdx,[0x129c9628]
    rdx = *reinterpret_cast<uintptr_t*>(0x129C9628);
    // 0x55f209c  mov [rbp+0x1ec8],rdx
    *reinterpret_cast<uintptr_t*>(rbp + 0x1EC8) = rdx;
    // 0x55f20a3  mov [rbp+0x1ed0],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x1ED0) = rax;
    // 0x55f20aa  mov byte ptr [rbp+0x1eda],0
    *reinterpret_cast<uint8_t*>(rbp + 0x1EDA) = 0;
    // 0x55f20b1  mov [rbp+0x1ee0],rcx
    *reinterpret_cast<uintptr_t*>(rbp + 0x1EE0) = rcx;
    // 0x55f20b8  mov byte ptr [rbp+0x1eea],0
    *reinterpret_cast<uint8_t*>(rbp + 0x1EEA) = 0;
    // 0x55f20bf  jmp short 0x55f20eb
    goto L_0x55f20eb;

L_0x55f20c1:
    // 0x55f20c1  mov [rbp+0x1ec8],rsi
    *reinterpret_cast<uintptr_t*>(rbp + 0x1EC8) = rsi;
    // 0x55f20c8  mov rax,[rbp+0x1ce8]
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x1CE8);
    // 0x55f20cf  mov [rbp+0x1ed0],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x1ED0) = rax;
    // 0x55f20d6  mov byte ptr [rbp+0x1eda],0
    *reinterpret_cast<uint8_t*>(rbp + 0x1EDA) = 0;
    // 0x55f20dd  movups xmm0,[rbp+0x16c0]
    // 0x55f20e4  movups [rbp+0x1ee0],xmm0
    *reinterpret_cast<uintptr_t*>(rbp + 0x1EE0) = *reinterpret_cast<uintptr_t*>(rbp + 0x16C0);
    *reinterpret_cast<uintptr_t*>(rbp + 0x1EE8) = *reinterpret_cast<uintptr_t*>(rbp + 0x16C8);

L_0x55f20eb:
    // 0x55f20eb  movzx eax,byte ptr [rbp+0x3220]
    eax = slot8(s, kSlot_3220);
    // 0x55f20f2  and [rbp+0x2ebf],al
    slot8(s, 0x2EBF) &= static_cast<uint8_t>(eax);
    // 0x55f20f8  and [rbp+0x278e],al
    slot8(s, 0x278E) &= static_cast<uint8_t>(eax);
    // 0x55f20fe  lea r15,[rbp+0x1ee0]
    r15 = rbp + 0x1EE0;
    // 0x55f2105  mov rcx,[rbp+0x3258]
    rcx = slot(s, kSlot_3258);
    // 0x55f210c  lea rax,[rcx+0xdf0]
    rax = rcx + 0xDF0;
    // 0x55f2113  mov [rbp+0x1fd0],rax
    slot(s, 0x1FD0) = rax;
    // 0x55f211a  lea rax,[rcx+0xb5c]
    rax = rcx + 0xB5C;
    // 0x55f2121  mov [rbp+0x17e8],rax
    slot(s, 0x17E8) = rax;
    // 0x55f2128  lea rax,[rcx+0xbbc]
    rax = rcx + 0xBBC;
    // 0x55f212f  mov [rbp+0x17f0],rax
    slot(s, 0x17F0) = rax;
    // 0x55f2136  lea r9,[rcx+0x9b0]
    r9 = rcx + 0x9B0;
    // 0x55f213d  lea rax,[rcx+0x3a0]
    rax = rcx + 0x3A0;
    // 0x55f2144  mov [rbp+0x1f80],rax
    slot(s, 0x1F80) = rax;
    // 0x55f214b  lea rax,[rcx+0xa60]
    rax = rcx + 0xA60;
    // 0x55f2152  mov [rbp+0x1c20],rax
    slot(s, 0x1C20) = rax;
    // 0x55f2159  cmp r14d,3
    // 0x55f215d  sete [rbp+0x2367]
    slot8(s, 0x2367) = (r14 == 3) ? 1 : 0;
    // 0x55f2164  pxor xmm15,xmm15
    // 0x55f2169  movss xmm6,[0xef3f01c]
    // 0x55f2171  lea rax,[rcx+0x308]
    rax = rcx + 0x308;
    // 0x55f2178  mov [rbp+0x17c0],rax
    slot(s, 0x17C0) = rax;
    // 0x55f217f  lea rax,[rcx+0xa08]
    rax = rcx + 0xA08;
    // 0x55f2186  mov [rbp+0x1aa8],rax
    slot(s, 0x1AA8) = rax;
    // 0x55f218d  lea rax,[rcx+0xa30]
    rax = rcx + 0xA30;
    // 0x55f2194  mov [rbp+0x17f8],rax
    slot(s, 0x17F8) = rax;
    // 0x55f219b  lea rax,[rcx+0xea8]
    rax = rcx + 0xEA8;
    // 0x55f21a2  mov [rbp+0x1a88],rax
    slot(s, 0x1A88) = rax;
    // 0x55f21a9  lea rax,[rcx+0xce4]
    rax = rcx + 0xCE4;
    // 0x55f21b0  mov [rbp+0x17d0],rax
    slot(s, 0x17D0) = rax;
    // 0x55f21b7  lea rax,[rcx+0xc8c]
    rax = rcx + 0xC8C;
    // 0x55f21be  mov [rbp+0x1cd8],rax
    slot(s, 0x1CD8) = rax;
    // 0x55f21c5  lea rax,[rcx+8]
    rax = rcx + 8;
    // 0x55f21c9  mov [rbp+0x2768],rax
    slot(s, 0x2768) = rax;
    // 0x55f21d0  lea r10,[rcx+0x328]
    r10 = rcx + 0x328;
    // 0x55f21d7  lea r11,[rcx+0xc34]
    r11 = rcx + 0xC34;
    // 0x55f21de  lea rax,[rcx+0xc08]
    rax = rcx + 0xC08;
    // 0x55f21e5  mov [rbp+0x1aa0],rax
    slot(s, 0x1AA0) = rax;
    // 0x55f21ec  lea rax,[rcx+0xbf8]
    rax = rcx + 0xBF8;
    // 0x55f21f3  mov [rbp+0x1800],rax
    slot(s, 0x1800) = rax;
    // 0x55f21fa  mov rax,[rbp+0x3260]
    rax = slot(s, kSlot_3260);
    // 0x55f2201  lea rax,[rax+8]
    rax += 8;
    // 0x55f2205  mov [rbp+0x20c8],rax
    slot(s, 0x20C8) = rax;
    // 0x55f220c  lea rax,[rcx+0xcd4]
    rax = rcx + 0xCD4;
    // 0x55f2213  mov [rbp+0x1808],rax
    slot(s, 0x1808) = rax;
    // 0x55f221a  lea rax,[rcx+0x9d4]
    rax = rcx + 0x9D4;
    // 0x55f2221  mov [rbp+0x1c18],rax
    slot(s, 0x1C18) = rax;
    // 0x55f2228  lea rax,[rcx+0xaa4]
    rax = rcx + 0xAA4;
    // 0x55f222f  mov [rbp+0x1810],rax
    slot(s, 0x1810) = rax;
    // 0x55f2236  lea rax,[rcx+0xad0]
    rax = rcx + 0xAD0;
    // 0x55f223d  mov [rbp+0x1818],rax
    slot(s, 0x1818) = rax;
    // 0x55f2244  lea rax,[rcx+0xaf8]
    rax = rcx + 0xAF8;
    // 0x55f224b  mov [rbp+0x1820],rax
    slot(s, 0x1820) = rax;
    // 0x55f2252  lea rax,[rcx+0xb20]
    rax = rcx + 0xB20;
    // 0x55f2259  mov [rbp+0x1828],rax
    slot(s, 0x1828) = rax;
    // 0x55f2260  lea rax,[rcx+0xb48]
    rax = rcx + 0xB48;
    // 0x55f2267  mov [rbp+0x1830],rax
    slot(s, 0x1830) = rax;
    // 0x55f226e  lea rax,[rcx+0xb4c]
    rax = rcx + 0xB4C;
    // 0x55f2275  mov [rbp+0x1838],rax
    slot(s, 0x1838) = rax;
    // 0x55f227c  lea rsi,[rcx+0xe8]
    rsi = rcx + 0xE8;
    // 0x55f2283  lea rax,[rcx+0xcc4]
    rax = rcx + 0xCC4;
    // 0x55f228a  mov [rbp+0x1a90],rax
    slot(s, 0x1A90) = rax;
    // 0x55f2291  lea rdi,[rcx+0x338]
    rdi = rcx + 0x338;
    // 0x55f2298  lea rax,[rcx+0xdd8]
    rax = rcx + 0xDD8;
    // 0x55f229f  mov [rbp+0x1ce0],rax
    slot(s, 0x1CE0) = rax;
    // 0x55f22a6  mov r13,0x100000001b3
    r13 = 0x100000001B3ull;
    // 0x55f22b0  movaps xmm7,[0xf25b260]
    // 0x55f22b7  xor eax,eax
    rax = 0;

L_0x55f22b9:
    // 0x55f22b9  mov [rbp+0x1e90],eax
    slot(s, 0x1E90) = rax;
    // 0x55f22bf  mov r8d,eax
    r8 = rax;
    // 0x55f22c2  mov rax,[rcx+0x68]
    rax = *reinterpret_cast<uintptr_t*>(rcx + 0x68);
    // 0x55f22c6  mov rcx,[rcx+0x70]
    rcx = *reinterpret_cast<uintptr_t*>(rcx + 0x70);
    // 0x55f22ca  sub rcx,rax
    rcx -= rax;
    // 0x55f22cd  sar rcx,3
    rcx = static_cast<uint64_t>(static_cast<int64_t>(rcx) >> 3);
    // 0x55f22d1  mov rdx,0xAFEAFEAFEAFEAFEB
    rdx = 0xAFEAFEAFEAFEAFEBull;
    // 0x55f22db  imul rcx,rdx
    rcx = rcx * rdx;
    // 0x55f22df  cmp rcx,r8
    // 0x55f22e2  jbe 0x563dc9f  (outside chunk - error exit)
    if (rcx <= r8) goto L_0x563dc9f;
    // 0x55f22e8  imul rcx,r8,0x618
    rcx = r8 * 0x618;
    // 0x55f22ef  cmp dword ptr [rax+rcx+0x614],0
    // 0x55f22f7  je short 0x55f2310
    if (*reinterpret_cast<uint32_t*>(rax + rcx + 0x614) == 0) goto L_0x55f2310;
    // 0x55f22f9  mov eax,[rbp+0x1e90]
    eax = static_cast<uint32_t>(slot(s, 0x1E90));
    // 0x55f22ff  inc eax
    eax++;
    // 0x55f2301  mov rcx,[rbp+0x3258]
    rcx = slot(s, kSlot_3258);
    // 0x55f2308  jmp short 0x55f22b9
    goto L_0x55f22b9;

L_0x55f2310:
    // 0x55f2310  mov [rbp+0x3250],r8
    slot(s, 0x3250) = r8;
    // 0x55f2317  mov [rbp+0x2258],rcx
    slot(s, 0x2258) = rcx;
    // 0x55f231e  mov rax,[rbp+0x3238]
    rax = slot(s, kSlot_3238);
    // 0x55f2325  mov r12,[rax+0xa10]
    r12 = *reinterpret_cast<uintptr_t*>(rax + 0xA10);
    // 0x55f232c  mov rax,[rax+0xa78]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0xA78);
    // 0x55f2333  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x55f2336  cmp r12,[rbp+0x2eb0]
    // 0x55f233d  mov [rbp+0x1ac0],r9
    slot(s, 0x1AC0) = r9;
    // 0x55f2344  mov [rbp+0x1c28],r10
    slot(s, 0x1C28) = r10;
    // 0x55f234b  mov [rbp+0x1ab8],r11
    slot(s, 0x1AB8) = r11;
    // 0x55f2352  mov [rbp+0x1840],rsi
    slot(s, 0x1840) = rsi;
    // 0x55f2359  mov [rbp+0x1ab0],rdi
    slot(s, 0x1AB0) = rdi;
    // 0x55f2360  je 0x55f244a
    if (r12 == slot(s, kSlot_2EB0)) goto L_0x55f244a;
    // 0x55f2366  mov rcx,r12
    rcx = r12;
    // 0x55f2369  xor ebx,ebx
    ebx32 = 0;
    rbx = 0;
    // 0x55f236b  mov r8,[rbp+0x2eb0]
    r8 = slot(s, kSlot_2EB0);
    // 0x55f2372  mov r14,0x8F5C28F5C28F5C29
    r14 = 0x8F5C28F5C28F5C29ull;
L_0x55f2380:
    // 0x55f2380  mov rdx,[rcx+0x18]
    rdx = *reinterpret_cast<uintptr_t*>(rcx + 0x18);
    // 0x55f2384  sub rdx,[rcx+0x10]
    rdx -= *reinterpret_cast<uintptr_t*>(rcx + 0x10);
    // 0x55f2388  mov rcx,[rcx]
    rcx = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x55f238b  sar rdx,3
    rdx = static_cast<uint64_t>(static_cast<int64_t>(rdx) >> 3);
    // 0x55f238f  imul rdx,r14
    rdx = rdx * r14;
    // 0x55f2393  add rbx,rdx
    rbx += rdx;
    // 0x55f2396  cmp rcx,r8
    // 0x55f2399  jne short 0x55f2380
    if (rcx != r8) goto L_0x55f2380;
    // 0x55f239b  mov rax,[rax+0x40]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x40);
    // 0x55f239f  mov [rbp+0x3210],rax
    slot(s, kSlot_3210) = rax;
    // 0x55f23a6  test rbx,rbx
    // 0x55f23a9  je 0x55f2455
    if (rbx == 0) goto L_0x55f2455;
    // 0x55f23af  mov rax,0xAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAABull;
    // 0x55f23b9  cmp rbx,rax
    // 0x55f23bc  jae 0x563edaf  (outside chunk - error exit)
    if (rbx >= rax) goto L_0x563edaf;
    // 0x55f23c2  lea rax,[rbx*8]
    rax = rbx * 8;
    // 0x55f23ca  lea r8,[rax+rax*2]
    r8 = rax + rax * 2;   // rbx * 24
    // 0x55f23ce  mov rax,[rbp+0x3210]
    rax = slot(s, kSlot_3210);
    // 0x55f23d5  mov rcx,[rax]
    rcx = *reinterpret_cast<uintptr_t*>(rax);
    // 0x55f23d8  mov r9d,1
    r9 = 1;
    // 0x55f23de  lea rdx,[rbp+0x27a0]
    rdx = rbp + kSlot_27A0;
    // 0x55f23e5  call sub_a78940
    // 0x55f23e5  call 0xA78940                                 ; -> sub_a78940
    sub_a78940(rcx, rdx, r8, static_cast<uint32_t>(r9));
    // 0x55f23ea  nop
    // 0x55f23eb  mov rsi,[rbp+0x27b0]
    rsi = slot(s, kSlot_27B0);
    // 0x55f23f2  mov rax,[rbp+0x27a0]
    rax = slot(s, kSlot_27A0);
    // 0x55f23f9  mov rdi,[rbp+0x27a8]
    rdi = slot(s, kSlot_27A8);
    // 0x55f2400  mov r15,[rax]
    r15 = *reinterpret_cast<uintptr_t*>(rax);
    // 0x55f2403  test rdi,rdi
    // 0x55f2406  je short 0x55f2433
    if (rdi == 0) goto L_0x55f2433;
    // 0x55f2408  lock dec dword ptr [rdi+8]
    if (--(*reinterpret_cast<uint32_t*>(rdi + 8)) != 0) goto L_0x55f2433;
    // 0x55f240e  mov rax,[rdi]
    rax = *reinterpret_cast<uintptr_t*>(rdi);
    // 0x55f2411  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x55f2414  mov rcx,rdi
    rcx = rdi;
    // 0x55f2417  call qword ptr [0xF99FFA0]  (destructor)
    // 0x55f2417  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    // 0x55f241d  lock dec dword ptr [rdi+0xc]
    if (--(*reinterpret_cast<uint32_t*>(rdi + 0xC)) != 0) goto L_0x55f2433;
    // 0x55f2423  mov rax,[rdi]
    rax = *reinterpret_cast<uintptr_t*>(rdi);
    // 0x55f2426  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x55f242a  mov rcx,rdi
    rcx = rdi;
    // 0x55f242d  call qword ptr [0xF99FFA0]  (deallocator)
    // 0x55f242d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));

L_0x55f2433:
    // 0x55f2433  add r15,rsi
    r15 += rsi;
    // 0x55f2436  lea rax,[rbx+rbx*2]
    rax = rbx + rbx * 2;
    // 0x55f243a  lea rax,[r15+rax*8]
    rax = r15 + rax * 8;
    // 0x55f243e  mov rcx,[rbp+0x2eb0]
    rcx = slot(s, kSlot_2EB0);
    // 0x55f2445  mov r12,[rcx]
    r12 = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x55f2448  jmp short 0x55f2461
    goto L_0x55f2461;

L_0x55f244a:
    // 0x55f244a  mov rax,[rax+0x40]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x40);
    // 0x55f244e  mov [rbp+0x3210],rax
    slot(s, kSlot_3210) = rax;

L_0x55f2455:
    // 0x55f2455  xor eax,eax
    rax = 0;
    // 0x55f2457  xor r15d,r15d
    r15 = 0;
    // 0x55f245a  mov rcx,[rbp+0x2eb0]
    rcx = slot(s, kSlot_2EB0);

L_0x55f2461:
    // 0x55f2461  mov rdi,r15
    rdi = r15;
    // 0x55f2464  cmp r12,rcx
    // 0x55f2467  jne short 0x55f2488
    if (r12 != rcx) goto L_0x55f2488;
    // 0x55f2469  jmp 0x55f2718
    goto L_0x55f2718;
    // 0x55f246e  xchg ax,ax

L_0x55f2470:
    // 0x55f2470  mov r12,[rbp+0x31f0]
    r12 = slot(s, kSlot_31F0);
    // 0x55f2477  mov r12,[r12]
    r12 = *reinterpret_cast<uintptr_t*>(r12);
    // 0x55f247b  cmp r12,[rbp+0x2eb0]
    // 0x55f2482  je 0x55f25f7
    if (r12 == slot(s, kSlot_2EB0)) goto L_0x55f25f7;

L_0x55f2488:
    // 0x55f2488  mov r13,[r12+0x10]
    r13 = *reinterpret_cast<uintptr_t*>(r12 + 0x10);
    // 0x55f248d  mov rcx,[r12+0x18]
    rcx = *reinterpret_cast<uintptr_t*>(r12 + 0x18);
    // 0x55f2492  cmp r13,rcx
    // 0x55f2495  mov [rbp+0x31f0],r12
    slot(s, kSlot_31F0) = r12;
    // 0x55f249c  je short 0x55f2470
    if (r13 == rcx) goto L_0x55f2470;
    // 0x55f249e  lea r14,[r12+0x28]
    r14 = r12 + 0x28;
    // 0x55f24a3  mov [rbp+0x3240],rcx
    slot(s, kSlot_3240) = rcx;
    // 0x55f24aa  jmp short 0x55f24cf
    goto L_0x55f24cf;

L_0x55f24b0:
    // 0x55f24b0  mov qword ptr [rdi],0
    *reinterpret_cast<uintptr_t*>(rdi) = 0;
    // 0x55f24b7  mov [rdi+8],r13
    *reinterpret_cast<uintptr_t*>(rdi + 8) = r13;
    // 0x55f24bb  mov [rdi+0x10],r14
    *reinterpret_cast<uintptr_t*>(rdi + 0x10) = r14;
    // 0x55f24bf  add rdi,0x18
    rdi += 0x18;

L_0x55f24c3:
    // 0x55f24c3  add r13,0xc8
    r13 += 0xC8;
    // 0x55f24ca  cmp r13,rcx
    // 0x55f24cd  je short 0x55f2470
    if (r13 == rcx) goto L_0x55f2470;

L_0x55f24cf:
    // 0x55f24cf  test byte ptr [r13+8],8
    // 0x55f24d4  je short 0x55f24c3
    if ((*reinterpret_cast<uint8_t*>(r13 + 8) & 8) == 0) goto L_0x55f24c3;
    // 0x55f24d6  cmp rdi,rax
    // 0x55f24d9  jne short 0x55f24b0
    if (rdi != rax) goto L_0x55f24b0;
    // 0x55f24db  mov [rbp+0x3220],r15
    slot(s, kSlot_3220) = r15;
    // 0x55f24e2  sub rdi,r15
    rdi -= r15;
    // 0x55f24e5  mov rax,rdi
    rax = rdi;
    // 0x55f24e8  sar rax,3
    rax = static_cast<uint64_t>(static_cast<int64_t>(rax) >> 3);
    // 0x55f24ec  mov rcx,0xAAAAAAAAAAAAAAAB
    rcx = 0xAAAAAAAAAAAAAAABull;
    // 0x55f24f6  imul rax,rcx
    rax = rax * rcx;
    // 0x55f24fa  lea r15,[rax+1]
    r15 = rax + 1;
    // 0x55f24fe  mov rsi,rax
    rsi = rax;
    // 0x55f2501  shr rsi,1
    rsi = rsi >> 1;
    // 0x55f2504  mov rdx,0xAAAAAAAAAAAAAAA
    rdx = 0xAAAAAAAAAAAAAAAull;
    // 0x55f250e  mov rcx,rdx
    rcx = rdx;
    // 0x55f2511  sub rcx,rsi
    rcx -= rsi;
    // 0x55f2514  add rsi,rax
    rsi += rax;
    // 0x55f2517  cmp rsi,r15
    // 0x55f251a  cmovbe rsi,r15
    if (rsi <= r15) rsi = r15;
    // 0x55f251e  cmp rax,rcx
    // 0x55f2521  cmova rsi,rdx
    if (rax > rcx) rsi = rdx;
    // 0x55f2525  lea rax,[rsi*8]
    rax = rsi * 8;
    // 0x55f252d  lea r8,[rax+rax*2]
    r8 = rax + rax * 2;
    // 0x55f2531  mov rax,[rbp+0x3210]
    rax = slot(s, kSlot_3210);
    // 0x55f2538  mov rcx,[rax]
    rcx = *reinterpret_cast<uintptr_t*>(rax);
    // 0x55f253b  mov r9d,1
    r9 = 1;
    // 0x55f2541  lea rdx,[rbp+0x27a0]
    rdx = rbp + kSlot_27A0;
    // 0x55f2548  call sub_a78940
    // 0x55f2548  call 0xA78940                                 ; -> sub_a78940
    sub_a78940(rcx, rdx, r8, static_cast<uint32_t>(r9));
    // 0x55f254d  nop
    // 0x55f254e  mov rcx,[rbp+0x27b0]
    rcx = slot(s, kSlot_27B0);
    // 0x55f2555  mov rax,[rbp+0x27a0]
    rax = slot(s, kSlot_27A0);
    // 0x55f255c  mov r12,[rbp+0x27a8]
    r12 = slot(s, kSlot_27A8);
    // 0x55f2563  mov rbx,[rax]
    rbx = *reinterpret_cast<uintptr_t*>(rax);
    // 0x55f2566  test r12,r12
    // 0x55f2569  je short 0x55f25b1
    if (r12 == 0) goto L_0x55f25b1;
    // 0x55f256b  lock dec dword ptr [r12+8]
    if (--(*reinterpret_cast<uint32_t*>(r12 + 8)) != 0) goto L_0x55f25b1;
    // 0x55f2573  mov rax,[r12]
    rax = *reinterpret_cast<uintptr_t*>(r12);
    // 0x55f2577  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x55f257a  mov [rbp+0x3200],rcx
    slot(s, kSlot_3200) = rcx;
    // 0x55f2581  mov rcx,r12
    rcx = r12;
    // 0x55f2584  call qword ptr [0xF99FFA0]  (destructor)
    // 0x55f2584  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    // 0x55f258a  mov rcx,[rbp+0x3200]
    rcx = slot(s, kSlot_3200);
    // 0x55f2591  lock dec dword ptr [r12+0xc]
    if (--(*reinterpret_cast<uint32_t*>(r12 + 0xC)) != 0) goto L_0x55f25b1;
    // 0x55f2599  mov rax,[r12]
    rax = *reinterpret_cast<uintptr_t*>(r12);
    // 0x55f259d  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x55f25a1  mov rcx,r12
    rcx = r12;
    // 0x55f25a4  call qword ptr [0xF99FFA0]  (deallocator)
    // 0x55f25a4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    // 0x55f25aa  mov rcx,[rbp+0x3200]
    rcx = slot(s, kSlot_3200);

L_0x55f25b1:
    // 0x55f25b1  add rbx,rcx
    rbx += rcx;
    // 0x55f25b4  mov qword ptr [rdi+rbx],0
    *reinterpret_cast<uintptr_t*>(rdi + rbx) = 0;
    // 0x55f25bc  mov [rdi+rbx+8],r13
    *reinterpret_cast<uintptr_t*>(rdi + rbx + 8) = r13;
    // 0x55f25c1  mov [rdi+rbx+0x10],r14
    *reinterpret_cast<uintptr_t*>(rdi + rbx + 0x10) = r14;
    // 0x55f25c6  mov rcx,rbx
    rcx = rbx;
    // 0x55f25c9  mov rdx,[rbp+0x3220]
    rdx = slot(s, kSlot_3220);
    // 0x55f25d0  mov r8,rdi
    r8 = rdi;
    // 0x55f25d3  call sub_eec6de0
    // 0x55f25d3  call 0xEEC6DE0                                ; -> sub_eec6de0
    sub_eec6de0(r8, rdx, rcx);
    // 0x55f25d8  lea rax,[r15+r15*2]
    rax = r15 + r15 * 2;
    // 0x55f25dc  lea rdi,[rbx+rax*8]
    rdi = rbx + rax * 8;
    // 0x55f25e0  lea rax,[rsi+rsi*2]
    rax = rsi + rsi * 2;
    // 0x55f25e4  lea rax,[rbx+rax*8]
    rax = rbx + rax * 8;
    // 0x55f25e8  mov r15,rbx
    r15 = rbx;
    // 0x55f25eb  mov rcx,[rbp+0x3240]
    rcx = slot(s, kSlot_3240);
    // 0x55f25f2  jmp 0x55f24c3
    goto L_0x55f24c3;

L_0x55f25f7:
    // 0x55f25f7  cmp r15,rdi
    // 0x55f25fa  je 0x55f2718
    if (r15 == rdi) goto L_0x55f2718;
    // 0x55f2600  mov r13,rdi
    r13 = rdi;
    // 0x55f2603  sub r13,r15
    r13 -= r15;
    // 0x55f2606  mov rbx,r13
    rbx = r13;
    // 0x55f2609  sar rbx,3
    rbx = static_cast<uint64_t>(static_cast<int64_t>(rbx) >> 3);
    // 0x55f260d  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAABull;
    // 0x55f2617  imul rbx,rax
    rbx = rbx * rax;
    // 0x55f261b  mov rcx,r15
    rcx = r15;
    // 0x55f261e  mov rdx,rdi
    rdx = rdi;
    // 0x55f2621  mov r8,rbx
    r8 = rbx;
    // 0x55f2624  call sub_5689800
    // 0x55f2624  call 0x5689800                                ; -> sub_5689800
    sub_5689800(rcx, rdx, r8);
    // 0x55f2629  nop
    // 0x55f262a  mov rax,0xAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAABull;
    // 0x55f2634  cmp rbx,rax
    // 0x55f2637  jae 0x563eda9  (outside chunk - error exit)
    if (rbx >= rax) goto L_0x563eda9;
    // 0x55f263d  mov rax,[rbp+0x3210]
    rax = slot(s, kSlot_3210);
    // 0x55f2644  mov rcx,[rax]
    rcx = *reinterpret_cast<uintptr_t*>(rax);
    // 0x55f2647  mov r9d,1
    r9 = 1;
    // 0x55f264d  lea rdx,[rbp+0x27a0]
    rdx = rbp + kSlot_27A0;
    // 0x55f2654  mov r8,r13
    r8 = r13;
    // 0x55f2657  call sub_a78940
    // 0x55f2657  call 0xA78940                                 ; -> sub_a78940
    sub_a78940(rcx, rdx, r8, static_cast<uint32_t>(r9));
    // 0x55f265c  nop
    // 0x55f265d  mov rsi,[rbp+0x27b0]
    rsi = slot(s, kSlot_27B0);
    // 0x55f2664  mov rax,[rbp+0x27a0]
    rax = slot(s, kSlot_27A0);
    // 0x55f266b  mov rdi,[rbp+0x27a8]
    rdi = slot(s, kSlot_27A8);
    // 0x55f2672  mov rbx,[rax]
    rbx = *reinterpret_cast<uintptr_t*>(rax);
    // 0x55f2675  test rdi,rdi
    // 0x55f2678  je short 0x55f26a5
    if (rdi == 0) goto L_0x55f26a5;
    // 0x55f267a  lock dec dword ptr [rdi+8]
    if (--(*reinterpret_cast<uint32_t*>(rdi + 8)) != 0) goto L_0x55f26a5;
    // 0x55f2680  mov rax,[rdi]
    rax = *reinterpret_cast<uintptr_t*>(rdi);
    // 0x55f2683  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x55f2686  mov rcx,rdi
    rcx = rdi;
    // 0x55f2689  call qword ptr [0xF99FFA0]  (destructor)
    // 0x55f2689  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    // 0x55f268f  lock dec dword ptr [rdi+0xc]
    if (--(*reinterpret_cast<uint32_t*>(rdi + 0xC)) != 0) goto L_0x55f26a5;
    // 0x55f2695  mov rax,[rdi]
    rax = *reinterpret_cast<uintptr_t*>(rdi);
    // 0x55f2698  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x55f269c  mov rcx,rdi
    rcx = rdi;
    // 0x55f269f  call qword ptr [0xF99FFA0]  (deallocator)
    // 0x55f269f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));

L_0x55f26a5:
    // 0x55f26a5  lea rcx,[rbx+rsi]
    rcx = rbx + rsi;
    // 0x55f26a9  mov rdx,r15
    rdx = r15;
    // 0x55f26ac  mov r8,r13
    r8 = r13;
    // 0x55f26af  call sub_eec6de0
    // 0x55f26af  call 0xEEC6DE0                                ; -> sub_eec6de0
    sub_eec6de0(r8, rdx, rcx);
    // 0x55f26b4  lea rax,[rbx+rsi]
    rax = rbx + rsi;
    // 0x55f26b8  add rax,0x10
    rax += 0x10;
    // 0x55f26bc  xor ecx,ecx
    rcx = 0;
    // 0x55f26be  jmp short 0x55f26d4
    goto L_0x55f26d4;

L_0x55f26c0:
    // 0x55f26c0  mov qword ptr [rbp+0x22c8],0
    slot(s, 0x22C8) = 0;

L_0x55f26cb:
    // 0x55f26cb  add rcx,0x18
    rcx += 0x18;
    // 0x55f26cf  cmp r13,rcx
    // 0x55f26d2  je short 0x55f2723
    if (r13 == rcx) goto L_0x55f2723;

L_0x55f26d4:
    // 0x55f26d4  mov rdx,[rax+rcx-8]
    rdx = *reinterpret_cast<uintptr_t*>(rax + rcx - 8);
    // 0x55f26d9  test rdx,rdx
    // 0x55f26dc  je short 0x55f26c0
    if (rdx == 0) goto L_0x55f26c0;
    // 0x55f26de  mov r8,[rax+rcx]
    r8 = *reinterpret_cast<uintptr_t*>(rax + rcx);
    // 0x55f26e2  mov r9d,0
    r9 = 0;
    // 0x55f26e8  mov [rbp+0x22c8],r9
    slot(s, 0x22C8) = r9;
    // 0x55f26ef  test r8,r8
    // 0x55f26f2  je short 0x55f26cb
    if (r8 == 0) goto L_0x55f26cb;
    // 0x55f26f4  test byte ptr [rdx+8],8
    // 0x55f26f8  je short 0x55f26c0
    if ((*reinterpret_cast<uint8_t*>(rdx + 8) & 8) == 0) goto L_0x55f26c0;
    // 0x55f26fa  movzx edx,word ptr [rdx+0x96]
    edx32 = *reinterpret_cast<uint16_t*>(rdx + 0x96);
    rdx = edx32;  // movzx zero-extends to 64-bit
    // 0x55f2701  imul rdx,0xb00
    rdx = rdx * 0xB00;
    // 0x55f2708  add rdx,[r8+0x240]
    rdx += *reinterpret_cast<uintptr_t*>(r8 + 0x240);
    // 0x55f270f  mov [rbp+0x22c8],rdx
    slot(s, 0x22C8) = rdx;
    // 0x55f2716  jmp short 0x55f26cb
    goto L_0x55f26cb;

L_0x55f2718:
    // 0x55f2718  mov qword ptr [rbp+0x22c8],0
    slot(s, 0x22C8) = 0;

L_0x55f2723:
    // 0x55f2723  mov rax,[rbp+0x3258]
    rax = slot(s, kSlot_3258);
    // 0x55f272a  cmp byte ptr [rax+0xe38],1
    // 0x55f2731  jne short 0x55f275a
    if (*reinterpret_cast<uint8_t*>(rax + 0xE38) != 1) goto L_0x55f275a;
    // 0x55f2733  lea rcx,[rbp+0x1600]
    rcx = rbp + 0x1600;
    // 0x55f273a  mov rdx,[rbp+0x17e8]
    rdx = slot(s, 0x17E8);
    // 0x55f2741  mov r8,[rbp+0x1fd0]
    r8 = slot(s, 0x1FD0);
    // 0x55f2748  mov r9,[rbp+0x22c8]
    r9 = slot(s, 0x22C8);
    // 0x55f274f  call sub_6751170
    // 0x55f274f  call 0x6751170                                ; -> sub_6751170
    sub_6751170(rcx, rdx, r8, r9);
    // 0x55f2754  nop
    // 0x55f2755  jmp 0x55f27da
    goto L_0x55f27da;

L_0x55f275a:
    // 0x55f275a  movups xmm0,[rax+0xb5c]
    // 0x55f2761  movaps [rbp+0x1600],xmm0
    // 0x55f2768  movups xmm0,[rax+0xb6c]
    // 0x55f276f  movaps [rbp+0x1610],xmm0
    // 0x55f2776  movups xmm0,[rax+0xb7c]
    // 0x55f277d  movaps [rbp+0x1620],xmm0
    // 0x55f2784  movups xmm0,[rax+0xb8c]
    // 0x55f278b  movaps [rbp+0x1630],xmm0
    // 0x55f2792  movups xmm0,[rax+0xb9c]
    // 0x55f2799  movaps [rbp+0x1640],xmm0
    // 0x55f27a0  movups xmm0,[rax+0xbac]
    // 0x55f27a7  movaps [rbp+0x1650],xmm0
    *reinterpret_cast<uintptr_t*>(rbp + 0x1600) = *reinterpret_cast<uintptr_t*>(rax + 0xB5C);
    *reinterpret_cast<uintptr_t*>(rbp + 0x1608) = *reinterpret_cast<uintptr_t*>(rax + 0xB64);
    *reinterpret_cast<uintptr_t*>(rbp + 0x1610) = *reinterpret_cast<uintptr_t*>(rax + 0xB6C);
    *reinterpret_cast<uintptr_t*>(rbp + 0x1618) = *reinterpret_cast<uintptr_t*>(rax + 0xB74);
    *reinterpret_cast<uintptr_t*>(rbp + 0x1620) = *reinterpret_cast<uintptr_t*>(rax + 0xB7C);
    *reinterpret_cast<uintptr_t*>(rbp + 0x1628) = *reinterpret_cast<uintptr_t*>(rax + 0xB84);
    *reinterpret_cast<uintptr_t*>(rbp + 0x1630) = *reinterpret_cast<uintptr_t*>(rax + 0xB8C);
    *reinterpret_cast<uintptr_t*>(rbp + 0x1638) = *reinterpret_cast<uintptr_t*>(rax + 0xB94);
    *reinterpret_cast<uintptr_t*>(rbp + 0x1640) = *reinterpret_cast<uintptr_t*>(rax + 0xB9C);
    *reinterpret_cast<uintptr_t*>(rbp + 0x1648) = *reinterpret_cast<uintptr_t*>(rax + 0xBA4);
    *reinterpret_cast<uintptr_t*>(rbp + 0x1650) = *reinterpret_cast<uintptr_t*>(rax + 0xBAC);
    *reinterpret_cast<uintptr_t*>(rbp + 0x1658) = *reinterpret_cast<uintptr_t*>(rax + 0xBB4);
    // 0x55f27ae  mov rdx,[rbp+0x17f0]
    rdx = slot(s, 0x17F0);
    // 0x55f27b5  mov rax,[rdx+0x30]
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x30);
    // 0x55f27b9  lea rcx,[rbp+0x1660]
    rcx = rbp + 0x1660;
    // 0x55f27c0  mov [rcx+0x30],rax
    *reinterpret_cast<uintptr_t*>(rcx + 0x30) = rax;
    // 0x55f27c4  movups xmm0,[rdx]
    // 0x55f27c7  movups xmm1,[rdx+0x10]
    // 0x55f27cb  movups xmm2,[rdx+0x20]
    // 0x55f27cf  movups [rcx+0x20],xmm2
    // 0x55f27d3  movups [rcx+0x10],xmm1
    // 0x55f27d7  movups [rcx],xmm0
    *reinterpret_cast<uintptr_t*>(rcx) = *reinterpret_cast<uintptr_t*>(rdx);
    *reinterpret_cast<uintptr_t*>(rcx + 8) = *reinterpret_cast<uintptr_t*>(rdx + 8);
    *reinterpret_cast<uintptr_t*>(rcx + 0x10) = *reinterpret_cast<uintptr_t*>(rdx + 0x10);
    *reinterpret_cast<uintptr_t*>(rcx + 0x18) = *reinterpret_cast<uintptr_t*>(rdx + 0x18);
    *reinterpret_cast<uintptr_t*>(rcx + 0x20) = *reinterpret_cast<uintptr_t*>(rdx + 0x20);
    *reinterpret_cast<uintptr_t*>(rcx + 0x28) = *reinterpret_cast<uintptr_t*>(rdx + 0x28);

L_0x55f27da:
    // 0x55f27da  mov rax,[rbp+0x3258]
    rax = slot(s, kSlot_3258);
    // 0x55f27e1  mov rax,[rax+0xd48]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0xD48);
    // 0x55f27e8  mov rdx,[rbp+0x3250]
    rdx = slot(s, 0x3250);
    // 0x55f27ef  shl rdx,4
    rdx = rdx << 4;
    // 0x55f27f3  movdqa [rbp+0x1fe0],xmm15
    slot(s, 0x1FE0) = 0;
    // 0x55f27fc  mov rcx,[rax+rdx+8]
    rcx = *reinterpret_cast<uintptr_t*>(rax + rdx + 8);
    // 0x55f2801  mov [rbp+0x22e8],rdx
    slot(s, 0x22E8) = rdx;
    // 0x55f2808  add rax,rdx
    rax += rdx;
    // 0x55f280b  test rcx,rcx
    // 0x55f280e  je short 0x55f281a
    if (rcx == 0) goto L_0x55f281a;
    // 0x55f2810  lock inc dword ptr [rcx+8]
    (*reinterpret_cast<uint32_t*>(rcx + 8)) += 1;
    // 0x55f2814  mov rcx,[rax+8]
    rcx = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x55f2818  jmp short 0x55f281c
    goto L_0x55f281c;

L_0x55f281a:
    // 0x55f281a  xor ecx,ecx
    rcx = 0;

L_0x55f281c:
    // 0x55f281c  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x55f281f  mov [rbp+0x1fe0],rax
    slot(s, 0x1FE0) = rax;
    // 0x55f2826  mov [rbp+0x1fe8],rcx
    slot(s, 0x1FE8) = rcx;
    // 0x55f282d  mov rax,[rbp+0x1358]
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x1358);
    // 0x55f2834  mov rcx,[rbp+0x1370]
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x1370);
    // 0x55f283b  mov rbx,[rbp+0x3250]
    rbx = slot(s, 0x3250);
    // 0x55f2842  mov rax,[rax+rbx*8]
    rax = *reinterpret_cast<uintptr_t*>(rax + rbx * 8);
    // 0x55f2846  mov [rbp+0x1f88],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x1F88) = rax;
    // 0x55f284d  mov rcx,[rcx+rbx*8]
    rcx = *reinterpret_cast<uintptr_t*>(rcx + rbx * 8);
    // 0x55f2851  mov [rbp+0x2780],rcx
    *reinterpret_cast<uintptr_t*>(rbp + 0x2780) = rcx;
    // 0x55f2858  mov rdx,[rbp+0x13a0]
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x13A0);
    // 0x55f285f  imul r8,rbx,0x170
    r8 = rbx * 0x170;
    // 0x55f2866  mov rax,[rdx+r8+8]
    rax = *reinterpret_cast<uintptr_t*>(rdx + r8 + 8);
    // 0x55f286b  mov [rbp+0x2368],r8
    *reinterpret_cast<uintptr_t*>(rbp + 0x2368) = r8;
    // 0x55f2872  add rdx,r8
    rdx += r8;
    // 0x55f2875  mov [rbp+0x22c0],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x22C0) = rax;
    // 0x55f287c  mov rdi,[0x129c95e8]
    rdi = *reinterpret_cast<uintptr_t*>(0x129C95E8);
    // 0x55f2883  mov rsi,[0x129c95e0]
    rsi = *reinterpret_cast<uintptr_t*>(0x129C95E0);
    // 0x55f288a  sub rdi,rsi
    rdi -= rsi;
    // 0x55f288d  sar rdi,4
    rdi = static_cast<uint64_t>(static_cast<int64_t>(rdi) >> 4);
    // 0x55f2891  mov r8,0xD37A6F4DE9BD37A7
    r8 = 0xD37A6F4DE9BD37A7ull;
    // 0x55f289b  imul rdi,r8
    rdi = rdi * r8;
    // 0x55f289f  mov r8,rax
    r8 = rax;
    // 0x55f28a2  shr r8,0x30
    r8 = r8 >> 0x30;
    // 0x55f28a6  shr rax,0x20
    rax = rax >> 0x20;
    // 0x55f28aa  mov r11,rcx
    r11 = rcx;
    // 0x55f28ad  shr r11,0x30
    r11 = r11 >> 0x30;
    // 0x55f28b1  shr rcx,0x20
    rcx = rcx >> 0x20;
    // 0x55f28b5  mov r9d,r8d
    r9 = r8 & 0xFFFFFFFF;
    // 0x55f28b8  mov r10d,eax
    r10 = rax & 0xFFFFFFFF;
    // 0x55f28bb  cmp rdi,rbx
    // 0x55f28be  jbe short 0x55f28d7
    if (rdi <= rbx) goto L_0x55f28d7;
    // 0x55f28c0  mov r9,[rbp+0x2368]
    r9 = *reinterpret_cast<uintptr_t*>(rbp + 0x2368);
    // 0x55f28c7  mov r10,[rsi+r9+8]
    r10 = *reinterpret_cast<uintptr_t*>(rsi + r9 + 8);
    // 0x55f28cc  mov r9,r10
    r9 = r10;
    // 0x55f28cf  shr r9,0x30
    r9 = r9 >> 0x30;
    // 0x55f28d3  shr r10,0x20
    r10 = r10 >> 0x20;

L_0x55f28d7:
    // 0x55f28d7  movd xmm0,ecx
    // 0x55f28db  pinsrw xmm0,r11d,1
    // 0x55f28e1  punpcklwd xmm0,xmm15
    // 0x55f28e6  movd xmm1,eax
    // 0x55f28ea  pinsrw xmm1,r8d,1
    // 0x55f28f0  cvtdq2ps xmm0,xmm0
    // 0x55f28f3  punpcklwd xmm1,xmm15
    // 0x55f28f8  cvtdq2ps xmm1,xmm1
    // 0x55f28fb  divps xmm1,xmm0
    // 0x55f28fe  movlps [rbp+0x1f70],xmm1
    // 0x55f2905  movd xmm1,r10d
    // 0x55f290a  pinsrw xmm1,r9d,1
    // 0x55f2910  punpcklwd xmm1,xmm15
    // 0x55f2915  cvtdq2ps xmm1,xmm1
    // 0x55f2918  divps xmm1,xmm0
    // 0x55f291b  movlps [rbp+0x16d0],xmm1
    // (XMM operations - model as float writes to stack)
    *reinterpret_cast<uint64_t*>(rbp + 0x1F70) = 0;
    *reinterpret_cast<uint64_t*>(rbp + 0x16D0) = 0;
    // 0x55f2922  lea rcx,[rbp+0x27a0]
    rcx = rbp + kSlot_27A0;
    // 0x55f2929  call sub_5667860
    // 0x55f2929  call 0x5667860                                ; -> sub_5667860
    sub_5667860(rcx);
    // 0x55f292e  nop
    // 0x55f292f  mov byte ptr [rbp+0x28b8],1
    *reinterpret_cast<uint8_t*>(rbp + 0x28B8) = 1;
    // 0x55f2936  mov rax,[rbp+0x20b8]
    rax = slot(s, 0x20B8);
    // 0x55f293d  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x55f2940  mov rdx,[rbp+0x2258]
    rdx = slot(s, 0x2258);
    // 0x55f2947  mov rcx,[rax+rdx+0x358]
    rcx = *reinterpret_cast<uintptr_t*>(rax + rdx + 0x358);
    // 0x55f294f  mov rax,[rax+rdx+0x360]
    rax = *reinterpret_cast<uintptr_t*>(rax + rdx + 0x360);
    // 0x55f2957  mov rdx,rax
    rdx = rax;
    // 0x55f295a  sub rdx,rcx
    rdx -= rcx;
    // 0x55f295d  mov r8,rdx
    r8 = rdx;
    // 0x55f2960  sar r8,1
    r8 = static_cast<uint64_t>(static_cast<int64_t>(r8) >> 1);
    // 0x55f2963  mov [rbp+0x11c0],r8
    *reinterpret_cast<uintptr_t*>(rbp + 0x11C0) = r8;
    // 0x55f296a  cmp rdx,0xFFFFFFFFFFFFFFFE
    // 0x55f296e  je 0x563e718  (outside chunk - error exit)
    if (rdx == 0xFFFFFFFFFFFFFFFEull) goto L_0x563e718;
    // 0x55f2974  mov [rbp+0x11c8],rcx
    *reinterpret_cast<uintptr_t*>(rbp + 0x11C8) = rcx;
    // 0x55f297b  test rcx,rcx
    // 0x55f297e  setne cl
    // 0x55f2981  test rax,rax
    // 0x55f2984  sete al
    // 0x55f2987  or al,cl
    // 0x55f2989  je 0x563e718  (outside chunk - error exit)
    if (!((rcx != 0) || (rax == 0))) goto L_0x563e718;
    // 0x55f298f  mov rdx,[rbp+0x3238]
    rdx = slot(s, kSlot_3238);
    // 0x55f2996  mov rax,[rdx+0x518]
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x518);
    // 0x55f299d  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x55f29a0  mov byte ptr [rbp+0x15c8],0
    *reinterpret_cast<uint8_t*>(rbp + 0x15C8) = 0;
    // 0x55f29a7  lea rcx,[rbp+0x15cc]
    rcx = rbp + 0x15CC;
    // 0x55f29ae  movdqu [rcx],xmm15
    *reinterpret_cast<uint64_t*>(rcx) = 0;
    *reinterpret_cast<uint64_t*>(rcx + 8) = 0;
    // 0x55f29b3  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x55f29b6  mov [rbp+0x15e0],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x15E0) = rax;
    // 0x55f29bd  movdqu [rcx+0x1c],xmm15
    *reinterpret_cast<uint64_t*>(rcx + 0x1C) = 0;
    *reinterpret_cast<uint64_t*>(rcx + 0x24) = 0;
    // 0x55f29c3  mov qword ptr [rcx+0x2c],0
    *reinterpret_cast<uintptr_t*>(rcx + 0x2C) = 0;
    // 0x55f29cb  mov dword ptr [rbp+0x2440],0
    *reinterpret_cast<uint32_t*>(rbp + 0x2440) = 0;
    // 0x55f29d5  mov dword ptr [rbp+0x2100],0
    *reinterpret_cast<uint32_t*>(rbp + 0x2100) = 0;
    // 0x55f29df  mov rax,[rdx+0xa78]
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0xA78);
    // 0x55f29e6  mov rdx,[rax]
    rdx = *reinterpret_cast<uintptr_t*>(rax);
    // 0x55f29e9  add rdx,0x40
    rdx += 0x40;
    // 0x55f29ed  lea rax,[rbp+0x2ef0]
    rax = rbp + 0x2EF0;
    // 0x55f29f4  mov [rsp+0x20],rax  (stack arg)
    // 0x55f29f9  lea rcx,[rbp+0x2c00]
    rcx = rbp + 0x2C00;
    // 0x55f2a00  mov r8,[rbp+0x1f78]
    r8 = slot(s, kSlot_1F78);
    // 0x55f2a07  lea r9,[rbp+0xe40]
    r9 = rbp + 0xE40;
    // 0x55f2a0e  call sub_56bbc80
    // 0x55f2a0e  call 0x56BBC80                                ; -> sub_56bbc80
    sub_56bbc80(rcx, rdx, r8, r9);
    // 0x55f2a13  nop
    // 0x55f2a14  lea rax,[rbp+0x15a0]
    rax = rbp + 0x15A0;
    // 0x55f2a1b  mov [rbp+0x2ef0],rax
    slot(s, 0x2EF0) = rax;
    // 0x55f2a22  lea rax,[rbp+0x11c0]
    rax = rbp + 0x11C0;
    // 0x55f2a29  mov [rbp+0x2ef8],rax
    slot(s, 0x2EF8) = rax;
    // 0x55f2a30  lea rax,[rbp+0x2440]
    rax = rbp + 0x2440;
    // 0x55f2a37  mov [rbp+0x2f00],rax
    slot(s, 0x2F00) = rax;
    // 0x55f2a3e  lea rax,[rbp+0x2100]
    rax = rbp + 0x2100;
    // 0x55f2a45  mov [rbp+0x2f08],rax
    slot(s, 0x2F08) = rax;
    // 0x55f2a4c  lea rax,[rbp+0x27a0]
    rax = rbp + 0x27A0;
    // 0x55f2a53  mov [rbp+0x2f10],rax
    slot(s, 0x2F10) = rax;
    // 0x55f2a5a  mov rsi,[rbp+0x2c10]
    rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x2C10);
    // 0x55f2a61  mov rdi,[rbp+0x2c18]
    rdi = *reinterpret_cast<uintptr_t*>(rbp + 0x2C18);
    // 0x55f2a68  cmp rsi,rdi
    // 0x55f2a6b  je short 0x55f2a8a
    if (rsi == rdi) goto L_0x55f2a8a;
L_0x55f2a70:
    // 0x55f2a70  lea rdx,[rsi+8]
    rdx = rsi + 8;
    // 0x55f2a74  lea rcx,[rbp+0x2ef0]
    rcx = rbp + 0x2EF0;
    // 0x55f2a7b  call sub_56bc0e0
    // 0x55f2a7b  call 0x56BC0E0                                ; -> sub_56bc0e0
    sub_56bc0e0(rcx, rdx);
    // 0x55f2a80  nop
    // 0x55f2a81  add rsi,0x18
    rsi += 0x18;
    // 0x55f2a85  cmp rsi,rdi
    // 0x55f2a88  jne short 0x55f2a70
    if (rsi != rdi) goto L_0x55f2a70;

L_0x55f2a8a:
    // 0x55f2a8a  cmp byte ptr [rbp+0x28b8],1
    // 0x55f2a91  jne short 0x55f2af0
    if (*reinterpret_cast<uint8_t*>(rbp + 0x28B8) != 1) goto L_0x55f2af0;
    // 0x55f2a93  cmp byte ptr [rbp+0x28a0],0
    // 0x55f2a9a  je short 0x55f2af0
    if (*reinterpret_cast<uint8_t*>(rbp + 0x28A0) == 0) goto L_0x55f2af0;
    // 0x55f2a9c  mov rcx,[rbp+0x2888]
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2888);
    // 0x55f2aa3  test rcx,rcx
    // 0x55f2aa6  je short 0x55f2af0
    if (rcx == 0) goto L_0x55f2af0;
    // 0x55f2aa8  mov rdx,[rbp+0x2898]
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x2898);
    // 0x55f2aaf  sub rdx,rcx
    rdx -= rcx;
    // 0x55f2ab2  cmp rdx,0x1000
    // 0x55f2ab9  jb short 0x55f2ad7
    if (rdx < 0x1000) goto L_0x55f2ad7;
    // 0x55f2abb  mov rax,[rcx-8]
    rax = *reinterpret_cast<uintptr_t*>(rcx - 8);
    // 0x55f2abf  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ull;
    // 0x55f2ac3  sub rcx,rax
    rcx -= rax;
    // 0x55f2ac6  cmp rcx,0x20
    // 0x55f2aca  jae 0x563e938  (outside chunk - error exit)
    if (rcx >= 0x20) goto L_0x563e938;
    // 0x55f2ad0  add rdx,0x27
    rdx += 0x27;
    // 0x55f2ad4  mov rcx,rax
    rcx = rax;

L_0x55f2ad7:
    // 0x55f2ad7  call sub_e935700
    // 0x55f2ad7  call 0xE935700                                ; -> sub_e935700
    sub_e935700(rcx, rdx);
    // 0x55f2adc  lea rax,[rbp+0x2888]
    rax = rbp + 0x2888;
    // 0x55f2ae3  movdqu [rax],xmm15
    *reinterpret_cast<uint64_t*>(rax) = 0;
    *reinterpret_cast<uint64_t*>(rax + 8) = 0;
    // 0x55f2ae8  mov qword ptr [rax+0x10],0
    *reinterpret_cast<uintptr_t*>(rax + 0x10) = 0;

L_0x55f2af0:
    // 0x55f2af0  mov rax,[rbp+0x3258]
    rax = slot(s, kSlot_3258);
    // 0x55f2af7  mov rax,[rax+0xdc0]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0xDC0);
    // 0x55f2afe  movdqa [rbp+0x1cb0],xmm15
    slot(s, 0x1CB0) = 0;
    // 0x55f2b07  mov rdx,[rbp+0x22e8]
    rdx = slot(s, 0x22E8);
    // 0x55f2b0e  mov rcx,[rax+rdx+8]
    rcx = *reinterpret_cast<uintptr_t*>(rax + rdx + 8);
    // 0x55f2b13  add rax,rdx
    rax += rdx;
    // 0x55f2b16  test rcx,rcx
    // 0x55f2b19  je short 0x55f2b25
    if (rcx == 0) goto L_0x55f2b25;
    // 0x55f2b1b  lock inc dword ptr [rcx+8]
    (*reinterpret_cast<uint32_t*>(rcx + 8)) += 1;
    // 0x55f2b1f  mov rcx,[rax+8]
    rcx = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x55f2b23  jmp short 0x55f2b27
    goto L_0x55f2b27;

L_0x55f2b25:
    // 0x55f2b25  xor ecx,ecx
    rcx = 0;

L_0x55f2b27:
    // 0x55f2b27  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x55f2b2a  mov [rbp+0x1cb0],rax
    slot(s, 0x1CB0) = rax;
    // 0x55f2b31  mov [rbp+0x1cb8],rcx
    slot(s, 0x1CB8) = rcx;
    // 0x55f2b38  mov rax,[rbp+0x3258]
    rax = slot(s, kSlot_3258);
    // 0x55f2b3f  mov rax,[rax+0xd60]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0xD60);
    // 0x55f2b46  movdqa [rbp+0x1c30],xmm15
    slot(s, 0x1C30) = 0;
    // 0x55f2b4f  mov rdx,[rbp+0x22e8]
    rdx = slot(s, 0x22E8);
    // 0x55f2b56  mov rcx,[rax+rdx+8]
    rcx = *reinterpret_cast<uintptr_t*>(rax + rdx + 8);
    // 0x55f2b5b  add rax,rdx
    rax += rdx;
    // 0x55f2b5e  test rcx,rcx
    // 0x55f2b61  je short 0x55f2b6d
    if (rcx == 0) goto L_0x55f2b6d;
    // 0x55f2b63  lock inc dword ptr [rcx+8]
    (*reinterpret_cast<uint32_t*>(rcx + 8)) += 1;
    // 0x55f2b67  mov rdx,[rax+8]
    rdx = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x55f2b6b  jmp short 0x55f2b6f
    goto L_0x55f2b6f;

L_0x55f2b6d:
    // 0x55f2b6d  xor edx,edx
    rdx = 0;

L_0x55f2b6f:
    // 0x55f2b6f  mov rcx,[rax]
    rcx = *reinterpret_cast<uintptr_t*>(rax);
    // 0x55f2b72  mov [rbp+0x1c30],rcx
    slot(s, 0x1C30) = rcx;
    // 0x55f2b79  mov [rbp+0x1c38],rdx
    slot(s, 0x1C38) = rdx;
    // 0x55f2b80  movdqa [rbp+0x1ae0],xmm15
    slot(s, 0x1AE0) = 0;
    // 0x55f2b89  mov rax,[rcx+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rcx + 0x10);
    // 0x55f2b8d  test rax,rax
    // 0x55f2b90  je short 0x55f2ba3
    if (rax == 0) goto L_0x55f2ba3;
    // 0x55f2b92  lock inc dword ptr [rax+8]
    (*reinterpret_cast<uint32_t*>(rax + 8)) += 1;
    // 0x55f2b96  mov rdx,[rcx+0x10]
    rdx = *reinterpret_cast<uintptr_t*>(rcx + 0x10);
    // 0x55f2b9a  mov rax,[rbp+0x1c30]
    rax = slot(s, 0x1C30);
    // 0x55f2ba1  jmp short 0x55f2ba8
    goto L_0x55f2ba8;

L_0x55f2ba3:
    // 0x55f2ba3  mov rax,rcx
    rax = rcx;
    // 0x55f2ba6  xor edx,edx
    rdx = 0;

L_0x55f2ba8:
    // 0x55f2ba8  mov rcx,[rcx+8]
    rcx = *reinterpret_cast<uintptr_t*>(rcx + 8);
    // 0x55f2bac  mov [rbp+0x1ae0],rcx
    slot(s, 0x1AE0) = rcx;
    // 0x55f2bb3  mov [rbp+0x1ae8],rdx
    slot(s, 0x1AE8) = rdx;
    // 0x55f2bba  movdqa [rbp+0x1af0],xmm15
    slot(s, 0x1AF0) = 0;
    // 0x55f2bc3  mov rcx,[rax+0x28]
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0x28);
    // 0x55f2bc7  test rcx,rcx
    // 0x55f2bca  je short 0x55f2bdd
    if (rcx == 0) goto L_0x55f2bdd;
    // 0x55f2bcc  lock inc dword ptr [rcx+8]
    (*reinterpret_cast<uint32_t*>(rcx + 8)) += 1;
    // 0x55f2bd0  mov rdx,[rax+0x28]
    rdx = *reinterpret_cast<uintptr_t*>(rax + 0x28);
    // 0x55f2bd4  mov rcx,[rbp+0x1c30]
    rcx = slot(s, 0x1C30);
    // 0x55f2bdb  jmp short 0x55f2be2
    goto L_0x55f2be2;

L_0x55f2bdd:
    // 0x55f2bdd  mov rcx,rax
    rcx = rax;
    // 0x55f2be0  xor edx,edx
    rdx = 0;

L_0x55f2be2:
    // End of chunk 0; control transfers to chunk 1 at 0x55f2be2
    // rax = [rax+0x20] is the first instruction of chunk 1
    goto WRITEBACK;

    // Error/exit labels (outside chunk range, transfer to epilogue)
L_0x563e89b:
L_0x563eaf6:
L_0x563eafc:
L_0x563ec85:
L_0x563ecbb:
L_0x563eb20:
L_0x563eb8f:
L_0x563ebfe:
L_0x563edf1:
L_0x563edf7:
L_0x563ee96:
L_0x563e9b6:
L_0x563dc9f:
L_0x563edaf:
L_0x563e9a6:
L_0x563e938:
L_0x563e718:
L_0x563ed03:
L_0x563ed2f:
L_0x563eda9:
    // Control transfers outside chunk; in the assembled function these go to
    // the epilogue/error-handling code in later chunks.
    goto WRITEBACK;

WRITEBACK:
    // Write back register state
    s.rbx = rbx;
    s.rbp = rbp;
    s.rdi = rdi;
    s.rsi = rsi;
    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.rax = rax;
    s.rcx = rcx;
    s.rdx = rdx;
    s.r8  = r8;
    s.r9  = r9;
    s.r10 = r10;
}

} // namespace passes
} // namespace native





