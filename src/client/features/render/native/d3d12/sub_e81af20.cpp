// LIFT 0xe81af20 size 0x1c8 1.26.62.01 sub_e81af20
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e81af20.h"
#include "client/features/render/native/d3d12/sub_e81ac80.h"
#include "client/features/render/native/helpers/sub_e833210.h"

#include <cstdint>
#include <emmintrin.h>

namespace native {
namespace {

inline std::uint64_t& load64(std::uint8_t* p, std::size_t o) {
    return *reinterpret_cast<std::uint64_t*>(p + o);
}

// Same shape as the declaration used in sub_e833210.cpp: rcx = bitmap pointer,
// al = boolean result (tested with test al,al / test rax,rax at the call sites).
extern "C" bool sub_38a1520(void* bitmap);

// Command-list close: at every `call qword ptr [0xF99FFA0]` in the listing the
// value in RAX is the vtable slot 9 (+0x48) of the command list loaded just
// before the call, so the lift calls that pointer directly and never reads slot 0xF99FFA0.
using CloseFn = void(__fastcall*)(void*);

} // namespace

// Close + acquire + submit one frame context and the current context.
// 0xe81af20..0xe81af33
extern "C" void sub_e81af20(void* mgr, void* ctx) {
    auto* m = static_cast<std::uint8_t*>(mgr);
    auto* c = static_cast<std::uint8_t*>(ctx);

    // 0xe81af33..0xe81af3e — read the command list, its vtable, then vtable slot 9 (+0x48) into RAX
    void* cmdList = *reinterpret_cast<void**>(c + kCtxCmdList);              // e81af33  mov rcx,[rdx+0x30]
    void** vt = *reinterpret_cast<void***>(cmdList);                         // e81af37  mov rax,[rcx]
    auto closeCmdList = reinterpret_cast<CloseFn>(vt[9]);                    // e81af3a  mov rax,[rax+0x48]
    closeCmdList(cmdList);                                                   // e81af3e  call qword ptr [0xF99FFA0]  (rcx = cmdList, RAX = close entry)

    // 0xe81af44..0xe81af54 — first bitmap0 test (al != 0 -> acquire the next context)
    const bool acquire0 = sub_38a1520(c + kCtxBitmap0) != false;             // e81af4b  call 0x38A1520 ; e81af50  test al,al ; e81af52  je loc_e81afc1

    // 0xe81afc1..0xe81b007 — path A checks, run only when the first bitmap0 test was 0
    bool acquire = acquire0;
    if (!acquire0) {
        acquire =
            sub_38a1520(c + kCtxBitmap1)                                     // e81afc8  call 0x38A1520 ; e81afcd  test al,al ; e81afcf  jne loc_e81af54
            || load64(c, kCtxCount22488) > 1                                 // e81afd1  cmp qword ptr [rdi+0x22488],1 ; e81afd9  ja loc_e81af54
            || sub_38a1520(c + kCtxBitmap2)                                  // e81afe6  call 0x38A1520 ; e81afeb  test al,al ; e81afed  jne loc_e81af54
            || (load64(c, kCtxWord2C6C0) | load64(c, kCtxWord2C6B8)) != 0;   // e81aff3  mov rax,[rdi+0x2C6C0] ; e81affa  or rax,[rdi+0x2C6B8] ; e81b001  jne loc_e81af54
    }

    void* next = nullptr;
    void* nextCmdList = nullptr;
    void* mgrState = nullptr;
    bool closeNext = false;
    bool doRing = false;
    bool appendedNext = false;

    if (acquire) {
        // 0xe81af54..0xe81af7a — acquire the next frame context
        next = sub_e81ac80(m);                                               // e81af57  call 0xE81AC80  (rcx = mgr)
        nextCmdList = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(next) + kCtxCmdList);  // e81af5f  mov r14,[rax+0x30]
        mgrState = *reinterpret_cast<void**>(m + kMgrState);                 // e81af63  mov r12,[rsi+0x2F8B790]

        // 0xe81af6a..0xe81af74 — bitmap0 tested a second time
        if (!sub_38a1520(c + kCtxBitmap0)) {                                 // e81af6d  call 0x38A1520 ; e81af72  test al,al ; e81af74  je loc_e81b00c
            // 0xe81b00c..0xe81b056 — path B checks: all zero -> close next cmdList and the ring;
            // otherwise fall into the record path below
            if (!(sub_38a1520(c + kCtxBitmap1)                               // e81b013  call 0x38A1520 ; e81b018  test al,al ; e81b01a  jne loc_e81af7a
                  || load64(c, kCtxCount22488) > 1                            // e81b020  cmp qword ptr [rdi+0x22488],1 ; e81b028  ja loc_e81af7a
                  || sub_38a1520(c + kCtxBitmap2)                             // e81b035  call 0x38A1520 ; e81b03a  test al,al ; e81b03c  jne loc_e81af7a
                  || (load64(c, kCtxWord2C6C0) | load64(c, kCtxWord2C6B8)) != 0)) {  // e81b042..0xe81b050
                closeNext = true;
                doRing = true;
            } else {
                appendedNext = true;
                if (native::helpers::sub_e833210(c + 0x38, nextCmdList, mgrState) != 0)  // e81af84  call 0xE833210 ; e81af8d  test rax,rax ; e81af90  je loc_e81b056
                    closeNext = true;
            }
        } else {
            appendedNext = true;
            if (native::helpers::sub_e833210(c + 0x38, nextCmdList, mgrState) != 0)  // e81af84  call 0xE833210 ; e81af8d  test rax,rax
                closeNext = true;
        }
    }

    // 0xe81af96..0xe81afa0 / 0xe81b056..0xe81b060 — close the next command list; RAX holds its vtable slot 9
    if (closeNext) {
        void** vt2 = *reinterpret_cast<void***>(nextCmdList);                // e81af96/e81b056  mov rax,[r14] / mov rax,[rax]
        auto close2 = reinterpret_cast<CloseFn>(vt2[9]);                     // e81af99/e81b059  mov rax,[rax+0x48]
        close2(nextCmdList);                                                 // e81afa0/e81b060  call qword ptr [0xF99FFA0]  (rcx = nextCmdList)
    }

    // 0xe81afa6..0xe81afbc — record path: append the acquired context to the pending list
    if (appendedNext) {
        std::uint64_t n = load64(m, kMgrPendingCount);                       // e81afa6  mov rax,[rsi+0x2F8C020]
        reinterpret_cast<void**>(m + kMgrPendingEntries)[n] = next;          // e81afad  mov [rsi+rax*8+0x2F8B7A0],rbx
        load64(m, kMgrPendingCount) = n + 1;                                 // e81afb5  inc qword ptr [rsi+0x2F8C020]
    }

    // 0xe81b066..0xe81b0bc — free-tail ring management, then pool[newTail] = next
    if (doRing) {
        std::uint64_t tail = load64(m, kMgrFreeTail);                        // e81b066  mov rcx,[rsi+0x2F8D140]
        std::uint64_t idx;
        if (tail == kMgrRingSize) {                                          // e81b06d  cmp rcx,0x110 ; e81b074  jne short 0xE81B084
            _mm_storeu_si128(reinterpret_cast<__m128i*>(m + kMgrFreeHead), _mm_setzero_si128());  // e81b076  xorps xmm0,xmm0 ; e81b079  movups [rsi+0x2F8D138],xmm0
            idx = 0;                                                         // e81b080  xor eax,eax ; e81b082  jmp short 0xE81B0BC
        } else {
            const std::uint64_t advanced = tail + 1;                         // e81b084  inc rcx
            idx = advanced == kMgrRingSize ? 0 : advanced;                   // e81b087  xor eax,eax ; e81b089  cmp rcx,0x110 ; e81b090  cmovne rax,rcx
            load64(m, kMgrFreeTail) = idx;                                   // e81b094  mov [rsi+0x2F8D140],rax
            if (idx == load64(m, kMgrFreeHead)) {                            // e81b09b  cmp rax,[rsi+0x2F8D138] ; e81b0a2  jne short 0xE81B0BC
                const std::uint64_t h2 = idx + 1;                            // e81b0a4  lea rcx,[rax+1]
                load64(m, kMgrFreeHead) = h2 == kMgrRingSize ? 0 : h2;       // e81b0a8  xor edx,edx ; e81b0aa  cmp rcx,0x110 ; e81b0b1  cmovne rdx,rcx ; e81b0b5  mov [rsi+0x2F8D138],rdx
            }
        }
        reinterpret_cast<void**>(m + kMgrPool)[idx] = next;                  // e81b0bc  mov [rsi+rax*8+0x2F8C8B8],rbx  (rax = the stored tail)
    }

    // 0xe81b0c4..0xe81b0d3 — append the original context to the pending list
    {
        std::uint64_t n = load64(m, kMgrPendingCount);                       // e81b0c4  mov rax,[rsi+0x2F8C020]
        reinterpret_cast<void**>(m + kMgrPendingEntries)[n] = ctx;           // e81b0cb  mov [rsi+rax*8+0x2F8B7A0],rdi
        load64(m, kMgrPendingCount) = n + 1;                                 // e81b0d3  inc qword ptr [rsi+0x2F8C020]
    }
    // 0xe81b0da..0xe81b0e8 — epilogue: add rsp,0x28; pop rbx,rdi,rsi,r12,r14,r15; ret
}

static_assert(sizeof(void*) == 8, "x64 ABI");
LIFT_FN(sub_e81af20, "sub_e81af20", 0xe81af20, sub_e81af20, nullptr);

} // namespace native

#if 0
// Verbatim call instructions from the disassembly of [0xe81af20, 0xe81b0e8) (rdis `dis` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
0xe81af3e  call qword ptr [0xF99FFA0]
0xe81af4b  call 0x38A1520
0xe81af57  call 0xE81AC80
0xe81af6d  call 0x38A1520
0xe81af84  call 0xE833210
0xe81afc8  call 0x38A1520
0xe81afe6  call 0x38A1520
0xe81afa0  call qword ptr [0xF99FFA0]
0xe81b013  call 0x38A1520
0xe81b035  call 0x38A1520
0xe81b060  call qword ptr [0xF99FFA0]
#endif
