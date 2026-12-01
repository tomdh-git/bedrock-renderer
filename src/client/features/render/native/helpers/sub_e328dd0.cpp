// LIFT 0xe328dd0 size 0x6e8 1.26.62.01 sub_e328dd0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e328dd0.h"
#include "client/features/render/native/helpers/sub_c2a7b60.h"
#include "client/features/render/native/helpers/sub_c2a7ce0.h"
#include "client/features/render/native/helpers/sub_c2a80c0.h"


namespace native::helpers {

// Layout assertions for liftcheck
static_assert(sizeof(sub_e328dd0_rbp) >= 0x48, "sub_e328dd0 rbp frame size");

using FnAlloc = void*(*)(void*, std::size_t);
using FnFree = void(*)(void*);

extern "C" void sub_75740();
extern "C" void sub_e935700(std::uint64_t, std::uint64_t, void*, void*);
extern "C" void* sub_eec6de0(void*, const void*, std::size_t);
// sub_9bc830 declared in sub_c2a7ce0.h

LIFT_FN(sub_e328dd0, "sub_e328dd0", 0xe328dd0, sub_e328dd0, nullptr);

#if 0
0xe328e68  call qword ptr [0xF99FFA0]
0xe328f97  call 0xC2A7B60
0xe329027  call 0xC2A7B60
0xe329149  call qword ptr [0xF99FFA0]
0xe32917b  call qword ptr [0xF99FFA0]
0xe32918e  call 0x9BC830
0xe3291bb  call 0xEEC6DE0
0xe3291cd  call 0xEEC6DE0
0xe3291e9  call 0xEEC6DE0
0xe329223  call 0xE935700
0xe32924f  call 0x9BC830
0xe329280  call r8
0xe329318  call qword ptr [0xF99FFA0]
0xe329345  call qword ptr [0xF99FFA0]
0xe32939b  call 0xC2A7CE0
0xe3293ad  call 0xC2A80C0
0xe3293cb  call qword ptr [0xF99FFA0]
0xe3293e1  call qword ptr [0xF99FFA0]
0xe3293fd  call qword ptr [0xF99FFA0]
0xe329416  call qword ptr [0xF99FFA0]
0xe32942b  call qword ptr [0xF99FFA0]
0xe329444  call qword ptr [0xF99FFA0]
0xe329464  call 0x9BC830
0xe329477  call 0x9BC830
0xe329487  call 0x9BC830
0xe329492  call 0x75740
0xe329498  call 0x75740
0xe3294b1  call qword ptr [0xF9A8C78]
#endif

uintptr_t sub_e328dd0(void* self, void* a2) {
    // Declare all variables at function scope to avoid goto initialization issues
    sub_e328dd0_rbp frame{};
    sub_e328dd0_rcx* ctx = nullptr;
    sub_e328dd0_r14* r14 = nullptr;
    sub_e328dd0_rax* rax = nullptr;
    std::uint32_t ecx = 0;
    const std::uint64_t rbxv = 0x8000000000000000ULL;
    std::uint64_t r11 = 0;
    sub_e328dd0_rax* rsi = nullptr;
    void* allocBase = nullptr;
    void* vtbl = nullptr;
    FnAlloc allocFn = nullptr;
    void* raxp = nullptr;
    std::uint32_t rdi = 0;
    sub_e328dd0_rax* r14_sel = nullptr;
    std::uint64_t rcxv = 0;
    std::uint64_t rdxacc = 0;
    std::uint64_t rdxv = 0;
    std::uint8_t tag = 0;
    __m128i buf;
    unsigned char ok = 0;
    sub_e328dd0_rax* vectorObj = nullptr;
    sub_e328dd0_rax* r15 = nullptr;
    std::uint8_t tag2 = 0;
    __m128i buf2;
    unsigned char ok2 = 0;
    std::uint64_t old = 0;
    std::uint64_t raxv = 0;
    void* rcxv_ptr = nullptr;
    void* rdxv_ptr = nullptr;
    void* r8v_ptr = nullptr;
    void* rcx2_ptr = nullptr;
    std::uint64_t r9v = 0;
    std::uint64_t r10v = 0;
    std::uint64_t r9v2 = 0;
    void* rcx3_ptr = nullptr;
    std::uint32_t eax = 0;
    std::uint32_t edx = 0;
    std::uint64_t idx = 0;
    std::uint64_t endPtr = 0;
    std::uint64_t capacityPtr = 0;
    std::uint64_t beginPtr = 0;
    std::uint64_t r12 = 0;
    std::uint64_t rcxv_val = 0;
    std::uint64_t r14new = 0;
    std::uint64_t raxv_val = 0;
    std::uint64_t r8v_val = 0;
    std::uint64_t rdxv_val = 0;
    void* r13 = nullptr;
    FnFree freeFn = nullptr;
    std::uint64_t vecEndPtr = 0;
    std::uint64_t oldBegin = 0;
    std::uint64_t copySize = 0;
    std::uint64_t capDiff = 0;
    void* oldBase = nullptr;
    std::uint64_t oldSize = 0;
    void* oldVt = nullptr;
    void* rcx_vtable = nullptr;
    void* rdx_arg = nullptr;
    void* rdi_ptr = nullptr;
    sub_e328dd0_rax* rbx2 = nullptr;
    void* rax3 = nullptr;
    __m128i zero = _mm_setzero_si128();
    uintptr_t ret = 0;
    void* vt = nullptr;
    void* vt0 = nullptr;
    void* vt8 = nullptr;
    void* vecPtr = nullptr;
    sub_e328dd0_r14* listSentinel = nullptr;
    void* r14_cleanup = nullptr;
    void* r14_cleanup2 = nullptr;
    sub_e328dd0_rax* vec = nullptr;
    std::uint64_t r15_val = 0;
    void* rcx_arg = nullptr;
    __m128i xmm0 = _mm_setzero_si128();

    // 0xe328dd0..0xe328df3: prologue, save registers, set up rbp frame
    // rbp = rsp + 0x80, [rbp+0x40] = 0xFFFFFFFFFFFFFFFE
    frame.f40 = 0xFFFFFFFFFFFFFFFEULL;

    // 0xe328df3..0xe328e4b: first loop - traverse list from ctx->listHead, count elements
    ctx = static_cast<sub_e328dd0_rcx*>(self);
    r14 = static_cast<sub_e328dd0_r14*>(ctx->f0);
    rax = r14 ? reinterpret_cast<sub_e328dd0_rax*>(r14->f10) : nullptr;
    if (!rax) goto L_0xe32944b;

    ecx = 0;
    r11 = 0;

    // loc_e328e20: loop over nodes via nextBiased chain (at +0x8, biased by +8)
    while (rax) {
        std::uint64_t r8 = reinterpret_cast<std::uint64_t>(rax->f20);   // +0x20
        std::uint64_t r9 = reinterpret_cast<std::uint64_t>(rax->f28);   // +0x28
        std::uint64_t r10 = r9 - r8;
        std::uint64_t t = r8 - r9;
        if (r10 <= rbxv) r8 = 0; // cmovbe -> 0
        else r8 = t;
        r11 += r8;
        // next = *(rax+0x8) - 8
        void* r8b = rax->f8;
        rax = r8b ? reinterpret_cast<sub_e328dd0_rax*>(reinterpret_cast<std::uint8_t*>(r8b) - 8) : nullptr;
    }

    // 0xe328e48..0xe328e4b: if r11 == 0, exit
    if (!r11) goto L_0xe32944b;

    // 0xe328e51: frame.f0 = a2 (rdx argument)
    frame.f0 = reinterpret_cast<std::uint64_t>(a2);

    // 0xe328e55..0xe328e74: allocate vector object (rsi) via allocator at gameData[0x1233E1A8]
    allocBase = native::gameData<void*>(0x1233E1A8);
    vtbl = *reinterpret_cast<void**>(allocBase);
    allocFn = reinterpret_cast<FnAlloc>(reinterpret_cast<std::uint8_t*>(vtbl) + 8);
    rsi = reinterpret_cast<sub_e328dd0_rax*>(allocFn(allocBase, 0x28));
    if (!rsi) goto L_0xe32945f;

L_0xe328e7a:
    // 0xe328e7a..0xe328eba: initialize vector object (rsi)
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 8) = 0x100000001ULL;
    rsi->f0 = reinterpret_cast<void*>(native::imageBase() + 0xF088990);
    raxp = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x10);
    // zero 16 bytes at rsi+0x10 (xmm0)
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x20) = 0;

    frame.f30 = raxp;
    frame.f28 = raxp;
    // xmm buffer at frame.f10 (offset 0x10, 16 bytes)
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x10) = _mm_setzero_si128();
    frame.f18 = 0;
    rdi = 0;
    frame.f38 = r14;

L_0xe328ebe:
    // 0xe328ebe..0xe328ec5: rax = listSentinel->head
    r14 = reinterpret_cast<sub_e328dd0_r14*>(frame.f38);
    rax = r14 ? reinterpret_cast<sub_e328dd0_rax*>(r14->f10) : nullptr;
    if (!rax) goto L_0xe32925a;

    ecx = 0;
    r14_sel = nullptr;
    rcxv = 0;
    rdxacc = 0;
    rdxv = 0;

    // loc_e328ee0: second loop - find node with tag==1 or select max
    while (rax) {
        std::uint64_t r11l = reinterpret_cast<std::uint64_t>(rax->f20);   // +0x20
        std::uint64_t rdxl = reinterpret_cast<std::uint64_t>(rax->f28);   // +0x28
        std::uint64_t r15v = rdxl - r11l;
        std::uint64_t r11b = r11l - rdxl;
        if (r15v <= rbxv) r11b = 0; // cmovbe r11, rdi (rdi=0)
        if (r11b > rcxv) { rcxv = r11b; r14_sel = rax; }
        rdxv = 0; if (r11b) rdxv = 1;
        if (!r11b) { /* cmove nop */ }
        rdxacc += rdxv;
        void* r8b = rax->f8;
        rax = r8b ? reinterpret_cast<sub_e328dd0_rax*>(reinterpret_cast<std::uint8_t*>(r8b) - 8) : nullptr;
        if (!r8b) break;
        if (rdxacc >= 3) break;
    }

    ecx = static_cast<std::uint32_t>(rcxv);
    if (!rdxacc) goto L_0xe32925a;

    // 0xe328f3f..0xe328f44: check tag at r14+0x48 (byte at offset 0x48 of r14_sel)
    tag = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(r14_sel) + 0x48);
    if (tag != 1) goto L_0xe328f90;

    // 0xe328f46..0xe328fa5: fast path for tag==1
    {
        std::uint64_t rcx_val = reinterpret_cast<std::uint64_t>(r14_sel->f20);      // +0x20
        std::uint64_t rax_val = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(r14_sel) + 0x38); // +0x38
        std::uint64_t rdx_val = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(r14_sel) + 0x30); // +0x30
        rcx_val += rax_val;
        if (rdx_val <= rcx_val) rdx_val = 0;
        else rdx_val = rdx_val - rcx_val;
        if (rdx_val < 0x8000000000000001ULL) goto L_0xe328fa5;
        old = _InterlockedExchangeAdd64(reinterpret_cast<volatile long long*>(reinterpret_cast<std::uint8_t*>(r14_sel) + 0x30), 1);
        std::uint64_t rax2 = reinterpret_cast<std::uint64_t>(r14_sel->f20);
        rax2 += rax_val;
        std::uint64_t diff = old - rax2;
        if (diff > rbxv) goto L_0xe329036;
        _InterlockedIncrement64(reinterpret_cast<volatile long long*>(reinterpret_cast<std::uint8_t*>(r14_sel) + 0x38));
        goto L_0xe328fa5;
    }

L_0xe328f90:
    // 0xe328f90..0xe328f9f: call sub_c2a7b60(r14_sel, &frame.f10)
    ok = sub_c2a7b60(r14_sel, reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x10));
    if (ok) goto L_0xe32909f;

L_0xe328fa5:
    // 0xe328fa5..0xe328fb0: r15 = vectorObj->nextBiased (at +0x10 of vectorObj)
    vectorObj = reinterpret_cast<sub_e328dd0_rax*>(frame.f30);
    r15 = vectorObj ? reinterpret_cast<sub_e328dd0_rax*>(vectorObj->f10[0]) : nullptr; // f10[0] is at +0x10
    if (!r15) goto L_0xe32925a;

L_0xe328fd1:
    // 0xe328fd1..0xe32902f: loop over r15 nodes
    while (true) {
        if (r15 == r14_sel) {
            // advance to next
            void* raxb = r15->f8;
            r15 = raxb ? reinterpret_cast<sub_e328dd0_rax*>(reinterpret_cast<std::uint8_t*>(raxb) - 8) : nullptr;
            if (!raxb) goto L_0xe32925a;
            continue;
        }
        tag2 = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(r15) + 0x48);
        if (tag2 != 1) {
            ok2 = sub_c2a7b60(r15, reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x10));
            if (!ok2) {
                void* raxb = r15->f8;
                r15 = raxb ? reinterpret_cast<sub_e328dd0_rax*>(reinterpret_cast<std::uint8_t*>(raxb) - 8) : nullptr;
                if (!raxb) goto L_0xe32925a;
                continue;
            }
            goto L_0xe32909f;
        }
        // fast path for tag==1 (same as above)
        std::uint64_t rcx_val = reinterpret_cast<std::uint64_t>(r15->f20);
        std::uint64_t rax_val = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(r15) + 0x38);
        std::uint64_t rdx_val = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(r15) + 0x30);
        rcx_val += rax_val;
        if (rdx_val <= rcx_val) rdx_val = 0;
        else rdx_val = rdx_val - rcx_val;
        if (rdx_val < 0x8000000000000001ULL) {
            void* raxb = r15->f8;
            r15 = raxb ? reinterpret_cast<sub_e328dd0_rax*>(reinterpret_cast<std::uint8_t*>(raxb) - 8) : nullptr;
            if (!raxb) goto L_0xe32925a;
            continue;
        }
        old = _InterlockedExchangeAdd64(reinterpret_cast<volatile long long*>(reinterpret_cast<std::uint8_t*>(r15) + 0x30), 1);
        std::uint64_t rax2 = reinterpret_cast<std::uint64_t>(r15->f20);
        rax2 += rax_val;
        std::uint64_t diff = old - rax2;
        if (diff > rbxv) { r14_sel = r15; goto L_0xe329036; }
        _InterlockedIncrement64(reinterpret_cast<volatile long long*>(reinterpret_cast<std::uint8_t*>(r15) + 0x38));
        void* raxb = r15->f8;
        r15 = raxb ? reinterpret_cast<sub_e328dd0_rax*>(reinterpret_cast<std::uint8_t*>(raxb) - 8) : nullptr;
        if (!raxb) goto L_0xe32925a;
    }

L_0xe329036:
    // 0xe329036..0xe32909e: complex allocation/index calculation
    old = _InterlockedExchangeAdd64(reinterpret_cast<volatile long long*>(reinterpret_cast<std::uint8_t*>(r14_sel) + 0x28), 1);
    raxv = old;
    // r14_sel->f58 is at +0x58
    rcxv_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r14_sel) + 0x58);
    rdxv_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcxv_ptr) + 8);
    r8v_ptr = *reinterpret_cast<void**>(rcxv_ptr);
    rcx2_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcxv_ptr) + 0x10);
    r9v = reinterpret_cast<std::uint64_t>(rdxv_ptr) << 4;
    r10v = raxv & ~0x1FULL;
    r10v -= *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rcx2_ptr) + r9v);
    r9v2 = r10v + 0x1F;
    if ((std::int64_t)r10v >= 0) r9v2 = r10v;
    r9v2 >>= 5;
    r9v2 += reinterpret_cast<std::uint64_t>(rdxv_ptr);
    r8v_ptr = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r8v_ptr) - 1);
    r8v_ptr = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r8v_ptr) & r9v2);
    r8v_ptr = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r8v_ptr) << 4);
    rcx3_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx2_ptr) + reinterpret_cast<std::uint64_t>(r8v_ptr) + 8);
    eax = static_cast<std::uint32_t>(raxv) & 0x1F;
    edx = eax << 4;
    // movups xmm0, [rcx3+rdx]
    xmm0 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rcx3_ptr) + edx);
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x10) = xmm0;
    // mov byte [rcx3+rax+0x210], 1
    idx = raxv ^ 0x1F;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rcx3_ptr) + idx + 0x210) = 1;

L_0xe32909f:
    // 0xe32909f..0xe3290bf: store xmm to vector, grow if needed
    vec = reinterpret_cast<sub_e328dd0_rax*>(frame.f30);
    endPtr = reinterpret_cast<std::uint64_t>(vec->f10[1]); // f10[1] at +0x18
    capacityPtr = reinterpret_cast<std::uint64_t>(vec->f20); // f20 at +0x20
    if (endPtr == capacityPtr) goto L_0xe3290bf;
    // store xmm to [endPtr]
    *reinterpret_cast<__m128i*>(endPtr) = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x10);
    vec->f10[1] = reinterpret_cast<void*>(endPtr + 0x10);
    frame.f38 = frame.f38; // r14 = frame.f38
    goto L_0xe328ebe;

L_0xe3290bf:
    // 0xe3290bf..0xe3291ee: vector growth / reallocation
    vec = reinterpret_cast<sub_e328dd0_rax*>(frame.f30);
    beginPtr = reinterpret_cast<std::uint64_t>(vec->f10[0]); // f10[0] at +0x10
    vecEndPtr = reinterpret_cast<std::uint64_t>(vec->f10[1]); // f10[1] at +0x18
    r12 = vecEndPtr - beginPtr;
    rcxv_val = r12 >> 4;
    r14new = rcxv_val + 1;
    raxv_val = rcxv_val >> 1;
    r8v_val = 0xFFFFFFFFFFFFFFFULL;
    rdxv_val = r8v_val - raxv_val;
    raxv_val += rcxv_val;
    if (raxv_val <= r14new) raxv_val = r14new;
    if (rcxv_val > rdxv_val) raxv_val = r8v_val;
    if (raxv_val >> 60) { sub_75740(); }

    frame.f8 = raxv_val << 4; // allocSize
    if (raxv_val == 0) goto L_0xe329194;

    if (raxv_val < 0x100) {
        // small allocation path
        allocBase = native::gameData<void*>(0x1233E1A8);
        vtbl = *reinterpret_cast<void**>(allocBase);
        allocFn = reinterpret_cast<FnAlloc>(reinterpret_cast<std::uint8_t*>(vtbl) + 8);
        r13 = allocFn(allocBase, frame.f8);
        if (!r13) {
            sub_9bc830(frame.f8);
            goto L_0xe329194;
        }
    } else {
        if (raxv_val >= 0xFFFFFFFFFFFFFFEULL) { sub_75740(); }
        frame.f8 += 0x27;
        frame.f28 = reinterpret_cast<void*>(frame.f8);
        allocBase = native::gameData<void*>(0x1233E1A8);
        vtbl = *reinterpret_cast<void**>(allocBase);
        allocFn = reinterpret_cast<FnAlloc>(reinterpret_cast<std::uint8_t*>(vtbl) + 8);
        r13 = allocFn(allocBase, frame.f8);
        if (!r13) {
            sub_9bc830(frame.f8);
            goto L_0xe32915c;
        }
        // align r13 to 32 bytes
        std::uint8_t* p = reinterpret_cast<std::uint8_t*>(r13);
        p = reinterpret_cast<std::uint8_t*>((reinterpret_cast<std::uint64_t>(p) + 0x27) & ~0x1FULL);
        *reinterpret_cast<void**>(p - 8) = r13;
        r13 = p;
    }

L_0xe329197:
    // store xmm to [r13 + r12]
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(r13) + r12) = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x10);

    // copy old data to new buffer
    oldBegin = reinterpret_cast<std::uint64_t>(vec->f10[0]);
    if (vecEndPtr == reinterpret_cast<std::uint64_t>(r13) + r12 + 0x10) {
        // je loc_e3291d8 - just copy from oldBegin
        copySize = vecEndPtr - oldBegin;
        sub_eec6de0(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(r13) + r12),
                    reinterpret_cast<const void*>(oldBegin), copySize);
    } else {
        // copy old data
        sub_eec6de0(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(r13) + r12 + 0x10),
                    reinterpret_cast<const void*>(oldBegin), vecEndPtr - oldBegin);
        // copy new element (from oldEndPtr which is r15)
        sub_eec6de0(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(r13) + r12),
                    reinterpret_cast<const void*>(vecEndPtr), 0x10);
    }

    // free old buffer if exists
    if (oldBegin) {
        capDiff = reinterpret_cast<std::uint64_t>(vec->f20) - oldBegin;
        if (capDiff >= 0x1000) {
            oldBase = *reinterpret_cast<void**>(oldBegin - 8);
            oldSize = oldBegin - reinterpret_cast<std::uint64_t>(oldBase);
            if (oldSize >= 0x20) {
                sub_e935700(reinterpret_cast<std::uint64_t>(oldBase), 0, nullptr, nullptr);
            } else {
                oldVt = *reinterpret_cast<void**>(oldBase);
                freeFn = reinterpret_cast<FnFree>(reinterpret_cast<std::uint8_t*>(oldVt) + 8);
                freeFn(oldBase);
            }
        } else {
            oldVt = *reinterpret_cast<void**>(oldBegin - 8);
            freeFn = reinterpret_cast<FnFree>(reinterpret_cast<std::uint8_t*>(oldVt) + 8);
            freeFn(reinterpret_cast<void*>(oldBegin - 8));
        }
    }

    // update vector pointers
    vec->f10[0] = r13;
    vec->f10[1] = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(r13) + r12 + 0x10);
    vec->f20 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(r13) + frame.f8);
    frame.f38 = frame.f38;
    goto L_0xe328ebe;

L_0xe32915c:
    // alignment fixup for large alloc failure retry
    {
        std::uint8_t* p = reinterpret_cast<std::uint8_t*>(r13);
        p = reinterpret_cast<std::uint8_t*>((reinterpret_cast<std::uint64_t>(p) + 0x27) & ~0x1FULL);
        *reinterpret_cast<void**>(p - 8) = r13;
        r13 = p;
        goto L_0xe329197;
    }

L_0xe329194:
    // zero allocation case
    {
        r13 = nullptr;
        *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(r13) + r12) = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x10);
        goto L_0xe329197;
    }

L_0xe32925a:
    // 0xe32925a..0xe32928a: cleanup first object (rsi)
    r14_cleanup = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 8);
    _InterlockedIncrement(reinterpret_cast<volatile long*>(r14_cleanup));
    allocBase = native::gameData<void*>(0x1233E1A8);
    vtbl = *reinterpret_cast<void**>(allocBase);
    freeFn = reinterpret_cast<FnFree>(reinterpret_cast<std::uint8_t*>(vtbl) + 8);
    frame.f20 = 1; // mark rsi saved
    freeFn(reinterpret_cast<void*>(0x50));
    if (!rsi) goto L_0xe32946e;

L_0xe329290:
    // 0xe329290..0xe329357: initialize second object (rbx) and call sub_c2a7ce0, sub_c2a80c0
    r15_val = 0x100000001ULL;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 8) = r15_val;
    *reinterpret_cast<void**>(rsi) = reinterpret_cast<void*>(native::imageBase() + 0xF47A1D0);
    rcx_vtable = reinterpret_cast<void*>(native::imageBase() + 0xF4DE450);
    frame.f28 = rcx_vtable;
    frame.f8 = reinterpret_cast<std::uint64_t>(frame.f38);
    frame.f30 = frame.f30;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&frame) + 0x20) = rsi;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x48) = 0;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 0x10) = rcx_vtable;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 0x18) = frame.f38;
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x20) = zero;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(rsi) + 8));
    rdi_ptr = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x10);
    rcx_arg = frame.f28;
    rdx_arg = frame.f30;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 0x20) = rdx_arg;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 0x28) = rsi;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 0x48) = rdi_ptr;
    if (rcx_arg) {
        void* r8 = *reinterpret_cast<void**>(rcx_arg);
        if (rcx_arg != frame.f30) {
            allocBase = native::gameData<void*>(0x1233E1A8);
            vtbl = *reinterpret_cast<void**>(allocBase);
            freeFn = reinterpret_cast<FnFree>(reinterpret_cast<std::uint8_t*>(vtbl) + 8);
            freeFn(rcx_arg);
        }
    }

    // allocate third object
    allocBase = native::gameData<void*>(0x1233E1A8);
    vtbl = *reinterpret_cast<void**>(allocBase);
    allocFn = reinterpret_cast<FnAlloc>(reinterpret_cast<std::uint8_t*>(vtbl) + 8);
    rbx2 = reinterpret_cast<sub_e328dd0_rax*>(allocFn(allocBase, 0x28));
    if (!rbx2) goto L_0xe329482;

    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbx2) + 8) = r15_val;
    *reinterpret_cast<void**>(rbx2) = reinterpret_cast<void*>(native::imageBase() + 0xF0920E0);
    rax3 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx2) + 0x10);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx2) + 0x10) = reinterpret_cast<void*>(native::imageBase() + 0xF26AA38);
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rbx2) + 0x18) = zero;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(rsi) + 8));
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx2) + 0x18) = rdi_ptr;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx2) + 0x20) = rsi;
    frame.f28 = rax3;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&frame) + 0x20) = rbx2;
    // call sub_c2a7ce0(frame.f0) - frame.f0 is the saved a2
    ret = sub_c2a7ce0(reinterpret_cast<native::helpers::HashTable*>(frame.f0));
    if (ret) {
        // call sub_c2a80c0(ret, &frame.f28)
        sub_c2a80c0(reinterpret_cast<void*>(ret), &frame.f28);
        rbx2 = reinterpret_cast<sub_e328dd0_rax*>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&frame) + 0x20));
        if (!rbx2) goto L_0xe3293e7;
    } else {
        goto L_0xe3293bc;
    }

L_0xe3293bc:
    // dec refs on rbx2
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(rbx2) + 8)) != 0) goto L_0xe3293e7;
    vt = *reinterpret_cast<void**>(rbx2);
    vt0 = *reinterpret_cast<void**>(vt);
    freeFn = reinterpret_cast<FnFree>(reinterpret_cast<std::uint8_t*>(vt0) + 8);
    freeFn(rbx2);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(rbx2) + 0xC)) != 0) goto L_0xe3293e7;
    vt = *reinterpret_cast<void**>(rbx2);
    vt8 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vt) + 8);
    freeFn = reinterpret_cast<FnFree>(reinterpret_cast<std::uint8_t*>(vt8) + 8);
    freeFn(rbx2);

L_0xe3293e7:
    // dec refs on vectorObj (rdi from earlier)
    vecPtr = frame.f30;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(vecPtr)) != 0) goto L_0xe32941c;
    vt = *reinterpret_cast<void**>(rsi);
    vt0 = *reinterpret_cast<void**>(vt);
    freeFn = reinterpret_cast<FnFree>(reinterpret_cast<std::uint8_t*>(vt0) + 8);
    freeFn(rsi);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(frame.f28)) != 0) goto L_0xe32941c;
    vt = *reinterpret_cast<void**>(rsi);
    vt8 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vt) + 8);
    freeFn = reinterpret_cast<FnFree>(reinterpret_cast<std::uint8_t*>(vt8) + 8);
    freeFn(rsi);

L_0xe32941c:
    // final dec on listSentinel
    listSentinel = reinterpret_cast<sub_e328dd0_r14*>(frame.f38);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(listSentinel) + 8)) != 0) goto L_0xe32944b;
    vt = *reinterpret_cast<void**>(rsi);
    vt0 = *reinterpret_cast<void**>(vt);
    freeFn = reinterpret_cast<FnFree>(reinterpret_cast<std::uint8_t*>(vt0) + 8);
    freeFn(rsi);
    r14_cleanup2 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0xC);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14_cleanup2)) != 0) goto L_0xe32944b;
    vt = *reinterpret_cast<void**>(rsi);
    vt8 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vt) + 8);
    freeFn = reinterpret_cast<FnFree>(reinterpret_cast<std::uint8_t*>(vt8) + 8);
    freeFn(rsi);
    goto L_0xe32944b;

L_0xe32944b:
    // 0xe32944b..0xe32945e: epilog
    return 0;

L_0xe32945f:
    // 0xe32945f..0xe329469: allocation failure for first object
    sub_9bc830(0x28);
    goto L_0xe328e7a;

L_0xe32946e:
    // 0xe32946e..0xe32947d: allocation failure for second object
    frame.f20 = 1;
    sub_9bc830(0x50);
    goto L_0xe329290;

L_0xe329482:
    // 0xe329482..0xe32948d: allocation failure for third object
    sub_9bc830(0x28);
    goto L_0xe329358;

L_0xe329358:
    // continuation from L_0xe32948d
    goto L_0xe329290;

L_0xe329492:
    sub_75740();
    return 0;

L_0xe329498:
    sub_75740();
    return 0;

L_0xe32949e:
    // exception handler path
    sub_e935700(0, 0, nullptr, nullptr);
    return 0;
}

} // namespace native::helpers