// LIFT 0xaa7fe0 size 0x2ca 1.26.62.01 sub_aa7fe0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_aa7fe0.h"
#include "client/features/render/native/helpers/sub_2b96970.h"


namespace native::helpers {

LIFT_FN(sub_aa7fe0, "sub_aa7fe0", 0xaa7fe0, sub_aa7fe0, nullptr);

// Verbatim call instructions from the disassembly of [0xaa7fe0, 0xaa82aa) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xaa8003  call qword ptr [0xF99FFA0]
0xaa8035  call qword ptr [0xF99FFA0]
0xaa805b  call qword ptr [0xF99FFA0]
0xaa8071  call qword ptr [0xF99FFA0]
0xaa8097  call qword ptr [0xF99FFA0]
0xaa80ad  call qword ptr [0xF99FFA0]
0xaa815c  call 0x2B96970
0xaa8247  call qword ptr [0xF99FFA0]
0xaa825d  call qword ptr [0xF99FFA0]
0xaa827b  call 0xE938CB0
0xaa8294  call 0x9B1EE0
0xaa82a0  call 0xE938D70
#endif

namespace {

// Guarded indirect call: RAX holds the target function pointer (CFG dispatch).
// The original emits `call qword ptr [0xF99FFA0]` with the target already in RAX.
// Vtable entries hold absolute image addresses, so the value read from memory is
// called directly (no imageBase() adjustment).
using Fn2 = void (*)(void*, void*);
using Fn1 = void (*)(void*);

inline void guardCall2(void* target, void* a0, void* a1) {
    reinterpret_cast<Fn2>(target)(a0, a1);
}
inline void guardCall1(void* target, void* a0) {
    reinterpret_cast<Fn1>(target)(a0);
}

// os boundary functions (native_boundary.tsv). Each takes a pointer to a game global.
native::Boundary<void, void*> sub_e938cb0("sub_e938cb0");
native::Boundary<void, void*> sub_9b1ee0("sub_9b1ee0");
native::Boundary<void, void*> sub_e938d70("sub_e938d70");

inline void** gsTlsArray() {
    return reinterpret_cast<void**>(__readgsqword(0x58));
}

inline void releaseRsi(void* rsi) {
    // lock dec [rsi+8]; if nonzero -> done; if zero -> dtor(vfptr[0]); lock dec [rsi+0xC]; if zero -> dealloc(vfptr[1])
    auto* const rsiTyped = reinterpret_cast<sub_aa7fe0_rsi*>(rsi);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rsiTyped->refcount8)) != 0) return;
    void* const dtor = reinterpret_cast<void**>(rsiTyped->vfptr)[0];  // [rsi->vfptr+0]  vfptr[0] = dtor
    guardCall1(dtor, rsi);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rsiTyped->refcount0xC)) != 0) return;
    void* const dealloc = reinterpret_cast<void**>(rsiTyped->vfptr)[1];  // [rsi->vfptr+8]  vfptr[1]
    guardCall1(dealloc, rsi);
}

} // namespace

uintptr_t sub_aa7fe0(void* self) {
    // Stack overlay for [rbp-0x30]..[rbp-0x08]. Zero-initialized so unread slots are null.
    sub_aa7fe0_stack stk{};
    sub_2b96970_rcx* const out1 = reinterpret_cast<sub_2b96970_rcx*>(&stk.str);  // [rbp-0x20] (data,next,handle,valid overlay)
    sub_aa7fe0_out2* const out2 = reinterpret_cast<sub_aa7fe0_out2*>(&stk.rdi);  // [rbp-0x30]

    bool result = false;
    void* rdi = nullptr;   // [rbp-0x30], assigned in block 11
    void* rsi = nullptr;   // [rbp-0x18], assigned in block 3

    // 0xaa7fe0..0xaa8016: basic block 0 (prologue + first vtable call)
    // 0xaa7fe0  push rbp
    // 0xaa7fe1  push rsi
    // 0xaa7fe2  push rdi
    // 0xaa7fe3  push rbx
    // 0xaa7fe4  sub rsp,0x58
    // 0xaa7fe8  lea rbp,[rsp+0x50]
    // 0xaa7fed  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xaa7ff5  mov rax,[rcx]
    // 0xaa7ff8  mov rax,[rax+0x520]
    // 0xaa7fff  lea rdx,[rbp-0x20]
    // 0xaa8003  call qword ptr [0xF99FFA0]
    // 0xaa8009  mov rax,[rbp-0x20]
    // 0xaa800d  test rax,rax
    // 0xaa8010  je 0xAA8216
    {
        auto* const selfTyped = reinterpret_cast<sub_aa7fe0_rax*>(self);
        void** const vt = reinterpret_cast<void**>(selfTyped->f0);   // 0xaa7ff5  mov rax,[rcx]  vfptr
        void* const target = vt[0xA4];                               // 0xaa7ff8  mov rax,[rax+0x520]  vtable slot 0xA4
        guardCall2(target, self, out1);                 // 0xaa8003  call [0xF99FFA0]  vfptr[0xA4](self, &out1)
        // out1->data=str, out1->next=objRsi, out1->handle=objRcx written at [rbp-0x20/18/10]
    }
    if (out1->data == nullptr) goto L_0xaa8216;         // 0xaa8009 mov rax,[rbp-0x20] / 0xaa800d test / 0xaa8010 je
    // 0xaa8016..0xaa801b: basic block 1
    // 0xaa8016  cmp byte ptr [rax],0
    // 0xaa8019  jne short 0xAA8026
    if (reinterpret_cast<const char*>(out1->data)[0] != 0) goto L_0xaa8026;  // 0xaa8016 cmp / 0xaa8019 jne
    goto L_0xaa801b;                                    // fallthrough -> block 2

L_0xaa801b:                                             // 0xaa801b..0xaa8026: basic block 2
    // 0xaa801b  mov dword ptr [0],0xDEADC0DE
    *reinterpret_cast<std::uint32_t*>(0) = 0xDEADC0DEu; // 0xaa801b  mov dword ptr [0],0xDEADC0DE
    goto L_0xaa8026;

L_0xaa8026:                                             // 0xaa8026..0xaa804c: basic block 3
    // 0xaa8026  mov rcx,[rbp-0x10]
    // 0xaa802a  mov rax,[rcx]
    // 0xaa802d  mov rax,[rax+8]
    // 0xaa8031  lea rdx,[rbp-0x30]
    // 0xaa8035  call qword ptr [0xF99FFA0]
    // 0xaa803b  nop
    // 0xaa803c  xorps xmm0,xmm0
    // 0xaa803f  mov rsi,[rbp-0x18]
    // 0xaa8043  movups [rbp-0x20],xmm0
    // 0xaa8047  test rsi,rsi
    // 0xaa804a  je short 0xAA80B3
    {
        void* const objRcx = stk.objRcx;                // 0xaa8026  mov rcx,[rbp-0x10] (8-byte pointer)
        auto* const objRcxTyped = reinterpret_cast<sub_aa7fe0_rax*>(objRcx);
        void** const vt = reinterpret_cast<void**>(objRcxTyped->f0);  // 0xaa802a  mov rax,[rcx]  vfptr
        void* const target = vt[1];                     // 0xaa802d  mov rax,[rax+8]  vfptr[1]
        guardCall2(target, objRcx, out2);               // 0xaa8035  call [0xF99FFA0]  vfptr[1](objRcx, &out2)
        // 0xaa803c xorps; 0xaa8043 movups [rbp-0x20],xmm0 -> clear out1 (data,next,handle)
        out1->data = nullptr;
        out1->next = nullptr;
        out1->handle = 0;
    }
    rsi = stk.objRsi;                                   // 0xaa803f  mov rsi,[rbp-0x18]
    if (rsi == nullptr) goto L_0xaa80b3;                // 0xaa8047 test / 0xaa804a je
    // 0xaa804c..0xaa8052: basic block 4
    // 0xaa804c  lock dec dword ptr [rsi+8]
    // 0xaa8050  jne short 0xAA8077
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&reinterpret_cast<sub_aa7fe0_rsi*>(rsi)->refcount8)) != 0) goto L_0xaa8077;  // 0xaa804c-0xaa8050
    // 0xaa8052..0xaa8077: basic block 5 (refcount8 hit 0 -> dtor, then dealloc)
    // 0xaa8052  mov rax,[rsi]
    // 0xaa8055  mov rax,[rax]
    // 0xaa8058  mov rcx,rsi
    // 0xaa805b  call qword ptr [0xF99FFA0]
    // 0xaa8061  lock dec dword ptr [rsi+0xC]
    // 0xaa8065  jne short 0xAA8077
    // 0xaa8067  mov rax,[rsi]
    // 0xaa806a  mov rax,[rax+8]
    // 0xaa806e  mov rcx,rsi
    // 0xaa8071  call qword ptr [0xF99FFA0]
    releaseRsi(rsi);                                    // 0xaa8052..0xaa8071
    goto L_0xaa8077;

L_0xaa8077:                                             // 0xaa8077..0xaa8088: basic block 7
    // 0xaa8077  mov rsi,[rbp-0x18]
    // 0xaa807b  mov qword ptr [rbp-0x10],0
    // 0xaa8083  test rsi,rsi
    // 0xaa8086  je short 0xAA80B3
    stk.objRcx = nullptr;                               // 0xaa807b  mov qword ptr [rbp-0x10],0
    if (rsi == nullptr) goto L_0xaa80b3;                // 0xaa8083 test / 0xaa8086 je
    // 0xaa8088..0xaa808e: basic block 8
    // 0xaa8088  lock dec dword ptr [rsi+8]
    // 0xaa808c  jne short 0xAA80B3
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&reinterpret_cast<sub_aa7fe0_rsi*>(rsi)->refcount8)) != 0) goto L_0xaa80b3;  // 0xaa8088-0xaa808c
    // 0xaa808e..0xaa80b3: basic block 9 (dtor, then dealloc)
    // 0xaa808e  mov rax,[rsi]
    // 0xaa8091  mov rax,[rax]
    // 0xaa8094  mov rcx,rsi
    // 0xaa8097  call qword ptr [0xF99FFA0]
    // 0xaa809d  lock dec dword ptr [rsi+0xC]
    // 0xaa80a1  jne short 0xAA80B3
    // 0xaa80a3  mov rax,[rsi]
    // 0xaa80a6  mov rax,[rax+8]
    // 0xaa80aa  mov rcx,rsi
    // 0xaa80ad  call qword ptr [0xF99FFA0]
    releaseRsi(rsi);                                    // 0xaa808e..0xaa80ad
    goto L_0xaa80b3;

L_0xaa80b3:                                             // 0xaa80b3..0xaa80c0: basic block 11
    // 0xaa80b3  mov rdi,[rbp-0x30]
    // 0xaa80b7  test rdi,rdi
    // 0xaa80ba  je 0xAA822F
    rdi = out2->rdi;                                    // 0xaa80b3  mov rdi,[rbp-0x30]
    if (rdi == nullptr) goto L_0xaa822f;                // 0xaa80b7 test / 0xaa80ba je
    // 0xaa80c0..0xaa80e5: basic block 12 (generation/reload guard)
    // 0xaa80c0  mov eax,[0x128D7B30]
    // 0xaa80c6  mov ecx,[0x128767C8]
    // 0xaa80cc  mov rdx,gs:[0x58]
    // 0xaa80d5  mov rcx,[rdx+rcx*8]
    // 0xaa80d9  cmp eax,[rcx+4]
    // 0xaa80df  jg 0xAA8274
    for (;;) {
        std::uint32_t const gen = native::gameData<std::uint32_t>(0x128D7B30);   // 0xaa80c0
        std::uint32_t const tlsIndex = native::gameData<std::uint32_t>(0x128767C8);  // 0xaa80c6
        void** const tls = gsTlsArray();                // 0xaa80cc  mov rdx,gs:[0x58]
        void* const slot = tls[tlsIndex];               // 0xaa80d5  mov rcx,[rdx+rcx*8]
        if (gen > *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(slot) + 4)) goto L_0xaa8274;  // 0xaa80d9-0xaa80df jg
        goto L_0xaa80e5;
    }
L_0xaa80e5:                                             // 0xaa80e5..0xaa8110: basic block 13
    // 0xaa80e5  mov eax,[0x128D7B1C]
    // 0xaa80eb  mov rcx,[rdi+0x30]
    // 0xaa80ef  mov rdx,[rdi+0x38]
    // 0xaa80f3  sub rdx,rcx
    // 0xaa80f6  shr rdx,3
    // 0xaa80fa  dec edx
    // 0xaa80fc  and edx,eax
    // 0xaa80fe  lea r8,[rcx+rdx*8]
    // 0xaa8102  mov rcx,[rdi+0x50]
    // 0xaa8106  nop [rax+rax]
    {
        auto* const rdiTyped = reinterpret_cast<sub_aa7fe0_rdi*>(rdi);
        std::uint32_t const mask = native::gameData<std::uint32_t>(0x128D7B1C);   // 0xaa80e5
        void* const base = rdiTyped->f30;               // 0xaa80eb  mov rcx,[rdi+0x30]
        void* const end = rdiTyped->f38;                // 0xaa80ef  mov rdx,[rdi+0x38]
        std::uintptr_t count = (reinterpret_cast<std::uint8_t*>(end) - reinterpret_cast<std::uint8_t*>(base)) >> 3;  // sub/shr
        count -= 1;                                     // dec edx
        count &= mask;                                  // and edx,eax
        void* r8 = reinterpret_cast<std::uint8_t*>(base) + count * 8;  // 0xaa80fe  lea r8,[rcx+rdx*8]
        void* const lookupBase = rdiTyped->f50;         // 0xaa8102  mov rcx,[rdi+0x50]
        // 0xaa8110..0xaa811d: basic block 14 (hash bucket traversal)
        // 0xaa8110  mov rdx,[r8]
        // 0xaa8113  cmp rdx,0xFFFFFFFFFFFFFFFF
        // 0xaa8117  je 0xAA8212
        for (;;) {
            std::int64_t const next = *reinterpret_cast<std::int64_t*>(r8);   // 0xaa8110  mov rdx,[r8]
            if (next == -1) goto L_0xaa8212;                                    // 0xaa8113-0xaa8117 je
            // 0xaa811d  lea rdx,[rdx+rdx*2]
            // 0xaa8121  shl rdx,4
            // 0xaa8125  lea r8,[rcx+rdx]
            // 0xaa8129  cmp [rcx+rdx+8],eax
            // 0xaa812d  jne short 0xAA8110
            std::uintptr_t off = static_cast<std::uintptr_t>(next) * 48u;     // lea (*3) + shl (*16) = *48
            void* const cand = reinterpret_cast<std::uint8_t*>(lookupBase) + off;  // 0xaa8125  lea r8,[rcx+rdx]
            r8 = cand;
            if (*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(cand) + 8) == mask) goto L_0xaa812f;  // 0xaa8129 cmp / 0xaa812d jne
        }
L_0xaa812f:                                             // 0xaa812f..0xaa813c: basic block 16
        // 0xaa812f  add rcx,rdx
        // 0xaa8132  cmp [rdi+0x58],rcx
        // 0xaa8136  je 0xAA8212
        {
            void* const entry = r8;                // rcx = rcx+rdx (found entry base)
            // 0xaa8132  cmp [rdi+0x58],rcx / je -> compare byte f58 with low byte of entry pointer
            if (static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(entry) & 0xFFu) == rdiTyped->f58) goto L_0xaa8212;
            // 0xaa813c..0xaa8158: basic block 17
            // 0xaa813c  cmp dword ptr [rcx+0x28],0xEE050B4A
            // 0xaa8143  setne al
            // 0xaa8146  mov rdx,[rcx+0x10]
            // 0xaa814a  test rdx,rdx
            // 0xaa814d  sete cl
            // 0xaa8150  or cl,al
            // 0xaa8152  jne 0xAA8212
            if (*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(entry) + 0x28) != 0xEE050B4Au) goto L_0xaa8212;  // setne al
            void* const f10 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(entry) + 0x10);  // 0xaa8146  mov rdx,[rcx+0x10]
            if (f10 == nullptr) goto L_0xaa8212;  // test/sete/or/je (cl=f10==0; al=tag!=0; or -> jne if either)
            // 0xaa8158..0xaa816b: basic block 18
            // 0xaa8158  lea rcx,[rbp-0x20]
            // 0xaa815c  call 0x2B96970
            // 0xaa8161  cmp byte ptr [rbp-8],1
            // 0xaa8165  jne 0xAA8212
            sub_2b96970(out1, f10);                // 0xaa815c  call 0x2B96970  sub_2b96970(&out1, entry->f10)
            if (stk.valid != 1) goto L_0xaa8212;   // 0xaa8161 cmp byte [rbp-8],1 / 0xaa8165 jne
            // 0xaa816b..0xaa81a0: basic block 19
            // 0xaa816b  mov rcx,[rbp-0x18]
            // 0xaa816f  mov eax,[rbp-0x10]
            // 0xaa8172  mov rdx,[rcx+0x48]
            // 0xaa8176  mov r8,[rcx+0x50]
            // 0xaa817a  sub r8,rdx
            // 0xaa817d  shr r8,3
            // 0xaa8181  dec r8d
            // 0xaa8184  and r8d,0x21A688A4
            // 0xaa818b  lea r9,[rdx+r8*8]
            // 0xaa818f  mov rdx,[rcx+0x68]
            // 0xaa8193  nop [rax+rax]
            {
                // after sub_2b96970: out1->data=[rbp-0x20], out1->next=[rbp-0x18], out1->handle=[rbp-0x10], out1->valid=[rbp-0x8]
                void* const obj2 = out1->next;       // 0xaa816b  mov rcx,[rbp-0x18]
                std::uint32_t const eax = static_cast<std::uint32_t>(out1->handle);  // 0xaa816f  mov eax,[rbp-0x10]
                auto* const obj2Typed = reinterpret_cast<sub_aa7fe0_rsi*>(obj2);
                void* const rdx = obj2Typed->f48;    // 0xaa8172  mov rdx,[rcx+0x48]
                void* const r8vObj = obj2Typed->f50; // 0xaa8176  mov r8,[rcx+0x50]
                std::uintptr_t r8v = (reinterpret_cast<std::uint8_t*>(r8vObj) - reinterpret_cast<std::uint8_t*>(rdx)) >> 3;  // sub/shr
                r8v -= 1;                            // dec r8d
                r8v &= 0x21A688A4u;                  // and r8d,0x21A688A4
                void* r9 = reinterpret_cast<std::uint8_t*>(rdx) + r8v * 8;  // 0xaa818b  lea r9,[rdx+r8*8]
                void* const rdx2 = obj2Typed->f68;   // 0xaa818f  mov rdx,[rcx+0x68]
                // 0xaa81a0..0xaa81a9: basic block 20 (second hash traversal)
                // 0xaa81a0  mov r8,[r9]
                // 0xaa81a3  cmp r8,0xFFFFFFFFFFFFFFFF
                // 0xaa81a7  je short 0xAA8212
                for (;;) {
                    std::int64_t const next2 = *reinterpret_cast<std::int64_t*>(r9);   // 0xaa81a0  mov r8,[r9]
                    if (next2 == -1) goto L_0xaa8212;                                  // 0xaa81a3-0xaa81a7 je
                    // 0xaa81a9  shl r8,5
                    // 0xaa81ad  lea r9,[rdx+r8]
                    // 0xaa81b1  cmp dword ptr [rdx+r8+8],0x21A688A4
                    // 0xaa81ba  jne short 0xAA81A0
                    std::uintptr_t off2 = static_cast<std::uintptr_t>(next2) << 5;     // shl r8,5 (*32)
                    void* const cand2 = reinterpret_cast<std::uint8_t*>(rdx2) + off2;  // 0xaa81ad  lea r9,[rdx+r8]
                    r9 = cand2;
                    if (*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(cand2) + 8) == 0x21A688A4u) goto L_0xaa81bc;  // 0xaa81b1 cmp / 0xaa81ba jne
                }
L_0xaa81bc:                                             // 0xaa81bc..0xaa81c5: basic block 22
                // 0xaa81bc  add rdx,r8
                // 0xaa81bf  cmp [rcx+0x70],rdx
                // 0xaa81c3  je short 0xAA8212
                {
                    // original: add rdx,r8  -> rdx = rdx2 + off2 == r9 (found entry base)
                    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(obj2) + 0x70) == static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(r9) & 0xFFu)) goto L_0xaa8212;  // cmp [rcx+0x70],rdx / je
                    // 0xaa81c5..0xaa81cc: basic block 23
                    // 0xaa81c5  mov rdx,[rdx+0x10]
                    // 0xaa81c9  test rdx,rdx
                    // 0xaa81cc  je short 0xAA8212
                    void* const rdx3 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r9) + 0x10);  // 0xaa81c5  mov rdx,[rdx+0x10]
                    if (rdx3 == nullptr) goto L_0xaa8212;  // test / je
                    // 0xaa81ce..0xaa81f1: basic block 24
                    // 0xaa81ce  mov ecx,eax
                    // 0xaa81d0  and ecx,0x3FFFF
                    // 0xaa81d6  mov r8d,ecx
                    // 0xaa81d9  shr r8d,0xB
                    // 0xaa81dd  mov r9,[rdx+8]
                    // 0xaa81e1  mov rdx,[rdx+0x10]
                    // 0xaa81e5  sub rdx,r9
                    // 0xaa81e8  sar rdx,3
                    // 0xaa81ec  cmp r8,rdx
                    // 0xaa81ef  jae short 0xAA8212
                    {
                        std::uint32_t ecx = eax;            // 0xaa81ce  mov ecx,eax
                        std::uint32_t const idx16 = ecx & 0x3FFFFu;  // 0xaa81d0  and ecx,0x3FFFF
                        std::uintptr_t outer = static_cast<std::uint32_t>(idx16) >> 0xB;  // 0xaa81d6-0xaa81d9
                        void* const arrBase = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdx3) + 8);  // 0xaa81dd  mov r9,[rdx+8]
                        void* const arrEnd = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdx3) + 0x10);  // 0xaa81e1  mov rdx,[rdx+0x10]
                        std::uintptr_t count2 = (reinterpret_cast<std::uint8_t*>(arrEnd) - reinterpret_cast<std::uint8_t*>(arrBase)) >> 3;  // sub/sar
                        if (outer >= count2) goto L_0xaa8212;  // 0xaa81ec cmp / 0xaa81ef jae
                        // 0xaa81f1  mov rdx,[r9+r8*8]
                        // 0xaa81f5  test rdx,rdx
                        // 0xaa81f8  je short 0xAA8212
                        void* const entry2 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(arrBase) + outer * 8);  // 0xaa81f1  mov rdx,[r9+r8*8]
                        if (entry2 == nullptr) goto L_0xaa8212;  // 0xaa81f5 test / 0xaa81f8 je
                        // 0xaa81fa..0xaa8212: basic block 26
                        // 0xaa81fa  and ecx,0x7FF
                        // 0xaa8200  and eax,0xFFFC0000
                        // 0xaa8205  xor eax,[rdx+rcx*4]
                        // 0xaa8208  cmp eax,0x3FFFF
                        // 0xaa820d  setb bl
                        // 0xaa8210  jmp short 0xAA822F
                        {
                            std::uint32_t const inner = ecx & 0x7FFu;          // 0xaa81fa  and ecx,0x7FF
                            std::uint32_t const genBits = eax & 0xFFFC0000u;   // 0xaa8200  and eax,0xFFFC0000
                            std::uint32_t const tag = genBits ^ *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(entry2) + inner * 4);  // 0xaa8205 xor
                            // 0xaa8208  cmp eax,0x3FFFF / 0xaa820d setb bl
                            result = static_cast<unsigned int>(tag) < 0x3FFFFu;  // 0xaa820d setb bl
                            goto L_0xaa822f;
                        }
                    }
                }
            }
        }
    }

L_0xaa8212:                                             // 0xaa8212..0xaa8216: basic block 27
    result = false;
    goto L_0xaa822f;

L_0xaa8216:                                             // 0xaa8216..0xaa822a: basic block 28
    *reinterpret_cast<std::uint32_t*>(0) = 0xDEADC0DEu; // 0xaa8216  mov dword ptr [0],0xDEADC0DE
    // 0xaa8221  cmp byte ptr [rax],0 / 0xaa8224 je block1 / 0xaa822a jmp block3
    if (reinterpret_cast<const char*>(out1->data)[0] == 0) goto L_0xaa801b;
    goto L_0xaa8026;

L_0xaa822f:                                             // 0xaa822f..0xaa8238: basic block 30
    // 0xaa822f  mov rsi,[rbp-0x28]
    // 0xaa8233  test rsi,rsi
    // 0xaa8236  je short 0xAA8263
    {
        void* const rsi2 = stk.unk28;                   // 0xaa822f  mov rsi,[rbp-0x28]
        if (rsi2 == nullptr) goto L_0xaa8263;           // 0xaa8233 test / 0xaa8236 je
        // 0xaa8238..0xaa823e: basic block 31
        // 0xaa8238  lock dec dword ptr [rsi+8]
        // 0xaa823c  jne short 0xAA8263
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&reinterpret_cast<sub_aa7fe0_rsi*>(rsi2)->refcount8)) != 0) goto L_0xaa8263;  // 0xaa8238-0xaa823c
        // 0xaa823e..0xaa8253: basic block 32 (dtor, then dealloc)
        // 0xaa823e  mov rax,[rsi]
        // 0xaa8241  mov rax,[rax]
        // 0xaa8244  mov rcx,rsi
        // 0xaa8247  call qword ptr [0xF99FFA0]
        // 0xaa824d  lock dec dword ptr [rsi+0xC]
        // 0xaa8251  jne short 0xAA8263
        // 0xaa8253  mov rax,[rsi]
        // 0xaa8256  mov rax,[rax+8]
        // 0xaa825a  mov rcx,rsi
        // 0xaa825d  call qword ptr [0xF99FFA0]
        releaseRsi(rsi2);                               // 0xaa823e..0xaa825d
        goto L_0xaa8263;
    }

L_0xaa8263:                                             // 0xaa8263..0xaa8274: basic block 34 (epilogue)
    // 0xaa8263 test rdi,rdi / 0xaa8266 setne al / 0xaa8269 and al,bl
    // 0xaa826b add rsp,0x58 / 0xaa826f pop rbx / 0xaa8270 pop rdi / 0xaa8271 pop rsi / 0xaa8272 pop rbp / 0xaa8273 ret
    return static_cast<uintptr_t>((rdi != nullptr) && result);  // setne al; and al,bl

L_0xaa8274:                                             // 0xaa8274..0xaa82aa: basic block 35
    // 0xaa8274  lea rcx,[0x128D7B30]
    // 0xaa827b  call 0xE938CB0
    // 0xaa8280  cmp dword ptr [0x128D7B30],0xFFFFFFFF
    // 0xaa8287  jne 0xAA80E5
    // 0xaa828d  lea rcx,[0x128D7B18]
    // 0xaa8294  call 0x9B1EE0
    // 0xaa8299  lea rcx,[0x128D7B30]
    // 0xaa82a0  call 0xE938D70
    // 0xaa82a5  jmp 0xAA80E5
    {
        sub_e938cb0(&native::gameData<std::uint32_t>(0x128D7B30));   // 0xaa827b  call 0xE938CB0
        if (native::gameData<std::uint32_t>(0x128D7B30) != 0xFFFFFFFFu) goto L_0xaa80e5;  // 0xaa8280 cmp / 0xaa8287 jne
        sub_9b1ee0(&native::gameData<std::uint32_t>(0x128D7B18));    // 0xaa8294  call 0x9B1EE0
        sub_e938d70(&native::gameData<std::uint32_t>(0x128D7B30));   // 0xaa82a0  call 0xE938D70
        goto L_0xaa80e5;                                             // 0xaa82a5 jmp block13
    }

    // unreachable; all paths return via L_0xaa8263 or loop forever in L_0xaa8274/L_0xaa80e5
    return 0;
}

} // namespace native::helpers
