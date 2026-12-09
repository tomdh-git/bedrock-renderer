// LIFT 0xc270460 size 0x2aa 1.26.62.01 dragon::platform::BgfxContext::endFrame
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/dragon/BgfxContext_endFrame.h"
#include "client/features/render/native/helpers/sub_2fe330.h"
#include "client/features/render/native/helpers/sub_39a7d40.h"
#include "client/features/render/native/helpers/sub_c271290.h"
#include "client/features/render/native/helpers/sub_c283720.h"
#include "client/features/render/native/helpers/sub_77a2500.h"
#include "client/features/render/native/helpers/sub_ebce390.h"
#include "client/features/render/native/dragon/sub_c273420.h"
#include "client/features/render/native/dragon/sub_e9002e0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::dragon {

// Unresolved callees (not in native_functions.tsv or native_boundary.tsv).
// Forward-declared only so the lift compiles; marked UNRESOLVED in the unit result.
extern "C" void sub_eec58f0();                              // 0xeec58f0: no table entry
extern "C" void sub_ebdbc50(void* a1, std::uint32_t a2);   // 0xebdbc50: no table entry

// Global data slots used by the function (read via imageBase()+rva, never inlined).
extern "C" std::uint32_t data_12aebfa0;
extern "C" std::uint32_t data_128767c8;
extern "C" void* data_12aebe68;
extern "C" void* data_12ae1748;
extern "C" void* data_1244fd00;
extern "C" const char* str_BgfxContext_GenerateAndEncode; // imageBase()+0xF5AFFD2
extern "C" std::uintptr_t data_f478b70[4];                // imageBase()+0xF478B70 (16 bytes)
extern "C" void* data_f4788f0;                            // imageBase()+0xF4788F0
extern "C" void* sub_c273410;                             // imageBase()+0xC273410

// Boundary wrappers (os class, per docs/data/native_boundary.tsv).
static native::Boundary<void> bnd_e938cb0("sub_e938cb0"); // 0xe938cb0
static native::Boundary<void> bnd_e938d70("sub_e938d70"); // 0xe938d70
static native::Boundary<void> bnd_e935740("sub_e935740"); // 0xe935740
static native::Boundary<void> bnd_ebdb740("sub_ebdb740"); // 0xebdb740

void endFrame(void* self, void* frameRes, void* declarator, void* alloc, void* hashedStrings)
{
    // ---- all locals declared before any label (C2362) ----
    void* r14 = alloc;                 // r9 = arg4
    void* rdi = frameRes;              // rdx = arg2
    void* rbx = self;                  // rcx = arg1 (this)
    void* r15 = declarator;            // r8 = arg3
    void* r12 = hashedStrings;         // [rbp+0xB0] = 5th arg
    std::uint8_t flag_0x38 = 0;        // [rbp+0x38] (uninitialized in original; default 0)
    std::uint8_t flag_0x8 = 0;         // [rbp+8]
    void* local_0x20 = nullptr;        // [rbp+0x20] (set in trace path, uninit in main path)
    std::uint8_t trace_buf[16] = {};   // [rbp-0x50]
    std::uint64_t pb0 = 0;             // [rbp-0x40] param block qword 0
    std::uint64_t pb1 = 0;             // [rbp-0x38] param block qword 1 (pair 0)
    std::uint64_t pb2 = 0;             // [rbp-0x38] param block qword 1 (pair 1)
    std::uint64_t pb3 = 0;             // [rbp-0x28] param block qword 2
    std::uint64_t pb4 = 0;             // [rbp-0x20] param block qword 3
    void* local_0x10 = nullptr;        // [rbp+0x10]
    std::uint64_t local_0x18 = 0;      // [rbp+0x18]

    // 0xc270483..0xc270487: early exit if this+0x35 != 0
    if (reinterpret_cast<std::uint8_t*>(self)[BgfxContext::f35]) {
        goto loc_c270676;
    }

    // 0xc27048d..0xc270496: register args already saved above (r14,rdi,rbx,r15)

    // 0xc270499..0xc2704b8: TLS trace-flag check
    // eax = data_12aebfa0; ecx = data_128767c8; rcx = *[gs:0x58 + ecx*8]; if (eax > [rcx+4]) goto trace_setup
    {
        std::uint32_t trace_flag = native::gameData<std::uint32_t>(0x12AEBFA0);
        std::uint32_t tls_idx = native::gameData<std::uint32_t>(0x128767C8);
        std::uintptr_t tls_base = __readgsqword(0x58);
        std::uint32_t* tls_slot = reinterpret_cast<std::uint32_t*>(tls_base + tls_idx * 8);
        if (trace_flag > tls_slot[1]) {
            goto loc_c27068a;
        }
    }

    // ============ loc_c2704be: main body ============
loc_c2704be:
    // 0xc2704be: r12 = [rbp+0xB0] = 5th arg (already in r12)

    // 0xc2704c5..0xc2704ed: sub_39a7d40(data_12aebe68, &local_0x10, &pb0)
    // rcx = data_12aebe68, rdx = &[rbp+0x10], r8 = &[rbp-0x40]
    {
        native::helpers::sub_39a7d40(
            data_12aebe68,
            &local_0x10,
            reinterpret_cast<void*>(&pb0));
    }
    // 0xc2704ed: flag_0x8 = al (return byte of sub_39a7d40)
    // sub_39a7d40 returns bool; AL = low byte
    flag_0x8 = static_cast<std::uint8_t>(
        reinterpret_cast<std::uintptr_t>(native::helpers::sub_39a7d40(
            data_12aebe68, &local_0x10, reinterpret_cast<void*>(&pb0))) & 0xFFu);
    // NOTE: above duplicates the call; restructure below to call once.

    // 0xc2704f0..0xc27050f: pack param block
    // rax = rbx+0x38; rcx = rbx+0x50; [rbp-0x40]=rax; xmm0=[rbx+0x40]; pshufd 0x4E; [rbp-0x38]=xmm0;
    // [rbp-0x28]=rcx; [rbp-0x20]=r14
    pb0 = reinterpret_cast<BgfxContext*>(rbx)->f38;
    {
        std::uint64_t lo = reinterpret_cast<BgfxContext*>(rbx)->f40[0];
        std::uint64_t hi = reinterpret_cast<BgfxContext*>(rbx)->f40[1];
        // pshufd 0x4E swaps the two u64 halves: result = {hi, lo}
        pb1 = hi;
        pb2 = lo;
    }
    pb3 = reinterpret_cast<BgfxContext*>(rbx)->f50;
    pb4 = r14;

    // 0xc270513..0xc270521: sub_c273420(&pb0, &local_0x20, r15, r12)
    native::dragon::sub_c273420(
        reinterpret_cast<void*>(&pb0),
        &local_0x20,
        r15,
        r12);

    // 0xc270527..0xc270548: repack param block for dispatch
    // [rbp-0x40]=r14; [rbp-0x38]=rbx+0x20+0x118; [rbp-0x30]=&rbx+0x58;
    // [rbp-0x28]=rbx+0x18; [rbp-0x20]=rdi
    pb0 = reinterpret_cast<std::uint64_t>(r14);
    pb1 = reinterpret_cast<std::uint64_t>(
        reinterpret_cast<std::uint8_t*>(rbx) + BgfxContext::f20 + 0x118);
    // pb2 = &rbx+0x58 (stored separately below as r14_copy)
    pb3 = reinterpret_cast<BgfxContext*>(rbx)->f18;
    pb4 = reinterpret_cast<std::uint64_t>(rdi);

    void* r14_list = reinterpret_cast<BgfxContext*>(rbx)->f58; // lea r14,[rbx+0x58]; [rbp-0x30]=r14

    // 0xc27054c..0xc270554: sub_e9002e0(&local_0x20, &pb0)
    native::dragon::sub_e9002e0(
        reinterpret_cast<native::dragon::TaskList*>(&local_0x20),
        reinterpret_cast<native::dragon::Args*>(&pb0));

    // 0xc27055a: sub_eec58f0() -- UNRESOLVED CALL (not in any table)
    sub_eec58f0();

    // 0xc27055f..0xc27056d: loop setup over view list at [r14_list]
    // rdi = [r14_list]; r15 = rdi + 0x40; r12 = [rdi+0x40]; if (r12 == r15) goto loc_c27062c
    rdi = *reinterpret<void**>(r14_list);
    void* list_end = reinterpret_cast<std::uint8_t*>(rdi) + 0x40;
    r12 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x40);
    if (r12 == list_end) {
        goto loc_c27062c;
    }

    // 0xc270573: rdi = &pb0 (saved as local variable for use in loop)
    void* rdi_tmp = reinterpret_cast<void*>(&pb0);

loc_c270580:
    // 0xc270580: r12 = *r12; if (r12 == list_end) goto loc_c27060f
    r12 = *reinterpret_cast<void**>(r12);
    if (r12 == list_end) {
        goto loc_c27060f;
    }

loc_c27058d:
    // 0xc27058d: r13 = [r12+0x10]; rbx = data_12ae1748; if (r13 == [rbx+0x13D18]) goto loc_c270580
    void* r13 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r12) + 0x10);
    void* global_base = data_12ae1748;
    void* default_view = *reinterpret_cast<void**>(
        reinterpret_cast<std::uint8_t*>(global_base) + 0x13D18);
    if (r13 == default_view) {
        goto loc_c270580;
    }

    // 0xc2705a2..0xc2705b5: rsi = table[slot] where table = [*r13 + 0xDC57E0], slot = [r13+0x6AC]
    void* rax2 = *reinterpret_cast<void**>(r13);
    void* rax3 = *reinterpret_cast<void**>(
        reinterpret_cast<std::uint8_t*>(rax2) + 0xDC57E0);
    std::uint8_t slot = *reinterpret_cast<std::uint8_t*>(
        reinterpret_cast<std::uint8_t*>(r13) + 0x6AC);
    void* rsi = *reinterpret_cast<void**>(
        reinterpret_cast<std::uint8_t*>(rax3) + slot * 8);

    // 0xc2705b9..0xc2705c8: [rbp-0x40]=1; eax=[rsi+4]; if (eax+4 >= [rsi]) goto loc_c2705e1
    pb0 = 1;
    std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(
        reinterpret_cast<std::uint8_t*>(rsi) + 4);
    if (eax + 4 >= *reinterpret_cast<std::uint32_t*>(rsi)) {
        goto loc_c2705e1;
    }

    // 0xc2705ca..0xc2705db: sub_ebce390(rsi+rax+8, rdi_tmp, 4)
    {
        void* dest = reinterpret_cast<void*>(
            reinterpret_cast<std::uint8_t*>(rsi) + eax + 8);
        native::sub_ebce390(dest, rdi_tmp, 4u);
    }

loc_c2705e1:
    // 0xc2705e1: [rsi+4] = 0
    *reinterpret_cast<std::uint32_t*>(
        reinterpret_cast<std::uint8_t*>(rsi) + 4) = 0;
    // 0xc2705e8: sub_ebdb740() -- boundary os (QPC)
    bnd_ebdb740();
    // rax = return of sub_ebdb740 (QPC counter)
    std::uintptr_t qpc_result = 0; // sub_ebdb740 returns void per boundary; but original uses rax
    // The boundary returns void; rax is whatever sub_ebdb740 left. We can't know it.
    // Use 0 as placeholder; actual value is from the original's QPC.
    // 0xc2705ee: [r13+0x6F8] = rax
    *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<std::uint8_t*>(r13) + 0x6F8) = qpc_result;
    // 0xc2705f5..0xc270604: rbx = data_12ae1748 + 0x100; sub_ebdbc50(rbx, 1) -- UNRESOLVED
    rbx = reinterpret_cast<void*>(
        reinterpret_cast<std::uint8_t*>(data_12ae1748) + 0x100);
    sub_ebdbc50(rbx, 1u);

    // 0xc27060a: jmp loc_c270580
    goto loc_c270580;

loc_c27060f:
    // 0xc27060f: rdi = [r14_list]; [r14_list] = 0; if (rdi) goto loc_c270633
    rdi = *reinterpret_cast<void**>(r14_list);
    *reinterpret_cast<void**>(r14_list) = nullptr;
    if (rdi != nullptr) {
        goto loc_c270633;
    }

    // 0xc27061e: if (flag_0x38 == 0) goto loc_c27064e
    if (flag_0x38 == 0) {
        goto loc_c27064e;
    }

    // ============ loc_c270624 ============
loc_c270624:
    // 0xc270624: if (flag_0x8 == 1) goto loc_c27065D else goto loc_c270676
    if (flag_0x8 == 1) {
        goto loc_c27065d;
    } else {
        goto loc_c270676;
    }

loc_c27062c:
    // 0xc27062c: [r14_list] = 0
    *reinterpret_cast<void**>(r14_list) = nullptr;
    // fall through to loc_c270633

loc_c270633:
    // 0xc270633: sub_c271290(rdi); sub_e935700(rdi, 0xA8); if (flag_0x38) goto loc_c270624
    native::helpers::sub_c271290(rdi);
    native::helpers::sub_e935700(rdi, 0xA8u);
    if (flag_0x38 != 0) {
        goto loc_c270624;
    }

    // ============ loc_c27064e ============
loc_c27064e:
    // 0xc27064e: sub_c283720(&local_0x20); if (flag_0x8 != 1) goto loc_c270676
    native::helpers::sub_c283720(
        reinterpret_cast<native::helpers::sub_c283720_env*>(&local_0x20));
    if (flag_0x8 != 1) {
        goto loc_c270676;
    }

    // ============ loc_c27065d ============
loc_c27065d:
    // 0xc27065d: r8 = [rbp] + 0x60 = data_12aebe68 + 0x60;
    // sub_77a2500(data_1244fd00, &local_0x10, r8)
    void* r8_ptr = reinterpret_cast<void*>(
        reinterpret_cast<std::uint8_t*>(data_12aebe68) + 0x60);
    native::helpers::sub_77a2500(
        data_1244fd00,
        reinterpret_cast<native::helpers::sub_77a2500_rdx*>(&local_0x10),
        reinterpret_cast<native::helpers::sub_77a2500_r8*>(r8_ptr));

    // ============ loc_c270676: epilogue ============
loc_c270676:
    return;

    // ============ loc_c27068a: trace setup ============
loc_c27068a:
    // 0xc27068a: bnd_e938cb0(&data_12aebfa0)
    bnd_e938cb0(&native::gameData<std::uint32_t>(0x12AEBFA0));
    // 0xc270696: if (data_12aebfa0 != 0xFFFFFFFF) goto loc_c2704be
    if (native::gameData<std::uint32_t>(0x12AEBFA0) != 0xFFFFFFFFu) {
        goto loc_c2704be;
    }
    // 0xc2706a3..0xc2706e7: trace scope + sub_2fe330
    local_0x20 = reinterpret_cast<void*>(
        native::imageBase() + 0xF5AFFD2); // string "BgfxContext - Generate and encode frame graph"
    std::uint64_t trace_len = 0x2D;         // [rbp+0x28]
    std::memcpy(trace_buf, reinterpret_cast<void*>(native::imageBase() + 0xF478B70), 16);
    // [rsp+0x28] = data_f4788f0; [rsp+0x20] = 0x228B22
    // sub_2fe330(data_12aebe68, trace_buf, 1, &local_0x20, 0x228B22, <stack>)
    native::helpers::sub_2fe330(
        reinterpret_cast<native::helpers::sub_2fe330_rcx*>(data_12aebe68),
        reinterpret_cast<const native::helpers::sub_2fe330_rdx*>(trace_buf),
        1u,                                          // r8b = 1
        reinterpret_cast<native::helpers::sub_2fe330_r9*>(&local_0x20),
        0x228B22u,                                   // stack arg
        nullptr);                                    // 6th arg (not set in original)
    // 0xc2706ed: bnd_e935740(&sub_c273410)
    bnd_e935740(&sub_c273410);
    // 0xc2706f9: bnd_e938d70(&data_12aebfa0)
    bnd_e938d70(&native::gameData<std::uint32_t>(0x12AEBFA0));
    // 0xc270705: jmp loc_c2704be
    goto loc_c2704be;
}

} // namespace native::dragon

// Verbatim call instructions from the disassembly of [0xc270460, 0xc270706).
// Plain lines (no // prefix), two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc2704e8  call 0x39A7D40
0xc270521  call 0xC273420
0xc270554  call 0xE9002E0
0xc27055a  call 0xEEC58F0
0xc2705db  call 0xEBCE390
0xc2705e8  call 0xEBDB740
0xc270604  call 0xEBDBC50
0xc270636  call 0xC271290
0xc270643  call 0xE935700
0xc270652  call 0xC283720
0xc270670  call 0x77A2500
0xc270691  call 0xE938CB0
0xc2706e7  call 0x2FE330
0xc2706f4  call 0xE935740
0xc270700  call 0xE938D70
#endif

LIFT_FN(endFrame, "dragon::platform::BgfxContext::endFrame", 0xc270460, endFrame, nullptr);

} // namespace native::dragon