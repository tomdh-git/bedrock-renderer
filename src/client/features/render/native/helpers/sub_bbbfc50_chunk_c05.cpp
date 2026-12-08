// LIFT 0xbbbfc50 size 0x879b 1.26.62.01 sub_bbbfc50_chunk_c05
// range 0xbbc4670..0xbbc5e70 (chunk 6/8)
#include "sub_bbbfc50_chunk_c05.h"
#include <cstdint>

namespace native { namespace helpers {

// External callees (lifted in set or boundary)
extern "C" void* sub_5669cf0(void*, void*, void*, void*, void*);
extern "C" void* sub_9bc830(int);
extern "C" void* sub_e86b370(void*, void*);
extern "C" void* sub_6760450(void*, void*);
extern "C" void* sub_56b8630(void*);
extern "C" void* sub_bc02d20(void*, void*, void*, void*, void*, void*, void*, void*);
extern "C" void* sub_568ad40(void*, void*);
extern "C" void* sub_bc039a0(void*, void*, void*, void*);
extern "C" void* sub_76a8a0(void*, void*);
extern "C" void* sub_bc04bb0(void*, void*, void*);
extern "C" void* sub_bc054a0(void*, void*);
extern "C" void* sub_bc04620(void*, void*, void*, void*);
extern "C" void* sub_568c420(void*, void*);
extern "C" void* sub_568cb30(void*, void*);
extern "C" void* sub_5693a80(void*, void*);
extern "C" void* sub_9d6d0(void*, void*);
extern "C" void* sub_2679a0(void*, void*);
extern "C" void* sub_eec6de0(void*, void*, void*);
extern "C" void* sub_bc03cd0(void*);
extern "C" void* sub_e935700(void*, size_t);
extern "C" void* sub_56c9740(void*);
extern "C" void* sub_eec6ec0(void*, void*, void*);
extern "C" void* sub_130ee0(void*, void*, void*, void*);

// Indirect: sub_eea6040 via [data_f99ffa0]
static inline void* call_eea6040(void* rcx, int edx) {
    return reinterpret_cast<void*(*)(void*, int)>(
        *reinterpret_cast<void**>(native::imageBase() + 0xF99FFA0)
    )(rcx, edx);
}

// Helpers for SSO string free (size>=0x10 path)
static inline void free_sso_string(void* buf, size_t cap) {
    if (cap < 0x10) return;
    void* hdr = static_cast<char*>(buf) - 8;
    uint64_t h = *reinterpret_cast<uint64_t*>(hdr);
    uintptr_t diff = reinterpret_cast<uintptr_t>(buf) - 8 - h;
    if (diff < 0x20) {
        sub_e935700(hdr, cap + 0x27);
    } else {
        sub_e935700(buf, cap);
    }
}

void sub_bbbfc50_chunk_c05_step(SubBbbfc50ChunkC05State* s) {
    uintptr_t rbp = s->rbp;
    uintptr_t rbx = s->rbx;
    uintptr_t rsi = s->rsi;
    uintptr_t rdi = s->rdi;
    uintptr_t r12 = s->r12;
    uintptr_t r13 = s->r13;
    uintptr_t r14 = s->r14;
    uintptr_t r15 = s->r15;
    // xmm6, xmm7 are in s->xmm6_lo/hi, s->xmm7_lo/hi -- used as needed

    // Entry at 0xbbc4670
    // 0xbbc4670  add [rdi],cl
    // 0xbbc4672  adc [0xF672E65],al
    // These are data writes to global/static, skip in lift (no-op for logic)

    // 0xbbc4678  movups [rbx+0x1B],xmm0
    // 0xbbc467c  movups xmm0,[0xF672E5A]  ; "][UIStructureVolumeCapture]"
    // 0xbbc4683  movups [rbx+0x10],xmm0
    // 0xbbc4687  movups xmm0,[0xF672E4A]  ; "[ClearColorDepth][UIStructureVolumeCapture]"
    // 0xbbc468e  movups [rbx],xmm0
    // 0xbbc4691  mov byte ptr [rbx+0x2B],0
    *reinterpret_cast<uint8_t*>(rbx + 0x2B) = 0;

    // 0xbbc4695  lea rax,[rbp+0x980]
    // 0xbbc469c  mov [rsp+0x20],rax
    // 0xbbc46a1  mov rcx,[rbp+0x13A8]
    // 0xbbc46a8  lea rdx,[rbp+0xDF0]
    // 0xbbc46af  mov r8,rsi
    // 0xbbc46b2  lea r9,[rbp+0x670]
    // 0xbbc46b9  call 0x5669CF0  ; -> sub_5669cf0
    // 0xbbc46be  nop
    sub_5669cf0(
        reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(rbp + 0x13A8)),
        reinterpret_cast<void*>(rbp + 0xDF0),
        reinterpret_cast<void*>(rsi),
        reinterpret_cast<void*>(rbp + 0x670),
        reinterpret_cast<void*>(rbp + 0x980)
    );

    // 0xbbc46bf  mov rax,[rbp+0xE08]
    // 0xbbc46c6  cmp rax,0x10
    // 0xbbc46ca  jb 0xBBC45C2
    // This jumps to previous chunk (c04). In lifted code we don't handle it here.
    // The range check is on the string at DF0 capacity.
    // We'll inline the free logic here per the disassembly.
    size_t cap = *reinterpret_cast<size_t*>(rbp + 0xE08);
    if (cap >= 0x10) {
        void* buf = reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(rbp + 0xDF0));
        free_sso_string(buf, cap);
    }
    // Fall through to next block at 0xbbc4720

    // 0xbbc4720  mov rdx,[rbp+0x13B0]
    // 0xbbc4727  mov rax,[rdx]
    // 0xbbc472a  mov [rbp+0xD20],rax
    // 0xbbc4731  mov r8,[rdx+8]
    // 0xbbc4735  add rdx,8
    // 0xbbc4739  lea rcx,[rbp+0xD28]
    // 0xbbc4740  call 0xE86B370  ; -> sub_e86b370
    // 0xbbc4745  nop
    {
        uintptr_t rdx_val = *reinterpret_cast<uintptr_t*>(rbp + 0x13B0);
        *reinterpret_cast<uintptr_t*>(rbp + 0xD20) = *reinterpret_cast<uintptr_t*>(rdx_val);
        uintptr_t r8_val = *reinterpret_cast<uintptr_t*>(rdx_val + 8);
        rdx_val += 8;
        sub_e86b370(reinterpret_cast<void*>(rbp + 0xD28), reinterpret_cast<void*>(rdx_val));
    }

    // 0xbbc4746  mov qword ptr [rbp+0xDA0],0
    *reinterpret_cast<uintptr_t*>(rbp + 0xDA0) = 0;
    // 0xbbc4751  mov dword ptr [rbp+0x4C0],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x4C0) = 0x3F800000;
    // 0xbbc475b  lea rcx,[rbp+0x4C4]
    uintptr_t rcx = rbp + 0x4C4;
    // 0xbbc4762  movups [rcx],xmm7
    *reinterpret_cast<uint64_t*>(rcx + 0x00) = 0;
    *reinterpret_cast<uint64_t*>(rcx + 0x08) = 0;
    // 0xbbc4765  mov dword ptr [rbp+0x4D4],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x4D4) = 0x3F800000;
    // 0xbbc476f  movups [rcx+0x14],xmm7
    *reinterpret_cast<uint64_t*>(rcx + 0x14) = 0;
    *reinterpret_cast<uint64_t*>(rcx + 0x1C) = 0;
    // 0xbbc4773  mov dword ptr [rbp+0x4E8],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x4E8) = 0x3F800000;
    // 0xbbc477d  movups [rcx+0x28],xmm7
    *reinterpret_cast<uint64_t*>(rcx + 0x28) = 0;
    *reinterpret_cast<uint64_t*>(rcx + 0x30) = 0;
    // 0xbbc4781  movsd [rbp+0x4FC],xmm6
    *reinterpret_cast<uint64_t*>(rbp + 0x4FC) = s->xmm6_lo;
    // 0xbbc4789  movups [rcx+0x40],xmm7
    *reinterpret_cast<uint64_t*>(rcx + 0x40) = 0;
    *reinterpret_cast<uint64_t*>(rcx + 0x48) = 0;
    // 0xbbc478d  mov dword ptr [rbp+0x514],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x514) = 0x3F800000;
    // 0xbbc4797  movups [rcx+0x54],xmm7
    *reinterpret_cast<uint64_t*>(rcx + 0x54) = 0;
    *reinterpret_cast<uint64_t*>(rcx + 0x5C) = 0;
    // 0xbbc479b  mov dword ptr [rbp+0x528],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x528) = 0x3F800000;
    // 0xbbc47a5  movups [rcx+0x68],xmm7
    *reinterpret_cast<uint64_t*>(rcx + 0x68) = 0;
    *reinterpret_cast<uint64_t*>(rcx + 0x70) = 0;
    // 0xbbc47a9  mov dword ptr [rbp+0x53C],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x53C) = 0x3F800000;
    // 0xbbc47b3  mov rax,0x3F80000000000001
    *reinterpret_cast<uint64_t*>(rbp + 0x550) = 0x3F80000000000001ULL;
    // 0xbbc47c4  movups [rcx+0x94],xmm7
    *reinterpret_cast<uint64_t*>(rcx + 0x94) = 0;
    *reinterpret_cast<uint64_t*>(rcx + 0x9C) = 0;
    // 0xbbc47cb  mov dword ptr [rbp+0x568],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x568) = 0x3F800000;
    // 0xbbc47d5  movups [rcx+0xA8],xmm7
    *reinterpret_cast<uint64_t*>(rcx + 0xA8) = 0;
    *reinterpret_cast<uint64_t*>(rcx + 0xB0) = 0;
    // 0xbbc47dc  mov dword ptr [rbp+0x57C],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x57C) = 0x3F800000;
    // 0xbbc47e6  movaps [rcx+0xBC],xmm7
    *reinterpret_cast<uint64_t*>(rcx + 0xBC) = 0;
    *reinterpret_cast<uint64_t*>(rcx + 0xC4) = 0;
    // 0xbbc47ed  movsd [rbp+0x590],xmm6
    *reinterpret_cast<uint64_t*>(rbp + 0x590) = s->xmm6_lo;
    // 0xbbc47f5  movups [rcx+0xD4],xmm7
    *reinterpret_cast<uint64_t*>(rcx + 0xD4) = 0;
    *reinterpret_cast<uint64_t*>(rcx + 0xDC) = 0;
    // 0xbbc47fc  mov dword ptr [rbp+0x5A8],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x5A8) = 0x3F800000;
    // 0xbbc4806  movups [rcx+0xE8],xmm7
    *reinterpret_cast<uint64_t*>(rcx + 0xE8) = 0;
    *reinterpret_cast<uint64_t*>(rcx + 0xF0) = 0;
    // 0xbbc480d  mov dword ptr [rbp+0x5BC],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x5BC) = 0x3F800000;
    // 0xbbc4817  movaps [rcx+0xFC],xmm7
    *reinterpret_cast<uint64_t*>(rcx + 0xFC) = 0;
    *reinterpret_cast<uint64_t*>(rcx + 0x104) = 0;
    // 0xbbc481e  mov dword ptr [rbp+0x5D0],0x3F800000
    *reinterpret_cast<uint32_t*>(rbp + 0x5D0) = 0x3F800000;
    // 0xbbc4828  movups [rcx+0x110],xmm7
    *reinterpret_cast<uint64_t*>(rcx + 0x110) = 0;
    *reinterpret_cast<uint64_t*>(rcx + 0x118) = 0;
    // 0xbbc482f  mov dword ptr [rcx+0x120],0
    *reinterpret_cast<uint32_t*>(rcx + 0x120) = 0;
    // 0xbbc4839  mov byte ptr [rbp+0x5E8],7
    *reinterpret_cast<uint8_t*>(rbp + 0x5E8) = 7;
    // 0xbbc4840  mov dword ptr [rbp+0x5EC],1
    *reinterpret_cast<uint32_t*>(rbp + 0x5EC) = 1;
    // 0xbbc484a  mov word ptr [rbp+0x5F0],0x101
    *reinterpret_cast<uint16_t*>(rbp + 0x5F0) = 0x101;
    // 0xbbc4853  mov byte ptr [rbp+0x5F2],2
    *reinterpret_cast<uint8_t*>(rbp + 0x5F2) = 2;
    // 0xbbc485a  mov dword ptr [rbp+0x5F4],0
    *reinterpret_cast<uint32_t*>(rbp + 0x5F4) = 0;
    // 0xbbc4864  mov byte ptr [rbp+0x5F8],0
    *reinterpret_cast<uint8_t*>(rbp + 0x5F8) = 0;
    // 0xbbc486b  movups [rcx+0x144],xmm7
    *reinterpret_cast<uint64_t*>(rcx + 0x144) = 0;
    *reinterpret_cast<uint64_t*>(rcx + 0x14C) = 0;
    // 0xbbc4872  movups [rcx+0x138],xmm7
    *reinterpret_cast<uint64_t*>(rcx + 0x138) = 0;
    *reinterpret_cast<uint64_t*>(rcx + 0x140) = 0;
    // 0xbbc4879  mov byte ptr [rbp+0x618],8
    *reinterpret_cast<uint8_t*>(rbp + 0x618) = 8;
    // 0xbbc4880  mov qword ptr [rbp+0x61C],0
    *reinterpret_cast<uint64_t*>(rbp + 0x61C) = 0;
    // 0xbbc488b  mov dword ptr [rbp+0x624],0
    *reinterpret_cast<uint32_t*>(rbp + 0x624) = 0;
    // 0xbbc4895  mov byte ptr [rbp+0x628],8
    *reinterpret_cast<uint8_t*>(rbp + 0x628) = 8;
    // 0xbbc489c  mov qword ptr [rcx+0x16E],0
    *reinterpret_cast<uint64_t*>(rcx + 0x16E) = 0;
    // 0xbbc48a7  mov qword ptr [rcx+0x168],0
    *reinterpret_cast<uint64_t*>(rcx + 0x168) = 0;
    // 0xbbc48b2  mov byte ptr [rbp+0x63A],0xFF
    *reinterpret_cast<uint8_t*>(rbp + 0x63A) = 0xFF;
    // 0xbbc48b9  mov [rbp+0x540],rsi
    *reinterpret_cast<uintptr_t*>(rbp + 0x540) = rsi;
    // 0xbbc48c0  mov [rbp+0x548],rsi
    *reinterpret_cast<uintptr_t*>(rbp + 0x548) = rsi;

    // 0xbbc48c7  cmp qword ptr [rbp+0x1368],0
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x1368) == 0) {
        // Jump to 0xBBC8019 (sub_bbc8019) - previous chunk, not handled here
    } else {
