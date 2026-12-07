// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x5600080..0x5601873
#include "client/features/render/native/passes/sub_55f1450_c10.h"
#include <cstring>
#include <intrin.h>

namespace native {
namespace passes {
namespace {

// 128-bit register model used only to make the SSE instruction stream auditable.
struct V4 {
    union {
        float f[4];
        uint32_t u[4];
        uint64_t u64[2];
        __m128 m128;
    };
    V4() : u64{0, 0} {}
};

static inline V4 v4_zero() { return V4(); }

static inline V4 v4_load(uintptr_t p) {
    V4 r;
    std::memcpy(&r, reinterpret_cast<const void*>(p), 16);
    return r;
}

static inline void v4_store(uintptr_t p, V4 v) {
    std::memcpy(reinterpret_cast<void*>(p), &v, 16);
}

static inline void v4_store_unaligned(uintptr_t p, V4 v) {
    std::memcpy(reinterpret_cast<void*>(p), &v, 16);
}

static inline uint8_t ld8(uintptr_t p) { return *reinterpret_cast<const uint8_t*>(p); }
static inline uint16_t ld16(uintptr_t p) { return *reinterpret_cast<const uint16_t*>(p); }
static inline uint32_t ld32(uintptr_t p) { return *reinterpret_cast<const uint32_t*>(p); }
static inline uint64_t ld64(uintptr_t p) { return *reinterpret_cast<const uint64_t*>(p); }
static inline void st8(uintptr_t p, uint8_t v) { *reinterpret_cast<uint8_t*>(p) = v; }
static inline void st16(uintptr_t p, uint16_t v) { *reinterpret_cast<uint16_t*>(p) = v; }
static inline void st32(uintptr_t p, uint32_t v) { *reinterpret_cast<uint32_t*>(p) = v; }
static inline void st64(uintptr_t p, uint64_t v) { *reinterpret_cast<uint64_t*>(p) = v; }

} // namespace

static inline void sub_55f1450_chunk_c10(ChunkState_55f1450_c10& s) {
    uintptr_t rbx = s.rbx;
    uintptr_t rbp = s.rbp;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rcx = s.rcx;
    uintptr_t rdx = s.rdx;
    uintptr_t r8 = s.r8;
    uintptr_t r9 = s.r9;
    uintptr_t r10 = s.r10;
    uint32_t eax = 0, ecx = 0, edx = 0;
    uint8_t al = 0;
    uint32_t r12d = 0, r9d = 0, esi = 0;
    uintptr_t r11 = 0, rsp = 0;

    V4 xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm7;
    V4 xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15;

    // 0x5600080  lea r14,[rsi+1]
    r14 = rsi + 1;
    // 0x5600084  mov rdx,r14
    rdx = r14;
    // 0x5600087  call qword ptr [0xF99FFA0]
    { uintptr_t fn = rax; reinterpret_cast<uintptr_t(*)(void*,void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); }
    // 0x560008D  nop
    // 0x560008E  mov r12,rax
    r12 = rax;
    // 0x5600091  test rax,rax
    // test rax,rax
    // 0x5600094  je 0x5600E4B
    // UNHANDLED: je 0x5600E4B
    // 0x560009A  mov [rbp+0x26D0],r12
    st64(rbp+0x26D0, r12);
    // 0x56000A1  mov [rbp+0x26E0],r13
    st64(rbp+0x26E0, r13);
    // 0x56000A8  mov [rbp+0x26E8],rsi
    st64(rbp+0x26E8, rsi);
    // 0x56000AF  mov rcx,r12
    rcx = r12;
    // 0x56000B2  mov rdx,rbx
    rdx = rbx;
    // 0x56000B5  mov r8,r13
    r8 = r13;
    // 0x56000B8  call 0xEEC6EC0
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    // 0x56000BD  mov byte ptr [r12+r13],0
    // UNHANDLED: mov byte ptr [r12+r13],0
    // 0x56000C2  mov rax,[rbp+0x3198]
    rax = ld64(rbp+0x3198);
    // 0x56000C9  cmp rax,0x10
    // cmp rax,0x10
    // 0x56000CD  mov rbx,[rbp+0x3200]
    rbx = ld64(rbp+0x3200);
    // 0x56000D4  mov r14,[rbp+0x31F0]
    r14 = ld64(rbp+0x31F0);
    // 0x56000DB  jb short 0x5600115
    // UNHANDLED: jb short 0x5600115
    // 0x56000DD  mov rcx,[rbp+0x3180]
    rcx = ld64(rbp+0x3180);
    // 0x56000E4  lea rdx,[rax+1]
    // UNHANDLED: lea rdx,[rax+1]
    // 0x56000E8  cmp rdx,0x1000
    // cmp rdx,0x1000
    // 0x56000EF  jb short 0x5600110
    // UNHANDLED: jb short 0x5600110
    // 0x56000F1  mov r8,[rcx-8]
    // UNHANDLED: mov r8,[rcx-8]
    // 0x56000F5  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8;
    // 0x56000F9  sub rcx,r8
    rcx -= r8;
    // 0x56000FC  cmp rcx,0x20
    // cmp rcx,0x20
    // 0x5600100  jae 0x563E938
    // UNHANDLED: jae 0x563E938
    // 0x5600106  add rax,0x28
    rax += 0x28;
    // 0x560010A  mov rdx,rax
    rdx = rax;
    // 0x560010D  mov rcx,r8
    rcx = r8;
    // 0x5600110  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    // 0x5600115  movaps xmm0,[rbp+0x26D0]
    xmm0 = v4_load(rbp+0x26D0);
    // 0x560011C  movaps xmm1,[rbp+0x26E0]
    xmm1 = v4_load(rbp+0x26E0);
    // 0x5600123  movaps [rbp+0x2BD0],xmm1
    v4_store(rbp+0x2BD0, xmm1);
    // 0x560012A  movaps [rbp+0x2BC0],xmm0
    v4_store(rbp+0x2BC0, xmm0);
    // 0x5600131  movaps [rbp+0x2C00],xmm0
    v4_store(rbp+0x2C00, xmm0);
    // 0x5600138  movaps [rbp+0x2C10],xmm1
    v4_store(rbp+0x2C10, xmm1);
    // 0x560013F  mov qword ptr [rbp+0x2BD0],0
    st64(rbp+0x2BD0, 0);
    // 0x560014A  mov qword ptr [rbp+0x2BD8],0xF
    st64(rbp+0x2BD8, 0xF);
    // 0x5600155  mov byte ptr [rbp+0x2BC0],0
    st8(rbp+0x2BC0, 0);
    // 0x560015C  movaps xmm0,[rbp+0x2EF0]
    xmm0 = v4_load(rbp+0x2EF0);
    // 0x5600163  movaps [rbp+0x2C20],xmm0
    v4_store(rbp+0x2C20, xmm0);
    // 0x560016A  mov rax,[rbp+0x2F00]
    rax = ld64(rbp+0x2F00);
    // 0x5600171  mov [rbp+0x2C30],rax
    st64(rbp+0x2C30, rax);
    // 0x5600178  lea rax,[rbp+0x3108]
    rax = rbp+0x3108;
    // 0x560017F  movdqu [rax-0x210],xmm15
    // movdqu [rax-0x210],xmm15
    // 0x5600188  lea rax,[rbp+0x2C10]
    rax = rbp+0x2C10;
    // 0x560018F  movdqu [rax+0x28],xmm15
    // movdqu [rax+0x28],xmm15
    // 0x5600195  mov qword ptr [rax+0x38],0
    st64(rax+0x38, 0);
    // 0x560019D  movzx eax,byte ptr [rbp+0x2F20]
    eax = (uint32_t)ld8(rbp+0x2F20);
    // 0x56001A4  movzx ecx,byte ptr [rbp+0x2F50]
    ecx = (uint32_t)ld8(rbp+0x2F50);
    // 0x56001AB  mov [rbp+0x2C50],al
    st32(rbp+0x2C50, al);
    // 0x56001B1  mov byte ptr [rbp+0x2C80],0
    st8(rbp+0x2C80, 0);
    // 0x56001B8  cmp cl,1
    // cmp cl,1
    // 0x56001BB  jne short 0x5600202
    // UNHANDLED: jne short 0x5600202
    // 0x56001BD  mov rax,[rbp+0x2F48]
    rax = ld64(rbp+0x2F48);
    // 0x56001C4  mov qword ptr [rbp+0x2F48],0
    st64(rbp+0x2F48, 0);
    // 0x56001CF  movups xmm0,[rbp+0x2F28]
    xmm0 = v4_load(rbp+0x2F28);
    // 0x56001D6  movups xmm1,[rbp+0x2F38]
    xmm1 = v4_load(rbp+0x2F38);
    // 0x56001DD  movups [rbp+0x2C58],xmm0
    v4_store_unaligned(rbp+0x2C58, xmm0);
    // 0x56001E4  movdqu [rbp+0x2F38],xmm15
    // movdqu [rbp+0x2F38],xmm15
    // 0x56001ED  movups [rbp+0x2C68],xmm1
    v4_store_unaligned(rbp+0x2C68, xmm1);
    // 0x56001F4  mov [rbp+0x2C78],rax
    st64(rbp+0x2C78, rax);
    // 0x56001FB  mov byte ptr [rbp+0x2C80],1
    st8(rbp+0x2C80, 1);
    // 0x5600202  lea rcx,[rbp+0x3108]
    rcx = rbp+0x3108;
    // 0x5600209  movups xmm0,[rcx-0x1B0]
    xmm0 = v4_load(rcx-0x1B0);
    // 0x5600210  lea rdx,[rbp+0x2C10]
    rdx = rbp+0x2C10;
    // 0x5600217  movups [rdx+0x78],xmm0
    v4_store_unaligned(rdx+0x78, xmm0);
    // 0x560021B  movups xmm0,[rbp+0x2F68]
    xmm0 = v4_load(rbp+0x2F68);
    // 0x5600222  movups xmm1,[rbp+0x2F78]
    xmm1 = v4_load(rbp+0x2F78);
    // 0x5600229  movups xmm2,[rbp+0x2F88]
    xmm2 = v4_load(rbp+0x2F88);
    // 0x5600230  movups xmm3,[rbp+0x2F98]
    xmm3 = v4_load(rbp+0x2F98);
    // 0x5600237  movups [rbp+0x2C98],xmm0
    v4_store_unaligned(rbp+0x2C98, xmm0);
    // 0x560023E  movups [rbp+0x2CA8],xmm1
    v4_store_unaligned(rbp+0x2CA8, xmm1);
    // 0x5600245  movups [rbp+0x2CB8],xmm2
    v4_store_unaligned(rbp+0x2CB8, xmm2);
    // 0x560024C  movups [rbp+0x2CC8],xmm3
    v4_store_unaligned(rbp+0x2CC8, xmm3);
    // 0x5600253  movups xmm0,[rbp+0x2FA8]
    xmm0 = v4_load(rbp+0x2FA8);
    // 0x560025A  movups [rbp+0x2CD8],xmm0
    v4_store_unaligned(rbp+0x2CD8, xmm0);
    // 0x5600261  movups xmm0,[rbp+0x2FB8]
    xmm0 = v4_load(rbp+0x2FB8);
    // 0x5600268  movups [rbp+0x2CE8],xmm0
    v4_store_unaligned(rbp+0x2CE8, xmm0);
    // 0x560026F  movups xmm0,[rbp+0x2FC8]
    xmm0 = v4_load(rbp+0x2FC8);
    // 0x5600276  movups [rbp+0x2CF8],xmm0
    v4_store_unaligned(rbp+0x2CF8, xmm0);
    // 0x560027D  movups xmm0,[rbp+0x2FD8]
    xmm0 = v4_load(rbp+0x2FD8);
    // 0x5600284  movups [rbp+0x2D08],xmm0
    v4_store_unaligned(rbp+0x2D08, xmm0);
    // 0x560028B  mov eax,[rcx-0x110]
    eax = ld32(rcx-0x110);
    // 0x5600291  mov [rdx+0x118],eax
    st32(rdx+0x118, eax);
    // 0x5600297  movups xmm0,[rcx-0x120]
    xmm0 = v4_load(rcx-0x120);
    // 0x560029E  movups [rdx+0x108],xmm0
    v4_store_unaligned(rdx+0x108, xmm0);
    // 0x56002A5  movups xmm0,[rbp+0x2FFC]
    xmm0 = v4_load(rbp+0x2FFC);
    // 0x56002AC  movups xmm1,[rbp+0x300C]
    xmm1 = v4_load(rbp+0x300C);
    // 0x56002B3  movups [rbp+0x2D2C],xmm0
    v4_store_unaligned(rbp+0x2D2C, xmm0);
    // 0x56002BA  movups [rbp+0x2D3C],xmm1
    v4_store_unaligned(rbp+0x2D3C, xmm1);
    // 0x56002C1  movups xmm0,[rbp+0x301C]
    xmm0 = v4_load(rbp+0x301C);
    // 0x56002C8  movups [rbp+0x2D4C],xmm0
    v4_store_unaligned(rbp+0x2D4C, xmm0);
    // 0x56002CF  movups xmm0,[rbp+0x302C]
    xmm0 = v4_load(rbp+0x302C);
    // 0x56002D6  movups [rbp+0x2D5C],xmm0
    v4_store_unaligned(rbp+0x2D5C, xmm0);
    // 0x56002DD  movups xmm0,[rbp+0x303C]
    xmm0 = v4_load(rbp+0x303C);
    // 0x56002E4  movups [rbp+0x2D6C],xmm0
    v4_store_unaligned(rbp+0x2D6C, xmm0);
    // 0x56002EB  movups xmm0,[rbp+0x304C]
    xmm0 = v4_load(rbp+0x304C);
    // 0x56002F2  movups [rbp+0x2D7C],xmm0
    v4_store_unaligned(rbp+0x2D7C, xmm0);
    // 0x56002F9  movups xmm0,[rbp+0x305C]
    xmm0 = v4_load(rbp+0x305C);
    // 0x5600300  movups [rbp+0x2D8C],xmm0
    v4_store_unaligned(rbp+0x2D8C, xmm0);
    // 0x5600307  movups xmm0,[rbp+0x306C]
    xmm0 = v4_load(rbp+0x306C);
    // 0x560030E  movups [rbp+0x2D9C],xmm0
    v4_store_unaligned(rbp+0x2D9C, xmm0);
    // 0x5600315  movups xmm0,[rcx-0x8C]
    xmm0 = v4_load(rcx-0x8C);
    // 0x560031C  movups [rdx+0x19C],xmm0
    v4_store_unaligned(rdx+0x19C, xmm0);
    // 0x5600323  mov byte ptr [rbp+0x2E34],0
    st8(rbp+0x2E34, 0);
    // 0x560032A  cmp byte ptr [rbp+0x3104],1
    // cmp byte ptr [rbp+0x3104],1
    // 0x5600331  jne 0x56003C0
    // UNHANDLED: jne 0x56003C0
    // 0x5600337  lea rax,[rbp+0x3108]
    rax = rbp+0x3108;
    // 0x560033E  movups xmm0,[rax-0x7C]
    xmm0 = v4_load(rax-0x7C);
    // 0x5600342  movups xmm1,[rax-0x6C]
    xmm1 = v4_load(rax-0x6C);
    // 0x5600346  movups [rdx+0x1BC],xmm1
    v4_store_unaligned(rdx+0x1BC, xmm1);
    // 0x560034D  movups [rdx+0x1AC],xmm0
    v4_store_unaligned(rdx+0x1AC, xmm0);
    // 0x5600354  mov byte ptr [rbp+0x2DF0],0
    st8(rbp+0x2DF0, 0);
    // 0x560035B  cmp byte ptr [rbp+0x30C0],1
    // cmp byte ptr [rbp+0x30C0],1
    // 0x5600362  jne short 0x5600386
    // UNHANDLED: jne short 0x5600386
    // 0x5600364  movzx eax,byte ptr [rbp+0x30AC]
    eax = (uint32_t)ld8(rbp+0x30AC);
    // 0x560036B  mov [rbp+0x2DDC],al
    st32(rbp+0x2DDC, al);
    // 0x5600371  movaps xmm0,[rbp+0x30B0]
    xmm0 = v4_load(rbp+0x30B0);
    // 0x5600378  movaps [rbp+0x2DE0],xmm0
    v4_store(rbp+0x2DE0, xmm0);
    // 0x560037F  mov byte ptr [rbp+0x2DF0],1
    st8(rbp+0x2DF0, 1);
    // 0x5600386  lea rax,[rbp+0x3108]
    rax = rbp+0x3108;
    // 0x560038D  movups xmm0,[rax-0x44]
    xmm0 = v4_load(rax-0x44);
    // 0x5600391  movups xmm1,[rax-0x34]
    xmm1 = v4_load(rax-0x34);
    // 0x5600395  movups xmm2,[rax-0x24]
    xmm2 = v4_load(rax-0x24);
    // 0x5600399  movups xmm3,[rax-0x16]
    xmm3 = v4_load(rax-0x16);
    // 0x560039D  movups [rdx+0x212],xmm3
    v4_store_unaligned(rdx+0x212, xmm3);
    // 0x56003A4  movups [rdx+0x204],xmm2
    v4_store_unaligned(rdx+0x204, xmm2);
    // 0x56003AB  movups [rdx+0x1F4],xmm1
    v4_store_unaligned(rdx+0x1F4, xmm1);
    // 0x56003B2  movups [rdx+0x1E4],xmm0
    v4_store_unaligned(rdx+0x1E4, xmm0);
    // 0x56003B9  mov byte ptr [rbp+0x2E34],1
    st8(rbp+0x2E34, 1);
    // 0x56003C0  movdqu [rdx+0x238],xmm15
    // movdqu [rdx+0x238],xmm15
    // 0x56003C9  movdqu [rdx+0x228],xmm15
    // movdqu [rdx+0x228],xmm15
    // 0x56003D2  mov qword ptr [rbp+0x2E58],0xF
    st64(rbp+0x2E58, 0xF);
    // 0x56003DD  mov qword ptr [rbp+0x2E60],0
    st64(rbp+0x2E60, 0);
    // 0x56003E8  lea rax,[rbp+0x3110]
    rax = rbp+0x3110;
    // 0x56003EF  movups xmm0,[rax]
    xmm0 = v4_load(rax);
    // 0x56003F2  movups xmm1,[rax+0x10]
    xmm1 = v4_load(rax+0x10);
    // 0x56003F6  movups [rdx+0x240],xmm1
    v4_store_unaligned(rdx+0x240, xmm1);
    // 0x56003FD  movups [rdx+0x230],xmm0
    v4_store_unaligned(rdx+0x230, xmm0);
    // 0x5600404  mov qword ptr [rbp+0x3120],0
    st64(rbp+0x3120, 0);
    // 0x560040F  mov qword ptr [rbp+0x3128],0xF
    st64(rbp+0x3128, 0xF);
    // 0x560041A  mov byte ptr [rbp+0x3110],0
    st8(rbp+0x3110, 0);
    // 0x5600421  mov rax,[rbp+0x3108]
    rax = ld64(rbp+0x3108);
    // 0x5600428  mov [rbp+0x2E38],rax
    st64(rbp+0x2E38, rax);
    // 0x560042F  lea rax,[0xF25C2E0]
    rax = 0xF25C2E0;
    // 0x5600436  mov [rbp+0x2E68],rax
    st64(rbp+0x2E68, rax);
    // 0x560043D  lea rax,[rbp+0x2E68]
    rax = rbp+0x2E68;
    // 0x5600444  mov [rbp+0x2EA0],rax
    st64(rbp+0x2EA0, rax);
    // 0x560044B  lea rcx,[rbp+0x31C0]
    rcx = rbp+0x31C0;
    // 0x5600452  lea rdx,[rbp+0x2EC0]
    rdx = rbp+0x2EC0;
    // 0x5600459  call 0x76A8A0
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x560045E  nop
    // 0x560045F  mov rax,[rbp+0x31C0]
    rax = ld64(rbp+0x31C0);
    // 0x5600466  mov rcx,[rbp+0x31C8]
    rcx = ld64(rbp+0x31C8);
    // 0x560046D  mov rdx,[rbp+0x31D0]
    rdx = ld64(rbp+0x31D0);
    // 0x5600474  mov r8,[rbp+0x31D8]
    r8 = ld64(rbp+0x31D8);
    // 0x560047B  mov r9,[rbp+0x31E0]
    r9 = ld64(rbp+0x31E0);
    // 0x5600482  mov qword ptr [rbp+0x31D8],0
    st64(rbp+0x31D8, 0);
    // 0x560048D  mov qword ptr [rbp+0x31E0],0xF
    st64(rbp+0x31E0, 0xF);
    // 0x5600498  mov byte ptr [rbp+0x31C8],0
    st8(rbp+0x31C8, 0);
    // 0x560049F  movdqa [rbp+0x3180],xmm15
    // movdqa [rbp+0x3180],xmm15
    // 0x56004A8  movdqa [rbp+0x3190],xmm15
    // movdqa [rbp+0x3190],xmm15
    // 0x56004B1  mov qword ptr [rbp+0x31A0],0xF
    st64(rbp+0x31A0, 0xF);
    // 0x56004BC  mov qword ptr [rbp+0x31A8],0
    st64(rbp+0x31A8, 0);
    // 0x56004C7  mov [rbp+0x3188],rcx
    st64(rbp+0x3188, rcx);
    // 0x56004CE  mov [rbp+0x3190],rdx
    st64(rbp+0x3190, rdx);
    // 0x56004D5  mov [rbp+0x3180],rax
    st64(rbp+0x3180, rax);
    // 0x56004DC  mov qword ptr [rbp+0x3198],0
    st64(rbp+0x3198, 0);
    // 0x56004E7  mov byte ptr [rbp+0x3188],0
    st8(rbp+0x3188, 0);
    // 0x56004EE  mov r10,[rbp+0x2040]
    r10 = ld64(rbp+0x2040);
    // 0x56004F5  lea r11,[rbp+0x26D8]
    r11 = rbp+0x26D8;
    // 0x56004FC  mov [r11+0x38],r10
    st64(r11+0x38, r10);
    // 0x5600500  movups xmm0,[rbp+0x2030]
    xmm0 = v4_load(rbp+0x2030);
    // 0x5600507  movups [r11+0x28],xmm0
    v4_store_unaligned(r11+0x28, xmm0);
    // 0x560050C  lea rsi,[rbp+0x2048]
    rsi = rbp+0x2048;
    // 0x5600513  mov r10,[rsi+0x10]
    r10 = ld64(rsi+0x10);
    // 0x5600517  mov [r11+0x50],r10
    st64(r11+0x50, r10);
    // 0x560051B  movups xmm0,[rsi]
    xmm0 = v4_load(rsi);
    // 0x560051E  movups [r11+0x40],xmm0
    v4_store_unaligned(r11+0x40, xmm0);
    // 0x5600523  lea rsi,[rbp+0x2060]
    rsi = rbp+0x2060;
    // 0x560052A  mov r10,[rsi+0x10]
    r10 = ld64(rsi+0x10);
    // 0x560052E  mov [r11+0x68],r10
    st64(r11+0x68, r10);
    // 0x5600532  movups xmm0,[rsi]
    xmm0 = v4_load(rsi);
    // 0x5600535  movups [r11+0x58],xmm0
    v4_store_unaligned(r11+0x58, xmm0);
    // 0x560053A  movups xmm0,[rbp+0x2770]
    xmm0 = v4_load(rbp+0x2770);
    // 0x5600541  movups [r11+0x70],xmm0
    v4_store_unaligned(r11+0x70, xmm0);
    // 0x5600546  movdqa [rbp+0x26D0],xmm15
    // movdqa [rbp+0x26D0],xmm15
    // 0x560054F  movdqa [rbp+0x26E0],xmm15
    // movdqa [rbp+0x26E0],xmm15
    // 0x5600558  mov qword ptr [rbp+0x26F8],0
    st64(rbp+0x26F8, 0);
    // 0x5600563  mov [rbp+0x26D8],rcx
    st64(rbp+0x26D8, rcx);
    // 0x560056A  mov [rbp+0x26E0],rdx
    st64(rbp+0x26E0, rdx);
    // 0x5600571  mov [rbp+0x26E8],r8
    st64(rbp+0x26E8, r8);
    // 0x5600578  mov [rbp+0x26F0],r9
    st64(rbp+0x26F0, r9);
    // 0x560057F  mov [rbp+0x26D0],rax
    st64(rbp+0x26D0, rax);
    // 0x5600586  movaps xmm0,[rbp+0x2C00]
    xmm0 = v4_load(rbp+0x2C00);
    // 0x560058D  movaps xmm1,[rbp+0x2C10]
    xmm1 = v4_load(rbp+0x2C10);
    // 0x5600594  movaps xmm2,[rbp+0x2C20]
    xmm2 = v4_load(rbp+0x2C20);
    // 0x560059B  movaps [rbp+0x27A0],xmm0
    v4_store(rbp+0x27A0, xmm0);
    // 0x56005A2  movaps [rbp+0x27B0],xmm1
    v4_store(rbp+0x27B0, xmm1);
    // 0x56005A9  mov qword ptr [rbp+0x2C10],0
    st64(rbp+0x2C10, 0);
    // 0x56005B4  mov qword ptr [rbp+0x2C18],0xF
    st64(rbp+0x2C18, 0xF);
    // 0x56005BF  mov byte ptr [rbp+0x2C00],0
    st8(rbp+0x2C00, 0);
    // 0x56005C6  movaps [rbp+0x27C0],xmm2
    v4_store(rbp+0x27C0, xmm2);
    // 0x56005CD  mov rax,[rbp+0x2C30]
    rax = ld64(rbp+0x2C30);
    // 0x56005D4  mov [rbp+0x27D0],rax
    st64(rbp+0x27D0, rax);
    // 0x56005DB  lea rax,[rbp+0x2C28]
    rax = rbp+0x2C28;
    // 0x56005E2  movdqu [rax],xmm15
    // movdqu [rax],xmm15
    // 0x56005E7  lea rax,[rbp+0x2888]
    rax = rbp+0x2888;
    // 0x56005EE  movdqu [rax-0xB0],xmm15
    // movdqu [rax-0xB0],xmm15
    // 0x56005F7  mov qword ptr [rax-0xA0],0
    st64(rax-0xA0, 0);
    // 0x5600602  movzx eax,byte ptr [rbp+0x2C50]
    eax = (uint32_t)ld8(rbp+0x2C50);
    // 0x5600609  movzx ecx,byte ptr [rbp+0x2C80]
    ecx = (uint32_t)ld8(rbp+0x2C80);
    // 0x5600610  mov [rbp+0x27F0],al
    st32(rbp+0x27F0, al);
    // 0x5600616  mov byte ptr [rbp+0x2820],0
    st8(rbp+0x2820, 0);
    // 0x560061D  cmp cl,1
    // cmp cl,1
    // 0x5600620  jne short 0x5600667
    // UNHANDLED: jne short 0x5600667
    // 0x5600622  mov rax,[rbp+0x2C78]
    rax = ld64(rbp+0x2C78);
    // 0x5600629  mov qword ptr [rbp+0x2C78],0
    st64(rbp+0x2C78, 0);
    // 0x5600634  movups xmm0,[rbp+0x2C58]
    xmm0 = v4_load(rbp+0x2C58);
    // 0x560063B  movups xmm1,[rbp+0x2C68]
    xmm1 = v4_load(rbp+0x2C68);
    // 0x5600642  movups [rbp+0x27F8],xmm0
    v4_store_unaligned(rbp+0x27F8, xmm0);
    // 0x5600649  movdqu [rbp+0x2C68],xmm15
    // movdqu [rbp+0x2C68],xmm15
    // 0x5600652  movups [rbp+0x2808],xmm1
    v4_store_unaligned(rbp+0x2808, xmm1);
    // 0x5600659  mov [rbp+0x2818],rax
    st64(rbp+0x2818, rax);
    // 0x5600660  mov byte ptr [rbp+0x2820],1
    st8(rbp+0x2820, 1);
    // 0x5600667  lea rdx,[rbp+0x2C10]
    rdx = rbp+0x2C10;
    // 0x560066E  movups xmm0,[rdx+0x78]
    xmm0 = v4_load(rdx+0x78);
    // 0x5600672  lea rcx,[rbp+0x2888]
    rcx = rbp+0x2888;
    // 0x5600679  movups [rcx-0x60],xmm0
    v4_store_unaligned(rcx-0x60, xmm0);
    // 0x560067D  movups xmm0,[rbp+0x2C98]
    xmm0 = v4_load(rbp+0x2C98);
    // 0x5600684  movups xmm1,[rbp+0x2CA8]
    xmm1 = v4_load(rbp+0x2CA8);
    // 0x560068B  movups xmm2,[rbp+0x2CB8]
    xmm2 = v4_load(rbp+0x2CB8);
    // 0x5600692  movups xmm3,[rbp+0x2CC8]
    xmm3 = v4_load(rbp+0x2CC8);
    // 0x5600699  movups [rbp+0x2838],xmm0
    v4_store_unaligned(rbp+0x2838, xmm0);
    // 0x56006A0  movups [rbp+0x2848],xmm1
    v4_store_unaligned(rbp+0x2848, xmm1);
    // 0x56006A7  movups [rbp+0x2858],xmm2
    v4_store_unaligned(rbp+0x2858, xmm2);
    // 0x56006AE  movups [rbp+0x2868],xmm3
    v4_store_unaligned(rbp+0x2868, xmm3);
    // 0x56006B5  movups xmm0,[rbp+0x2CD8]
    xmm0 = v4_load(rbp+0x2CD8);
    // 0x56006BC  movups [rbp+0x2878],xmm0
    v4_store_unaligned(rbp+0x2878, xmm0);
    // 0x56006C3  movups xmm0,[rbp+0x2CE8]
    xmm0 = v4_load(rbp+0x2CE8);
    // 0x56006CA  movups [rbp+0x2888],xmm0
    v4_store_unaligned(rbp+0x2888, xmm0);
    // 0x56006D1  movups xmm0,[rbp+0x2CF8]
    xmm0 = v4_load(rbp+0x2CF8);
    // 0x56006D8  movups [rbp+0x2898],xmm0
    v4_store_unaligned(rbp+0x2898, xmm0);
    // 0x56006DF  movups xmm0,[rbp+0x2D08]
    xmm0 = v4_load(rbp+0x2D08);
    // 0x56006E6  movups [rbp+0x28A8],xmm0
    v4_store_unaligned(rbp+0x28A8, xmm0);
    // 0x56006ED  mov eax,[rdx+0x118]
    eax = ld32(rdx+0x118);
    // 0x56006F3  mov [rcx+0x40],eax
    st32(rcx+0x40, eax);
    // 0x56006F6  movups xmm0,[rdx+0x108]
    xmm0 = v4_load(rdx+0x108);
    // 0x56006FD  movups [rcx+0x30],xmm0
    v4_store_unaligned(rcx+0x30, xmm0);
    // 0x5600701  movups xmm0,[rbp+0x2D2C]
    xmm0 = v4_load(rbp+0x2D2C);
    // 0x5600708  movups xmm1,[rbp+0x2D3C]
    xmm1 = v4_load(rbp+0x2D3C);
    // 0x560070F  movups [rbp+0x28CC],xmm0
    v4_store_unaligned(rbp+0x28CC, xmm0);
    // 0x5600716  movups [rbp+0x28DC],xmm1
    v4_store_unaligned(rbp+0x28DC, xmm1);
    // 0x560071D  movups xmm0,[rbp+0x2D4C]
    xmm0 = v4_load(rbp+0x2D4C);
    // 0x5600724  movups [rbp+0x28EC],xmm0
    v4_store_unaligned(rbp+0x28EC, xmm0);
    // 0x560072B  movups xmm0,[rbp+0x2D5C]
    xmm0 = v4_load(rbp+0x2D5C);
    // 0x5600732  movups [rbp+0x28FC],xmm0
    v4_store_unaligned(rbp+0x28FC, xmm0);
    // 0x5600739  movups xmm0,[rbp+0x2D6C]
    xmm0 = v4_load(rbp+0x2D6C);
    // 0x5600740  movups [rbp+0x290C],xmm0
    v4_store_unaligned(rbp+0x290C, xmm0);
    // 0x5600747  movups xmm0,[rbp+0x2D7C]
    xmm0 = v4_load(rbp+0x2D7C);
    // 0x560074E  movups [rbp+0x291C],xmm0
    v4_store_unaligned(rbp+0x291C, xmm0);
    // 0x5600755  movups xmm0,[rbp+0x2D8C]
    xmm0 = v4_load(rbp+0x2D8C);
    // 0x560075C  movups [rbp+0x292C],xmm0
    v4_store_unaligned(rbp+0x292C, xmm0);
    // 0x5600763  movups xmm0,[rbp+0x2D9C]
    xmm0 = v4_load(rbp+0x2D9C);
    // 0x560076A  movups [rbp+0x293C],xmm0
    v4_store_unaligned(rbp+0x293C, xmm0);
    // 0x5600771  movups xmm0,[rdx+0x19C]
    xmm0 = v4_load(rdx+0x19C);
    // 0x5600778  movups [rcx+0xC4],xmm0
    v4_store_unaligned(rcx+0xC4, xmm0);
    // 0x560077F  mov byte ptr [rbp+0x29D4],0
    st8(rbp+0x29D4, 0);
    // 0x5600786  cmp byte ptr [rbp+0x2E34],1
    // cmp byte ptr [rbp+0x2E34],1
    // 0x560078D  jne 0x5600820
    // UNHANDLED: jne 0x5600820
    // 0x5600793  movups xmm0,[rdx+0x1AC]
    xmm0 = v4_load(rdx+0x1AC);
    // 0x560079A  movups xmm1,[rdx+0x1BC]
    xmm1 = v4_load(rdx+0x1BC);
    // 0x56007A1  movups [rcx+0xE4],xmm1
    v4_store_unaligned(rcx+0xE4, xmm1);
    // 0x56007A8  movups [rcx+0xD4],xmm0
    v4_store_unaligned(rcx+0xD4, xmm0);
    // 0x56007AF  mov byte ptr [rbp+0x2990],0
    st8(rbp+0x2990, 0);
    // 0x56007B6  cmp byte ptr [rbp+0x2DF0],1
    // cmp byte ptr [rbp+0x2DF0],1
    // 0x56007BD  jne short 0x56007E1
    // UNHANDLED: jne short 0x56007E1
    // 0x56007BF  movzx eax,byte ptr [rbp+0x2DDC]
    eax = (uint32_t)ld8(rbp+0x2DDC);
    // 0x56007C6  mov [rbp+0x297C],al
    st32(rbp+0x297C, al);
    // 0x56007CC  movaps xmm0,[rbp+0x2DE0]
    xmm0 = v4_load(rbp+0x2DE0);
    // 0x56007D3  movaps [rbp+0x2980],xmm0
    v4_store(rbp+0x2980, xmm0);
    // 0x56007DA  mov byte ptr [rbp+0x2990],1
    st8(rbp+0x2990, 1);
    // 0x56007E1  movups xmm0,[rdx+0x1E4]
    xmm0 = v4_load(rdx+0x1E4);
    // 0x56007E8  movups xmm1,[rdx+0x1F4]
    xmm1 = v4_load(rdx+0x1F4);
    // 0x56007EF  movups xmm2,[rdx+0x204]
    xmm2 = v4_load(rdx+0x204);
    // 0x56007F6  movups xmm3,[rdx+0x212]
    xmm3 = v4_load(rdx+0x212);
    // 0x56007FD  movups [rcx+0x13A],xmm3
    v4_store_unaligned(rcx+0x13A, xmm3);
    // 0x5600804  movups [rcx+0x12C],xmm2
    v4_store_unaligned(rcx+0x12C, xmm2);
    // 0x560080B  movups [rcx+0x11C],xmm1
    v4_store_unaligned(rcx+0x11C, xmm1);
    // 0x5600812  movups [rcx+0x10C],xmm0
    v4_store_unaligned(rcx+0x10C, xmm0);
    // 0x5600819  mov byte ptr [rbp+0x29D4],1
    st8(rbp+0x29D4, 1);
    // 0x5600820  lea rax,[rbp+0x29D8]
    rax = rbp+0x29D8;
    // 0x5600827  movdqu [rax+0x10],xmm15
    // movdqu [rax+0x10],xmm15
    // 0x560082D  movdqu [rax],xmm15
    // movdqu [rax],xmm15
    // 0x5600832  mov qword ptr [rbp+0x29F8],0xF
    st64(rbp+0x29F8, 0xF);
    // 0x560083D  mov qword ptr [rbp+0x2A00],0
    st64(rbp+0x2A00, 0);
    // 0x5600848  movups xmm0,[rdx+0x230]
    xmm0 = v4_load(rdx+0x230);
    // 0x560084F  movups xmm1,[rdx+0x240]
    xmm1 = v4_load(rdx+0x240);
    // 0x5600856  movups [rcx+0x168],xmm1
    v4_store_unaligned(rcx+0x168, xmm1);
    // 0x560085D  movups [rcx+0x158],xmm0
    v4_store_unaligned(rcx+0x158, xmm0);
    // 0x5600864  mov qword ptr [rbp+0x2E50],0
    st64(rbp+0x2E50, 0);
    // 0x560086F  mov qword ptr [rbp+0x2E58],0xF
    st64(rbp+0x2E58, 0xF);
    // 0x560087A  mov byte ptr [rbp+0x2E40],0
    st8(rbp+0x2E40, 0);
    // 0x5600881  mov rax,[rbp+0x2E38]
    rax = ld64(rbp+0x2E38);
    // 0x5600888  mov rcx,[rbp+0x2EA0]
    rcx = ld64(rbp+0x2EA0);
    // 0x560088F  mov [rbp+0x29D8],rax
    st64(rbp+0x29D8, rax);
    // 0x5600896  mov qword ptr [rbp+0x2A40],0
    st64(rbp+0x2A40, 0);
    // 0x56008A1  test rcx,rcx
    // test rcx,rcx
    // 0x56008A4  je short 0x560090C
    // UNHANDLED: je short 0x560090C
    // 0x56008A6  lea rax,[rbp+0x2E68]
    rax = rbp+0x2E68;
    // 0x56008AD  cmp rcx,rax
    // cmp rcx,rax
    // 0x56008B0  je short 0x56008C0
    // UNHANDLED: je short 0x56008C0
    // 0x56008B2  mov [rbp+0x2A40],rcx
    st64(rbp+0x2A40, rcx);
    // 0x56008B9  jmp short 0x5600901
    // UNHANDLED: jmp short 0x5600901
    // 0x56008BB  nop [rax+rax]
    // UNHANDLED: nop [rax+rax]
    // 0x56008C0  mov rax,[rcx]
    // UNHANDLED: mov rax,[rcx]
    // 0x56008C3  mov rax,[rax+8]
    // UNHANDLED: mov rax,[rax+8]
    // 0x56008C7  lea rdx,[rbp+0x2A08]
    rdx = rbp+0x2A08;
    // 0x56008CE  call qword ptr [0xF99FFA0]
    { uintptr_t fn = rax; reinterpret_cast<uintptr_t(*)(void*,void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); }
    // 0x56008D4  mov [rbp+0x2A40],rax
    st64(rbp+0x2A40, rax);
    // 0x56008DB  mov rcx,[rbp+0x2EA0]
    rcx = ld64(rbp+0x2EA0);
    // 0x56008E2  test rcx,rcx
    // test rcx,rcx
    // 0x56008E5  je short 0x560090C
    // UNHANDLED: je short 0x560090C
    // 0x56008E7  lea rax,[rbp+0x2E68]
    rax = rbp+0x2E68;
    // 0x56008EE  cmp rcx,rax
    // cmp rcx,rax
    // 0x56008F1  setne dl
    // UNHANDLED: setne dl
    // 0x56008F4  mov rax,[rcx]
    // UNHANDLED: mov rax,[rcx]
    // 0x56008F7  mov rax,[rax+0x20]
    rax = ld64(rax+0x20);
    // 0x56008FB  call qword ptr [0xF99FFA0]
    { uintptr_t fn = rax; reinterpret_cast<uintptr_t(*)(void*,void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); }
    // 0x5600901  mov qword ptr [rbp+0x2EA0],0
    st64(rbp+0x2EA0, 0);
    // 0x560090C  lea rax,[rbp+0x2A48]
    rax = rbp+0x2A48;
    // 0x5600913  movdqu [rax+0x10],xmm15
    // movdqu [rax+0x10],xmm15
    // 0x5600919  movdqu [rax],xmm15
    // movdqu [rax],xmm15
    // 0x560091E  mov qword ptr [rbp+0x2A68],0xF
    st64(rbp+0x2A68, 0xF);
    // 0x5600929  mov qword ptr [rbp+0x2A70],0
    st64(rbp+0x2A70, 0);
    // 0x5600934  lea rdx,[rbp+0x26D8]
    rdx = rbp+0x26D8;
    // 0x560093B  movups xmm0,[rdx]
    xmm0 = v4_load(rdx);
    // 0x560093E  movups xmm1,[rdx+0x10]
    xmm1 = v4_load(rdx+0x10);
    // 0x5600942  lea rax,[rbp+0x2A50]
    rax = rbp+0x2A50;
    // 0x5600949  movups [rax+0x10],xmm1
    v4_store_unaligned(rax+0x10, xmm1);
    // 0x560094D  movups [rax],xmm0
    v4_store_unaligned(rax, xmm0);
    // 0x5600950  mov qword ptr [rbp+0x26E8],0
    st64(rbp+0x26E8, 0);
    // 0x560095B  mov qword ptr [rbp+0x26F0],0xF
    st64(rbp+0x26F0, 0xF);
    // 0x5600966  mov byte ptr [rbp+0x26D8],0
    st8(rbp+0x26D8, 0);
    // 0x560096D  mov rax,[rbp+0x26D0]
    rax = ld64(rbp+0x26D0);
    // 0x5600974  mov [rbp+0x2A48],rax
    st64(rbp+0x2A48, rax);
    // 0x560097B  mov rax,[rdx+0x38]
    rax = ld64(rdx+0x38);
    // 0x560097F  lea rcx,[rbp+0x2A78]
    rcx = rbp+0x2A78;
    // 0x5600986  mov [rcx+0x10],rax
    st64(rcx+0x10, rax);
    // 0x560098A  movups xmm0,[rdx+0x28]
    xmm0 = v4_load(rdx+0x28);
    // 0x560098E  movups [rcx],xmm0
    v4_store_unaligned(rcx, xmm0);
    // 0x5600991  mov rax,[rdx+0x50]
    rax = ld64(rdx+0x50);
    // 0x5600995  lea rcx,[rbp+0x2888]
    rcx = rbp+0x2888;
    // 0x560099C  mov [rcx+0x218],rax
    st64(rcx+0x218, rax);
    // 0x56009A3  movups xmm0,[rdx+0x40]
    xmm0 = v4_load(rdx+0x40);
    // 0x56009A7  movups [rcx+0x208],xmm0
    v4_store_unaligned(rcx+0x208, xmm0);
    // 0x56009AE  mov rax,[rdx+0x68]
    rax = ld64(rdx+0x68);
    // 0x56009B2  lea r8,[rbp+0x2AA8]
    r8 = rbp+0x2AA8;
    // 0x56009B9  mov [r8+0x10],rax
    st64(r8+0x10, rax);
    // 0x56009BD  movups xmm0,[rdx+0x58]
    xmm0 = v4_load(rdx+0x58);
    // 0x56009C1  movups [r8],xmm0
    v4_store_unaligned(r8, xmm0);
    // 0x56009C5  movups xmm0,[rdx+0x70]
    xmm0 = v4_load(rdx+0x70);
    // 0x56009C9  movups [rcx+0x238],xmm0
    v4_store_unaligned(rcx+0x238, xmm0);
    // 0x56009D0  mov rcx,[rbp+0x3260]
    rcx = ld64(rbp+0x3260);
    // 0x56009D7  lea rdx,[rbp+0x27A0]
    rdx = rbp+0x27A0;
    // 0x56009DE  call 0x56C4CA0
    sub_56c4ca0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x56009E3  nop
    // 0x56009E4  mov rax,[rbp+0x2A68]
    rax = ld64(rbp+0x2A68);
    // 0x56009EB  cmp rax,0x10
    // cmp rax,0x10
    // 0x56009EF  jb short 0x5600A29
    // UNHANDLED: jb short 0x5600A29
    // 0x56009F1  mov rcx,[rbp+0x2A50]
    rcx = ld64(rbp+0x2A50);
    // 0x56009F8  lea rdx,[rax+1]
    // UNHANDLED: lea rdx,[rax+1]
    // 0x56009FC  cmp rdx,0x1000
    // cmp rdx,0x1000
    // 0x5600A03  jb short 0x5600A24
    // UNHANDLED: jb short 0x5600A24
    // 0x5600A05  mov r8,[rcx-8]
    // UNHANDLED: mov r8,[rcx-8]
    // 0x5600A09  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8;
    // 0x5600A0D  sub rcx,r8
    rcx -= r8;
    // 0x5600A10  cmp rcx,0x20
    // cmp rcx,0x20
    // 0x5600A14  jae 0x563E938
    // UNHANDLED: jae 0x563E938
    // 0x5600A1A  add rax,0x28
    rax += 0x28;
    // 0x5600A1E  mov rdx,rax
    rdx = rax;
    // 0x5600A21  mov rcx,r8
    rcx = r8;
    // 0x5600A24  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    // 0x5600A29  mov qword ptr [rbp+0x2A60],0
    st64(rbp+0x2A60, 0);
    // 0x5600A34  mov qword ptr [rbp+0x2A68],0xF
    st64(rbp+0x2A68, 0xF);
    // 0x5600A3F  mov byte ptr [rbp+0x2A50],0
    st8(rbp+0x2A50, 0);
    // 0x5600A46  mov rcx,[rbp+0x2A40]
    rcx = ld64(rbp+0x2A40);
    // 0x5600A4D  test rcx,rcx
    // test rcx,rcx
    // 0x5600A50  je short 0x5600A77
    // UNHANDLED: je short 0x5600A77
    // 0x5600A52  lea rax,[rbp+0x2A08]
    rax = rbp+0x2A08;
    // 0x5600A59  cmp rcx,rax
    // cmp rcx,rax
    // 0x5600A5C  setne dl
    // UNHANDLED: setne dl
    // 0x5600A5F  mov rax,[rcx]
    // UNHANDLED: mov rax,[rcx]
    // 0x5600A62  mov rax,[rax+0x20]
    rax = ld64(rax+0x20);
    // 0x5600A66  call qword ptr [0xF99FFA0]
    { uintptr_t fn = rax; reinterpret_cast<uintptr_t(*)(void*,void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); }
    // 0x5600A6C  mov qword ptr [rbp+0x2A40],0
    st64(rbp+0x2A40, 0);
    // 0x5600A77  mov rax,[rbp+0x29F8]
    rax = ld64(rbp+0x29F8);
    // 0x5600A7E  cmp rax,0x10
    // cmp rax,0x10
    // 0x5600A82  jb short 0x5600ABC
    // UNHANDLED: jb short 0x5600ABC
    // 0x5600A84  mov rcx,[rbp+0x29E0]
    rcx = ld64(rbp+0x29E0);
    // 0x5600A8B  lea rdx,[rax+1]
    // UNHANDLED: lea rdx,[rax+1]
    // 0x5600A8F  cmp rdx,0x1000
    // cmp rdx,0x1000
    // 0x5600A96  jb short 0x5600AB7
    // UNHANDLED: jb short 0x5600AB7
    // 0x5600A98  mov r8,[rcx-8]
    // UNHANDLED: mov r8,[rcx-8]
    // 0x5600A9C  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8;
    // 0x5600AA0  sub rcx,r8
    rcx -= r8;
    // 0x5600AA3  cmp rcx,0x20
    // cmp rcx,0x20
    // 0x5600AA7  jae 0x563E938
    // UNHANDLED: jae 0x563E938
    // 0x5600AAD  add rax,0x28
    rax += 0x28;
    // 0x5600AB1  mov rdx,rax
    rdx = rax;
    // 0x5600AB4  mov rcx,r8
    rcx = r8;
    // 0x5600AB7  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    // 0x5600ABC  mov qword ptr [rbp+0x29F0],0
    st64(rbp+0x29F0, 0);
    // 0x5600AC7  mov qword ptr [rbp+0x29F8],0xF
    st64(rbp+0x29F8, 0xF);
    // 0x5600AD2  mov byte ptr [rbp+0x29E0],0
    st8(rbp+0x29E0, 0);
    // 0x5600AD9  cmp byte ptr [rbp+0x2820],1
    // cmp byte ptr [rbp+0x2820],1
    // 0x5600AE0  jne short 0x5600B00
    // UNHANDLED: jne short 0x5600B00
    // 0x5600AE2  cmp qword ptr [rbp+0x2808],0
    // cmp qword ptr [rbp+0x2808],0
    // 0x5600AEA  je short 0x5600B00
    // UNHANDLED: je short 0x5600B00
    // 0x5600AEC  lea rax,[rbp+0x2808]
    rax = rbp+0x2808;
    // 0x5600AF3  movdqu [rax],xmm15
    // movdqu [rax],xmm15
    // 0x5600AF8  mov qword ptr [rax+0x10],0
    st64(rax+0x10, 0);
    // 0x5600B00  lea rcx,[rbp+0x27C0]
    rcx = rbp+0x27C0;
    // 0x5600B07  call 0x655CEA0
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));
    // 0x5600B0C  mov rax,[rbp+0x27B8]
    rax = ld64(rbp+0x27B8);
    // 0x5600B13  cmp rax,0x10
    // cmp rax,0x10
    // 0x5600B17  jb short 0x5600B51
    // UNHANDLED: jb short 0x5600B51
    // 0x5600B19  mov rcx,[rbp+0x27A0]
    rcx = ld64(rbp+0x27A0);
    // 0x5600B20  lea rdx,[rax+1]
    // UNHANDLED: lea rdx,[rax+1]
    // 0x5600B24  cmp rdx,0x1000
    // cmp rdx,0x1000
    // 0x5600B2B  jb short 0x5600B4C
    // UNHANDLED: jb short 0x5600B4C
    // 0x5600B2D  mov r8,[rcx-8]
    // UNHANDLED: mov r8,[rcx-8]
    // 0x5600B31  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8;
    // 0x5600B35  sub rcx,r8
    rcx -= r8;
    // 0x5600B38  cmp rcx,0x20
    // cmp rcx,0x20
    // 0x5600B3C  jae 0x563E938
    // UNHANDLED: jae 0x563E938
    // 0x5600B42  add rax,0x28
    rax += 0x28;
    // 0x5600B46  mov rdx,rax
    rdx = rax;
    // 0x5600B49  mov rcx,r8
    rcx = r8;
    // 0x5600B4C  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    // 0x5600B51  mov qword ptr [rbp+0x27B0],0
    st64(rbp+0x27B0, 0);
    // 0x5600B5C  mov qword ptr [rbp+0x27B8],0xF
    st64(rbp+0x27B8, 0xF);
    // 0x5600B67  mov byte ptr [rbp+0x27A0],0
    st8(rbp+0x27A0, 0);
    // 0x5600B6E  mov qword ptr [rbp+0x26E8],0
    st64(rbp+0x26E8, 0);
    // 0x5600B79  mov qword ptr [rbp+0x26F0],0xF
    st64(rbp+0x26F0, 0xF);
    // 0x5600B84  mov byte ptr [rbp+0x26D8],0
    st8(rbp+0x26D8, 0);
    // 0x5600B8B  mov rax,[rbp+0x31A0]
    rax = ld64(rbp+0x31A0);
    // 0x5600B92  cmp rax,0x10
    // cmp rax,0x10
    // 0x5600B96  jb short 0x5600BD0
    // UNHANDLED: jb short 0x5600BD0
    // 0x5600B98  mov rcx,[rbp+0x3188]
    rcx = ld64(rbp+0x3188);
    // 0x5600B9F  lea rdx,[rax+1]
    // UNHANDLED: lea rdx,[rax+1]
    // 0x5600BA3  cmp rdx,0x1000
    // cmp rdx,0x1000
    // 0x5600BAA  jb short 0x5600BCB
    // UNHANDLED: jb short 0x5600BCB
    // 0x5600BAC  mov r8,[rcx-8]
    // UNHANDLED: mov r8,[rcx-8]
    // 0x5600BB0  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8;
    // 0x5600BB4  sub rcx,r8
    rcx -= r8;
    // 0x5600BB7  cmp rcx,0x20
    // cmp rcx,0x20
    // 0x5600BBB  jae 0x563E938
    // UNHANDLED: jae 0x563E938
    // 0x5600BC1  add rax,0x28
    rax += 0x28;
    // 0x5600BC5  mov rdx,rax
    rdx = rax;
    // 0x5600BC8  mov rcx,r8
    rcx = r8;
    // 0x5600BCB  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    // 0x5600BD0  mov qword ptr [rbp+0x3198],0
    st64(rbp+0x3198, 0);
    // 0x5600BDB  mov qword ptr [rbp+0x31A0],0xF
    st64(rbp+0x31A0, 0xF);
    // 0x5600BE6  mov byte ptr [rbp+0x3188],0
    st8(rbp+0x3188, 0);
    // 0x5600BED  mov rax,[rbp+0x31E0]
    rax = ld64(rbp+0x31E0);
    // 0x5600BF4  cmp rax,0x10
    // cmp rax,0x10
    // 0x5600BF8  jb short 0x5600C32
    // UNHANDLED: jb short 0x5600C32
    // 0x5600BFA  mov rcx,[rbp+0x31C8]
    rcx = ld64(rbp+0x31C8);
    // 0x5600C01  lea rdx,[rax+1]
    // UNHANDLED: lea rdx,[rax+1]
    // 0x5600C05  cmp rdx,0x1000
    // cmp rdx,0x1000
    // 0x5600C0C  jb short 0x5600C2D
    // UNHANDLED: jb short 0x5600C2D
    // 0x5600C0E  mov r8,[rcx-8]
    // UNHANDLED: mov r8,[rcx-8]
    // 0x5600C12  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8;
    // 0x5600C16  sub rcx,r8
    rcx -= r8;
    // 0x5600C19  cmp rcx,0x20
    // cmp rcx,0x20
    // 0x5600C1D  jae 0x563E938
    // UNHANDLED: jae 0x563E938
    // 0x5600C23  add rax,0x28
    rax += 0x28;
    // 0x5600C27  mov rdx,rax
    rdx = rax;
    // 0x5600C2A  mov rcx,r8
    rcx = r8;
    // 0x5600C2D  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    // 0x5600C32  mov rcx,[rbp+0x2EA0]
    rcx = ld64(rbp+0x2EA0);
    // 0x5600C39  test rcx,rcx
    // test rcx,rcx
    // 0x5600C3C  je short 0x5600C63
    // UNHANDLED: je short 0x5600C63
    // 0x5600C3E  lea rax,[rbp+0x2E68]
    rax = rbp+0x2E68;
    // 0x5600C45  cmp rcx,rax
    // cmp rcx,rax
    // 0x5600C48  setne dl
    // UNHANDLED: setne dl
    // 0x5600C4B  mov rax,[rcx]
    // UNHANDLED: mov rax,[rcx]
    // 0x5600C4E  mov rax,[rax+0x20]
    rax = ld64(rax+0x20);
    // 0x5600C52  call qword ptr [0xF99FFA0]
    { uintptr_t fn = rax; reinterpret_cast<uintptr_t(*)(void*,void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); }
    // 0x5600C58  mov qword ptr [rbp+0x2EA0],0
    st64(rbp+0x2EA0, 0);
    // 0x5600C63  mov rax,[rbp+0x2E58]
    rax = ld64(rbp+0x2E58);
    // 0x5600C6A  cmp rax,0x10
    // cmp rax,0x10
    // 0x5600C6E  jb short 0x5600CA8
    // UNHANDLED: jb short 0x5600CA8
    // 0x5600C70  mov rcx,[rbp+0x2E40]
    rcx = ld64(rbp+0x2E40);
    // 0x5600C77  lea rdx,[rax+1]
    // UNHANDLED: lea rdx,[rax+1]
    // 0x5600C7B  cmp rdx,0x1000
    // cmp rdx,0x1000
    // 0x5600C82  jb short 0x5600CA3
    // UNHANDLED: jb short 0x5600CA3
    // 0x5600C84  mov r8,[rcx-8]
    // UNHANDLED: mov r8,[rcx-8]
    // 0x5600C88  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8;
    // 0x5600C8C  sub rcx,r8
    rcx -= r8;
    // 0x5600C8F  cmp rcx,0x20
    // cmp rcx,0x20
    // 0x5600C93  jae 0x563E938
    // UNHANDLED: jae 0x563E938
    // 0x5600C99  add rax,0x28
    rax += 0x28;
    // 0x5600C9D  mov rdx,rax
    rdx = rax;
    // 0x5600CA0  mov rcx,r8
    rcx = r8;
    // 0x5600CA3  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    // 0x5600CA8  mov qword ptr [rbp+0x2E50],0
    st64(rbp+0x2E50, 0);
    // 0x5600CB3  mov qword ptr [rbp+0x2E58],0xF
    st64(rbp+0x2E58, 0xF);
    // 0x5600CBE  mov byte ptr [rbp+0x2E40],0
    st8(rbp+0x2E40, 0);
    // 0x5600CC5  cmp byte ptr [rbp+0x2C80],1
    // cmp byte ptr [rbp+0x2C80],1
    // 0x5600CCC  jne short 0x5600CED
    // UNHANDLED: jne short 0x5600CED
    // 0x5600CCE  cmp qword ptr [rbp+0x2C68],0
    // cmp qword ptr [rbp+0x2C68],0
    // 0x5600CD6  je short 0x5600CED
    // UNHANDLED: je short 0x5600CED
    // 0x5600CD8  lea rax,[rbp+0x2C10]
    rax = rbp+0x2C10;
    // 0x5600CDF  movdqu [rax+0x58],xmm15
    // movdqu [rax+0x58],xmm15
    // 0x5600CE5  mov qword ptr [rax+0x68],0
    st64(rax+0x68, 0);
    // 0x5600CED  lea rcx,[rbp+0x2C20]
    rcx = rbp+0x2C20;
    // 0x5600CF4  call 0x655CEA0
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));
    // 0x5600CF9  mov rax,[rbp+0x2C18]
    rax = ld64(rbp+0x2C18);
    // 0x5600D00  cmp rax,0x10
    // cmp rax,0x10
    // 0x5600D04  jb short 0x5600D3E
    // UNHANDLED: jb short 0x5600D3E
    // 0x5600D06  mov rcx,[rbp+0x2C00]
    rcx = ld64(rbp+0x2C00);
    // 0x5600D0D  lea rdx,[rax+1]
    // UNHANDLED: lea rdx,[rax+1]
    // 0x5600D11  cmp rdx,0x1000
    // cmp rdx,0x1000
    // 0x5600D18  jb short 0x5600D39
    // UNHANDLED: jb short 0x5600D39
    // 0x5600D1A  mov r8,[rcx-8]
    // UNHANDLED: mov r8,[rcx-8]
    // 0x5600D1E  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8;
    // 0x5600D22  sub rcx,r8
    rcx -= r8;
    // 0x5600D25  cmp rcx,0x20
    // cmp rcx,0x20
    // 0x5600D29  jae 0x563E938
    // UNHANDLED: jae 0x563E938
    // 0x5600D2F  add rax,0x28
    rax += 0x28;
    // 0x5600D33  mov rdx,rax
    rdx = rax;
    // 0x5600D36  mov rcx,r8
    rcx = r8;
    // 0x5600D39  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    // 0x5600D3E  mov qword ptr [rbp+0x2C10],0
    st64(rbp+0x2C10, 0);
    // 0x5600D49  mov qword ptr [rbp+0x2C18],0xF
    st64(rbp+0x2C18, 0xF);
    // 0x5600D54  mov byte ptr [rbp+0x2C00],0
    st8(rbp+0x2C00, 0);
    // 0x5600D5B  mov rax,[rbp+0x2BD8]
    rax = ld64(rbp+0x2BD8);
    // 0x5600D62  cmp rax,0x10
    // cmp rax,0x10
    // 0x5600D66  jb short 0x5600DA0
    // UNHANDLED: jb short 0x5600DA0
    // 0x5600D68  mov rcx,[rbp+0x2BC0]
    rcx = ld64(rbp+0x2BC0);
    // 0x5600D6F  lea rdx,[rax+1]
    // UNHANDLED: lea rdx,[rax+1]
    // 0x5600D73  cmp rdx,0x1000
    // cmp rdx,0x1000
    // 0x5600D7A  jb short 0x5600D9B
    // UNHANDLED: jb short 0x5600D9B
    // 0x5600D7C  mov r8,[rcx-8]
    // UNHANDLED: mov r8,[rcx-8]
    // 0x5600D80  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8;
    // 0x5600D84  sub rcx,r8
    rcx -= r8;
    // 0x5600D87  cmp rcx,0x20
    // cmp rcx,0x20
    // 0x5600D8B  jae 0x563E938
    // UNHANDLED: jae 0x563E938
    // 0x5600D91  add rax,0x28
    rax += 0x28;
    // 0x5600D95  mov rdx,rax
    rdx = rax;
    // 0x5600D98  mov rcx,r8
    rcx = r8;
    // 0x5600D9B  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    // 0x5600DA0  mov rax,[rbp+0x3128]
    rax = ld64(rbp+0x3128);
    // 0x5600DA7  cmp rax,0x10
    // cmp rax,0x10
    // 0x5600DAB  jb short 0x5600DE5
    // UNHANDLED: jb short 0x5600DE5
    // 0x5600DAD  mov rcx,[rbp+0x3110]
    rcx = ld64(rbp+0x3110);
    // 0x5600DB4  lea rdx,[rax+1]
    // UNHANDLED: lea rdx,[rax+1]
    // 0x5600DB8  cmp rdx,0x1000
    // cmp rdx,0x1000
    // 0x5600DBF  jb short 0x5600DE0
    // UNHANDLED: jb short 0x5600DE0
    // 0x5600DC1  mov r8,[rcx-8]
    // UNHANDLED: mov r8,[rcx-8]
    // 0x5600DC5  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8;
    // 0x5600DC9  sub rcx,r8
    rcx -= r8;
    // 0x5600DCC  cmp rcx,0x20
    // cmp rcx,0x20
    // 0x5600DD0  jae 0x563E938
    // UNHANDLED: jae 0x563E938
    // 0x5600DD6  add rax,0x28
    rax += 0x28;
    // 0x5600DDA  mov rdx,rax
    rdx = rax;
    // 0x5600DDD  mov rcx,r8
    rcx = r8;
    // 0x5600DE0  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    // 0x5600DE5  mov qword ptr [rbp+0x3120],0
    st64(rbp+0x3120, 0);
    // 0x5600DF0  mov qword ptr [rbp+0x3128],0xF
    st64(rbp+0x3128, 0xF);
    // 0x5600DFB  mov byte ptr [rbp+0x3110],0
    st8(rbp+0x3110, 0);
    // 0x5600E02  cmp byte ptr [rbp+0x2F50],1
    // cmp byte ptr [rbp+0x2F50],1
    // 0x5600E09  jne 0x55FFB90
    // UNHANDLED: jne 0x55FFB90
    // 0x5600E0F  cmp qword ptr [rbp+0x2F38],0
    // cmp qword ptr [rbp+0x2F38],0
    // 0x5600E17  je 0x55FFB90
    // UNHANDLED: je 0x55FFB90
    // 0x5600E1D  lea rax,[rbp+0x3108]
    rax = rbp+0x3108;
    // 0x5600E24  movdqu [rax-0x1D0],xmm15
    // movdqu [rax-0x1D0],xmm15
    // 0x5600E2D  mov qword ptr [rax-0x1C0],0
    st64(rax-0x1C0, 0);
    // 0x5600E38  jmp 0x55FFB90
    // UNHANDLED: jmp 0x55FFB90
    // 0x5600E3D  mov rcx,r14
    rcx = r14;
    // 0x5600E40  call 0x9BC830
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    // 0x5600E45  nop
    // 0x5600E46  jmp 0x560006C
    // UNHANDLED: jmp 0x560006C
    // 0x5600E4B  mov rcx,r14
    rcx = r14;
    // 0x5600E4E  call 0x9BC830
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    // 0x5600E53  nop
    // 0x5600E54  xor r12d,r12d
    r12d = 0;
    // 0x5600E57  jmp 0x560009A
    // UNHANDLED: jmp 0x560009A
    // 0x5600E5C  nop [rax]
    // UNHANDLED: nop [rax]
    // 0x5600E60  mov rax,[rbp+0x2390]
    rax = ld64(rbp+0x2390);
    // 0x5600E67  cmp rax,0x10
    // cmp rax,0x10
    // 0x5600E6B  jb 0x55FF9EF
    // UNHANDLED: jb 0x55FF9EF
    // 0x5600E71  mov rcx,[rbp+0x2378]
    rcx = ld64(rbp+0x2378);
    // 0x5600E78  lea rdx,[rax+1]
    // UNHANDLED: lea rdx,[rax+1]
    // 0x5600E7C  cmp rdx,0x1000
    // cmp rdx,0x1000
    // 0x5600E83  jb 0x55FF9EA
    // UNHANDLED: jb 0x55FF9EA
    // 0x5600E89  mov r8,[rcx-8]
    // UNHANDLED: mov r8,[rcx-8]
    // 0x5600E8D  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8;
    // 0x5600E91  sub rcx,r8
    rcx -= r8;
    // 0x5600E94  cmp rcx,0x20
    // cmp rcx,0x20
    // 0x5600E98  jb 0x55FF9E0
    // UNHANDLED: jb 0x55FF9E0
    // 0x5600E9E  jmp 0x563E938
    // UNHANDLED: jmp 0x563E938
    // 0x5600EA3  mov rax,[rbp+0x3170]
    rax = ld64(rbp+0x3170);
    // 0x5600EAA  cmp rax,0x10
    // cmp rax,0x10
    // 0x5600EAE  jb short 0x5600EE8
    // UNHANDLED: jb short 0x5600EE8
    // 0x5600EB0  mov rcx,[rbp+0x3158]
    rcx = ld64(rbp+0x3158);
    // 0x5600EB7  lea rdx,[rax+1]
    // UNHANDLED: lea rdx,[rax+1]
    // 0x5600EBB  cmp rdx,0x1000
    // cmp rdx,0x1000
    // 0x5600EC2  jb short 0x5600EE3
    // UNHANDLED: jb short 0x5600EE3
    // 0x5600EC4  mov r8,[rcx-8]
    // UNHANDLED: mov r8,[rcx-8]
    // 0x5600EC8  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8;
    // 0x5600ECC  sub rcx,r8
    rcx -= r8;
    // 0x5600ECF  cmp rcx,0x20
    // cmp rcx,0x20
    // 0x5600ED3  jae 0x563E938
    // UNHANDLED: jae 0x563E938
    // 0x5600ED9  add rax,0x28
    rax += 0x28;
    // 0x5600EDD  mov rdx,rax
    rdx = rax;
    // 0x5600EE0  mov rcx,r8
    rcx = r8;
    // 0x5600EE3  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    // 0x5600EE8  mov rax,[rbp+0x2ED8]
    rax = ld64(rbp+0x2ED8);
    // 0x5600EEF  cmp rax,0x10
    // cmp rax,0x10
    // 0x5600EF3  jb short 0x5600F2D
    // UNHANDLED: jb short 0x5600F2D
    // 0x5600EF5  mov rcx,[rbp+0x2EC0]
    rcx = ld64(rbp+0x2EC0);
    // 0x5600EFC  lea rdx,[rax+1]
    // UNHANDLED: lea rdx,[rax+1]
    // 0x5600F00  cmp rdx,0x1000
    // cmp rdx,0x1000
    // 0x5600F07  jb short 0x5600F28
    // UNHANDLED: jb short 0x5600F28
    // 0x5600F09  mov r8,[rcx-8]
    // UNHANDLED: mov r8,[rcx-8]
    // 0x5600F0D  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8;
    // 0x5600F11  sub rcx,r8
    rcx -= r8;
    // 0x5600F14  cmp rcx,0x20
    // cmp rcx,0x20
    // 0x5600F18  jae 0x563E938
    // UNHANDLED: jae 0x563E938
    // 0x5600F1E  add rax,0x28
    rax += 0x28;
    // 0x5600F22  mov rdx,rax
    rdx = rax;
    // 0x5600F25  mov rcx,r8
    rcx = r8;
    // 0x5600F28  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    // 0x5600F2D  mov qword ptr [rbp+0x2EC8],0
    st64(rbp+0x2EC8, 0);
    // 0x5600F38  mov qword ptr [rbp+0x2ED0],7
    st64(rbp+0x2ED0, 7);
    // 0x5600F43  mov qword ptr [rbp+0x2ED8],0xF
    st64(rbp+0x2ED8, 0xF);
    // 0x5600F4E  mov dword ptr [rbp+0x2EC0],0x70657250
    st32(rbp+0x2EC0, 0x70657250);
    // 0x5600F58  mov dword ptr [rbp+0x2EC3],0x73736170
    st32(rbp+0x2EC3, 0x73736170);
    // 0x5600F62  mov byte ptr [rbp+0x2EC7],0
    st8(rbp+0x2EC7, 0);
    // 0x5600F69  movdqa [rbp+0x3160],xmm15
    // movdqa [rbp+0x3160],xmm15
    // 0x5600F72  movdqa [rbp+0x3150],xmm15
    // movdqa [rbp+0x3150],xmm15
    // 0x5600F7B  mov qword ptr [rbp+0x3170],0xF
    st64(rbp+0x3170, 0xF);
    // 0x5600F86  mov qword ptr [rbp+0x3178],0
    st64(rbp+0x3178, 0);
    // 0x5600F91  mov edx,0x18
    edx = 0x18;
    // 0x5600F96  lea rcx,[rbp+0x3158]
    rcx = rbp+0x3158;
    // 0x5600F9D  lea r9,[0xF52CF33]
    r9 = 0xF52CF33;
    // 0x5600FA4  call 0x9D6D0
    boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    // 0x5600FA9  nop
    // 0x5600FAA  mov rax,0x39259D14F69CF169
    rax = 0x39259D14F69CF169;
    // 0x5600FB4  mov [rbp+0x3150],rax
    st64(rbp+0x3150, rax);
    // 0x5600FBB  mov r15,[rbp+0x21B8]
    r15 = ld64(rbp+0x21B8);
    // 0x5600FC2  mov rax,[rbp+0x21C0]
    rax = ld64(rbp+0x21C0);
    // 0x5600FC9  mov [rbp+0x3250],rax
    st64(rbp+0x3250, rax);
    // 0x5600FD0  jmp short 0x5600FEC
    // UNHANDLED: jmp short 0x5600FEC
    // 0x5600FD2  nop [rax+rax]
    // UNHANDLED: nop [rax+rax]
    // 0x5600FE0  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    // 0x5600FE5  add r15,0x290
    r15 += 0x290;
    // 0x5600FEC  cmp r15,[rbp+0x3250]
    // cmp r15,[rbp+0x3250]
    // 0x5600FF3  je 0x560233D
    // UNHANDLED: je 0x560233D
    // 0x5600FF9  lea rax,[r15+0x240]
    rax = r15+0x240;
    // 0x5601000  mov r8,[rbp+0x21B0]
    r8 = ld64(rbp+0x21B0);
    // 0x5601007  mov [rbp+0x2C00],rax
    st64(rbp+0x2C00, rax);
    // 0x560100E  mov rax,[r8+0xA78]
    rax = ld64(r8+0xA78);
    // 0x5601015  add r8,0x9D0
    r8 += 0x9D0;
    // 0x560101C  mov rdx,[rax]
    // UNHANDLED: mov rdx,[rax]
    // 0x560101F  add rdx,0x40
    rdx += 0x40;
    // 0x5601023  lea rax,[rbp+0x2EF0]
    rax = rbp+0x2EF0;
    // 0x560102A  mov [rsp+0x20],rax
    st64(rsp+0x20, rax);
    // 0x560102F  lea rcx,[rbp+0x27A0]
    rcx = rbp+0x27A0;
    // 0x5601036  lea r9,[rbp+0x2C00]
    r9 = rbp+0x2C00;
    // 0x560103D  call 0x56C4F80
    sub_56c4f80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x5601042  nop
    // 0x5601043  mov rsi,[rbp+0x27B8]
    rsi = ld64(rbp+0x27B8);
    // 0x560104A  mov r14,[rbp+0x27B0]
    r14 = ld64(rbp+0x27B0);
    // 0x5601051  mov rax,[rbp+0x27A8]
    rax = ld64(rbp+0x27A8);
    // 0x5601058  mov [rbp+0x3140],rax
    st64(rbp+0x3140, rax);
    // 0x560105F  movaps xmm7,[rbp+0x27A0]
    xmm7 = v4_load(rbp+0x27A0);
    // 0x5601066  lea rcx,[rbp+0x2370]
    rcx = rbp+0x2370;
    // 0x560106D  lea rdx,[rbp+0x3158]
    rdx = rbp+0x3158;
    // 0x5601074  call 0x76A8A0
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x5601079  nop
    // 0x560107A  mov rax,rsi
    rax = rsi;
    // 0x560107D  sub rax,r14
    rax -= r14;
    // 0x5601080  mov [rbp+0x3240],rax
    st64(rbp+0x3240, rax);
    // 0x5601087  mov rcx,rax
    rcx = rax;
    // 0x560108A  sar rcx,3
    rcx -= 3;
    // 0x560108E  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAAB;
    // 0x5601098  imul rcx,rax
    // UNHANDLED: imul rcx,rax
    // 0x560109C  mov [rbp+0x31F0],rcx
    st64(rbp+0x31F0, rcx);
    // 0x56010A3  mov rdi,r14
    rdi = r14;
    // 0x56010A6  mov [rbp+0x3210],rsi
    st64(rbp+0x3210, rsi);
    // 0x56010AD  mov [rbp+0x3200],r14
    st64(rbp+0x3200, r14);
    // 0x56010B4  jmp short 0x56010DB
    // UNHANDLED: jmp short 0x56010DB
    // 0x56010B6  nop [rax+rax]
    // UNHANDLED: nop [rax+rax]
    // 0x56010C0  mov rax,[rbp+0x3220]
    rax = ld64(rbp+0x3220);
    // 0x56010C7  lea rax,[rax+rax*2]
    // UNHANDLED: lea rax,[rax+rax*2]
    // 0x56010CB  lea rdi,[rdi+rax*8]
    // UNHANDLED: lea rdi,[rdi+rax*8]
    // 0x56010CF  lea rcx,[rbp+0x2EF0]
    rcx = rbp+0x2EF0;
    // 0x56010D6  call 0x655CEA0
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));
    // 0x56010DB  cmp rdi,rsi
    // cmp rdi,rsi
    // 0x56010DE  je 0x56022F0
    // UNHANDLED: je 0x56022F0
    // 0x56010E4  mov rcx,rsi
    rcx = rsi;
    // 0x56010E7  sub rcx,rdi
    rcx -= rdi;
    // 0x56010EA  sar rcx,3
    rcx -= 3;
    // 0x56010EE  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAAB;
    // 0x56010F8  imul rcx,rax
    // UNHANDLED: imul rcx,rax
    // 0x56010FC  cmp rcx,0x200
    // cmp rcx,0x200
    // 0x5601103  mov eax,0x200
    eax = 0x200;
    // 0x5601108  cmovae rcx,rax
    // UNHANDLED: cmovae rcx,rax
    // 0x560110C  mov [rbp+0x3220],rcx
    st64(rbp+0x3220, rcx);
    // 0x5601113  mov rax,[r15+0x258]
    rax = ld64(r15+0x258);
    // 0x560111A  mov [rbp+0x2EF0],rax
    st64(rbp+0x2EF0, rax);
    // 0x5601121  lea rax,[rbp+0x2EF8]
    rax = rbp+0x2EF8;
    // 0x5601128  movdqu [rax],xmm15
    // movdqu [rax],xmm15
    // 0x560112D  mov rax,[r15+0x268]
    rax = ld64(r15+0x268);
    // 0x5601134  test rax,rax
    // test rax,rax
    // 0x5601137  je short 0x5601150
    // UNHANDLED: je short 0x5601150
    // 0x5601139  lock inc dword ptr [rax+8]
    // lock inc dword ptr [rax+8]
    // 0x560113D  mov rax,[r15+0x268]
    rax = ld64(r15+0x268);
    // 0x5601144  jmp short 0x5601152
    // UNHANDLED: jmp short 0x5601152
    // 0x5601146  nop [rax+rax]
    // UNHANDLED: nop [rax+rax]
    // 0x5601150  xor eax,eax
    eax = 0;
    // 0x5601152  mov rcx,[r15+0x260]
    rcx = ld64(r15+0x260);
    // 0x5601159  mov [rbp+0x2EF8],rcx
    st64(rbp+0x2EF8, rcx);
    // 0x5601160  mov [rbp+0x2F00],rax
    st64(rbp+0x2F00, rax);
    // 0x5601167  lea rax,[rbp+0x3108]
    rax = rbp+0x3108;
    // 0x560116E  movdqu [rax-0x200],xmm15
    // movdqu [rax-0x200],xmm15
    // 0x5601177  mov qword ptr [rax-0x1F0],0
    st64(rax-0x1F0, 0);
    // 0x5601182  mov byte ptr [rbp+0x2F20],1
    st8(rbp+0x2F20, 1);
    // 0x5601189  mov byte ptr [rbp+0x2F50],0
    st8(rbp+0x2F50, 0);
    // 0x5601190  movups [rbp+0x2F28],xmm7
    v4_store_unaligned(rbp+0x2F28, xmm7);
    // 0x5601197  movdqu [rax-0x1D0],xmm15
    // movdqu [rax-0x1D0],xmm15
    // 0x56011A0  mov qword ptr [rax-0x1C0],0
    st64(rax-0x1C0, 0);
    // 0x56011AB  cmp rsi,r14
    // cmp rsi,r14
    // 0x56011AE  je 0x5601275
    // UNHANDLED: je 0x5601275
    // 0x56011B4  mov rax,0xAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAB;
    // 0x56011BE  cmp [rbp+0x31F0],rax
    // cmp [rbp+0x31F0],rax
    // 0x56011C5  jae 0x563E96A
    // UNHANDLED: jae 0x563E96A
    // 0x56011CB  mov rax,[rbp+0x3140]
    rax = ld64(rbp+0x3140);
    // 0x56011D2  mov rcx,[rax]
    // UNHANDLED: mov rcx,[rax]
    // 0x56011D5  mov r9d,1
    r9d = 1;
    // 0x56011DB  lea rdx,[rbp+0x27A0]
    rdx = rbp+0x27A0;
    // 0x56011E2  mov r8,[rbp+0x3240]
    r8 = ld64(rbp+0x3240);
    // 0x56011E9  call 0xA78940
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), r9);
    // 0x56011EE  nop
    // 0x56011EF  mov rsi,[rbp+0x27B0]
    rsi = ld64(rbp+0x27B0);
    // 0x56011F6  mov rax,[rbp+0x27A0]
    rax = ld64(rbp+0x27A0);
    // 0x56011FD  mov r12,[rbp+0x27A8]
    r12 = ld64(rbp+0x27A8);
    // 0x5601204  mov rbx,[rax]
    // UNHANDLED: mov rbx,[rax]
    // 0x5601207  test r12,r12
    // test r12,r12
    // 0x560120A  je short 0x5601240
    // UNHANDLED: je short 0x5601240
    // 0x560120C  lock dec dword ptr [r12+8]
    // lock dec dword ptr [r12+8]
    // 0x5601212  jne short 0x5601240
    // UNHANDLED: jne short 0x5601240
    // 0x5601214  mov rax,[r12]
    // UNHANDLED: mov rax,[r12]
    // 0x5601218  mov rax,[rax]
    // UNHANDLED: mov rax,[rax]
    // 0x560121B  mov rcx,r12
    rcx = r12;
    // 0x560121E  call qword ptr [0xF99FFA0]
    { uintptr_t fn = rax; reinterpret_cast<uintptr_t(*)(void*,void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); }
    // 0x5601224  lock dec dword ptr [r12+0xC]
    // lock dec dword ptr [r12+0xC]
    // 0x560122A  jne short 0x5601240
    // UNHANDLED: jne short 0x5601240
    // 0x560122C  mov rax,[r12]
    // UNHANDLED: mov rax,[r12]
    // 0x5601230  mov rax,[rax+8]
    // UNHANDLED: mov rax,[rax+8]
    // 0x5601234  mov rcx,r12
    rcx = r12;
    // 0x5601237  call qword ptr [0xF99FFA0]
    { uintptr_t fn = rax; reinterpret_cast<uintptr_t(*)(void*,void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); }
    // 0x560123D  nop [rax]
    // UNHANDLED: nop [rax]
    // 0x5601240  add rbx,rsi
    rbx += rsi;
    // 0x5601243  mov [rbp+0x2F38],rbx
    st64(rbp+0x2F38, rbx);
    // 0x560124A  mov [rbp+0x2F40],rbx
    st64(rbp+0x2F40, rbx);
    // 0x5601251  mov r8,[rbp+0x3240]
    r8 = ld64(rbp+0x3240);
    // 0x5601258  lea rsi,[rbx+r8]
    // UNHANDLED: lea rsi,[rbx+r8]
    // 0x560125C  mov [rbp+0x2F48],rsi
    st64(rbp+0x2F48, rsi);
    // 0x5601263  mov rcx,rbx
    rcx = rbx;
    // 0x5601266  mov rdx,r14
    rdx = r14;
    // 0x5601269  call 0xEEC6DE0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    // 0x560126E  mov [rbp+0x2F40],rsi
    st64(rbp+0x2F40, rsi);
    // 0x5601275  mov rax,rdi
    rax = rdi;
    // 0x5601278  sub rax,r14
    rax -= r14;
    // 0x560127B  sar rax,3
    rax -= 3;
    // 0x560127F  mov rcx,0xAAAAAAAAAAAAAAAB
    rcx = 0xAAAAAAAAAAAAAAAB;
    // 0x5601289  imul rax,rcx
    // UNHANDLED: imul rax,rcx
    // 0x560128D  mov byte ptr [rbp+0x2F50],1
    st8(rbp+0x2F50, 1);
    // 0x5601294  mov [rbp+0x2F58],rax
    st64(rbp+0x2F58, rax);
    // 0x560129B  movups xmm0,[r15+0x118]
    xmm0 = v4_load(r15+0x118);
    // 0x56012A3  movups [rbp+0x2F68],xmm0
    v4_store_unaligned(rbp+0x2F68, xmm0);
    // 0x56012AA  movups xmm0,[r15+0x128]
    xmm0 = v4_load(r15+0x128);
    // 0x56012B2  movups [rbp+0x2F78],xmm0
    v4_store_unaligned(rbp+0x2F78, xmm0);
    // 0x56012B9  movups xmm0,[r15+0x138]
    xmm0 = v4_load(r15+0x138);
    // 0x56012C1  movups [rbp+0x2F88],xmm0
    v4_store_unaligned(rbp+0x2F88, xmm0);
    // 0x56012C8  movups xmm0,[r15+0x148]
    xmm0 = v4_load(r15+0x148);
    // 0x56012D0  movups [rbp+0x2F98],xmm0
    v4_store_unaligned(rbp+0x2F98, xmm0);
    // 0x56012D7  movups xmm0,[r15+0x158]
    xmm0 = v4_load(r15+0x158);
    // 0x56012DF  movups [rbp+0x2FA8],xmm0
    v4_store_unaligned(rbp+0x2FA8, xmm0);
    // 0x56012E0  adc [rbp+0x2FA8],eax
    // UNHANDLED: adc [rbp+0x2FA8],eax
    // 0x56012E6  movups xmm0,[r15+0x168]
    xmm0 = v4_load(r15+0x168);
    // 0x56012EE  movups [rbp+0x2FB8],xmm0
    v4_store_unaligned(rbp+0x2FB8, xmm0);
    // 0x56012F2  (bad)
    // BAD: (bad)
    // 0x56012F4  add [rcx+0xF],al
    // UNHANDLED: add [rcx+0xF],al
    // 0x56012F5  movups xmm0,[r15+0x178]
    xmm0 = v4_load(r15+0x178);
    // 0x56012F7  adc [rdi+0x178],al
    // UNHANDLED: adc [rdi+0x178],al
    // 0x56012FD  movups [rbp+0x2FC8],xmm0
    v4_store_unaligned(rbp+0x2FC8, xmm0);
    // 0x5601304  movups xmm0,[r15+0x188]
    xmm0 = v4_load(r15+0x188);
    // 0x560130C  movups [rbp+0x2FD8],xmm0
    v4_store_unaligned(rbp+0x2FD8, xmm0);
    // 0x5601313  lea rdx,[r15+0x198]
    rdx = r15+0x198;
    // 0x560131A  mov eax,[rdx+0x10]
    eax = ld32(rdx+0x10);
    // 0x560131D  lea rcx,[rbp+0x3108]
    rcx = rbp+0x3108;
    // 0x5601324  mov [rcx-0x110],eax
    st32(rcx-0x110, eax);
    // 0x560132A  movups xmm0,[rdx]
    xmm0 = v4_load(rdx);
    // 0x560132D  movups [rcx-0x120],xmm0
    v4_store_unaligned(rcx-0x120, xmm0);
    // 0x5601334  movups xmm0,[r15+0x1AC]
    xmm0 = v4_load(r15+0x1AC);
    // 0x560133C  movups [rbp+0x2FFC],xmm0
    v4_store_unaligned(rbp+0x2FFC, xmm0);
    // 0x5601343  movups xmm0,[r15+0x1BC]
    xmm0 = v4_load(r15+0x1BC);
    // 0x560134B  movups [rbp+0x300C],xmm0
    v4_store_unaligned(rbp+0x300C, xmm0);
    // 0x5601352  movups xmm0,[r15+0x1CC]
    xmm0 = v4_load(r15+0x1CC);
    // 0x560135A  movups [rbp+0x301C],xmm0
    v4_store_unaligned(rbp+0x301C, xmm0);
    // 0x5601361  movups xmm0,[r15+0x1DC]
    xmm0 = v4_load(r15+0x1DC);
    // 0x5601369  movups [rbp+0x302C],xmm0
    v4_store_unaligned(rbp+0x302C, xmm0);
    // 0x5601370  movups xmm0,[r15+0x1EC]
    xmm0 = v4_load(r15+0x1EC);
    // 0x5601378  movups [rbp+0x303C],xmm0
    v4_store_unaligned(rbp+0x303C, xmm0);
    // 0x560137F  movups xmm0,[r15+0x1FC]
    xmm0 = v4_load(r15+0x1FC);
    // 0x5601387  movups [rbp+0x304C],xmm0
    v4_store_unaligned(rbp+0x304C, xmm0);
    // 0x560138E  movups xmm0,[r15+0x20C]
    xmm0 = v4_load(r15+0x20C);
    // 0x5601396  movups [rbp+0x305C],xmm0
    v4_store_unaligned(rbp+0x305C, xmm0);
    // 0x560139D  movups xmm0,[r15+0x21C]
    xmm0 = v4_load(r15+0x21C);
    // 0x56013A5  movups [rbp+0x306C],xmm0
    v4_store_unaligned(rbp+0x306C, xmm0);
    // 0x56013AC  lea rax,[r15+0x22C]
    rax = r15+0x22C;
    // 0x56013B3  movups xmm0,[rax]
    xmm0 = v4_load(rax);
    // 0x56013B6  movups [rcx-0x8C],xmm0
    v4_store_unaligned(rcx-0x8C, xmm0);
    // 0x56013BD  mov byte ptr [rbp+0x3104],0
    st8(rbp+0x3104, 0);
    // 0x56013C4  cmp byte ptr [rbp+0x2248],1
    // cmp byte ptr [rbp+0x2248],1
    // 0x56013CB  jne 0x560145A
    // UNHANDLED: jne 0x560145A
    // 0x56013D1  lea rax,[rbp+0x2108]
    rax = rbp+0x2108;
    // 0x56013D8  movups xmm0,[rax+0xC8]
    xmm0 = v4_load(rax+0xC8);
    // 0x56013DF  movups xmm1,[rax+0xD8]
    xmm1 = v4_load(rax+0xD8);
    // 0x56013E6  movups [rcx-0x6C],xmm1
    v4_store_unaligned(rcx-0x6C, xmm1);
    // 0x56013EA  movups [rcx-0x7C],xmm0
    v4_store_unaligned(rcx-0x7C, xmm0);
    // 0x56013EE  mov byte ptr [rbp+0x30C0],0
    st8(rbp+0x30C0, 0);
    // 0x56013F5  cmp byte ptr [rbp+0x2204],1
    // cmp byte ptr [rbp+0x2204],1
    // 0x56013FC  jne short 0x5601420
    // UNHANDLED: jne short 0x5601420
    // 0x56013FE  movzx eax,byte ptr [rbp+0x21F0]
    eax = (uint32_t)ld8(rbp+0x21F0);
    // 0x5601405  mov [rbp+0x30AC],al
    st32(rbp+0x30AC, al);
    // 0x560140B  movups xmm0,[rbp+0x21F4]
    xmm0 = v4_load(rbp+0x21F4);
    // 0x5601412  movaps [rbp+0x30B0],xmm0
    v4_store(rbp+0x30B0, xmm0);
    // 0x5601419  mov byte ptr [rbp+0x30C0],1
    st8(rbp+0x30C0, 1);
    // 0x5601420  lea rax,[rbp+0x2108]
    rax = rbp+0x2108;
    // 0x5601427  movups xmm0,[rax+0x100]
    xmm0 = v4_load(rax+0x100);
    // 0x560142E  movups xmm1,[rax+0x110]
    xmm1 = v4_load(rax+0x110);
    // 0x5601435  movups xmm2,[rax+0x120]
    xmm2 = v4_load(rax+0x120);
    // 0x560143C  movups xmm3,[rax+0x12E]
    xmm3 = v4_load(rax+0x12E);
    // 0x5601443  movups [rcx-0x16],xmm3
    v4_store_unaligned(rcx-0x16, xmm3);
    // 0x5601447  movups [rcx-0x24],xmm2
    v4_store_unaligned(rcx-0x24, xmm2);
    // 0x560144B  movups [rcx-0x34],xmm1
    v4_store_unaligned(rcx-0x34, xmm1);
    // 0x560144F  movups [rcx-0x44],xmm0
    v4_store_unaligned(rcx-0x44, xmm0);
    // 0x5601453  mov byte ptr [rbp+0x3104],1
    st8(rbp+0x3104, 1);
    // 0x560145A  mov rax,[rbp+0x2F58]
    rax = ld64(rbp+0x2F58);
    // 0x5601461  add rax,[rbp+0x3220]
    // UNHANDLED: add rax,[rbp+0x3220]
    // 0x5601468  mov [rbp+0x2F60],rax
    st64(rbp+0x2F60, rax);
    // 0x560146F  movdqu [rcx+0x10],xmm15
    // movdqu [rcx+0x10],xmm15
    // 0x5601475  movdqu [rcx],xmm15
    // movdqu [rcx],xmm15
    // 0x560147A  mov qword ptr [rbp+0x3128],0xF
    st64(rbp+0x3128, 0xF);
    // 0x5601485  mov qword ptr [rbp+0x3130],0
    st64(rbp+0x3130, 0);
    // 0x5601490  mov rbx,[rbp+0x2388]
    rbx = ld64(rbp+0x2388);
    // 0x5601497  cmp qword ptr [rbp+0x2390],0x10
    // cmp qword ptr [rbp+0x2390],0x10
    // 0x560149F  lea r9,[rbp+0x2378]
    r9 = rbp+0x2378;
    // 0x56014A6  jb short 0x56014AF
    // UNHANDLED: jb short 0x56014AF
    // 0x56014A8  mov r9,[rbp+0x2378]
    r9 = ld64(rbp+0x2378);
    // 0x56014AF  cmp rbx,0xF
    // cmp rbx,0xF
    // 0x56014B3  jbe short 0x56014D0
    // UNHANDLED: jbe short 0x56014D0
    // 0x56014B5  lea rcx,[rbp+0x3110]
    rcx = rbp+0x3110;
    // 0x56014BC  mov rdx,rbx
    rdx = rbx;
    // 0x56014BF  call 0x9D6D0
    boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    // 0x56014C4  nop
    // 0x56014C5  jmp short 0x56014F1
    // UNHANDLED: jmp short 0x56014F1
    // 0x56014C7  nop [rax+rax]
    // UNHANDLED: nop [rax+rax]
    // 0x56014D0  mov [rbp+0x3120],rbx
    st64(rbp+0x3120, rbx);
    // 0x56014D7  lea rcx,[rbp+0x3110]
    rcx = rbp+0x3110;
    // 0x56014DE  mov rdx,r9
    rdx = r9;
    // 0x56014E1  mov r8,rbx
    r8 = rbx;
    // 0x56014E4  call 0xEEC6DE0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    // 0x56014E9  mov byte ptr [rbp+rbx+0x3110],0
    // UNHANDLED: mov byte ptr [rbp+rbx+0x3110],0
    // 0x56014F1  mov rax,[rbp+0x2370]
    rax = ld64(rbp+0x2370);
    // 0x56014F8  mov [rbp+0x3108],rax
    st64(rbp+0x3108, rax);
    // 0x56014FF  mov r13,[rbp+0x2ED0]
    r13 = ld64(rbp+0x2ED0);
    // 0x5601506  cmp qword ptr [rbp+0x2ED8],0x10
    // cmp qword ptr [rbp+0x2ED8],0x10
    // 0x560150E  lea rbx,[rbp+0x2EC0]
    rbx = rbp+0x2EC0;
    // 0x5601515  jb short 0x560151E
    // UNHANDLED: jb short 0x560151E
    // 0x5601517  mov rbx,[rbp+0x2EC0]
    rbx = ld64(rbp+0x2EC0);
    // 0x560151E  movdqa [rbp+0x3180],xmm15
    // movdqa [rbp+0x3180],xmm15
    // 0x5601527  mov qword ptr [rbp+0x3190],0
    st64(rbp+0x3190, 0);
    // 0x5601532  mov qword ptr [rbp+0x3198],0xF
    st64(rbp+0x3198, 0xF);
    // 0x560153D  test r13,r13
    // test r13,r13
    // 0x5601540  je 0x563E718
    // UNHANDLED: je 0x563E718
    // 0x5601546  movdqa [rbp+0x26D0],xmm15
    // movdqa [rbp+0x26D0],xmm15
    // 0x560154F  js 0x563E958
    // UNHANDLED: js 0x563E958
    // 0x5601555  mov esi,0xF
    esi = 0xF;
    // 0x560155A  lea r12,[rbp+0x26D0]
    r12 = rbp+0x26D0;
    // 0x5601561  cmp r13,0x10
    // cmp r13,0x10
    // 0x5601565  jb short 0x56015E1
    // UNHANDLED: jb short 0x56015E1
    // 0x5601567  mov rdx,r13
    rdx = r13;
    // 0x560156A  or rdx,0xF
    rdx |= 0xF;
    // 0x560156E  cmp rdx,0x17
    // cmp rdx,0x17
    // 0x5601572  mov esi,0x16
    esi = 0x16;
    // 0x5601577  cmovae rsi,rdx
    // UNHANDLED: cmovae rsi,rdx
    // 0x560157B  mov rcx,[0x1233E1A8]
    // UNHANDLED: mov rcx,[0x1233E1A8]
    // 0x5601582  mov rax,[rcx]
    // UNHANDLED: mov rax,[rcx]
    // 0x5601585  mov rax,[rax+8]
    // UNHANDLED: mov rax,[rax+8]
    // 0x5601589  cmp rdx,0xFFF
    // cmp rdx,0xFFF
    // 0x5601590  jb short 0x56015C0
    // UNHANDLED: jb short 0x56015C0
    // 0x5601592  lea r14,[rsi+0x28]
    r14 = rsi+0x28;
    // 0x5601596  mov rdx,r14
    rdx = r14;
    // 0x5601599  call qword ptr [0xF99FFA0]
    { uintptr_t fn = rax; reinterpret_cast<uintptr_t(*)(void*,void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); }
    // 0x560159F  nop
    // 0x56015A0  mov r12,rax
    r12 = rax;
    // 0x56015A3  test rax,rax
    // test rax,rax
    // 0x56015A6  je 0x56022C6
    // UNHANDLED: je 0x56022C6
    // 0x56015AC  mov rax,r12
    rax = r12;
    // 0x56015AF  add r12,0x27
    r12 += 0x27;
    // 0x56015B3  and r12,0xFFFFFFFFFFFFFFE0
    r12 &= 0xFFFFFFFFFFFFFFE0;
    // 0x56015B7  mov [r12-8],rax
    // UNHANDLED: mov [r12-8],rax
    // 0x56015BC  jmp short 0x56015DA
    // UNHANDLED: jmp short 0x56015DA
    // 0x56015BE  xchg ax,ax
    // UNHANDLED: xchg ax,ax
    // 0x56015C0  lea r14,[rsi+1]
    // UNHANDLED: lea r14,[rsi+1]
    // 0x56015C4  mov rdx,r14
    rdx = r14;
    // 0x56015C7  call qword ptr [0xF99FFA0]
    { uintptr_t fn = rax; reinterpret_cast<uintptr_t(*)(void*,void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); }
    // 0x56015CD  nop
    // 0x56015CE  mov r12,rax
    r12 = rax;
    // 0x56015D1  test rax,rax
    // test rax,rax
    // 0x56015D4  je 0x56022D4
    // UNHANDLED: je 0x56022D4
    // 0x56015DA  mov [rbp+0x26D0],r12
    st64(rbp+0x26D0, r12);
    // 0x56015E1  mov [rbp+0x26E0],r13
    st64(rbp+0x26E0, r13);
    // 0x56015E8  mov [rbp+0x26E8],rsi
    st64(rbp+0x26E8, rsi);
    // 0x56015EF  mov rcx,r12
    rcx = r12;
    // 0x56015F2  mov rdx,rbx
    rdx = rbx;
    // 0x56015F5  mov r8,r13
    r8 = r13;
    // 0x56015F8  call 0xEEC6EC0
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    // 0x56015FD  mov byte ptr [r12+r13],0
    // UNHANDLED: mov byte ptr [r12+r13],0
    // 0x5601602  mov rax,[rbp+0x3198]
    rax = ld64(rbp+0x3198);
    // 0x5601609  cmp rax,0x10
    // cmp rax,0x10
    // 0x560160D  mov rsi,[rbp+0x3210]
    rsi = ld64(rbp+0x3210);
    // 0x5601614  mov r14,[rbp+0x3200]
    r14 = ld64(rbp+0x3200);
    // 0x560161B  jb short 0x5601655
    // UNHANDLED: jb short 0x5601655
    // 0x560161D  mov rcx,[rbp+0x3180]
    rcx = ld64(rbp+0x3180);
    // 0x5601624  lea rdx,[rax+1]
    // UNHANDLED: lea rdx,[rax+1]
    // 0x5601628  cmp rdx,0x1000
    // cmp rdx,0x1000
    // 0x560162F  jb short 0x5601650
    // UNHANDLED: jb short 0x5601650
    // 0x5601631  mov r8,[rcx-8]
    // UNHANDLED: mov r8,[rcx-8]
    // 0x5601635  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8;
    // 0x5601639  sub rcx,r8
    rcx -= r8;
    // 0x560163C  cmp rcx,0x20
    // cmp rcx,0x20
    // 0x5601640  jae 0x563E938
    // UNHANDLED: jae 0x563E938
    // 0x5601646  add rax,0x28
    rax += 0x28;
    // 0x560164A  mov rdx,rax
    rdx = rax;
    // 0x560164D  mov rcx,r8
    rcx = r8;
    // 0x5601650  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    // 0x5601655  movaps xmm0,[rbp+0x26D0]
    xmm0 = v4_load(rbp+0x26D0);
    // 0x560165C  movaps xmm1,[rbp+0x26E0]
    xmm1 = v4_load(rbp+0x26E0);
    // 0x5601663  movaps [rbp+0x2BD0],xmm1
    v4_store(rbp+0x2BD0, xmm1);
    // 0x560166A  movaps [rbp+0x2BC0],xmm0
    v4_store(rbp+0x2BC0, xmm0);
    // 0x5601671  movaps [rbp+0x2C00],xmm0
    v4_store(rbp+0x2C00, xmm0);
    // 0x5601678  movaps [rbp+0x2C10],xmm1
    v4_store(rbp+0x2C10, xmm1);
    // 0x560167F  mov qword ptr [rbp+0x2BD0],0
    st64(rbp+0x2BD0, 0);
    // 0x560168A  mov qword ptr [rbp+0x2BD8],0xF
    st64(rbp+0x2BD8, 0xF);
    // 0x5601695  mov byte ptr [rbp+0x2BC0],0
    st8(rbp+0x2BC0, 0);
    // 0x560169C  movaps xmm0,[rbp+0x2EF0]
    xmm0 = v4_load(rbp+0x2EF0);
    // 0x56016A3  movaps [rbp+0x2C20],xmm0
    v4_store(rbp+0x2C20, xmm0);
    // 0x56016AA  mov rax,[rbp+0x2F00]
    rax = ld64(rbp+0x2F00);
    // 0x56016B1  mov [rbp+0x2C30],rax
    st64(rbp+0x2C30, rax);
    // 0x56016B8  lea rax,[rbp+0x2EF8]
    rax = rbp+0x2EF8;
    // 0x56016BF  movdqu [rax],xmm15
    // movdqu [rax],xmm15
    // 0x56016C4  lea rax,[rbp+0x2C10]
    rax = rbp+0x2C10;
    // 0x56016CB  movdqu [rax+0x28],xmm15
    // movdqu [rax+0x28],xmm15
    // 0x56016D1  mov qword ptr [rax+0x38],0
    st64(rax+0x38, 0);
    // 0x56016D9  movzx eax,byte ptr [rbp+0x2F20]
    eax = (uint32_t)ld8(rbp+0x2F20);
    // 0x56016E0  movzx ecx,byte ptr [rbp+0x2F50]
    ecx = (uint32_t)ld8(rbp+0x2F50);
    // 0x56016E7  mov [rbp+0x2C50],al
    st32(rbp+0x2C50, al);
    // 0x56016ED  mov byte ptr [rbp+0x2C80],0
    st8(rbp+0x2C80, 0);
    // 0x56016F4  cmp cl,1
    // cmp cl,1
    // 0x56016F7  jne short 0x560173E
    // UNHANDLED: jne short 0x560173E
    // 0x56016F9  mov rax,[rbp+0x2F48]
    rax = ld64(rbp+0x2F48);
    // 0x5601700  mov qword ptr [rbp+0x2F48],0
    st64(rbp+0x2F48, 0);
    // 0x560170B  movups xmm0,[rbp+0x2F28]
    xmm0 = v4_load(rbp+0x2F28);
    // 0x5601712  movups xmm1,[rbp+0x2F38]
    xmm1 = v4_load(rbp+0x2F38);
    // 0x5601719  movups [rbp+0x2C58],xmm0
    v4_store_unaligned(rbp+0x2C58, xmm0);
    // 0x5601720  movdqu [rbp+0x2F38],xmm15
    // movdqu [rbp+0x2F38],xmm15
    // 0x5601729  movups [rbp+0x2C68],xmm1
    v4_store_unaligned(rbp+0x2C68, xmm1);
    // 0x5601730  mov [rbp+0x2C78],rax
    st64(rbp+0x2C78, rax);
    // 0x5601737  mov byte ptr [rbp+0x2C80],1
    st8(rbp+0x2C80, 1);
    // 0x560173E  lea rcx,[rbp+0x3108]
    rcx = rbp+0x3108;
    // 0x5601745  movups xmm0,[rcx-0x1B0]
    xmm0 = v4_load(rcx-0x1B0);
    // 0x560174C  lea rdx,[rbp+0x2C10]
    rdx = rbp+0x2C10;
    // 0x5601753  movups [rdx+0x78],xmm0
    v4_store_unaligned(rdx+0x78, xmm0);
    // 0x5601757  movups xmm0,[rbp+0x2F68]
    xmm0 = v4_load(rbp+0x2F68);
    // 0x560175E  movups xmm1,[rbp+0x2F78]
    xmm1 = v4_load(rbp+0x2F78);
    // 0x5601765  movups xmm2,[rbp+0x2F88]
    xmm2 = v4_load(rbp+0x2F88);
    // 0x560176C  movups xmm3,[rbp+0x2F98]
    xmm3 = v4_load(rbp+0x2F98);
    // 0x5601773  movups [rbp+0x2C98],xmm0
    v4_store_unaligned(rbp+0x2C98, xmm0);
    // 0x560177A  movups [rbp+0x2CA8],xmm1
    v4_store_unaligned(rbp+0x2CA8, xmm1);
    // 0x5601781  movups [rbp+0x2CB8],xmm2
    v4_store_unaligned(rbp+0x2CB8, xmm2);
    // 0x5601788  movups [rbp+0x2CC8],xmm3
    v4_store_unaligned(rbp+0x2CC8, xmm3);
    // 0x560178F  movups xmm0,[rbp+0x2FA8]
    xmm0 = v4_load(rbp+0x2FA8);
    // 0x5601796  movups [rbp+0x2CD8],xmm0
    v4_store_unaligned(rbp+0x2CD8, xmm0);
    // 0x560179D  movups xmm0,[rbp+0x2FB8]
    xmm0 = v4_load(rbp+0x2FB8);
    // 0x56017A4  movups [rbp+0x2CE8],xmm0
    v4_store_unaligned(rbp+0x2CE8, xmm0);
    // 0x56017AB  movups xmm0,[rbp+0x2FC8]
    xmm0 = v4_load(rbp+0x2FC8);
    // 0x56017B2  movups [rbp+0x2CF8],xmm0
    v4_store_unaligned(rbp+0x2CF8, xmm0);
    // 0x56017B9  movups xmm0,[rbp+0x2FD8]
    xmm0 = v4_load(rbp+0x2FD8);
    // 0x56017C0  movups [rbp+0x2D08],xmm0
    v4_store_unaligned(rbp+0x2D08, xmm0);
    // 0x56017C7  mov eax,[rcx-0x110]
    eax = ld32(rcx-0x110);
    // 0x56017CD  mov [rdx+0x118],eax
    st32(rdx+0x118, eax);
    // 0x56017D3  movups xmm0,[rcx-0x120]
    xmm0 = v4_load(rcx-0x120);
    // 0x56017DA  movups [rdx+0x108],xmm0
    v4_store_unaligned(rdx+0x108, xmm0);
    // 0x56017E1  movups xmm0,[rbp+0x2FFC]
    xmm0 = v4_load(rbp+0x2FFC);
    // 0x56017E8  movups xmm1,[rbp+0x300C]
    xmm1 = v4_load(rbp+0x300C);
    // 0x56017EF  movups [rbp+0x2D2C],xmm0
    v4_store_unaligned(rbp+0x2D2C, xmm0);
    // 0x56017F6  movups [rbp+0x2D3C],xmm1
    v4_store_unaligned(rbp+0x2D3C, xmm1);
    // 0x56017FD  movups xmm0,[rbp+0x301C]
    xmm0 = v4_load(rbp+0x301C);
    // 0x5601804  movups [rbp+0x2D4C],xmm0
    v4_store_unaligned(rbp+0x2D4C, xmm0);
    // 0x560180B  movups xmm0,[rbp+0x302C]
    xmm0 = v4_load(rbp+0x302C);
    // 0x5601812  movups [rbp+0x2D5C],xmm0
    v4_store_unaligned(rbp+0x2D5C, xmm0);
    // 0x5601819  movups xmm0,[rbp+0x303C]
    xmm0 = v4_load(rbp+0x303C);
    // 0x5601820  movups [rbp+0x2D6C],xmm0
    v4_store_unaligned(rbp+0x2D6C, xmm0);
    // 0x5601827  movups xmm0,[rbp+0x304C]
    xmm0 = v4_load(rbp+0x304C);
    // 0x560182E  movups [rbp+0x2D7C],xmm0
    v4_store_unaligned(rbp+0x2D7C, xmm0);
    // 0x5601835  movups xmm0,[rbp+0x305C]
    xmm0 = v4_load(rbp+0x305C);
    // 0x560183C  movups [rbp+0x2D8C],xmm0
    v4_store_unaligned(rbp+0x2D8C, xmm0);
    // 0x5601843  movups xmm0,[rbp+0x306C]
    xmm0 = v4_load(rbp+0x306C);
    // 0x560184A  movups [rbp+0x2D9C],xmm0
    v4_store_unaligned(rbp+0x2D9C, xmm0);
    // 0x5601851  movups xmm0,[rcx-0x8C]
    xmm0 = v4_load(rcx-0x8C);
    // 0x5601858  movups [rdx+0x19C],xmm0
    v4_store_unaligned(rdx+0x19C, xmm0);
    // 0x560185F  mov byte ptr [rbp+0x2E34],0
    st8(rbp+0x2E34, 0);
    // 0x5601866  cmp byte ptr [rbp+0x3104],1
    // cmp byte ptr [rbp+0x3104],1
    // 0x560186D  jne 0x56018FC
    // UNHANDLED: jne 0x56018FC

    // Verbatim call disassembly for liftcheck
    #if 0
0x5600087  call qword ptr [0xF99FFA0]
0x56000B8  call 0xEEC6EC0
0x5600110  call 0xE935700
0x5600459  call 0x76A8A0
0x56008CE  call qword ptr [0xF99FFA0]
0x56008FB  call qword ptr [0xF99FFA0]
0x56009DE  call 0x56C4CA0
0x5600A24  call 0xE935700
0x5600A66  call qword ptr [0xF99FFA0]
0x5600AB7  call 0xE935700
0x5600B07  call 0x655CEA0
0x5600B4C  call 0xE935700
0x5600BCB  call 0xE935700
0x5600C2D  call 0xE935700
0x5600C52  call qword ptr [0xF99FFA0]
0x5600CA3  call 0xE935700
0x5600CF4  call 0x655CEA0
0x5600D39  call 0xE935700
0x5600D9B  call 0xE935700
0x5600DE0  call 0xE935700
0x5600E40  call 0x9BC830
0x5600E4E  call 0x9BC830
0x5600EE3  call 0xE935700
0x5600F28  call 0xE935700
0x5600FA4  call 0x9D6D0
0x5600FE0  call 0xE935700
0x560103D  call 0x56C4F80
0x5601074  call 0x76A8A0
0x56010D6  call 0x655CEA0
0x56011E9  call 0xA78940
0x560121E  call qword ptr [0xF99FFA0]
0x5601237  call qword ptr [0xF99FFA0]
0x5601269  call 0xEEC6DE0
0x56014BF  call 0x9D6D0
0x56014E4  call 0xEEC6DE0
0x5601599  call qword ptr [0xF99FFA0]
0x56015C7  call qword ptr [0xF99FFA0]
0x56015F8  call 0xEEC6EC0
0x5601650  call 0xE935700
    #endif

}

// } // namespace passes
} // namespace passes
} // namespace native
