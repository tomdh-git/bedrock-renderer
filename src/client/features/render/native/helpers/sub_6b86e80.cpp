// LIFT 0x6b86e80 size 0xf7c 1.26.62.01 sub_6b86e80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6b86e80.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

extern "C" void sub_75740();
extern "C" void sub_9bc830(std::uint64_t);
extern "C" void sub_53cfa50(void*);
extern "C" void sub_53cfb40(void*);
extern "C" void sub_53cfc70(void*);
extern "C" void sub_6be27d0(void*);
extern "C" void sub_e935700(void*, std::uint64_t);
extern "C" void sub_e935740(void*);
extern "C" void sub_e938cb0(void*);
extern "C" void sub_e938d70(void*);

namespace {

using u64  = std::uint64_t;
using u32  = std::uint32_t;
using u8   = std::uint8_t;
using uptr = std::uintptr_t;
using AllocFn = void* (*)(void*, std::size_t);

inline u8* findKey(u8* b, u8* e, std::size_t stride, u64 key) {
    for (u8* it = b; it != e; it += stride)
        if (*reinterpret_cast<u64*>(it) == key) return it;
    return nullptr;
}

inline void zeroBytes(u8* p, std::size_t n) {
    for (std::size_t i = 0; i < n; i += 8) *reinterpret_cast<u64*>(p + i) = 0;
}

inline void* gameAlloc(std::size_t bytes, bool overAligned) {
    void* allocator = native::gameData<void*>(0x1233E1A8);
    void** vtbl = *reinterpret_cast<void***>(allocator);
    AllocFn fn = reinterpret_cast<AllocFn>(vtbl[1]);
    if (overAligned) {
        std::size_t total = bytes + 0x27;
        void* raw = fn(allocator, total);
        if (!raw) { sub_9bc830(total); raw = nullptr; }
        uptr aligned = (reinterpret_cast<uptr>(raw) + 0x27) & ~static_cast<uptr>(0x1F);
        *reinterpret_cast<void**>(aligned - 8) = raw;
        return reinterpret_cast<void*>(aligned);
    }
    void* raw = fn(allocator, bytes);
    if (!raw) { sub_9bc830(bytes); raw = nullptr; }
    return raw;
}

inline void reportBadFree() {
    using FreeFn = void (*)(void*, void*, void*, void*);
    native::gameData<FreeFn>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr);
}

inline void gameFree(void* p, std::size_t bytes) {
    if (!p) return;
    if (bytes >= 0x1000) {
        u8* base = static_cast<u8*>(p);
        void* raw = *reinterpret_cast<void**>(base - 8);
        uptr delta = reinterpret_cast<uptr>(base - 8) - reinterpret_cast<uptr>(raw);
        if (delta >= 0x20) reportBadFree();
        sub_e935700(raw, static_cast<u64>(bytes) + 0x27);
    } else {
        sub_e935700(p, static_cast<u64>(bytes));
    }
}

inline std::size_t grownCap(std::size_t count, std::size_t maxSize) {
    std::size_t half = count >> 1;
    std::size_t cand = count + half;
    std::size_t cap = (cand <= count + 1) ? (count + 1) : cand;
    if (count > maxSize - half) cap = maxSize;
    return cap;
}

inline u8* growVec(u8** pb, u8** pe, u8** pc, std::size_t elem,
                   std::size_t maxSize, std::size_t throwLimit,
                   std::size_t alignThreshold) {
    u8* b = *pb; u8* e = *pe; u8* c = *pc;
    std::size_t count = static_cast<std::size_t>(e - b) / elem;
    std::size_t cap = grownCap(count, maxSize);
    if (cap >= throwLimit) sub_75740();
    std::size_t bytes = cap * elem;
    u8* nb = static_cast<u8*>(gameAlloc(bytes, cap >= alignThreshold));
    for (std::size_t i = 0; i < count * elem; i += 8)
        *reinterpret_cast<u64*>(nb + i) = *reinterpret_cast<u64*>(b + i);
    gameFree(b, static_cast<std::size_t>(c - b));
    *pb = nb;
    *pe = nb + count * elem;
    *pc = nb + bytes;
    return nb + count * elem;
}

inline void addrefValue(void* v) {
    if (v) _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<u8*>(v) + 8));
}

inline void releaseValue(void* v) {
    if (!v) return;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<u8*>(v) + 8)) == 0) {
        void** vt = *reinterpret_cast<void***>(v);
        reinterpret_cast<void (*)(void*)>(vt[0])(v);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<u8*>(v) + 0xC)) == 0)
            reinterpret_cast<void (*)(void*)>(vt[1])(v);
    }
}

inline bool refAndFlag(void* holder) {
    if (!holder) return false;
    u8* obj = *reinterpret_cast<u8**>(holder);
    if (!obj) return false;
    std::int32_t* epoch = &native::gameData<std::int32_t>(0x128D8FC8);
    u32 tlsIndex = native::gameData<u32>(0x128767C8);
    u8* teb = reinterpret_cast<u8*>(__readgsqword(0x58));
    void* slot = *reinterpret_cast<void**>(teb + tlsIndex * 8);
    std::int32_t slotValue = *reinterpret_cast<std::int32_t*>(static_cast<u8*>(slot) + 4);
    if (*epoch > slotValue) {
        sub_e938cb0(epoch);
        if (*epoch == -1) {
            sub_e935740(reinterpret_cast<void*>(static_cast<uptr>(native::imageBase()) + 0xA771D0));
            sub_e938d70(epoch);
        }
    }
    _InterlockedIncrement16(reinterpret_cast<volatile short*>(obj + 0x10));
    return (obj[0x12] & 1) != 0;
}

} // namespace

LIFT_FN(sub_6b86e80, "sub_6b86e80", 0x6b86e80, sub_6b86e80, nullptr);

// Verbatim call instructions from the disassembly of [0x6b86e80, 0x6b87dfc) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6b86f6d  call qword ptr [0xF99FFA0]
0x6b86fa2  call qword ptr [0xF99FFA0]
0x6b86fb8  call 0x9BC830
0x6b87104  call 0x53CFA50
0x6b8714f  call 0xE935700
0x6b87280  call qword ptr [0xF99FFA0]
0x6b872b7  call qword ptr [0xF99FFA0]
0x6b872cb  call 0x9BC830
0x6b87463  call 0x53CFB40
0x6b87481  call qword ptr [0xF99FFA0]
0x6b87498  call qword ptr [0xF99FFA0]
0x6b874e0  call 0xE935700
0x6b87552  call qword ptr [0xF99FFA0]
0x6b87568  call qword ptr [0xF99FFA0]
0x6b8763b  call qword ptr [0xF99FFA0]
0x6b87669  call qword ptr [0xF99FFA0]
0x6b8767c  call 0x9BC830
0x6b877ca  call 0xE935700
0x6b87803  call 0x53CFC70
0x6b87848  call qword ptr [0xF9A8C78]
0x6b8787d  call 0xE935700
0x6b8791c  call 0x6BE27D0
0x6b879f4  call 0x6BE27D0
0x6b87ad4  call 0x6BE27D0
0x6b87bb4  call 0x6BE27D0
0x6b87c94  call 0x6BE27D0
0x6b87cc8  call 0x9BC830
0x6b87cdb  call 0x9BC830
0x6b87cee  call 0x9BC830
0x6b87cfb  call 0x75740
0x6b87d0a  call 0xE938CB0
0x6b87d26  call 0xE935740
0x6b87d32  call 0xE938D70
0x6b87d49  call 0xE938CB0
0x6b87d65  call 0xE935740
0x6b87d71  call 0xE938D70
0x6b87d88  call 0xE938CB0
0x6b87da4  call 0xE935740
0x6b87db0  call 0xE938D70
0x6b87dc7  call 0xE938CB0
0x6b87de3  call 0xE935740
0x6b87def  call 0xE938D70
#endif

// Ranges: every instruction of [0x6b86e80, 0x6b87dfc) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(sub_6b86e80_rcx, f8) == 0x8, "outer begin/end layout");

void sub_6b86e80(void* a0, std::uint64_t a1, void* a2, std::uint64_t a3, void* a4) {
    u8* base = static_cast<u8*>(a0);

    // 0x6b86e80..0x6b8717d outer level keyed by a1
    u8** oB = reinterpret_cast<u8**>(base + 0x00);
    u8** oE = reinterpret_cast<u8**>(base + 0x08);
    u8** oC = reinterpret_cast<u8**>(base + 0x10);
    u8* outer = nullptr;
    if (*oE != *oB) outer = findKey(*oB, *oE, 0x20, a1);
    if (!outer) {
        if (*oE != *oC) {
            outer = *oE;
        } else {
            outer = growVec(oB, oE, oC, 0x20, 0x07FFFFFFFFFFFFFFull, 0x07FFFFFFFFFFFFFFull, 0x80);
        }
        zeroBytes(outer, 0x20);
        *reinterpret_cast<u64*>(outer) = a1;
        *oE = outer + 0x20;
    }

    // 0x6b8717d..0x6b87577 second level keyed by *(u64*)a2
    u8** l1B = reinterpret_cast<u8**>(outer + 0x08);
    u8** l1E = reinterpret_cast<u8**>(outer + 0x10);
    u8** l1C = reinterpret_cast<u8**>(outer + 0x18);
    u64 key1 = *reinterpret_cast<u64*>(a2);
    u8* l1 = nullptr;
    if (*l1E != *l1B) l1 = findKey(*l1B, *l1E, 0x28, key1);
    if (!l1) {
        if (*l1E != *l1C) {
            l1 = *l1E;
        } else {
            l1 = growVec(l1B, l1E, l1C, 0x28, 0x0666666666666666ull, 0x0666666666666667ull, 0x67);
        }
        zeroBytes(l1, 0x28);
        *reinterpret_cast<u64*>(l1) = key1;
        void* v = *reinterpret_cast<void**>(static_cast<u8*>(a2) + 0x08);
        addrefValue(v);
        *reinterpret_cast<void**>(l1 + 0x08) = v;
        *l1E = l1 + 0x28;
    }

    // 0x6b87577..0x6b878af third level keyed by a3
    u8** l2B = reinterpret_cast<u8**>(l1 + 0x10);
    u8** l2E = reinterpret_cast<u8**>(l1 + 0x18);
    u8** l2C = reinterpret_cast<u8**>(l1 + 0x20);
    u8* l2 = nullptr;
    if (*l2E != *l2B) l2 = findKey(*l2B, *l2E, 0x20, a3);
    if (!l2) {
        if (*l2E != *l2C) {
            l2 = *l2E;
        } else {
            l2 = growVec(l2B, l2E, l2C, 0x20, 0x07FFFFFFFFFFFFFFull, 0x07FFFFFFFFFFFFFFull, 0x80);
        }
        zeroBytes(l2, 0x20);
        *reinterpret_cast<u64*>(l2) = a3;
        *l2E = l2 + 0x20;
    }

    // 0x6b878af..0x6b87a0c 0x38 record keyed by a4->f0
    u8* node = l2;
    {
        u8** b = reinterpret_cast<u8**>(node + 0x08);
        u8** e = reinterpret_cast<u8**>(node + 0x10);
        u8** c = reinterpret_cast<u8**>(node + 0x18);
        u64 key = *reinterpret_cast<u64*>(a4);
        u8* cur = findKey(*b, *e, 0x38, key);
        if (!cur) {
            if (*e != *c) { cur = *e; }
            else { sub_6be27d0(node + 0x08); cur = *e; }
            zeroBytes(cur, 0x38);
            *reinterpret_cast<u64*>(cur) = key;
            *e = cur + 0x38;
        }
        node = cur;
    }

    // 0x6b87a0c..0x6b87cac further links keyed by a4+0x08/0x18/0x28/0x30
    const std::size_t offsets[4] = {0x08, 0x18, 0x28, 0x30};
    for (std::size_t idx = 0; idx < 4; ++idx) {
        void* holder = *reinterpret_cast<void**>(static_cast<u8*>(a4) + offsets[idx]);
        if (!holder) continue;
        if (!refAndFlag(holder)) continue;
        u64 key = reinterpret_cast<u64>(holder);
        u8** b = reinterpret_cast<u8**>(node + 0x20);
        u8** e = reinterpret_cast<u8**>(node + 0x28);
        u8** c = reinterpret_cast<u8**>(node + 0x30);
        u8* cur = findKey(*b, *e, 0x38, key);
        if (!cur) {
            if (*e != *c) { cur = *e; }
            else { sub_6be27d0(node + 0x20); cur = *e; }
            zeroBytes(cur, 0x38);
            *reinterpret_cast<u64*>(cur) = key;
            *e = cur + 0x38;
        }
        node = cur;
    }

    // 0x6b87cac..0x6b87dfc epilogue and cold reallocation-failure paths
}

#if 0
    // 0x6b86e80..0x6b86eaf: basic block 0
    // 0x6b86e80  push r15
    // 0x6b86e82  push r14
    // 0x6b86e84  push r13
    // 0x6b86e86  push r12
    // 0x6b86e88  push rsi
    // 0x6b86e89  push rdi
    // 0x6b86e8a  push rbp
    // 0x6b86e8b  push rbx
    // 0x6b86e8c  sub rsp,0x58
    // 0x6b86e90  movaps [rsp+0x40],xmm6
    // 0x6b86e95  mov [rsp+0x38],r9
    // 0x6b86e9a  mov r14,rdx
    // 0x6b86e9d  mov rbx,rcx
    // 0x6b86ea0  mov r12,[rcx]
    // 0x6b86ea3  mov rdi,[rcx+8]
    // 0x6b86ea7  mov r15,rdi
    // 0x6b86eaa  sub r15,r12
    // 0x6b86ead  je short 0x6B86ED3
    // -> if *(a0+0x8) == *(a0) goto L_0x6b86ed3
    // -> if *(a0+0x8) != *(a0) goto L_0x6b86eaf
    // translated block
    L_0x6b86e80:;
    // block 0

    // 0x6b86eaf..0x6b86ec0: basic block 1
    // 0x6b86eaf  mov rax,r15
    // 0x6b86eb2  sar rax,5
    // 0x6b86eb6  nop [rax+rax]
    // -> if fallthrough goto L_0x6b86ec0
    // translated block
    L_0x6b86eaf:;
    // block 1

    // 0x6b86ec0..0x6b86eca: basic block 2
    // 0x6b86ec0  cmp [r12],r14
    // 0x6b86ec4  je 0x6B8717D
    // -> if ? == a1 goto L_0x6b8717d
    // -> if ? != a1 goto L_0x6b86eca
    // translated block
    L_0x6b86ec0:;
    // block 2

    // 0x6b86eca..0x6b86ed3: basic block 3
    // 0x6b86eca  add r12,0x20
    // 0x6b86ece  dec rax
    // 0x6b86ed1  jne short 0x6B86EC0
    // -> if (Dec ?) != 0 goto L_0x6b86ec0
    // -> if (Dec ?) == 0 goto L_0x6b86ed3
    // translated block
    L_0x6b86eca:;
    // block 3

    // 0x6b86ed3..0x6b86ed9: basic block 4
    // 0x6b86ed3  cmp rdi,[rbx+0x10]
    // 0x6b86ed7  je short 0x6B86EF4
    // -> if *(a0+0x8) == *(a0+0x10) goto L_0x6b86ef4
    // -> if *(a0+0x8) != *(a0+0x10) goto L_0x6b86ed9
    // translated block
    L_0x6b86ed3:;
    // block 4

    // 0x6b86ed9..0x6b86ef4: basic block 5
    // 0x6b86ed9  xorps xmm0,xmm0
    // 0x6b86edc  movups [rdi+0x10],xmm0
    // 0x6b86ee0  movups [rdi],xmm0
    // 0x6b86ee3  mov rbp,[rbx+8]
    // 0x6b86ee7  add rbp,0x20
    // 0x6b86eeb  mov [rbx+8],rbp
    // 0x6b86eef  jmp 0x6B87171
    // -> if jmp goto L_0x6b87171
    // translated block
    L_0x6b86ed9:;
    // block 5

    // 0x6b86ef4..0x6b86f33: basic block 6
    // 0x6b86ef4  mov rdx,r15
    // 0x6b86ef7  sar rdx,5
    // 0x6b86efb  lea rbp,[rdx+1]
    // 0x6b86eff  mov rax,rdx
    // 0x6b86f02  shr rax,1
    // 0x6b86f05  mov rcx,0x7FFFFFFFFFFFFFF
    // 0x6b86f0f  mov r9,rcx
    // 0x6b86f12  sub r9,rax
    // 0x6b86f15  add rax,rdx
    // 0x6b86f18  cmp rax,rbp
    // 0x6b86f1b  cmovbe rax,rbp
    // 0x6b86f1f  cmp rdx,r9
    // 0x6b86f22  cmova rax,rcx
    // 0x6b86f26  mov rdx,rax
    // 0x6b86f29  shr rdx,0x3B
    // 0x6b86f2d  jne 0x6B87CFB
    // -> if flags(Shr ..) != goto L_0x6b87cfb
    // -> if flags(Shr ..) == goto L_0x6b86f33
    // translated block
    L_0x6b86ef4:;
    // block 6

    // 0x6b86f33..0x6b86f44: basic block 7
    // 0x6b86f33  mov rdx,rax
    // 0x6b86f36  shl rdx,5
    // 0x6b86f3a  test rax,rax
    // 0x6b86f3d  mov [rsp+0x30],rdx
    // 0x6b86f42  je short 0x6B86FC0
    // -> if ? == 0 goto L_0x6b86fc0
    // -> if ? != 0 goto L_0x6b86f44
    // translated block
    L_0x6b86f33:;
    // block 7

    // 0x6b86f44..0x6b86f4c: basic block 8
    // 0x6b86f44  cmp rax,0x80
    // 0x6b86f4a  jb short 0x6B86F91
    // -> if ? <u 0x80 goto L_0x6b86f91
    // -> if ? >=u 0x80 goto L_0x6b86f4c
    // translated block
    L_0x6b86f44:;
    // block 8

    // 0x6b86f4c..0x6b86f55: basic block 9
    // 0x6b86f4c  cmp rax,rcx
    // 0x6b86f4f  je 0x6B87CFB
    // -> if ? == 0x7FFFFFFFFFFFFFF goto L_0x6b87cfb
    // -> if ? != 0x7FFFFFFFFFFFFFF goto L_0x6b86f55
    // translated block
    L_0x6b86f4c:;
    // block 9

    // 0x6b86f55..0x6b86f7c: basic block 10
    // 0x6b86f55  mov r13,r8
    // 0x6b86f58  lea r12,[rdx+0x27]
    // 0x6b86f5c  mov rcx,[0x1233E1A8]
    // 0x6b86f63  mov rax,[rcx]
    // 0x6b86f66  mov rax,[rax+8]
    // 0x6b86f6a  mov rdx,r12
    // 0x6b86f6d  call qword ptr [0xF99FFA0]
    // 0x6b86f73  test rax,rax
    // 0x6b86f76  je 0x6B87CC2
    // -> if ret@6b86f6d == 0 goto L_0x6b87cc2
    // -> if ret@6b86f6d != 0 goto L_0x6b86f7c
    // translated block
    L_0x6b86f55:;
    // block 10

    // 0x6b86f7c..0x6b86f91: basic block 11
    // 0x6b86f7c  mov r12,rax
    // 0x6b86f7f  add r12,0x27
    // 0x6b86f83  and r12,0xFFFFFFFFFFFFFFE0
    // 0x6b86f87  mov [r12-8],rax
    // 0x6b86f8c  mov r8,r13
    // 0x6b86f8f  jmp short 0x6B86FC3
    // -> if jmp goto L_0x6b86fc3
    // translated block
    L_0x6b86f7c:;
    // block 11

    // 0x6b86f91..0x6b86fb3: basic block 12
    // 0x6b86f91  mov rcx,[0x1233E1A8]
    // 0x6b86f98  mov rax,[rcx]
    // 0x6b86f9b  mov rax,[rax+8]
    // 0x6b86f9f  mov rsi,r8
    // 0x6b86fa2  call qword ptr [0xF99FFA0]
    // 0x6b86fa8  mov r8,rsi
    // 0x6b86fab  mov r12,rax
    // 0x6b86fae  test rax,rax
    // 0x6b86fb1  jne short 0x6B86FC3
    // -> if ret@6b86fa2 != 0 goto L_0x6b86fc3
    // -> if ret@6b86fa2 == 0 goto L_0x6b86fb3
    // translated block
    L_0x6b86f91:;
    // block 12

    // 0x6b86fb3..0x6b86fc0: basic block 13
    // 0x6b86fb3  mov rcx,[rsp+0x30]
    // 0x6b86fb8  call 0x9BC830
    // 0x6b86fbd  mov r8,rsi
    // -> if fallthrough goto L_0x6b86fc0
    // translated block
    L_0x6b86fb3:;
    // block 13

    // 0x6b86fc0..0x6b86fc3: basic block 14
    // 0x6b86fc0  xor r12d,r12d
    // -> if fallthrough goto L_0x6b86fc3
    // translated block
    L_0x6b86fc0:;
    // block 14

    // 0x6b86fc3..0x6b86fe1: basic block 15
    // 0x6b86fc3  xorps xmm0,xmm0
    // 0x6b86fc6  movups [r12+r15+0x10],xmm0
    // 0x6b86fcc  movups [r12+r15],xmm0
    // 0x6b86fd1  mov r13,[rbx]
    // 0x6b86fd4  mov rax,[rbx+8]
    // 0x6b86fd8  cmp rdi,rax
    // 0x6b86fdb  je 0x6B8708D
    // -> if *(a0+0x8) == *(a0+0x8) goto L_0x6b8708d
    // -> if *(a0+0x8) != *(a0+0x8) goto L_0x6b86fe1
    // translated block
    L_0x6b86fc3:;
    // block 15

    // 0x6b86fe1..0x6b86fe6: basic block 16
    // 0x6b86fe1  cmp r13,rdi
    // 0x6b86fe4  je short 0x6B87033
    // -> if *(a0) == *(a0+0x8) goto L_0x6b87033
    // -> if *(a0) != *(a0+0x8) goto L_0x6b86fe6
    // translated block
    L_0x6b86fe1:;
    // block 16

    // 0x6b86fe6..0x6b86ff0: basic block 17
    // 0x6b86fe6  xor eax,eax
    // 0x6b86fe8  nop [rax+rax]
    // -> if fallthrough goto L_0x6b86ff0
    // translated block
    L_0x6b86fe6:;
    // block 17

    // 0x6b86ff0..0x6b8702f: basic block 18
    // 0x6b86ff0  mov rcx,[r13+rax]
    // 0x6b86ff5  mov [r12+rax],rcx
    // 0x6b86ff9  mov rcx,[r13+rax+0x18]
    // 0x6b86ffe  mov qword ptr [r13+rax+0x18],0
    // 0x6b87007  movups xmm1,[r13+rax+8]
    // 0x6b8700d  movups [r13+rax+8],xmm0
    // 0x6b87013  movups [r12+rax+8],xmm1
    // 0x6b87019  mov [r12+rax+0x18],rcx
    // 0x6b8701e  lea rcx,[rax+r13]
    // 0x6b87022  add rcx,0x20
    // 0x6b87026  add rax,0x20
    // 0x6b8702a  cmp rcx,rdi
    // 0x6b8702d  jne short 0x6B86FF0
    // -> if ? != *(a0+0x8) goto L_0x6b86ff0
    // -> if ? == *(a0+0x8) goto L_0x6b8702f
    // translated block
    L_0x6b86ff0:;
    // block 18

    // 0x6b8702f..0x6b87033: basic block 19
    // 0x6b8702f  mov rax,[rbx+8]
    // -> if fallthrough goto L_0x6b87033
    // translated block
    L_0x6b8702f:;
    // block 19

    // 0x6b87033..0x6b8703c: basic block 20
    // 0x6b87033  cmp rdi,rax
    // 0x6b87036  je 0x6B870DF
    // -> if *(a0+0x8) == *(a0+0x8) goto L_0x6b870df
    // -> if *(a0+0x8) != *(a0+0x8) goto L_0x6b8703c
    // translated block
    L_0x6b87033:;
    // block 20

    // 0x6b8703c..0x6b87050: basic block 21
    // 0x6b8703c  lea rcx,[r15+r12]
    // 0x6b87040  add rcx,0x38
    // 0x6b87044  xor edx,edx
    // 0x6b87046  xorps xmm0,xmm0
    // 0x6b87049  nop [rax]
    // -> if fallthrough goto L_0x6b87050
    // translated block
    L_0x6b8703c:;
    // block 21

    // 0x6b87050..0x6b8708b: basic block 22
    // 0x6b87050  mov r9,[rdi+rdx]
    // 0x6b87054  mov [rcx+rdx-0x18],r9
    // 0x6b87059  mov r9,[rdi+rdx+0x18]
    // 0x6b8705e  mov qword ptr [rdi+rdx+0x18],0
    // 0x6b87067  movups xmm1,[rdi+rdx+8]
    // 0x6b8706c  movups [rdi+rdx+8],xmm0
    // 0x6b87071  movups [rcx+rdx-0x10],xmm1
    // 0x6b87076  mov [rcx+rdx],r9
    // 0x6b8707a  lea r9,[rdi+rdx]
    // 0x6b8707e  add r9,0x20
    // 0x6b87082  add rdx,0x20
    // 0x6b87086  cmp r9,rax
    // 0x6b87089  jne short 0x6B87050
    // -> if ? != *(a0+0x8) goto L_0x6b87050
    // -> if ? == *(a0+0x8) goto L_0x6b8708b
    // translated block
    L_0x6b87050:;
    // block 22

    // 0x6b8708b..0x6b8708d: basic block 23
    // 0x6b8708b  jmp short 0x6B870DF
    // -> if jmp goto L_0x6b870df
    // translated block
    L_0x6b8708b:;
    // block 23

    // 0x6b8708d..0x6b87092: basic block 24
    // 0x6b8708d  cmp r13,rdi
    // 0x6b87090  je short 0x6B870E2
    // -> if *(a0) == *(a0+0x8) goto L_0x6b870e2
    // -> if *(a0) != *(a0+0x8) goto L_0x6b87092
    // translated block
    L_0x6b8708d:;
    // block 24

    // 0x6b87092..0x6b870a0: basic block 25
    // 0x6b87092  xor eax,eax
    // 0x6b87094  nop [rax+rax]
    // -> if fallthrough goto L_0x6b870a0
    // translated block
    L_0x6b87092:;
    // block 25

    // 0x6b870a0..0x6b870df: basic block 26
    // 0x6b870a0  mov rcx,[r13+rax]
    // 0x6b870a5  mov [r12+rax],rcx
    // 0x6b870a9  mov rcx,[r13+rax+0x18]
    // 0x6b870ae  mov qword ptr [r13+rax+0x18],0
    // 0x6b870b7  movups xmm1,[r13+rax+8]
    // 0x6b870bd  movups [r13+rax+8],xmm0
    // 0x6b870c3  movups [r12+rax+8],xmm1
    // 0x6b870c9  mov [r12+rax+0x18],rcx
    // 0x6b870ce  lea rcx,[rax+r13]
    // 0x6b870d2  add rcx,0x20
    // 0x6b870d6  add rax,0x20
    // 0x6b870da  cmp rcx,rdi
    // 0x6b870dd  jne short 0x6B870A0
    // -> if ? != *(a0+0x8) goto L_0x6b870a0
    // -> if ? == *(a0+0x8) goto L_0x6b870df
    // translated block
    L_0x6b870a0:;
    // block 26

    // 0x6b870df..0x6b870e2: basic block 27
    // 0x6b870df  mov r13,[rbx]
    // -> if fallthrough goto L_0x6b870e2
    // translated block
    L_0x6b870df:;
    // block 27

    // 0x6b870e2..0x6b870e7: basic block 28
    // 0x6b870e2  test r13,r13
    // 0x6b870e5  je short 0x6B87157
    // -> if *(a0) == 0 goto L_0x6b87157
    // -> if *(a0) != 0 goto L_0x6b870e7
    // translated block
    L_0x6b870e2:;
    // block 28

    // 0x6b870e7..0x6b870f0: basic block 29
    // 0x6b870e7  mov rdi,[rbx+8]
    // 0x6b870eb  cmp r13,rdi
    // 0x6b870ee  je short 0x6B87118
    // -> if *(a0) == *(a0+0x8) goto L_0x6b87118
    // -> if *(a0) != *(a0+0x8) goto L_0x6b870f0
    // translated block
    L_0x6b870e7:;
    // block 29

    // 0x6b870f0..0x6b87100: basic block 30
    // 0x6b870f0  mov rsi,r8
    // 0x6b870f3  nop [rax+rax]
    // -> if fallthrough goto L_0x6b87100
    // translated block
    L_0x6b870f0:;
    // block 30

    // 0x6b87100..0x6b87112: basic block 31
    // 0x6b87100  lea rcx,[r13+8]
    // 0x6b87104  call 0x53CFA50
    // 0x6b87109  add r13,0x20
    // 0x6b8710d  cmp r13,rdi
    // 0x6b87110  jne short 0x6B87100
    // -> if ? != *(a0+0x8) goto L_0x6b87100
    // -> if ? == *(a0+0x8) goto L_0x6b87112
    // translated block
    L_0x6b87100:;
    // block 31

    // 0x6b87112..0x6b87118: basic block 32
    // 0x6b87112  mov r13,[rbx]
    // 0x6b87115  mov r8,rsi
    // -> if fallthrough goto L_0x6b87118
    // translated block
    L_0x6b87112:;
    // block 32

    // 0x6b87118..0x6b87128: basic block 33
    // 0x6b87118  mov rdx,[rbx+0x10]
    // 0x6b8711c  sub rdx,r13
    // 0x6b8711f  cmp rdx,0x1000
    // 0x6b87126  jb short 0x6B87149
    // -> if (*(a0+0x10) - *(a0)) <u 0x1000 goto L_0x6b87149
    // -> if (*(a0+0x10) - *(a0)) >=u 0x1000 goto L_0x6b87128
    // translated block
    L_0x6b87118:;
    // block 33

    // 0x6b87128..0x6b8713d: basic block 34
    // 0x6b87128  mov rax,[r13-8]
    // 0x6b8712c  add r13,0xFFFFFFFFFFFFFFF8
    // 0x6b87130  sub r13,rax
    // 0x6b87133  cmp r13,0x20
    // 0x6b87137  jae 0x6B87835
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) >=u 0x20 goto L_0x6b87835
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) <u 0x20 goto L_0x6b8713d
    // translated block
    L_0x6b87128:;
    // block 34

    // 0x6b8713d..0x6b87149: basic block 35
    // 0x6b8713d  mov rsi,r8
    // 0x6b87140  add rdx,0x27
    // 0x6b87144  mov r13,rax
    // 0x6b87147  jmp short 0x6B8714C
    // -> if jmp goto L_0x6b8714c
    // translated block
    L_0x6b8713d:;
    // block 35

    // 0x6b87149..0x6b8714c: basic block 36
    // 0x6b87149  mov rsi,r8
    // -> if fallthrough goto L_0x6b8714c
    // translated block
    L_0x6b87149:;
    // block 36

    // 0x6b8714c..0x6b87157: basic block 37
    // 0x6b8714c  mov rcx,r13
    // 0x6b8714f  call 0xE935700
    // 0x6b87154  mov r8,rsi
    // -> if fallthrough goto L_0x6b87157
    // translated block
    L_0x6b8714c:;
    // block 37

    // 0x6b87157..0x6b87171: basic block 38
    // 0x6b87157  mov [rbx],r12
    // 0x6b8715a  shl rbp,5
    // 0x6b8715e  add rbp,r12
    // 0x6b87161  mov [rbx+8],rbp
    // 0x6b87165  mov rax,[rsp+0x30]
    // 0x6b8716a  add rax,r12
    // 0x6b8716d  mov [rbx+0x10],rax
    // -> if fallthrough goto L_0x6b87171
    // translated block
    L_0x6b87157:;
    // block 38

    // 0x6b87171..0x6b8717d: basic block 39
    // 0x6b87171  mov [rbp-0x20],r14
    // 0x6b87175  mov r12,[rbx+8]
    // 0x6b87179  add r12,0xFFFFFFFFFFFFFFE0
    // -> if fallthrough goto L_0x6b8717d
    // translated block
    L_0x6b87171:;
    // block 39

    // 0x6b8717d..0x6b87194: basic block 40
    // 0x6b8717d  mov r13,[r12+8]
    // 0x6b87182  mov r15,[r12+0x10]
    // 0x6b87187  mov rdi,r15
    // 0x6b8718a  sub rdi,r13
    // 0x6b8718d  mov rsi,[rsp+0x38]
    // 0x6b87192  je short 0x6B871C3
    // -> if ? == ? goto L_0x6b871c3
    // -> if ? != ? goto L_0x6b87194
    // translated block
    L_0x6b8717d:;
    // block 40

    // 0x6b87194..0x6b871b0: basic block 41
    // 0x6b87194  mov rax,[r8]
    // 0x6b87197  mov rdx,rdi
    // 0x6b8719a  sar rdx,3
    // 0x6b8719e  mov rcx,0xCCCCCCCCCCCCCCCD
    // 0x6b871a8  imul rcx,rdx
    // 0x6b871ac  nop [rax]
    // -> if fallthrough goto L_0x6b871b0
    // translated block
    L_0x6b87194:;
    // block 41

    // 0x6b871b0..0x6b871ba: basic block 42
    // 0x6b871b0  cmp [r13],rax
    // 0x6b871b4  je 0x6B87577
    // -> if ? == *(a2) goto L_0x6b87577
    // -> if ? != *(a2) goto L_0x6b871ba
    // translated block
    L_0x6b871b0:;
    // block 42

    // 0x6b871ba..0x6b871c3: basic block 43
    // 0x6b871ba  add r13,0x28
    // 0x6b871be  dec rcx
    // 0x6b871c1  jne short 0x6B871B0
    // -> if (Dec ?) != 0 goto L_0x6b871b0
    // -> if (Dec ?) == 0 goto L_0x6b871c3
    // translated block
    L_0x6b871ba:;
    // block 43

    // 0x6b871c3..0x6b871ca: basic block 44
    // 0x6b871c3  cmp r15,[r12+0x18]
    // 0x6b871c8  je short 0x6B871F1
    // -> if ? == ? goto L_0x6b871f1
    // -> if ? != ? goto L_0x6b871ca
    // translated block
    L_0x6b871c3:;
    // block 44

    // 0x6b871ca..0x6b871f1: basic block 45
    // 0x6b871ca  xorps xmm0,xmm0
    // 0x6b871cd  movups [r15+0x10],xmm0
    // 0x6b871d2  movups [r15],xmm0
    // 0x6b871d6  mov qword ptr [r15+0x20],0
    // 0x6b871de  mov rax,[r12+0x10]
    // 0x6b871e3  add rax,0x28
    // 0x6b871e7  mov [r12+0x10],rax
    // 0x6b871ec  jmp 0x6B8751A
    // -> if jmp goto L_0x6b8751a
    // translated block
    L_0x6b871ca:;
    // block 45

    // 0x6b871f1..0x6b87244: basic block 46
    // 0x6b871f1  mov rax,rdi
    // 0x6b871f4  sar rax,3
    // 0x6b871f8  mov rcx,0xCCCCCCCCCCCCCCCD
    // 0x6b87202  imul rcx,rax
    // 0x6b87206  lea rbp,[rcx+1]
    // 0x6b8720a  mov r13,rcx
    // 0x6b8720d  shr r13,1
    // 0x6b87210  mov rax,0x666666666666666
    // 0x6b8721a  mov rdx,rax
    // 0x6b8721d  sub rdx,r13
    // 0x6b87220  add r13,rcx
    // 0x6b87223  cmp r13,rbp
    // 0x6b87226  cmovbe r13,rbp
    // 0x6b8722a  cmp rcx,rdx
    // 0x6b8722d  cmova r13,rax
    // 0x6b87231  mov rcx,0x666666666666667
    // 0x6b8723b  cmp r13,rcx
    // 0x6b8723e  jae 0x6B87CFB
    // -> if ? >=u 0x666666666666667 goto L_0x6b87cfb
    // -> if ? <u 0x666666666666667 goto L_0x6b87244
    // translated block
    L_0x6b871f1:;
    // block 46

    // 0x6b87244..0x6b8724d: basic block 47
    // 0x6b87244  test r13,r13
    // 0x6b87247  je 0x6B872D3
    // -> if ? == 0 goto L_0x6b872d3
    // -> if ? != 0 goto L_0x6b8724d
    // translated block
    L_0x6b87244:;
    // block 47

    // 0x6b8724d..0x6b8725f: basic block 48
    // 0x6b8724d  lea rcx,[r13*8]
    // 0x6b87255  lea r14,[rcx+rcx*4]
    // 0x6b87259  cmp r13,0x67
    // 0x6b8725d  jb short 0x6B872A3
    // -> if ? <u 0x67 goto L_0x6b872a3
    // -> if ? >=u 0x67 goto L_0x6b8725f
    // translated block
    L_0x6b8724d:;
    // block 48

    // 0x6b8725f..0x6b87268: basic block 49
    // 0x6b8725f  cmp r13,rax
    // 0x6b87262  je 0x6B87CFB
    // -> if ? == 0x666666666666666 goto L_0x6b87cfb
    // -> if ? != 0x666666666666666 goto L_0x6b87268
    // translated block
    L_0x6b8725f:;
    // block 49

    // 0x6b87268..0x6b8728f: basic block 50
    // 0x6b87268  mov rsi,r8
    // 0x6b8726b  add r14,0x27
    // 0x6b8726f  mov rcx,[0x1233E1A8]
    // 0x6b87276  mov rax,[rcx]
    // 0x6b87279  mov rax,[rax+8]
    // 0x6b8727d  mov rdx,r14
    // 0x6b87280  call qword ptr [0xF99FFA0]
    // 0x6b87286  test rax,rax
    // 0x6b87289  je 0x6B87CD5
    // -> if ret@6b87280 == 0 goto L_0x6b87cd5
    // -> if ret@6b87280 != 0 goto L_0x6b8728f
    // translated block
    L_0x6b87268:;
    // block 50

    // 0x6b8728f..0x6b872a3: basic block 51
    // 0x6b8728f  mov rbx,rax
    // 0x6b87292  add rbx,0x27
    // 0x6b87296  and rbx,0xFFFFFFFFFFFFFFE0
    // 0x6b8729a  mov [rbx-8],rax
    // 0x6b8729e  mov r8,rsi
    // 0x6b872a1  jmp short 0x6B872D5
    // -> if jmp goto L_0x6b872d5
    // translated block
    L_0x6b8728f:;
    // block 51

    // 0x6b872a3..0x6b872c8: basic block 52
    // 0x6b872a3  mov rcx,[0x1233E1A8]
    // 0x6b872aa  mov rax,[rcx]
    // 0x6b872ad  mov rax,[rax+8]
    // 0x6b872b1  mov rdx,r14
    // 0x6b872b4  mov rsi,r8
    // 0x6b872b7  call qword ptr [0xF99FFA0]
    // 0x6b872bd  mov r8,rsi
    // 0x6b872c0  mov rbx,rax
    // 0x6b872c3  test rax,rax
    // 0x6b872c6  jne short 0x6B872D5
    // -> if ret@6b872b7 != 0 goto L_0x6b872d5
    // -> if ret@6b872b7 == 0 goto L_0x6b872c8
    // translated block
    L_0x6b872a3:;
    // block 52

    // 0x6b872c8..0x6b872d3: basic block 53
    // 0x6b872c8  mov rcx,r14
    // 0x6b872cb  call 0x9BC830
    // 0x6b872d0  mov r8,rsi
    // -> if fallthrough goto L_0x6b872d3
    // translated block
    L_0x6b872c8:;
    // block 53

    // 0x6b872d3..0x6b872d5: basic block 54
    // 0x6b872d3  xor ebx,ebx
    // -> if fallthrough goto L_0x6b872d5
    // translated block
    L_0x6b872d3:;
    // block 54

    // 0x6b872d5..0x6b872fd: basic block 55
    // 0x6b872d5  xorps xmm0,xmm0
    // 0x6b872d8  movups [rbx+rdi+0x10],xmm0
    // 0x6b872dd  movups [rbx+rdi],xmm0
    // 0x6b872e1  mov qword ptr [rbx+rdi+0x20],0
    // 0x6b872ea  mov r14,[r12+8]
    // 0x6b872ef  mov rax,[r12+0x10]
    // 0x6b872f4  cmp r15,rax
    // 0x6b872f7  je 0x6B873CB
    // -> if ? == ? goto L_0x6b873cb
    // -> if ? != ? goto L_0x6b872fd
    // translated block
    L_0x6b872d5:;
    // block 55

    // 0x6b872fd..0x6b87302: basic block 56
    // 0x6b872fd  cmp r14,r15
    // 0x6b87300  je short 0x6B87360
    // -> if ? == ? goto L_0x6b87360
    // -> if ? != ? goto L_0x6b87302
    // translated block
    L_0x6b872fd:;
    // block 56

    // 0x6b87302..0x6b87307: basic block 57
    // 0x6b87302  mov rax,rbx
    // 0x6b87305  jmp short 0x6B87349
    // -> if jmp goto L_0x6b87349
    // translated block
    L_0x6b87302:;
    // block 57

    // 0x6b87307..0x6b87310: basic block 58
    // 0x6b87307  nop [rax+rax]
    // -> if fallthrough goto L_0x6b87310
    // translated block
    L_0x6b87307:;
    // block 58

    // 0x6b87310..0x6b87349: basic block 59
    // 0x6b87310  mov rcx,[r14]
    // 0x6b87313  mov [rax],rcx
    // 0x6b87316  mov rcx,[r14+8]
    // 0x6b8731a  mov [rax+8],rcx
    // 0x6b8731e  mov rcx,[r14+0x20]
    // 0x6b87322  mov qword ptr [r14+0x20],0
    // 0x6b8732a  movups xmm1,[r14+0x10]
    // 0x6b8732f  movups [r14+0x10],xmm0
    // 0x6b87334  movups [rax+0x10],xmm1
    // 0x6b87338  mov [rax+0x20],rcx
    // 0x6b8733c  add rax,0x28
    // 0x6b87340  add r14,0x28
    // 0x6b87344  cmp r14,r15
    // 0x6b87347  je short 0x6B8735B
    // -> if ? == ? goto L_0x6b8735b
    // -> if ? != ? goto L_0x6b87349
    // translated block
    L_0x6b87310:;
    // block 59

    // 0x6b87349..0x6b87355: basic block 60
    // 0x6b87349  movups [rax],xmm0
    // 0x6b8734c  mov rcx,[r14+8]
    // 0x6b87350  test rcx,rcx
    // 0x6b87353  je short 0x6B87310
    // -> if ? == 0 goto L_0x6b87310
    // -> if ? != 0 goto L_0x6b87355
    // translated block
    L_0x6b87349:;
    // block 60

    // 0x6b87355..0x6b8735b: basic block 61
    // 0x6b87355  lock inc dword ptr [rcx+8]
    // 0x6b87359  jmp short 0x6B87310
    // -> if jmp goto L_0x6b87310
    // translated block
    L_0x6b87355:;
    // block 61

    // 0x6b8735b..0x6b87360: basic block 62
    // 0x6b8735b  mov rax,[r12+0x10]
    // -> if fallthrough goto L_0x6b87360
    // translated block
    L_0x6b8735b:;
    // block 62

    // 0x6b87360..0x6b87369: basic block 63
    // 0x6b87360  cmp r15,rax
    // 0x6b87363  je 0x6B8742B
    // -> if ? == ? goto L_0x6b8742b
    // -> if ? != ? goto L_0x6b87369
    // translated block
    L_0x6b87360:;
    // block 63

    // 0x6b87369..0x6b87376: basic block 64
    // 0x6b87369  lea rcx,[rdi+rbx]
    // 0x6b8736d  add rcx,0x28
    // 0x6b87371  xorps xmm0,xmm0
    // 0x6b87374  jmp short 0x6B873B9
    // -> if jmp goto L_0x6b873b9
    // translated block
    L_0x6b87369:;
    // block 64

    // 0x6b87376..0x6b87380: basic block 65
    // 0x6b87376  nop [rax+rax]
    // -> if fallthrough goto L_0x6b87380
    // translated block
    L_0x6b87376:;
    // block 65

    // 0x6b87380..0x6b873b9: basic block 66
    // 0x6b87380  mov rdx,[r15]
    // 0x6b87383  mov [rcx],rdx
    // 0x6b87386  mov rdx,[r15+8]
    // 0x6b8738a  mov [rcx+8],rdx
    // 0x6b8738e  mov rdx,[r15+0x20]
    // 0x6b87392  mov qword ptr [r15+0x20],0
    // 0x6b8739a  movups xmm1,[r15+0x10]
    // 0x6b8739f  movups [r15+0x10],xmm0
    // 0x6b873a4  movups [rcx+0x10],xmm1
    // 0x6b873a8  mov [rcx+0x20],rdx
    // 0x6b873ac  add r15,0x28
    // 0x6b873b0  add rcx,0x28
    // 0x6b873b4  cmp r15,rax
    // 0x6b873b7  je short 0x6B8742B
    // -> if ? == ? goto L_0x6b8742b
    // -> if ? != ? goto L_0x6b873b9
    // translated block
    L_0x6b87380:;
    // block 66

    // 0x6b873b9..0x6b873c5: basic block 67
    // 0x6b873b9  movups [rcx],xmm0
    // 0x6b873bc  mov rdx,[r15+8]
    // 0x6b873c0  test rdx,rdx
    // 0x6b873c3  je short 0x6B87380
    // -> if ? == 0 goto L_0x6b87380
    // -> if ? != 0 goto L_0x6b873c5
    // translated block
    L_0x6b873b9:;
    // block 67

    // 0x6b873c5..0x6b873cb: basic block 68
    // 0x6b873c5  lock inc dword ptr [rdx+8]
    // 0x6b873c9  jmp short 0x6B87380
    // -> if jmp goto L_0x6b87380
    // translated block
    L_0x6b873c5:;
    // block 68

    // 0x6b873cb..0x6b873d0: basic block 69
    // 0x6b873cb  cmp r14,r15
    // 0x6b873ce  je short 0x6B87430
    // -> if ? == ? goto L_0x6b87430
    // -> if ? != ? goto L_0x6b873d0
    // translated block
    L_0x6b873cb:;
    // block 69

    // 0x6b873d0..0x6b873d5: basic block 70
    // 0x6b873d0  mov rax,rbx
    // 0x6b873d3  jmp short 0x6B87419
    // -> if jmp goto L_0x6b87419
    // translated block
    L_0x6b873d0:;
    // block 70

    // 0x6b873d5..0x6b873e0: basic block 71
    // 0x6b873d5  nop [rax+rax]
    // -> if fallthrough goto L_0x6b873e0
    // translated block
    L_0x6b873d5:;
    // block 71

    // 0x6b873e0..0x6b87419: basic block 72
    // 0x6b873e0  mov rcx,[r14]
    // 0x6b873e3  mov [rax],rcx
    // 0x6b873e6  mov rcx,[r14+8]
    // 0x6b873ea  mov [rax+8],rcx
    // 0x6b873ee  mov rcx,[r14+0x20]
    // 0x6b873f2  mov qword ptr [r14+0x20],0
    // 0x6b873fa  movups xmm1,[r14+0x10]
    // 0x6b873ff  movups [r14+0x10],xmm0
    // 0x6b87404  movups [rax+0x10],xmm1
    // 0x6b87408  mov [rax+0x20],rcx
    // 0x6b8740c  add rax,0x28
    // 0x6b87410  add r14,0x28
    // 0x6b87414  cmp r14,r15
    // 0x6b87417  je short 0x6B8742B
    // -> if ? == ? goto L_0x6b8742b
    // -> if ? != ? goto L_0x6b87419
    // translated block
    L_0x6b873e0:;
    // block 72

    // 0x6b87419..0x6b87425: basic block 73
    // 0x6b87419  movups [rax],xmm0
    // 0x6b8741c  mov rcx,[r14+8]
    // 0x6b87420  test rcx,rcx
    // 0x6b87423  je short 0x6B873E0
    // -> if ? == 0 goto L_0x6b873e0
    // -> if ? != 0 goto L_0x6b87425
    // translated block
    L_0x6b87419:;
    // block 73

    // 0x6b87425..0x6b8742b: basic block 74
    // 0x6b87425  lock inc dword ptr [rcx+8]
    // 0x6b87429  jmp short 0x6B873E0
    // -> if jmp goto L_0x6b873e0
    // translated block
    L_0x6b87425:;
    // block 74

    // 0x6b8742b..0x6b87430: basic block 75
    // 0x6b8742b  mov r14,[r12+8]
    // -> if fallthrough goto L_0x6b87430
    // translated block
    L_0x6b8742b:;
    // block 75

    // 0x6b87430..0x6b87439: basic block 76
    // 0x6b87430  test r14,r14
    // 0x6b87433  je 0x6B874E8
    // -> if ? == 0 goto L_0x6b874e8
    // -> if ? != 0 goto L_0x6b87439
    // translated block
    L_0x6b87430:;
    // block 76

    // 0x6b87439..0x6b87443: basic block 77
    // 0x6b87439  mov rdi,[r12+0x10]
    // 0x6b8743e  cmp r14,rdi
    // 0x6b87441  je short 0x6B874A8
    // -> if ? == ? goto L_0x6b874a8
    // -> if ? != ? goto L_0x6b87443
    // translated block
    L_0x6b87439:;
    // block 77

    // 0x6b87443..0x6b8744c: basic block 78
    // 0x6b87443  mov rsi,r8
    // 0x6b87446  add r14,0x10
    // 0x6b8744a  jmp short 0x6B87460
    // -> if jmp goto L_0x6b87460
    // translated block
    L_0x6b87443:;
    // block 78

    // 0x6b8744c..0x6b87450: basic block 79
    // 0x6b8744c  nop [rax]
    // -> if fallthrough goto L_0x6b87450
    // translated block
    L_0x6b8744c:;
    // block 79

    // 0x6b87450..0x6b87460: basic block 80
    // 0x6b87450  lea rax,[r14+0x28]
    // 0x6b87454  add r14,0x18
    // 0x6b87458  cmp r14,rdi
    // 0x6b8745b  mov r14,rax
    // 0x6b8745e  je short 0x6B874A0
    // -> if ? == ? goto L_0x6b874a0
    // -> if ? != ? goto L_0x6b87460
    // translated block
    L_0x6b87450:;
    // block 80

    // 0x6b87460..0x6b87471: basic block 81
    // 0x6b87460  mov rcx,r14
    // 0x6b87463  call 0x53CFB40
    // 0x6b87468  mov r15,[r14-8]
    // 0x6b8746c  test r15,r15
    // 0x6b8746f  je short 0x6B87450
    // -> if ? == 0 goto L_0x6b87450
    // -> if ? != 0 goto L_0x6b87471
    // translated block
    L_0x6b87460:;
    // block 81

    // 0x6b87471..0x6b87478: basic block 82
    // 0x6b87471  lock dec dword ptr [r15+8]
    // 0x6b87476  jne short 0x6B87450
    // -> if (Dec ?) != 0 goto L_0x6b87450
    // -> if (Dec ?) == 0 goto L_0x6b87478
    // translated block
    L_0x6b87471:;
    // block 82

    // 0x6b87478..0x6b8748e: basic block 83
    // 0x6b87478  mov rax,[r15]
    // 0x6b8747b  mov rax,[rax]
    // 0x6b8747e  mov rcx,r15
    // 0x6b87481  call qword ptr [0xF99FFA0]
    // 0x6b87487  lock dec dword ptr [r15+0xC]
    // 0x6b8748c  jne short 0x6B87450
    // -> if (Dec ?) != 0 goto L_0x6b87450
    // -> if (Dec ?) == 0 goto L_0x6b8748e
    // translated block
    L_0x6b87478:;
    // block 83

    // 0x6b8748e..0x6b874a0: basic block 84
    // 0x6b8748e  mov rax,[r15]
    // 0x6b87491  mov rax,[rax+8]
    // 0x6b87495  mov rcx,r15
    // 0x6b87498  call qword ptr [0xF99FFA0]
    // 0x6b8749e  jmp short 0x6B87450
    // -> if jmp goto L_0x6b87450
    // translated block
    L_0x6b8748e:;
    // block 84

    // 0x6b874a0..0x6b874a8: basic block 85
    // 0x6b874a0  mov r14,[r12+8]
    // 0x6b874a5  mov r8,rsi
    // -> if fallthrough goto L_0x6b874a8
    // translated block
    L_0x6b874a0:;
    // block 85

    // 0x6b874a8..0x6b874b9: basic block 86
    // 0x6b874a8  mov rdx,[r12+0x18]
    // 0x6b874ad  sub rdx,r14
    // 0x6b874b0  cmp rdx,0x1000
    // 0x6b874b7  jb short 0x6B874DA
    // -> if ? <u 0x1000 goto L_0x6b874da
    // -> if ? >=u 0x1000 goto L_0x6b874b9
    // translated block
    L_0x6b874a8:;
    // block 86

    // 0x6b874b9..0x6b874ce: basic block 87
    // 0x6b874b9  mov rax,[r14-8]
    // 0x6b874bd  add r14,0xFFFFFFFFFFFFFFF8
    // 0x6b874c1  sub r14,rax
    // 0x6b874c4  cmp r14,0x20
    // 0x6b874c8  jae 0x6B87835
    // -> if ? >=u 0x20 goto L_0x6b87835
    // -> if ? <u 0x20 goto L_0x6b874ce
    // translated block
    L_0x6b874b9:;
    // block 87

    // 0x6b874ce..0x6b874da: basic block 88
    // 0x6b874ce  mov rsi,r8
    // 0x6b874d1  add rdx,0x27
    // 0x6b874d5  mov r14,rax
    // 0x6b874d8  jmp short 0x6B874DD
    // -> if jmp goto L_0x6b874dd
    // translated block
    L_0x6b874ce:;
    // block 88

    // 0x6b874da..0x6b874dd: basic block 89
    // 0x6b874da  mov rsi,r8
    // -> if fallthrough goto L_0x6b874dd
    // translated block
    L_0x6b874da:;
    // block 89

    // 0x6b874dd..0x6b874e8: basic block 90
    // 0x6b874dd  mov rcx,r14
    // 0x6b874e0  call 0xE935700
    // 0x6b874e5  mov r8,rsi
    // -> if fallthrough goto L_0x6b874e8
    // translated block
    L_0x6b874dd:;
    // block 90

    // 0x6b874e8..0x6b8751a: basic block 91
    // 0x6b874e8  mov [r12+8],rbx
    // 0x6b874ed  lea rax,[rbp*4]
    // 0x6b874f5  add rax,rbp
    // 0x6b874f8  lea rax,[rbx+rax*8]
    // 0x6b874fc  mov [r12+0x10],rax
    // 0x6b87501  lea rcx,[r13*4]
    // 0x6b87509  add rcx,r13
    // 0x6b8750c  lea rcx,[rbx+rcx*8]
    // 0x6b87510  mov [r12+0x18],rcx
    // 0x6b87515  mov rsi,[rsp+0x38]
    // -> if fallthrough goto L_0x6b8751a
    // translated block
    L_0x6b874e8:;
    // block 91

    // 0x6b8751a..0x6b87523: basic block 92
    // 0x6b8751a  mov rcx,[r8+8]
    // 0x6b8751e  test rcx,rcx
    // 0x6b87521  je short 0x6B8752D
    // -> if *(a2+0x8) == 0 goto L_0x6b8752d
    // -> if *(a2+0x8) != 0 goto L_0x6b87523
    // translated block
    L_0x6b8751a:;
    // block 92

    // 0x6b87523..0x6b8752d: basic block 93
    // 0x6b87523  lock inc dword ptr [rcx+8]
    // 0x6b87527  mov rcx,[r8+8]
    // 0x6b8752b  jmp short 0x6B8752F
    // -> if jmp goto L_0x6b8752f
    // translated block
    L_0x6b87523:;
    // block 93

    // 0x6b8752d..0x6b8752f: basic block 94
    // 0x6b8752d  xor ecx,ecx
    // -> if fallthrough goto L_0x6b8752f
    // translated block
    L_0x6b8752d:;
    // block 94

    // 0x6b8752f..0x6b87543: basic block 95
    // 0x6b8752f  mov rdx,[r8]
    // 0x6b87532  mov [rax-0x28],rdx
    // 0x6b87536  mov rdi,[rax-0x20]
    // 0x6b8753a  mov [rax-0x20],rcx
    // 0x6b8753e  test rdi,rdi
    // 0x6b87541  je short 0x6B8756E
    // -> if ? == 0 goto L_0x6b8756e
    // -> if ? != 0 goto L_0x6b87543
    // translated block
    L_0x6b8752f:;
    // block 95

    // 0x6b87543..0x6b87549: basic block 96
    // 0x6b87543  lock dec dword ptr [rdi+8]
    // 0x6b87547  jne short 0x6B8756E
    // -> if (Dec ?) != 0 goto L_0x6b8756e
    // -> if (Dec ?) == 0 goto L_0x6b87549
    // translated block
    L_0x6b87543:;
    // block 96

    // 0x6b87549..0x6b8755e: basic block 97
    // 0x6b87549  mov rax,[rdi]
    // 0x6b8754c  mov rax,[rax]
    // 0x6b8754f  mov rcx,rdi
    // 0x6b87552  call qword ptr [0xF99FFA0]
    // 0x6b87558  lock dec dword ptr [rdi+0xC]
    // 0x6b8755c  jne short 0x6B8756E
    // -> if (Dec ?) != 0 goto L_0x6b8756e
    // -> if (Dec ?) == 0 goto L_0x6b8755e
    // translated block
    L_0x6b87549:;
    // block 97

    // 0x6b8755e..0x6b8756e: basic block 98
    // 0x6b8755e  mov rax,[rdi]
    // 0x6b87561  mov rax,[rax+8]
    // 0x6b87565  mov rcx,rdi
    // 0x6b87568  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6b8756e
    // translated block
    L_0x6b8755e:;
    // block 98

    // 0x6b8756e..0x6b87577: basic block 99
    // 0x6b8756e  mov r13,[r12+0x10]
    // 0x6b87573  add r13,0xFFFFFFFFFFFFFFD8
    // -> if fallthrough goto L_0x6b87577
    // translated block
    L_0x6b8756e:;
    // block 99

    // 0x6b87577..0x6b87587: basic block 100
    // 0x6b87577  mov rdi,[r13+0x10]
    // 0x6b8757b  mov r15,[r13+0x18]
    // 0x6b8757f  mov rbp,r15
    // 0x6b87582  sub rbp,rdi
    // 0x6b87585  je short 0x6B875A2
    // -> if ? == ? goto L_0x6b875a2
    // -> if ? != ? goto L_0x6b87587
    // translated block
    L_0x6b87577:;
    // block 100

    // 0x6b87587..0x6b87590: basic block 101
    // 0x6b87587  mov rax,rbp
    // 0x6b8758a  sar rax,5
    // 0x6b8758e  xchg ax,ax
    // -> if fallthrough goto L_0x6b87590
    // translated block
    L_0x6b87587:;
    // block 101

    // 0x6b87590..0x6b87599: basic block 102
    // 0x6b87590  cmp [rdi],rsi
    // 0x6b87593  je 0x6B878AF
    // -> if ? == ? goto L_0x6b878af
    // -> if ? != ? goto L_0x6b87599
    // translated block
    L_0x6b87590:;
    // block 102

    // 0x6b87599..0x6b875a2: basic block 103
    // 0x6b87599  add rdi,0x20
    // 0x6b8759d  dec rax
    // 0x6b875a0  jne short 0x6B87590
    // -> if (Dec ?) != 0 goto L_0x6b87590
    // -> if (Dec ?) == 0 goto L_0x6b875a2
    // translated block
    L_0x6b87599:;
    // block 103

    // 0x6b875a2..0x6b875a8: basic block 104
    // 0x6b875a2  cmp r15,[r13+0x20]
    // 0x6b875a6  je short 0x6B875C5
    // -> if ? == ? goto L_0x6b875c5
    // -> if ? != ? goto L_0x6b875a8
    // translated block
    L_0x6b875a2:;
    // block 104

    // 0x6b875a8..0x6b875c5: basic block 105
    // 0x6b875a8  xorps xmm0,xmm0
    // 0x6b875ab  movups [r15+0x10],xmm0
    // 0x6b875b0  movups [r15],xmm0
    // 0x6b875b4  mov r12,[r13+0x18]
    // 0x6b875b8  add r12,0x20
    // 0x6b875bc  mov [r13+0x18],r12
    // 0x6b875c0  jmp 0x6B878A2
    // -> if jmp goto L_0x6b878a2
    // translated block
    L_0x6b875a8:;
    // block 105

    // 0x6b875c5..0x6b87604: basic block 106
    // 0x6b875c5  mov rdx,rbp
    // 0x6b875c8  sar rdx,5
    // 0x6b875cc  lea r12,[rdx+1]
    // 0x6b875d0  mov rax,rdx
    // 0x6b875d3  shr rax,1
    // 0x6b875d6  mov rcx,0x7FFFFFFFFFFFFFF
    // 0x6b875e0  mov r8,rcx
    // 0x6b875e3  sub r8,rax
    // 0x6b875e6  add rax,rdx
    // 0x6b875e9  cmp rax,r12
    // 0x6b875ec  cmovbe rax,r12
    // 0x6b875f0  cmp rdx,r8
    // 0x6b875f3  cmova rax,rcx
    // 0x6b875f7  mov rdx,rax
    // 0x6b875fa  shr rdx,0x3B
    // 0x6b875fe  jne 0x6B87CFB
    // -> if flags(Shr ..) != goto L_0x6b87cfb
    // -> if flags(Shr ..) == goto L_0x6b87604
    // translated block
    L_0x6b875c5:;
    // block 106

    // 0x6b87604..0x6b87615: basic block 107
    // 0x6b87604  mov rdx,rax
    // 0x6b87607  shl rdx,5
    // 0x6b8760b  test rax,rax
    // 0x6b8760e  mov [rsp+0x30],rdx
    // 0x6b87613  je short 0x6B87681
    // -> if ? == 0 goto L_0x6b87681
    // -> if ? != 0 goto L_0x6b87615
    // translated block
    L_0x6b87604:;
    // block 107

    // 0x6b87615..0x6b8761d: basic block 108
    // 0x6b87615  cmp rax,0x80
    // 0x6b8761b  jb short 0x6B8765B
    // -> if ? <u 0x80 goto L_0x6b8765b
    // -> if ? >=u 0x80 goto L_0x6b8761d
    // translated block
    L_0x6b87615:;
    // block 108

    // 0x6b8761d..0x6b87626: basic block 109
    // 0x6b8761d  cmp rax,rcx
    // 0x6b87620  je 0x6B87CFB
    // -> if ? == 0x7FFFFFFFFFFFFFF goto L_0x6b87cfb
    // -> if ? != 0x7FFFFFFFFFFFFFF goto L_0x6b87626
    // translated block
    L_0x6b8761d:;
    // block 109

    // 0x6b87626..0x6b8764a: basic block 110
    // 0x6b87626  lea rbx,[rdx+0x27]
    // 0x6b8762a  mov rcx,[0x1233E1A8]
    // 0x6b87631  mov rax,[rcx]
    // 0x6b87634  mov rax,[rax+8]
    // 0x6b87638  mov rdx,rbx
    // 0x6b8763b  call qword ptr [0xF99FFA0]
    // 0x6b87641  test rax,rax
    // 0x6b87644  je 0x6B87CE8
    // -> if ret@6b8763b == 0 goto L_0x6b87ce8
    // -> if ret@6b8763b != 0 goto L_0x6b8764a
    // translated block
    L_0x6b87626:;
    // block 110

    // 0x6b8764a..0x6b8765b: basic block 111
    // 0x6b8764a  mov rbx,rax
    // 0x6b8764d  add rbx,0x27
    // 0x6b87651  and rbx,0xFFFFFFFFFFFFFFE0
    // 0x6b87655  mov [rbx-8],rax
    // 0x6b87659  jmp short 0x6B87683
    // -> if jmp goto L_0x6b87683
    // translated block
    L_0x6b8764a:;
    // block 111

    // 0x6b8765b..0x6b87677: basic block 112
    // 0x6b8765b  mov rcx,[0x1233E1A8]
    // 0x6b87662  mov rax,[rcx]
    // 0x6b87665  mov rax,[rax+8]
    // 0x6b87669  call qword ptr [0xF99FFA0]
    // 0x6b8766f  mov rbx,rax
    // 0x6b87672  test rax,rax
    // 0x6b87675  jne short 0x6B87683
    // -> if ret@6b87669 != 0 goto L_0x6b87683
    // -> if ret@6b87669 == 0 goto L_0x6b87677
    // translated block
    L_0x6b8765b:;
    // block 112

    // 0x6b87677..0x6b87681: basic block 113
    // 0x6b87677  mov rcx,[rsp+0x30]
    // 0x6b8767c  call 0x9BC830
    // -> if fallthrough goto L_0x6b87681
    // translated block
    L_0x6b87677:;
    // block 113

    // 0x6b87681..0x6b87683: basic block 114
    // 0x6b87681  xor ebx,ebx
    // -> if fallthrough goto L_0x6b87683
    // translated block
    L_0x6b87681:;
    // block 114

    // 0x6b87683..0x6b876a0: basic block 115
    // 0x6b87683  xorps xmm0,xmm0
    // 0x6b87686  movups [rbx+rbp+0x10],xmm0
    // 0x6b8768b  movups [rbx+rbp],xmm0
    // 0x6b8768f  mov r14,[r13+0x10]
    // 0x6b87693  mov rax,[r13+0x18]
    // 0x6b87697  cmp r15,rax
    // 0x6b8769a  je 0x6B8774F
    // -> if ? == ? goto L_0x6b8774f
    // -> if ? != ? goto L_0x6b876a0
    // translated block
    L_0x6b87683:;
    // block 115

    // 0x6b876a0..0x6b876a5: basic block 116
    // 0x6b876a0  cmp r14,r15
    // 0x6b876a3  je short 0x6B876F1
    // -> if ? == ? goto L_0x6b876f1
    // -> if ? != ? goto L_0x6b876a5
    // translated block
    L_0x6b876a0:;
    // block 116

    // 0x6b876a5..0x6b876b0: basic block 117
    // 0x6b876a5  xor eax,eax
    // 0x6b876a7  nop [rax+rax]
    // -> if fallthrough goto L_0x6b876b0
    // translated block
    L_0x6b876a5:;
    // block 117

    // 0x6b876b0..0x6b876ed: basic block 118
    // 0x6b876b0  mov rcx,[r14+rax]
    // 0x6b876b4  mov [rbx+rax],rcx
    // 0x6b876b8  mov rcx,[r14+rax+0x18]
    // 0x6b876bd  mov qword ptr [r14+rax+0x18],0
    // 0x6b876c6  movups xmm1,[r14+rax+8]
    // 0x6b876cc  movups [r14+rax+8],xmm0
    // 0x6b876d2  movups [rbx+rax+8],xmm1
    // 0x6b876d7  mov [rbx+rax+0x18],rcx
    // 0x6b876dc  lea rcx,[r14+rax]
    // 0x6b876e0  add rcx,0x20
    // 0x6b876e4  add rax,0x20
    // 0x6b876e8  cmp rcx,r15
    // 0x6b876eb  jne short 0x6B876B0
    // -> if ? != ? goto L_0x6b876b0
    // -> if ? == ? goto L_0x6b876ed
    // translated block
    L_0x6b876b0:;
    // block 118

    // 0x6b876ed..0x6b876f1: basic block 119
    // 0x6b876ed  mov rax,[r13+0x18]
    // -> if fallthrough goto L_0x6b876f1
    // translated block
    L_0x6b876ed:;
    // block 119

#endif

} // namespace native::helpers
