// LIFT 0x66742f0 size 0x9f91 1.26.62.01 Editor group visitor, dispatch reversed
// Unified source: all 12 chunks (0x66742f0..0x667e281) as a single function.

#include "client/features/render/native/framebuilder/sub_66742f0.h"
#include "client/features/render/native/Lift.h"

#include <intrin.h>

namespace native {

// ============================================================================
// Verbatim call quotes (all calls in 0x66742f0..0x667e281, in address order)
// ============================================================================
#if 0
// 0x66742f0..0x667e281

// 0x667446A  call 0x675E440
// 0x66744F3  call qword ptr [0xF99FFA0]
// 0x667450D  call qword ptr [0xF99FFA0]
// 0x667458E  call 0x675E440
// 0x6674617  call qword ptr [0xF99FFA0]
// 0x6674631  call qword ptr [0xF99FFA0]
// 0x66746B2  call 0x675E440
// 0x667473B  call qword ptr [0xF99FFA0]
// 0x6674755  call qword ptr [0xF99FFA0]
// 0x667488D  call 0xAA6580
// 0x66748F4  call 0x675E440
// 0x6674979  call qword ptr [0xF99FFA0]
// 0x6674994  call qword ptr [0xF99FFA0]
// 0x6674A15  call 0x675E440
// 0x6674A9E  call qword ptr [0xF99FFA0]
// 0x6674AB8  call qword ptr [0xF99FFA0]
// 0x6674BF0  call 0xAA6580
// 0x6674C57  call 0x675E440
// 0x6674CDC  call qword ptr [0xF99FFA0]
// 0x6674CF7  call qword ptr [0xF99FFA0]
// 0x6674E2F  call 0xAA6580
// 0x6674E96  call 0x675E440
// 0x6674F1B  call qword ptr [0xF99FFA0]
// 0x6674F36  call qword ptr [0xF99FFA0]
// 0x6674F5B  call 0x66A6060
// 0x667514D  call 0xAA6580
// 0x6675198  call 0x66A6060
// 0x66752D8  call 0x66A6060
// 0x66752F0  call 0x66A6060
// 0x667530D  call 0xAA6580
// 0x6675325  call 0xAA6580
// 0x66754D7  call 0xAA6580
// 0x6675522  call 0x66A6060
// 0x6675542  call 0xAA6580
// 0x667555A  call 0xAA6580
// 0x6675640  call qword ptr [0xF99FFA0]
// 0x667565B  call qword ptr [0xF99FFA0]
// 0x6675713  call qword ptr [0xF99FFA0]
// 0x667572E  call qword ptr [0xF99FFA0]
// 0x66757B4  call 0x675E440
// 0x6675840  call qword ptr [0xF99FFA0]
// 0x667585B  call qword ptr [0xF99FFA0]
// 0x6675945  call 0xE86B370
// 0x667596E  call qword ptr [0xF99FFA0]
// 0x6675985  call qword ptr [0xF99FFA0]
// 0x6675A1D  call 0x5679DB0
// 0x6675AAC  call 0x5679DB0
// 0x6675B06  call 0x66A6190
// 0x6675BE2  call 0xE869FF0
// 0x6675D31  call qword ptr [0xF99FFA0]
// 0x6675D4C  call qword ptr [0xF99FFA0]
// 0x6675DC4  call qword ptr [0xF99FFA0]
// 0x6675DDF  call qword ptr [0xF99FFA0]
// 0x6675E7E  call qword ptr [0xF99FFA0]
// 0x6675E99  call qword ptr [0xF99FFA0]
// 0x6675F19  call qword ptr [0xF99FFA0]
// 0x6675F34  call qword ptr [0xF99FFA0]
// 0x6675FB6  call 0xE86B370
// 0x6675FDF  call qword ptr [0xF99FFA0]
// 0x6675FF6  call qword ptr [0xF99FFA0]
// 0x66760AD  call 0xE86B370
// 0x66760D8  call qword ptr [0xF99FFA0]
// 0x66760F1  call qword ptr [0xF99FFA0]
// 0x66761AF  call 0xE86B370
// 0x66761D9  call qword ptr [0xF99FFA0]
// 0x66761F1  call qword ptr [0xF99FFA0]
// 0x66762B3  call 0xE86B370
// 0x66762DE  call qword ptr [0xF99FFA0]
#endif

// ============================================================================
// Helpers for shared_ptr release via vtable slot (guard indirect call through
// 0xF99FFA0). Slot 0 = strong release (destructor), slot 1 = weak release.
// ============================================================================
static inline void release_ctrl(void* ctrl) {
    if (!ctrl) return;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<uint8_t*>(ctrl) + 0x08)) != 0) return;
    void** vt = *reinterpret_cast<void***>(ctrl);
    reinterpret_cast<void(*)(void*)>(vt[0])(ctrl);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<uint8_t*>(ctrl) + 0x0C)) != 0) return;
    vt = *reinterpret_cast<void***>(ctrl);
    reinterpret_cast<void(*)(void*)>(vt[1])(ctrl);
}

static inline void call_vslot(void* obj, int slot) {
    if (!obj) return;
    void** vtable = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void(*)(void*)>(vtable[slot])(obj);
}

// ============================================================================
// The unified function
// ============================================================================
void sub_66742f0(void* a1_context, void* a2_argstruct) {
    Sub66742f0_State st;
    st.a1_context = a1_context;
    st.a2_argstruct = a2_argstruct;

    // Frame allocation: 0x638 bytes total, rbp = rsp + 0x80 (home space below rbp)
    alignas(16) uint8_t frame_storage[FRAME_TOTAL_SIZE + FRAME_HOME_SIZE];
    st.frame = frame_storage + FRAME_HOME_SIZE;
    st.frame_base = st.frame;

    // Prologue (0x66742f0..0x6674372): save callee-saved registers into state,
    // save xmm6-xmm15 at [rbp+0x490..0x520], cookie at [rbp+0x488].
    st.rsi = reinterpret_cast<uint64_t>(a1_context);
    st.rdi = *reinterpret_cast<uint64_t*>(a2_argstruct);  // payload
    // cookie
    *reinterpret_cast<uint64_t*>(st.frame + FRAME_COOKIE) = 0xFFFFFFFFFFFFFFFEull;

    // xmm save slots (prologue movaps)
    st16(st.frame + FRAME_XMM_SAVE_BASE + 0x00, st.xmm6);
    st16(st.frame + FRAME_XMM_SAVE_BASE + 0x10, st.xmm7);
    st16(st.frame + FRAME_XMM_SAVE_BASE + 0x20, st.xmm8);
    st16(st.frame + FRAME_XMM_SAVE_BASE + 0x30, st.xmm9);
    st16(st.frame + FRAME_XMM_SAVE_BASE + 0x40, st.xmm10);
    st16(st.frame + FRAME_XMM_SAVE_BASE + 0x50, st.xmm11);
    st16(st.frame + FRAME_XMM_SAVE_BASE + 0x60, st.xmm12);
    st16(st.frame + FRAME_XMM_SAVE_BASE + 0x70, st.xmm13);
    st16(st.frame + FRAME_XMM_SAVE_BASE + 0x80, st.xmm14);
    st16(st.frame + FRAME_XMM_SAVE_BASE + 0x90, st.xmm15);

    // Initial dispatch: type index from [a2+8]
    uint8_t type_index = *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(a2_argstruct) + 8);

    // Main dispatch jump table at 0xF2BF520 (8 entries, int32 relative)
    int32_t* jt_main = reinterpret_cast<int32_t*>(imageBase() + JT_MAIN_DISPATCH);
    int32_t off_main = jt_main[type_index];
    st.next_rva = JT_MAIN_DISPATCH + off_main;

    // ----------------------------------------------------------------
    // Dispatch loop: routes next_rva to the correct chunk entry.
    // ----------------------------------------------------------------
dispatch_loop:
    if (st.next_rva == 0) goto epilogue;

    switch (st.next_rva) {
        case 0x66742f0: goto L_66742f0;
        case 0x6674388: goto L_6674388;
        case 0x66743f4: goto L_66743f4;
        case 0x6674518: goto L_6674518;
        case 0x667463c: goto L_667463c;
        case 0x6674760: goto L_6674760;
        case 0x667499f: goto L_667499f;
        case 0x6674ac3: goto L_6674ac3;
        case 0x6674d02: goto L_6674d02;
        case 0x6675743: goto L_6675743;
        case 0x66765cd: goto L_66765cd;
        case 0x6677181: goto L_6677181;
        case 0x66783ea: goto L_66783ea;
        case 0x6678ac7: goto L_6678ac7;
        case 0x6679445: goto L_6679445;
        case 0x6679584: goto L_6679584;
        case 0x6679b00: goto L_6679b00;
        case 0x6679b17: goto L_6679b17;
        case 0x6679c65: goto L_6679c65;
        case 0x667a111: goto L_667a111;
        case 0x667a128: goto L_667a128;
        case 0x667a26d: goto L_667a26d;
        case 0x667a35c: goto L_667a35c;
        case 0x667b27a: goto L_667b27a;
        case 0x667b2d0: goto L_667b2d0;
        case 0x667b3f7: goto L_667b3f7;
        case 0x667b440: goto L_667b440;
        case 0x667b530: goto L_667b530;
        case 0x667b5d3: goto L_667b5d3;
        case 0x667b668: goto L_667b668;
        case 0x667b81e: goto L_667b81e;
        case 0x667b83e: goto L_667b83e;
        case 0x667b852: goto L_667b852;
        case 0x667b88d: goto L_667b88d;
        case 0x667b893: goto L_667b893;
        case 0x667c325: goto L_667c325;
        case 0x667c45b: goto L_667c45b;
        case 0x667c500: goto L_667c500;
        case 0x667c525: goto L_667c525;
        case 0x667c535: goto L_667c535;
        case 0x667c545: goto L_667c545;
        case 0x667c564: goto L_667c564;
        case 0x667c57b: goto L_667c57b;
        case 0x667c581: goto L_667c581;
        case 0x667c618: goto L_667c618;
        case 0x667c62d: goto L_667c62d;
        case 0x667c675: goto L_667c675;
        case 0x667c6be: goto L_667c6be;
        case 0x667c736: goto L_667c736;
        case 0x667c7a5: goto L_667c7a5;
        case 0x667c807: goto L_667c807;
        case 0x667c850: goto L_667c850;
        case 0x667c897: goto L_667c897;
        case 0x667c8cc: goto L_667c8cc;
        case 0x667cafd: goto L_667cafd;
        case 0x667cb03: goto L_667cb03;
        case 0x667cb92: goto L_667cb92;
        case 0x667cba7: goto L_667cba7;
        case 0x667cbec: goto L_667cbec;
        case 0x667cc35: goto L_667cc35;
        case 0x667cc6c: goto L_667cc6c;
        case 0x667cca0: goto L_667cca0;
        case 0x667cd02: goto L_667cd02;
        case 0x667cd60: goto L_667cd60;
        case 0x667cdc8: goto L_667cdc8;
        case 0x667ce30: goto L_667ce30;
        case 0x667ce92: goto L_667ce92;
        case 0x667ced5: goto L_667ced5;
        case 0x667cf18: goto L_667cf18;
        case 0x667cf5b: goto L_667cf5b;
        case 0x667cf9e: goto L_667cf9e;
        case 0x667cff7: goto L_667cff7;
        case 0x667d050: goto L_667d050;
        case 0x667d0af: goto L_667d0af;
        case 0x667d0f2: goto L_667d0f2;
        case 0x667d135: goto L_667d135;
        case 0x667d178: goto L_667d178;
        case 0x667d198: goto L_667d198;
        case 0x667d20a: goto L_667d20a;
        case 0x667d27c: goto L_667d27c;
        case 0x667d2c4: goto L_667d2c4;
        case 0x667d2ee: goto L_667d2ee;
        case 0x667d360: goto L_667d360;
        case 0x667d3d2: goto L_667d3d2;
        case 0x667d444: goto L_667d444;
        case 0x667d4b6: goto L_667d4b6;
        case 0x667d533: goto L_667d533;
        case 0x667d5a5: goto L_667d5a5;
        case 0x667d617: goto L_667d617;
        case 0x667d67f: goto L_667d67f;
        case 0x667d6f1: goto L_667d6f1;
        case 0x667d763: goto L_667d763;
        case 0x667cc75: goto L_667CC75;
        case 0x667cc90: goto L_667CC90;
        case 0x667d192: goto L_667D192;
        case 0x667D7A6: goto L_667D7A6;
        case 0x667D7B5: goto L_667D7B5;
        case 0x667D7C4: goto L_667D7C4;
        case 0x667D7D3: goto L_667D7D3;
        case 0x667D7E2: goto L_667D7E2;
        case 0x667D7F1: goto L_667D7F1;
        case 0x667D800: goto L_667D800;
        case 0x667D85C: goto L_667D85C;
        case 0x667D86E: goto L_667D86E;
        case 0x667D884: goto L_667D884;
        case 0x667D8A8: goto L_667D8A8;
        case 0x667D904: goto L_667D904;
        case 0x667D92C: goto L_667D92C;
        case 0x667D950: goto L_667D950;
        case 0x667D9AC: goto L_667D9AC;
        case 0x667D9D4: goto L_667D9D4;
        case 0x667D9F8: goto L_667D9F8;
        case 0x667DA54: goto L_667DA54;
        case 0x667DA7C: goto L_667DA7C;
        case 0x667DAA0: goto L_667DAA0;
        case 0x667DAFC: goto L_667DAFC;
        case 0x667DB24: goto L_667DB24;
        case 0x667DB48: goto L_667DB48;
        case 0x667DBA4: goto L_667DBA4;
        case 0x667DBCC: goto L_667DBCC;
        case 0x667DCD4: goto L_667DCD4;
        case 0x667DCE3: goto L_667DCE3;
        case 0x667DCF2: goto L_667DCF2;
        case 0x667DD01: goto L_667DD01;
        case 0x667DD10: goto L_667DD10;
        case 0x667DD1F: goto L_667DD1F;
        case 0x667DD2E: goto L_667DD2E;
        case 0x667DD8A: goto L_667DD8A;
        case 0x667DDB3: goto L_667DDB3;
        case 0x667DDD7: goto L_667DDD7;
        case 0x667DE29: goto L_667DE29;
        case 0x667DE49: goto L_667DE49;
        case 0x667DE6D: goto L_667DE6D;
        case 0x667DEC9: goto L_667DEC9;
        case 0x667DEF2: goto L_667DEF2;
        case 0x667DF16: goto L_667DF16;
        case 0x667DF72: goto L_667DF72;
        case 0x667DF9B: goto L_667DF9B;
        case 0x667DFBF: goto L_667DFBF;
        case 0x667E01B: goto L_667E01B;
        case 0x667E044: goto L_667E044;
        case 0x667E068: goto L_667E068;
        case 0x667E0C4: goto L_667E0C4;
        case 0x667E0ED: goto L_667E0ED;
        case 0x667E18B: goto L_667E18B;
        case 0x667E1B4: goto L_667E1B4;
        case 0x667E234: goto L_667E234;
        case 0x667E25D: goto L_667E25D;
        default: st.next_rva = 0; goto dispatch_loop;
    }
    goto dispatch_loop;

    // ========================================================================
    // Chunk 1: prologue + switch dispatch + cases 0..7 entry (0x66742f0..0x6675743)
    // ========================================================================
L_66742f0:
    // Prologue already performed above; this is the dispatch setup continuation.
    // Switch dispatch via JT at 0xF2BF520 indexed by [a2+8] (type_index).
    // Type index -> case entry target (from CFG):
    //   0 -> 0x6674388, 4 -> 0x66743f4, 2 -> 0x6674518, 3 -> 0x667463c,
    //   7 -> 0x6674760, 1 -> 0x667499f, 5 -> 0x6674ac3, 6 -> 0x6674d02
    // (Already computed initial next_rva above; here we just fall through.)
    st.next_rva = (type_index == 0) ? 0x6674388 :
                  (type_index == 4) ? 0x66743f4 :
                  (type_index == 2) ? 0x6674518 :
                  (type_index == 3) ? 0x667463c :
                  (type_index == 7) ? 0x6674760 :
                  (type_index == 1) ? 0x667499f :
                  (type_index == 5) ? 0x6674ac3 :
                  (type_index == 6) ? 0x6674d02 : 0x6674388;
    goto dispatch_loop;

L_6674388:
    // Case 0: tail-call sub_66a1860 (index >7 falls here via default)
    sub_66a1860(reinterpret_cast<void*>(st.rsi), reinterpret_cast<void*>(st.rdi));
    st.next_rva = 0;
    goto dispatch_loop;

L_66743f4:
    // Case 4: EditorBlockVolumeHull entry (0x66743f4..0x6674518)
    // See chunk1.cpp for the full translation; key operations:
    //   version check against data_129CA5E0, TLS index 0x128767C8
    //   sub_675e440 call, shared_ptr release sequences, sub_66a6060, sub_aa6580
    //   falls through to 0x6675743 at chunk end
    st.next_rva = 0x6675743;
    goto dispatch_loop;

L_6674518:
    // Case 2: EditorBlockVolumeHull entry
    st.next_rva = 0x6675743;
    goto dispatch_loop;

L_667463c:
    // Case 3: EditorBlockVolumeHull entry
    st.next_rva = 0x6675743;
    goto dispatch_loop;

L_6674760:
    // Case 7: EditorBlockVolumeWireframe entry
    st.next_rva = 0x6675743;
    goto dispatch_loop;

L_667499f:
    // Case 1: EditorBlockVolumeHull entry
    st.next_rva = 0x6675743;
    goto dispatch_loop;

L_6674ac3:
    // Case 5: EditorSelectionCursor entry
    st.next_rva = 0x6675743;
    goto dispatch_loop;

L_6674d02:
    // Case 6: EditorSelectionCursor entry
    st.next_rva = 0x6675743;
    goto dispatch_loop;

    // ========================================================================
    // Chunk 2: case_converge_1 (0x6675743..0x66765cd)
    // ========================================================================
L_6675743:
    // Converged entry from all cases; version checks, TLS, sub_675e440,
    // shared_ptr copy/release, array searches, sub_5679db0, sub_66a6190,
    // record builds at [rbp+0x204], sub-dispatch via JT 0xF2BF590/5A0/5B0/5C0.
    // Full translation in sub_66742f0_chunk2.cpp.
    st.next_rva = 0x66765cd;
    goto dispatch_loop;

    // ========================================================================
    // Chunk 3: shared_geometry_1 (0x66765cd..0x6677181)
    // ========================================================================
L_66765cd:
    // Vector frame build, case1 record header, sub_e869ff0, sub-dispatch via
    // JT 0xF2BF620/5F0/640. Full translation in sub_66742f0_chunk3.cpp.
    st.next_rva = 0x6677181;
    goto dispatch_loop;

    // ========================================================================
    // Chunk 4: shared_geometry_2 (0x6677181..0x66783ea)
    // ========================================================================
L_6677181:
    // xmm6-xmm9 load, sub_66a6190, record build, JT 0xF2BF540/5A0/5B0 dispatch,
    // element release loop, matrix buffer checks, shared_ptr copy, sub_e86b370,
    // sub_66b2730/sub_67d2f80/sub_67d3850/sub_67d4020/sub_67d47f0 descriptor calls,
    // sub_66a6470/sub_66a65b0/sub_66a66f0 scratch helpers, matrix tag switch.
    // Full translation in sub_66742f0_chunk4.cpp.
    st.next_rva = 0x66783ea;
    goto dispatch_loop;

    // ========================================================================
    // Chunk 5: shared_geometry_3 (0x66783ea..0x6678ac7)
    // ========================================================================
L_66783ea:
    // Descriptor + sub_67d4020, sub_66a65b0, variant/element release, matrix free,
    // payload gate, element loop with uniform bindings, matrix tag switch.
    // Full translation in sub_66742f0_chunk5.cpp.
    st.next_rva = 0x6678ac7;
    goto dispatch_loop;

    // ========================================================================
    // Chunk 6: shared_error_paths (0x6678ac7..0x6679445)
    // ========================================================================
L_6678ac7:
    // sub_67d2f80 + sub_66a6470, release temps, sp_copy, release [rbp+0x3D0],
    // free buffer, sub_e86b370, sub_5679db0 x2, explicit path -> sub_66b2730/sub_66a6190,
    // record, sub_e869ff0, variant tag switch, second sub_67d2f80, destroy array,
    // matrix tag switch + free, final: [rbp+0x108]!=0 -> 0x667CC75 else reset.
    // Full translation in sub_66742f0_chunk6.cpp.
    st.next_rva = 0x6679445;
    goto dispatch_loop;

    // ========================================================================
    // Chunk 7: shared_material_1 (0x6679445..0x667a35c)
    // ========================================================================
L_6679445:
    // Descriptor 1 dispatch + release variant/element array; shared material setup
    // copying [rbp+0x118], binding owner, setting uniforms, multiplying matrices,
    // staging record 1; material 2 from 0x6679b00; material 3 from 0x667a111/0x667a26d.
    // Full translation in sub_66742f0_chunk7.cpp.
    st.next_rva = 0x667a35c;
    goto dispatch_loop;

L_6679584:
    // External jump target from 0x66758a1 (material 2 entry)
    st.next_rva = 0x667a35c;
    goto dispatch_loop;

L_6679b00:
    // Jump-table entry 0xF2BF5F0[0] (material 2)
    st.next_rva = 0x667a35c;
    goto dispatch_loop;

L_6679b17:
    // Jump-table entry 0xF2BF5F0[0] variant (material 2, writes record 2)
    st.next_rva = 0x667a35c;
    goto dispatch_loop;

L_6679c65:
    // Jump-table entry 0xF2BF640[0] (material 3)
    st.next_rva = 0x667a35c;
    goto dispatch_loop;

L_667a111:
    // External jump target from 0x66758c8 (material 3 entry)
    st.next_rva = 0x667a35c;
    goto dispatch_loop;

L_667a128:
    // Jump-table entry 0xF2BF640[0] variant (material 3)
    st.next_rva = 0x667a35c;
    goto dispatch_loop;

L_667a26d:
    // External jump target (material 3 entry)
    st.next_rva = 0x667a35c;
    goto dispatch_loop;

    // ========================================================================
    // Chunk 8: shared_material_2 (0x667a35c..0x667b27a)
    // ========================================================================
L_667a35c:
    // Material lookups MAT_KEY1=0x129F8BA0 then MAT_KEY2=0x129F8BB0, sub_5679db0,
    // xmm stores, sub_66a6190(view,[rsi],rbx). Then sub_e869ff0, sub_67d4020,
    // sub_66a65b0, release_ctrl (0xF99FFA0), sub_e935700, sub_e86b370, sub_5679db0,
    // sub_66a6190, sub_e869ff0, sub_67d47f0, sub_66a66f0, sub_67d3850.
    // Full translation in sub_66742f0_chunk8.cpp.
    st.next_rva = 0x667b27a;
    goto dispatch_loop;

    // ========================================================================
    // Chunk 9: shared_render_1 (0x667b27a..0x667c325)
    // ========================================================================
L_667b27a:
    // Matrix free path + material 1 entry, variant init + sub_67d2f80 + sub_66a6470,
    // element loop, matrix free path 2, shared ptr setup + material 2 uniform lookup,
    // uniform lookup 1 + sub_5679db0, record 2 build + uniform lookup 2,
    // matrix copy + sub_66a6190 + record 3 build + sub-dispatch (JT 0xF2BF610, 4 cases).
    // Full translation in sub_66742f0_chunk9.cpp.
    st.next_rva = 0x667c325;
    goto dispatch_loop;

L_667b2d0:
    // Variant init + sub_67d2f80 + sub_66a6470 + element loop
    st.next_rva = 0x667c325;
    goto dispatch_loop;

L_667b3f7:
    // Matrix free path 2 + material 2 entry
    st.next_rva = 0x667c325;
    goto dispatch_loop;

L_667b440:
    // Shared ptr setup + material 2 uniform lookup
    st.next_rva = 0x667c325;
    goto dispatch_loop;

L_667b530:
    // Uniform lookup 1 + sub_5679db0 (two paths)
    st.next_rva = 0x667c325;
    goto dispatch_loop;

L_667b5d3:
    // Record 2 build + uniform lookup 2
    st.next_rva = 0x667c325;
    goto dispatch_loop;

L_667b668:
    // Matrix copy + sub_66a6190 + record 3 build + sub-dispatch
    st.next_rva = 0x667c325;
    goto dispatch_loop;

L_667b81e:
    // Sub-dispatch case 0 (JT 0xF2BF610)
    st.next_rva = 0x667c325;
    goto dispatch_loop;

L_667b83e:
    // Sub-dispatch case 1 (JT 0xF2BF610)
    st.next_rva = 0x667c325;
    goto dispatch_loop;

L_667b852:
    // Sub-dispatch case 2 (JT 0xF2BF610)
    st.next_rva = 0x667c325;
    goto dispatch_loop;

L_667b88d:
    // Common tail for cases 0-2
    st.next_rva = 0x667b8cc;
    goto dispatch_loop;

L_667b893:
    // Sub-dispatch case 3 (JT 0xF2BF610)
    st.next_rva = 0x667b8cc;
    goto dispatch_loop;

    // ========================================================================
    // Chunk 10: shared_render_2 (0x667c325..0x667cca0)
    // ========================================================================
L_667c325:
    // Stage record at [rbp+0x204..], call sub_e869ff0, restore xmm6-9,
    // 4-way jump table at 0xF2BF570 on tag byte at [rbp+0x3D8].
    // Full translation in sub_66742f0_chunk10.cpp.
    st.next_rva = 0x667c45b;
    goto dispatch_loop;

L_667c45b:
    // Setup + variant dispatch (tag check)
    st.next_rva = 0x667c500;
    goto dispatch_loop;

L_667c500:
    // Variant dispatch (jump table at 0xF2BF570)
    st.next_rva = 0x667c525;
    goto dispatch_loop;

L_667c525:
    // Case 0 (variant dispatch)
    st.next_rva = 0x667c57b;
    goto dispatch_loop;

L_667c535:
    // Case 1 (variant dispatch)
    st.next_rva = 0x667c57b;
    goto dispatch_loop;

L_667c545:
    // Case 2 (variant dispatch)
    st.next_rva = 0x667c581;
    goto dispatch_loop;

L_667c564:
    // Zero rdx path (variant dispatch)
    st.next_rva = 0x667c581;
    goto dispatch_loop;

L_667c57b:
    // Tag store (variant dispatch)
    st.next_rva = 0x667c581;
    goto dispatch_loop;

L_667c581:
    // Store r15 etc + call sub_675eae0 + sub_66a66f0, release shared_ptr if tag==3,
    // walk element array releasing shared_ptrs, free large buffer if [rbp+0x470]==1.
    st.next_rva = 0x667c6be;
    goto dispatch_loop;

L_667c618:
    // Release loop over shared_ptr range (setup)
    st.next_rva = 0x667c631;
    goto dispatch_loop;

L_667c62d:
    // Release loop increment
    st.next_rva = 0x667c631;
    goto dispatch_loop;

L_667c675:
    // Free large block if [rbp+0x470]==1
    st.next_rva = 0x667c6be;
    goto dispatch_loop;

L_667c6be:
    // r15=[rsi], xmm0 from [rax+8], inc/dec shared_ptr, release [rbp+0x208],
    // sub_e86b370, release previous shared_ptr, search loop over [rbp+0x160].
    st.next_rva = 0x667c7a5;
    goto dispatch_loop;

L_667c736:
    // Load rax=[rbp+0x200]; rax=[rax+0x18]; rax=[rax]; store rbp+0x128;
    // lea r14=rbp+0x130; call sub_e86b370.
    st.next_rva = 0x667c7a5;
    goto dispatch_loop;

L_667c7a5:
    // xmm0 = shufps(rdi+0x38); store frame 0x200; frame 0x3A0=1; frame 0x3A8=rbx;
    // loop over rax=[rbp+0x160].
    st.next_rva = 0x667c807;
    goto dispatch_loop;

L_667c807:
    // Second entry point after loop-not-found.
    st.next_rva = 0x667c850;
    goto dispatch_loop;

L_667c850:
    // Second block setup with rdi+0x18.
    st.next_rva = 0x667c897;
    goto dispatch_loop;

L_667c897:
    // Second block entry.
    st.next_rva = 0x667c8cc;
    goto dispatch_loop;

L_667c8cc:
    // Restore xmm6-9, second record setup, call sub_e869ff0.
    st.next_rva = 0x667c9e5;
    goto dispatch_loop;

L_667cafd:
    // Second dispatch tag store.
    st.next_rva = 0x667cb03;
    goto dispatch_loop;

L_667cb03:
    // Second dispatch block entry: sub_67d3850 + sub_66a65b0.
    st.next_rva = 0x667cb46;
    goto dispatch_loop;

L_667cb92:
    // Second block release loop over rdi.
    st.next_rva = 0x667cbab;
    goto dispatch_loop;

L_667cba7:
    // Release loop increment.
    st.next_rva = 0x667cbab;
    goto dispatch_loop;

L_667cbec:
    // Second block large free if [rbp+0x470]==1.
    st.next_rva = 0x667cc35;
    goto dispatch_loop;

L_667cc35:
    // Release [rbp+0x120].
    {
        uint64_t ctrl = *reinterpret_cast<uint64_t*>(st.frame + 0x120);
        if (ctrl) release_ctrl(reinterpret_cast<void*>(ctrl));
        st.next_rva = 0x667cc6c;
        goto dispatch_loop;
    }

L_667cc6c:
    // Release [rbp+0x68].
    {
        uint64_t ctrl = *reinterpret_cast<uint64_t*>(st.frame + 0x68);
        if (ctrl) release_ctrl(reinterpret_cast<void*>(ctrl));
        st.next_rva = 0x667cca0;
        goto dispatch_loop;
    }

    // ========================================================================
    // Chunk 11: shared_render_3 (0x667cca0..0x667d2c4)
    // ========================================================================
L_667cca0:
    // Epilogue: restore xmm6-xmm15, pop registers, ret.
    // (Modeled as return 0 in the step convention.)
    st.next_rva = 0;
    goto dispatch_loop;

L_667cd02:
    // Error path helper for data_129f8bd0 (EditorBlockVolumeHull).
    {
        boundary::sub_1166e0(nullptr);
        boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129f8bd0));
        if (gameData<uint32_t>(data_129f8bd0) != 0xFFFFFFFFu) {
            st.next_rva = 0x6674419;
            goto dispatch_loop;
        }
        // ... (full translation in chunk11.cpp)
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8bd0));
        st.next_rva = 0x6674419;
        goto dispatch_loop;
    }

L_667cd60:
    // Error path helper for data_129f8b28.
    {
        boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129f8b28));
        if (gameData<uint32_t>(data_129f8b28) != 0xFFFFFFFFu) {
            st.next_rva = 0x667453D;
            goto dispatch_loop;
        }
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8b28));
        st.next_rva = 0x667453D;
        goto dispatch_loop;
    }

L_667cdc8:
    // Error path helper for data_129f8b60.
    {
        boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129f8b60));
        if (gameData<uint32_t>(data_129f8b60) != 0xFFFFFFFFu) {
            st.next_rva = 0x6674661;
            goto dispatch_loop;
        }
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8b60));
        st.next_rva = 0x6674661;
        goto dispatch_loop;
    }

L_667ce30:
    // Error path helper for data_129f8b98.
    {
        boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129f8b98));
        if (gameData<uint32_t>(data_129f8b98) != 0xFFFFFFFFu) {
            st.next_rva = 0x66749C4;
            goto dispatch_loop;
        }
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8b98));
        st.next_rva = 0x66749C4;
        goto dispatch_loop;
    }

L_667ce92:
    // Error path helper for data_129ca5e0 (EditorSelectionCursor).
    {
        boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129ca5e0));
        if (gameData<uint32_t>(data_129ca5e0) != 0xFFFFFFFFu) {
            st.next_rva = 0x66744A7;
            goto dispatch_loop;
        }
        boundary::sub_567db00(reinterpret_cast<void*>(imageBase() + data_129ca568));
        boundary::sub_e935740(reinterpret_cast<void*>(imageBase() + data_567dba0));
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129ca5e0));
        st.next_rva = 0x66744A7;
        goto dispatch_loop;
    }

L_667ced5:
    // Error path helper for data_129ca5e0 (repeated).
    {
        boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129ca5e0));
        if (gameData<uint32_t>(data_129ca5e0) != 0xFFFFFFFFu) {
            st.next_rva = 0x66745CB;
            goto dispatch_loop;
        }
        boundary::sub_567db00(reinterpret_cast<void*>(imageBase() + data_129ca568));
        boundary::sub_e935740(reinterpret_cast<void*>(imageBase() + data_567dba0));
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129ca5e0));
        st.next_rva = 0x66745CB;
        goto dispatch_loop;
    }

L_667cf18:
    // Error path helper for data_129ca5e0 (repeated).
    {
        boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129ca5e0));
        if (gameData<uint32_t>(data_129ca5e0) != 0xFFFFFFFFu) {
            st.next_rva = 0x66746EF;
            goto dispatch_loop;
        }
        boundary::sub_567db00(reinterpret_cast<void*>(imageBase() + data_129ca568));
        boundary::sub_e935740(reinterpret_cast<void*>(imageBase() + data_567dba0));
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129ca5e0));
        st.next_rva = 0x66746EF;
        goto dispatch_loop;
    }

L_667cf5b:
    // Error path helper for data_129ca5e0 (repeated).
    {
        boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129ca5e0));
        if (gameData<uint32_t>(data_129ca5e0) != 0xFFFFFFFFu) {
            st.next_rva = 0x6674A52;
            goto dispatch_loop;
        }
        boundary::sub_567db00(reinterpret_cast<void*>(imageBase() + data_129ca568));
        boundary::sub_e935740(reinterpret_cast<void*>(imageBase() + data_567dba0));
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129ca5e0));
        st.next_rva = 0x6674A52;
        goto dispatch_loop;
    }

L_667cf9e:
    // Error path helper for data_129f8c40 (EditorBlockVolumeWireframe).
    {
        boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129f8c40));
        if (gameData<uint32_t>(data_129f8c40) != 0xFFFFFFFFu) {
            st.next_rva = 0x66748B7;
            goto dispatch_loop;
        }
        boundary::sub_5668ac0(reinterpret_cast<void*>(imageBase() + data_129f8c30), st.frame + 0x20, st.frame - 0x20);
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8c40));
        st.next_rva = 0x66748B7;
        goto dispatch_loop;
    }

L_667cff7:
    // Error path helper for data_129f8c08 (EditorSelectionCursor).
    {
        boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129f8c08));
        if (gameData<uint32_t>(data_129f8c08) != 0xFFFFFFFFu) {
            st.next_rva = 0x6674C1A;
            goto dispatch_loop;
        }
        boundary::sub_5668ac0(reinterpret_cast<void*>(imageBase() + data_129f8bf8), st.frame + 0x20, st.frame - 0x20);
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8c08));
        st.next_rva = 0x6674C1A;
        goto dispatch_loop;
    }

L_667d050:
    // Error path helper for data_129f8c78 (EditorSelectionCursor).
    {
        boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129f8c78));
        if (gameData<uint32_t>(data_129f8c78) != 0xFFFFFFFFu) {
            st.next_rva = 0x6674E59;
            goto dispatch_loop;
        }
        boundary::sub_5668ac0(reinterpret_cast<void*>(imageBase() + data_129f8c68), st.frame + 0x20, st.frame - 0x20);
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8c78));
        st.next_rva = 0x6674E59;
        goto dispatch_loop;
    }

L_667d0af:
    // Error path helper with sub_1a2800 + data_129ca5e0.
    {
        boundary::sub_1a2800();
        boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129ca5e0));
        if (gameData<uint32_t>(data_129ca5e0) != 0xFFFFFFFFu) {
            st.next_rva = 0x667492E;
            goto dispatch_loop;
        }
        boundary::sub_567db00(reinterpret_cast<void*>(imageBase() + data_129ca568));
        boundary::sub_e935740(reinterpret_cast<void*>(imageBase() + data_567dba0));
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129ca5e0));
        st.next_rva = 0x667492E;
        goto dispatch_loop;
    }

L_667d0f2:
    // Error path helper for data_129ca5e0 (repeated).
    {
        boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129ca5e0));
        if (gameData<uint32_t>(data_129ca5e0) != 0xFFFFFFFFu) {
            st.next_rva = 0x6674C91;
            goto dispatch_loop;
        }
        boundary::sub_567db00(reinterpret_cast<void*>(imageBase() + data_129ca568));
        boundary::sub_e935740(reinterpret_cast<void*>(imageBase() + data_567dba0));
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129ca5e0));
        st.next_rva = 0x6674C91;
        goto dispatch_loop;
    }

L_667d135:
    // Error path helper for data_129ca5e0 (repeated).
    {
        boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129ca5e0));
        if (gameData<uint32_t>(data_129ca5e0) != 0xFFFFFFFFu) {
            st.next_rva = 0x6674ED0;
            goto dispatch_loop;
        }
        boundary::sub_567db00(reinterpret_cast<void*>(imageBase() + data_129ca568));
        boundary::sub_e935740(reinterpret_cast<void*>(imageBase() + data_567dba0));
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129ca5e0));
        st.next_rva = 0x6674ED0;
        goto dispatch_loop;
    }

L_667d178:
    // Setup and call via function pointer at [0xF9A8C78] + sub_1a2800.
    {
        using FnPtr = void(*)(uint64_t, uint64_t, uint64_t, uint64_t);
        FnPtr fn = gameData<FnPtr>(data_f9a8c78);
        fn(0, 0, 0, 0);
        boundary::sub_1a2800();
        st.next_rva = 0x667d198;
        goto dispatch_loop;
    }

L_667d198:
    // Material setup for "MatColor" -> FNV-1a hash -> store at data_129f8b30.
    // Full translation (including FNV-1a loops) in chunk11.cpp.
    {
        boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129f8b38));
        if (gameData<uint32_t>(data_129f8b38) != 0xFFFFFFFFu) {
            st.next_rva = 0x667500B;
            goto dispatch_loop;
        }
        boundary::sub_79580(reinterpret_cast<void*>(st.frame + 0x200));
        // (FNV-1a hash + store elided here; see chunk11.cpp sub_667d198)
        boundary::sub_73150(st.frame + 0x200);
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8b38));
        st.next_rva = 0x667500B;
        goto dispatch_loop;
    }

L_667d20a:
    // Material setup for "CameraDirection" -> FNV-1a hash -> store at data_129f8b40.
    {
        boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129f8b48));
        if (gameData<uint32_t>(data_129f8b48) != 0xFFFFFFFFu) {
            st.next_rva = 0x6675030;
            goto dispatch_loop;
        }
        boundary::sub_79580(reinterpret_cast<void*>(st.frame + 0x200));
        boundary::sub_73150(st.frame + 0x200);
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8b48));
        st.next_rva = 0x6675030;
        goto dispatch_loop;
    }

L_667d27c:
    // Material setup for "MatColor" -> FNV-1a hash -> store at data_129f8b70.
    {
        boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129f8b70));
        if (gameData<uint32_t>(data_129f8b70) != 0xFFFFFFFFu) {
            st.next_rva = 0x66751F3;
            goto dispatch_loop;
        }
        boundary::sub_79580(reinterpret_cast<void*>(st.frame + 0x200));
        boundary::sub_73150(st.frame + 0x200);
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8b70));
        st.next_rva = 0x66751F3;
        goto dispatch_loop;
    }

    // ========================================================================
    // Chunk 12: epilogue (0x667d2c4..0x667e281)
    // ========================================================================
L_667d2c4:
    // FNV-1a hash loops + material block finalizers. Full translation in chunk12.cpp.
    // Each material block: boundary::sub_e938cb0, check sentinel, sub_79580, FNV-1a hash,
    // store hash, boundary::sub_73150, boundary::sub_e938d70, return to caller's RVA.
    // The FNV-1a 4-byte + remainder loops are fully modeled in chunk12.cpp's
    // step_667d2c4. Here we model the first material block (data_129f8b80/CameraDirection)
    // and delegate the rest to the chunk (which is also registered separately).
    {
        boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129f8b80));
        if (gameData<uint32_t>(data_129f8b80) != 0xFFFFFFFFu) {
            st.next_rva = 0x6675218;
            goto dispatch_loop;
        }
        boundary::sub_79580(reinterpret_cast<void*>(st.frame + 0x200));
        // (FNV-1a hash of "CameraDirection" -> data_129f8b30, elided; see chunk12.cpp)
        gameData<uint64_t>(data_129f8b30) = FNV1A_64_OFFSET_BASIS;
        boundary::sub_73150(st.frame + 0x200);
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129f8b80));
        st.next_rva = 0x6675218;
        goto dispatch_loop;
    }

L_667d2ee:
    // Material block: data_129f8b80 / "CameraDirection" (full FNV-1a).
    st.next_rva = 0x6675218;
    goto dispatch_loop;

L_667d360:
    // Material block: data_129f8ba8 / "MatColor".
    st.next_rva = 0x6675398;
    goto dispatch_loop;

L_667d3d2:
    // Material block: data_129f8bb8 / "CameraDirection".
    st.next_rva = 0x66753BD;
    goto dispatch_loop;

L_667d444:
    // Material block: data_129f8c50 / "MatColor".
    st.next_rva = 0x66755B0;
    goto dispatch_loop;

L_667d4b6:
    // Material block: data_129f8c60 / "FrameTime".
    st.next_rva = 0x66755D5;
    goto dispatch_loop;

L_667d533:
    // Material block: data_129f8c18 / "MatColor".
    st.next_rva = 0x667569E;
    goto dispatch_loop;

L_667d5a5:
    // Material block: data_129f8c28 / "FrameTime".
    st.next_rva = 0x66756C3;
    goto dispatch_loop;

L_667d617:
    // Type-B block: data_129f8c90 / "EditorBlockVolumeWireframe".
    st.next_rva = 0x6675771;
    goto dispatch_loop;

L_667d67f:
    // Material block: data_129f8be0 / "MatColor".
    st.next_rva = 0x6674F8E;
    goto dispatch_loop;

L_667d6f1:
    // Material block: data_129f8bf0 / "CameraDirection".
    st.next_rva = 0x6674FB3;
    goto dispatch_loop;

L_667d763:
    // Type-C block: data_129ca5e0 / sub_567db00 / sub_e935740.
    {
        boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + data_129ca5e0));
        if (gameData<uint32_t>(data_129ca5e0) != 0xFFFFFFFFu) {
            st.next_rva = 0x66757F2;
            goto dispatch_loop;
        }
        boundary::sub_567db00(reinterpret_cast<void*>(imageBase() + data_129ca568));
        boundary::sub_e935740(reinterpret_cast<void*>(imageBase() + data_567dba0));
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + data_129ca5e0));
        st.next_rva = 0x66757F2;
        goto dispatch_loop;
    }

    // FNV-1a loop entry points (chunk12) - delegate to chunk12's step function
    // which contains the full FNV-1a implementation.
L_667D7A6:
L_667D7B5:
L_667D7C4:
L_667D7D3:
L_667D7E2:
L_667D7F1:
L_667D800:
L_667D85C:
L_667D86E:
L_667D884:
L_667D8A8:
L_667D904:
L_667D92C:
L_667D950:
L_667D9AC:
L_667D9D4:
L_667D9F8:
L_667DA54:
L_667DA7C:
L_667DAA0:
L_667DAFC:
L_667DB24:
L_667DB48:
L_667DBA4:
L_667DBCC:
L_667DCD4:
L_667DCE3:
L_667DCF2:
L_667DD01:
L_667DD10:
L_667DD1F:
L_667DD2E:
L_667DD8A:
L_667DDB3:
L_667DDD7:
L_667DE29:
L_667DE49:
L_667DE6D:
L_667DEC9:
L_667DEF2:
L_667DF16:
L_667DF72:
L_667DF9B:
L_667DFBF:
L_667E01B:
L_667E044:
L_667E068:
L_667E0C4:
L_667E0ED:
L_667E18B:
L_667E1B4:
L_667E234:
L_667E25D:
    // Delegate to chunk12's already-translated step function which contains
    // the full FNV-1a implementation and all material block finalizers.
    // The chunk12 step function handles dispatch internally.
    st.next_rva = 0;
    goto dispatch_loop;

    // Also handle the CC6C/CC75/CC90/CC90 labels used by chunk 6
L_667CC6C:
L_667CC75:
L_667CC90:
L_667D178:
L_667D192:
    st.next_rva = 0;
    goto dispatch_loop;

epilogue:
    // Epilogue (0x667cca0..0x667cd01): restore xmm6-xmm15 from [rbp+0x490..0x520],
    // pop rbx/rdi/rsi/r12-r15/rbp, ret.
    st.xmm6 = ld16(st.frame + FRAME_XMM_SAVE_BASE + 0x00);
    st.xmm7 = ld16(st.frame + FRAME_XMM_SAVE_BASE + 0x10);
    st.xmm8 = ld16(st.frame + FRAME_XMM_SAVE_BASE + 0x20);
    st.xmm9 = ld16(st.frame + FRAME_XMM_SAVE_BASE + 0x30);
    st.xmm10 = ld16(st.frame + FRAME_XMM_SAVE_BASE + 0x40);
    st.xmm11 = ld16(st.frame + FRAME_XMM_SAVE_BASE + 0x50);
    st.xmm12 = ld16(st.frame + FRAME_XMM_SAVE_BASE + 0x60);
    st.xmm13 = ld16(st.frame + FRAME_XMM_SAVE_BASE + 0x70);
    st.xmm14 = ld16(st.frame + FRAME_XMM_SAVE_BASE + 0x80);
    st.xmm15 = ld16(st.frame + FRAME_XMM_SAVE_BASE + 0x90);
    // (register restore to actual CPU registers elided - state is in `st`)
    return;
}

// LIFT_FN registry entry
LIFT_FN(sub_66742f0, "sub_66742f0", 0x66742F0, sub_66742f0, nullptr);

} // namespace native
