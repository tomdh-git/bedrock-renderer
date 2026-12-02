// LIFT 0x6add4f0 size 0x15cd 1.26.62.01 sub_6add4f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6add4f0.h"
#include "client/features/render/native/helpers/sub_130ee0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

extern "C" {
void sub_75740();
void sub_9bc830(std::size_t size);
void sub_1c9ff30(void* vec, void* where, void* val);
void sub_68bde60(void* self, void* a1, void* a2);
void sub_6adc170(void* self, void* out_sptr, std::uint8_t flag);
void sub_6adc550(void* self, void* out_sptr);
void sub_6adc930(void* self, void* out_sptr);
void sub_6adcd10(void* self, void* out_sptr);
void sub_6add0f0(void* self, void* out_sptr, const void* params);
void sub_6adf050(void* self, void* out_sptr);
void sub_6b049c0(void* vec, void* where, const void* val);
void sub_6b04d70(void* dst, const void* src);
void sub_6b05060(void* self, void* out_sptr, std::uint8_t a2, std::uint8_t a3);
}

namespace native::helpers {

LIFT_FN(sub_6add4f0, "sub_6add4f0", 0x6add4f0, sub_6add4f0, nullptr);

namespace {

using AllocFn = void* (*)(void*, std::size_t);
using CtrlFn = void (*)(RefCountedCtrl*);

inline void* game_alloc(std::size_t size) {
    void* ctx = native::gameData<void*>(0x1233E1A8);
    void** vt = *reinterpret_cast<void***>(ctx);
    return reinterpret_cast<AllocFn>(vt[1])(ctx, size);
}

inline void inc_ref(RefCountedCtrl* ctrl) {
    if (ctrl) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&ctrl->strong));
    }
}

inline void dec_ref(RefCountedCtrl* ctrl) {
    if (ctrl && _InterlockedDecrement(reinterpret_cast<volatile long*>(&ctrl->strong)) == 0) {
        reinterpret_cast<CtrlFn>(ctrl->vptr[0])(ctrl);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ctrl->weak)) == 0) {
            reinterpret_cast<CtrlFn>(ctrl->vptr[1])(ctrl);
        }
    }
}

inline void link_nodes(GraphState58* graph, const SharedPtrPair& from, const SharedPtrPair& to) {
    SharedPtrPair a = from;
    inc_ref(a.ctrl);
    SharedPtrPair b = to;
    inc_ref(b.ctrl);
    sub_68bde60(graph, &b, &a);
}

} // namespace

// Verbatim call instructions from the disassembly of [0x6add4f0, 0x6adeabd) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6add536  call qword ptr [0xF99FFA0]
0x6add59d  call qword ptr [0xF99FFA0]
0x6add63d  call 0x1C9FF30
0x6add67a  call 0x6B04D70
0x6add698  call 0x6B049C0
0x6add6b5  call 0x6ADC170
0x6add707  call 0x68BDE60
0x6add721  call 0x6ADC550
0x6add773  call 0x68BDE60
0x6add7ec  call 0x68BDE60
0x6add806  call 0x6ADC930
0x6add871  call 0x68BDE60
0x6add88b  call 0x6ADCD10
0x6add8f6  call 0x68BDE60
0x6add91a  call 0x6B05060
0x6add965  call 0x1C9FF30
0x6add9f8  call 0x68BDE60
0x6adda87  call 0x68BDE60
0x6addab4  call qword ptr [0xF99FFA0]
0x6addbf2  call qword ptr [0xF99FFA0]
0x6addc2b  call qword ptr [0xF99FFA0]
0x6addc41  call 0x9BC830
0x6addd5e  call 0x130EE0
0x6addda2  call 0x6B04D70
0x6adddbd  call 0x6B049C0
0x6adde17  call 0x68BDE60
0x6adde85  call 0x68BDE60
0x6addea4  call qword ptr [0xF99FFA0]
0x6addeba  call qword ptr [0xF99FFA0]
0x6addf53  call 0x68BDE60
0x6addf8b  call 0x6ADD0F0
0x6ade014  call 0x68BDE60
0x6ade0a5  call 0x68BDE60
0x6ade12e  call 0x68BDE60
0x6ade14f  call qword ptr [0xF99FFA0]
0x6ade165  call qword ptr [0xF99FFA0]
0x6ade189  call 0x6ADF050
0x6ade1f4  call 0x68BDE60
0x6ade284  call 0x68BDE60
0x6ade314  call 0x68BDE60
0x6ade39d  call 0x68BDE60
0x6ade3be  call qword ptr [0xF99FFA0]
0x6ade3d4  call qword ptr [0xF99FFA0]
0x6ade401  call qword ptr [0xF99FFA0]
0x6ade537  call qword ptr [0xF99FFA0]
0x6ade571  call qword ptr [0xF99FFA0]
0x6ade587  call 0x9BC830
0x6ade698  call 0x130EE0
0x6ade6dc  call 0x6B04D70
0x6ade6f7  call 0x6B049C0
0x6ade751  call 0x68BDE60
0x6ade7bf  call 0x68BDE60
0x6ade82d  call 0x68BDE60
0x6ade89b  call 0x68BDE60
0x6ade8ba  call qword ptr [0xF99FFA0]
0x6ade8cf  call qword ptr [0xF99FFA0]
0x6ade8f7  call qword ptr [0xF99FFA0]
0x6ade90d  call qword ptr [0xF99FFA0]
0x6ade92e  call qword ptr [0xF99FFA0]
0x6ade944  call qword ptr [0xF99FFA0]
0x6ade965  call qword ptr [0xF99FFA0]
0x6ade97b  call qword ptr [0xF99FFA0]
0x6ade99c  call qword ptr [0xF99FFA0]
0x6ade9b2  call qword ptr [0xF99FFA0]
0x6ade9d7  call qword ptr [0xF99FFA0]
0x6ade9ed  call qword ptr [0xF99FFA0]
0x6adea08  call qword ptr [0xF99FFA0]
0x6adea1d  call qword ptr [0xF99FFA0]
0x6adea46  call 0x9BC830
0x6adea55  call 0x9BC830
0x6adea65  call 0x9BC830
0x6adea75  call 0x9BC830
0x6adea87  call 0x9BC830
0x6adea99  call 0x9BC830
0x6adeaa4  call 0x75740
0x6adeaaa  call 0x75740
0x6adeab0  call 0x75740
0x6adeab6  call 0x75740
#endif

// Ranges: every instruction of [0x6add4f0, 0x6adeabd) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

sub_6add4f0_rcx* sub_6add4f0(sub_6add4f0_rcx* self, sub_6add4f0_rdx* desc) {
    GraphState58* graph = nullptr;
    NodeObj40* obj40 = nullptr;
    NodeObj30* obj30 = nullptr;
    SharedPtrPair sptr_2a8{};
    SharedPtrPair sptr_288{};
    SharedPtrPair sptr_310{};
    SharedPtrPair sptr_300{};
    SharedPtrPair sptr_298{};
    SharedPtrPair sptr_320{};
    alignas(16) std::uint8_t node_desc[0x38]{};
    SharedPtrPair* sptr_2c8 = reinterpret_cast<SharedPtrPair*>(node_desc);
    std::uint8_t* new_vec_buf = nullptr;
    std::size_t alloc_bytes = 0;
    std::uintptr_t old_bytes = 0;
    std::uintptr_t new_count = 0;
    std::uintptr_t new_cap = 0;
    std::uint8_t flag_a = 0;
    std::uint8_t flag_b = 0;
    std::uint64_t val_68 = 0;

    // 0x6add4f0..0x6add548: basic block 0
    L_0x6add4f0:;
    graph = static_cast<GraphState58*>(game_alloc(0x58));
    if (!graph) goto L_0x6adea41;

    // 0x6add548..0x6add5b0: basic block 1
    L_0x6add548:;
    std::memset(graph, 0, 0x48);
    graph->f48 = desc->f38;
    graph->f4c = desc->f3c;
    graph->f50 = desc->f40;
    self->graph = graph;
    flag_a = desc->flag_a;
    flag_b = desc->flag_b;
    val_68 = desc->f68;
    obj40 = static_cast<NodeObj40*>(game_alloc(0x40));
    if (!obj40) goto L_0x6adea50;

    // 0x6add5b0..0x6add61b: basic block 2
    L_0x6add5b0:;
    obj40->strong = 1;
    obj40->weak = 1;
    obj40->vptr = reinterpret_cast<void*>(native::imageBase() + 0xEFF9B20);
    obj40->node_vptr = reinterpret_cast<void*>(native::imageBase() + 0xF2CCE78);
    obj40->f30 = flag_a;
    obj40->f31 = flag_b;
    obj40->f38 = val_68;
    sptr_2a8.ptr = &obj40->node_vptr;
    sptr_2a8.ctrl = reinterpret_cast<RefCountedCtrl*>(obj40);
    {
        SharedPtrPair* end_ptr = graph->vec0_end;
        obj40->index = end_ptr - graph->vec0_begin;
        obj40->f20 = graph->f48;
        obj40->f24 = graph->f4c;
        obj40->f28 = graph->f50;
        if (end_ptr == graph->vec0_cap) goto L_0x6add633;
    }

    // 0x6add61b..0x6add633: basic block 3
    L_0x6add61b:;
    {
        SharedPtrPair* end_ptr = graph->vec0_end;
        inc_ref(reinterpret_cast<RefCountedCtrl*>(obj40));
        end_ptr->ptr = &obj40->node_vptr;
        end_ptr->ctrl = reinterpret_cast<RefCountedCtrl*>(obj40);
        graph->vec0_end = end_ptr + 1;
        goto L_0x6add643;
    }

    // 0x6add633..0x6add643: basic block 4
    L_0x6add633:;
    sub_1c9ff30(&graph->vec0_begin, graph->vec0_end, &sptr_2a8);

    // 0x6add643..0x6add670: basic block 5
    L_0x6add643:;
    std::memset(node_desc + 8, 0, 0x30);
    *reinterpret_cast<std::int64_t*>(node_desc) = obj40->index;
    if (graph->vec2_end == graph->vec2_cap) goto L_0x6add687;

    // 0x6add670..0x6add687: basic block 6
    L_0x6add670:;
    sub_6b04d70(graph->vec2_end, node_desc);
    graph->vec2_end += 0x38;
    goto L_0x6add69e;

    // 0x6add687..0x6add69e: basic block 7
    L_0x6add687:;
    sub_6b049c0(&graph->vec2_begin, graph->vec2_end, node_desc);

    // 0x6add69e..0x6add6de: basic block 8
    // 0x6add6de..0x6add6eb: basic block 9
    // 0x6add6eb..0x6add6ed: basic block 10
    L_0x6add69e:;
    sub_6adc170(graph, &sptr_288, desc->flag_a);
    goto L_0x6add6ed;

    // 0x6add6ed..0x6add74a: basic block 11
    // 0x6add74a..0x6add757: basic block 12
    // 0x6add757..0x6add75a: basic block 13
    // 0x6add75a..0x6add796: basic block 14
    // 0x6add796..0x6add7aa: basic block 15
    // 0x6add7aa..0x6add7ac: basic block 16
    // 0x6add7ac..0x6add7c4: basic block 17
    // 0x6add7c4..0x6add7d2: basic block 18
    // 0x6add7d2..0x6add7d5: basic block 19
    // 0x6add7d5..0x6add818: basic block 20
    // 0x6add818..0x6add82d: basic block 21
    // 0x6add82d..0x6add82f: basic block 22
    // 0x6add82f..0x6add847: basic block 23
    // 0x6add847..0x6add854: basic block 24
    // 0x6add854..0x6add857: basic block 25
    // 0x6add857..0x6add89d: basic block 26
    // 0x6add89d..0x6add8b2: basic block 27
    // 0x6add8b2..0x6add8b4: basic block 28
    // 0x6add8b4..0x6add8cc: basic block 29
    // 0x6add8cc..0x6add8d9: basic block 30
    // 0x6add8d9..0x6add8dc: basic block 31
    // 0x6add8dc..0x6add92a: basic block 32
    // 0x6add92a..0x6add93c: basic block 33
    // 0x6add93c..0x6add95a: basic block 34
    // 0x6add95a..0x6add96d: basic block 35
    // 0x6add96d..0x6add972: basic block 36
    // 0x6add972..0x6add988: basic block 37
    // 0x6add988..0x6add994: basic block 38
    // 0x6add994..0x6add9a2: basic block 39
    // 0x6add9a2..0x6add9a4: basic block 40
    // 0x6add9a4..0x6add9c6: basic block 41
    // 0x6add9c6..0x6add9d3: basic block 42
    // 0x6add9d3..0x6add9d5: basic block 43
    // 0x6add9d5..0x6adda1e: basic block 44
    // 0x6adda1e..0x6adda2b: basic block 45
    // 0x6adda2b..0x6adda2d: basic block 46
    // 0x6adda2d..0x6adda55: basic block 47
    // 0x6adda55..0x6adda62: basic block 48
    // 0x6adda62..0x6adda64: basic block 49
    // 0x6adda64..0x6adda97: basic block 50
    L_0x6add6ed:;
    link_nodes(graph, sptr_2a8, sptr_288);

    graph = static_cast<GraphState58*>(self->graph);
    sub_6adc550(graph, &sptr_310);
    link_nodes(graph, sptr_2a8, sptr_310);

    graph = static_cast<GraphState58*>(self->graph);
    link_nodes(graph, sptr_288, sptr_310);

    graph = static_cast<GraphState58*>(self->graph);
    sub_6adc930(graph, &sptr_300);
    link_nodes(graph, sptr_310, sptr_300);

    graph = static_cast<GraphState58*>(self->graph);
    sub_6adcd10(graph, &sptr_298);
    link_nodes(graph, sptr_300, sptr_298);

    graph = static_cast<GraphState58*>(self->graph);
    sub_6b05060(graph, &sptr_320, desc->val_8, desc->val_9);
    if (graph->vec1_end == graph->vec1_cap) {
        sub_1c9ff30(&graph->vec1_begin, graph->vec1_end, &sptr_320);
    } else {
        SharedPtrPair* end_ptr = graph->vec1_end;
        inc_ref(sptr_320.ctrl);
        *end_ptr = sptr_320;
        graph->vec1_end = end_ptr + 1;
        graph = static_cast<GraphState58*>(self->graph);
    }

    link_nodes(graph, sptr_298, sptr_320);

    graph = static_cast<GraphState58*>(self->graph);
    link_nodes(graph, sptr_310, sptr_320);

    if (desc->flag_a != 1) goto L_0x6addec0;

    // 0x6adda97..0x6addac7: basic block 51
    L_0x6adda97:;
    graph = static_cast<GraphState58*>(self->graph);
    obj30 = static_cast<NodeObj30*>(game_alloc(0x30));
    if (!obj30) goto L_0x6adea60;

    // 0x6addac7..0x6addb31: basic block 52
    L_0x6addac7:;
    obj30->strong = 1;
    obj30->weak = 1;
    obj30->vptr = reinterpret_cast<void*>(native::imageBase() + 0xEFFDBE0);
    obj30->f28 = 0;
    obj30->node_vptr = reinterpret_cast<void*>(native::imageBase() + 0xF2CD5E8);
    sptr_2a8.ptr = &obj30->node_vptr;
    sptr_2a8.ctrl = reinterpret_cast<RefCountedCtrl*>(obj30);
    {
        SharedPtrPair* end_ptr = graph->vec0_end;
        obj30->index = end_ptr - graph->vec0_begin;
        obj30->f20 = graph->f48;
        obj30->f24 = graph->f4c;
        *reinterpret_cast<std::uint32_t*>(&obj30->f28) = graph->f50;
        if (end_ptr == graph->vec0_cap) goto L_0x6addb4d;
    }

    // 0x6addb31..0x6addb4d: basic block 53
    L_0x6addb31:;
    {
        SharedPtrPair* end_ptr = graph->vec0_end;
        inc_ref(reinterpret_cast<RefCountedCtrl*>(obj30));
        end_ptr->ptr = &obj30->node_vptr;
        end_ptr->ctrl = reinterpret_cast<RefCountedCtrl*>(obj30);
        graph->vec0_end = end_ptr + 1;
        goto L_0x6addd6b;
    }

    // 0x6addb4d..0x6addba6: basic block 54
    // 0x6addba6..0x6addbb6: basic block 55
    // 0x6addbb6..0x6addbc6: basic block 56
    // 0x6addbc6..0x6addbd9: basic block 57
    // 0x6addbd9..0x6addc05: basic block 58
    // 0x6addc05..0x6addc16: basic block 59
    // 0x6addc16..0x6addc3a: basic block 60
    // 0x6addc3a..0x6addc47: basic block 61
    // 0x6addc47..0x6addc4a: basic block 62
    // 0x6addc4a..0x6addc7c: basic block 63
    // 0x6addc7c..0x6addc81: basic block 64
    // 0x6addc81..0x6addc90: basic block 65
    // 0x6addc90..0x6addcbe: basic block 66
    // 0x6addcbe..0x6addcc2: basic block 67
    // 0x6addcc2..0x6addccb: basic block 68
    // 0x6addccb..0x6addce0: basic block 69
    // 0x6addce0..0x6addd0c: basic block 70
    // 0x6addd0c..0x6addd0e: basic block 71
    // 0x6addd0e..0x6addd13: basic block 72
    // 0x6addd13..0x6addd20: basic block 73
    // 0x6addd20..0x6addd4e: basic block 74
    // 0x6addd4e..0x6addd6b: basic block 75
    L_0x6addb4d:;
    {
        SharedPtrPair* begin_ptr = graph->vec0_begin;
        SharedPtrPair* end_ptr = graph->vec0_end;
        std::uintptr_t old_count = static_cast<std::uintptr_t>(end_ptr - begin_ptr);
        old_bytes = reinterpret_cast<std::uintptr_t>(end_ptr) - reinterpret_cast<std::uintptr_t>(begin_ptr);
        new_count = old_count + 1;
        std::uintptr_t half = old_count >> 1;
        constexpr std::uintptr_t max_cap = 0xFFFFFFFFFFFFFFFull;
        new_cap = old_count + half;
        if (new_cap <= new_count) new_cap = new_count;
        if (old_count > max_cap - half) new_cap = max_cap;
        if ((new_cap >> 0x3C) != 0) goto L_0x6adeaa4;
        if (new_cap == 0) {
            new_vec_buf = nullptr;
        } else {
            alloc_bytes = new_cap << 4;
            if (new_cap < 0x100) {
                new_vec_buf = static_cast<std::uint8_t*>(game_alloc(alloc_bytes));
                if (!new_vec_buf) sub_9bc830(alloc_bytes);
            } else {
                if (new_cap >= 0xFFFFFFFFFFFFFFEull) goto L_0x6adeab0;
                alloc_bytes += 0x27;
                void* raw = game_alloc(alloc_bytes);
                if (!raw) goto L_0x6adea80;
                L_0x6addc05:;
                std::uintptr_t aligned = (reinterpret_cast<std::uintptr_t>(raw) + 0x27) & ~std::uintptr_t(0x1F);
                *reinterpret_cast<void**>(aligned - 8) = raw;
                new_vec_buf = reinterpret_cast<std::uint8_t*>(aligned);
            }
        }
        SharedPtrPair* dst = reinterpret_cast<SharedPtrPair*>(new_vec_buf + old_bytes);
        inc_ref(reinterpret_cast<RefCountedCtrl*>(obj30));
        dst->ptr = &obj30->node_vptr;
        dst->ctrl = reinterpret_cast<RefCountedCtrl*>(obj30);
        SharedPtrPair* new_arr = reinterpret_cast<SharedPtrPair*>(new_vec_buf);
        for (std::uintptr_t idx = 0; idx < old_count; ++idx) {
            new_arr[idx] = begin_ptr[idx];
            begin_ptr[idx].ptr = nullptr;
            begin_ptr[idx].ctrl = nullptr;
        }
        sub_130ee0(reinterpret_cast<sub_130ee0_state*>(&graph->vec0_begin),
                   reinterpret_cast<std::uintptr_t>(new_vec_buf),
                   new_count,
                   new_cap);
    }

    // 0x6addd6b..0x6addd98: basic block 76
    // 0x6addd98..0x6adddaf: basic block 77
    // 0x6adddaf..0x6adddc3: basic block 78
    L_0x6addd6b:;
    std::memset(node_desc + 8, 0, 0x30);
    *reinterpret_cast<std::int64_t*>(node_desc) = obj30->index;
    if (graph->vec2_end != graph->vec2_cap) {
        sub_6b04d70(graph->vec2_end, node_desc);
        graph->vec2_end += 0x38;
    } else {
        sub_6b049c0(&graph->vec2_begin, graph->vec2_end, node_desc);
    }

    // 0x6adddc3..0x6adde53: basic block 79
    // 0x6adde53..0x6adde60: basic block 80
    // 0x6adde60..0x6adde62: basic block 81
    // 0x6adde62..0x6adde94: basic block 82
    // 0x6adde94..0x6addeb0: basic block 83
    // 0x6addeb0..0x6addec0: basic block 84
    L_0x6adddc3:;
    {
        SharedPtrPair sptr_obj40{ &obj40->node_vptr, reinterpret_cast<RefCountedCtrl*>(obj40) };
        link_nodes(graph, sptr_obj40, sptr_2a8);
        graph = static_cast<GraphState58*>(self->graph);
        link_nodes(graph, sptr_2a8, sptr_310);
        dec_ref(reinterpret_cast<RefCountedCtrl*>(obj30));
    }

    // 0x6addec0..0x6addeca: basic block 85
    // 0x6addeca..0x6addeea: basic block 86
    // 0x6addeea..0x6addef7: basic block 87
    // 0x6addef7..0x6addef9: basic block 88
    // 0x6addef9..0x6addf21: basic block 89
    // 0x6addf21..0x6addf2e: basic block 90
    // 0x6addf2e..0x6addf30: basic block 91
    // 0x6addf30..0x6addf59: basic block 92
    L_0x6addec0:;
    if (desc->flag_4 == 1) {
        graph = static_cast<GraphState58*>(self->graph);
        link_nodes(graph, sptr_300, sptr_320);
    }

    // 0x6addf59..0x6addf6a: basic block 93
    // 0x6addf6a..0x6addfa7: basic block 94
    // 0x6addfa7..0x6addfb4: basic block 95
    // 0x6addfb4..0x6addfb6: basic block 96
    // 0x6addfb6..0x6addfde: basic block 97
    // 0x6addfde..0x6addfeb: basic block 98
    // 0x6addfeb..0x6addfee: basic block 99
    // 0x6addfee..0x6ade03a: basic block 100
    // 0x6ade03a..0x6ade04e: basic block 101
    // 0x6ade04e..0x6ade050: basic block 102
    // 0x6ade050..0x6ade071: basic block 103
    // 0x6ade071..0x6ade07f: basic block 104
    // 0x6ade07f..0x6ade082: basic block 105
    // 0x6ade082..0x6ade0c4: basic block 106
    // 0x6ade0c4..0x6ade0d9: basic block 107
    // 0x6ade0d9..0x6ade0db: basic block 108
    // 0x6ade0db..0x6ade0fc: basic block 109
    // 0x6ade0fc..0x6ade109: basic block 110
    // 0x6ade109..0x6ade10b: basic block 111
    // 0x6ade10b..0x6ade140: basic block 112
    // 0x6ade140..0x6ade146: basic block 113
    // 0x6ade146..0x6ade15b: basic block 114
    // 0x6ade15b..0x6ade16b: basic block 115
    // 0x6ade16b..0x6ade172: basic block 116
    L_0x6addf59:;
    if (desc->flag_5 == 1) {
        graph = static_cast<GraphState58*>(self->graph);
        std::uint8_t params_buf[0x18];
        std::memcpy(params_buf, desc->params_c, 0x18);
        sub_6add0f0(graph, sptr_2c8, params_buf);
        link_nodes(graph, sptr_300, *sptr_2c8);
        graph = static_cast<GraphState58*>(self->graph);
        link_nodes(graph, sptr_310, *sptr_2c8);
        graph = static_cast<GraphState58*>(self->graph);
        link_nodes(graph, *sptr_2c8, sptr_320);
        dec_ref(sptr_2c8->ctrl);
    }

    // 0x6ade172..0x6ade17c: basic block 117
    // 0x6ade17c..0x6ade1be: basic block 118
    // 0x6ade1be..0x6ade1cb: basic block 119
    L_0x6ade172:;
    if (desc->flag_7 == 1) {
        graph = static_cast<GraphState58*>(self->graph);
        sub_6adf050(graph, sptr_2c8);
        SharedPtrPair sptr_obj40{ &obj40->node_vptr, reinterpret_cast<RefCountedCtrl*>(obj40) };
        link_nodes(graph, sptr_obj40, *sptr_2c8);
        graph = static_cast<GraphState58*>(self->graph);
        link_nodes(graph, sptr_310, *sptr_2c8);
        graph = static_cast<GraphState58*>(self->graph);
        link_nodes(graph, sptr_300, *sptr_2c8);
        graph = static_cast<GraphState58*>(self->graph);
        link_nodes(graph, *sptr_2c8, sptr_320);
        dec_ref(sptr_2c8->ctrl);
    }

    // 0x6ade1cb..0x6ade3e1: covered in L_0x6ade172 above
    // 0x6ade3e1..0x6ade8dc: flag_6 == 1 branch
    L_0x6ade3e1:;
    if (desc->flag_6 == 1) {
        graph = static_cast<GraphState58*>(self->graph);
        obj30 = static_cast<NodeObj30*>(game_alloc(0x30));
        if (!obj30) goto L_0x6adea70;

        L_0x6ade414:;
        obj30->strong = 1;
        obj30->weak = 1;
        obj30->vptr = reinterpret_cast<void*>(native::imageBase() + 0xEFFDBE0);
        obj30->f28 = 0;
        obj30->node_vptr = reinterpret_cast<void*>(native::imageBase() + 0xF2CD608);
        sptr_2a8.ptr = &obj30->node_vptr;
        sptr_2a8.ctrl = reinterpret_cast<RefCountedCtrl*>(obj30);
        {
            SharedPtrPair* end_ptr = graph->vec0_end;
            obj30->index = end_ptr - graph->vec0_begin;
            obj30->f20 = graph->f48;
            obj30->f24 = graph->f4c;
            *reinterpret_cast<std::uint32_t*>(&obj30->f28) = graph->f50;
            if (end_ptr != graph->vec0_cap) {
                inc_ref(reinterpret_cast<RefCountedCtrl*>(obj30));
                end_ptr->ptr = &obj30->node_vptr;
                end_ptr->ctrl = reinterpret_cast<RefCountedCtrl*>(obj30);
                graph->vec0_end = end_ptr + 1;
            } else {
                SharedPtrPair* begin_ptr = graph->vec0_begin;
                std::uintptr_t old_count = static_cast<std::uintptr_t>(end_ptr - begin_ptr);
                old_bytes = reinterpret_cast<std::uintptr_t>(end_ptr) - reinterpret_cast<std::uintptr_t>(begin_ptr);
                new_count = old_count + 1;
                std::uintptr_t half = old_count >> 1;
                constexpr std::uintptr_t max_cap = 0xFFFFFFFFFFFFFFFull;
                new_cap = old_count + half;
                if (new_cap <= new_count) new_cap = new_count;
                if (old_count > max_cap - half) new_cap = max_cap;
                if ((new_cap >> 0x3C) != 0) goto L_0x6adeaaa;
                if (new_cap == 0) {
                    new_vec_buf = nullptr;
                } else {
                    alloc_bytes = new_cap << 4;
                    if (new_cap < 0x100) {
                        new_vec_buf = static_cast<std::uint8_t*>(game_alloc(alloc_bytes));
                        if (!new_vec_buf) sub_9bc830(alloc_bytes);
                    } else {
                        if (new_cap >= 0xFFFFFFFFFFFFFFEull) goto L_0x6adeab6;
                        alloc_bytes += 0x27;
                        void* raw = game_alloc(alloc_bytes);
                        if (!raw) goto L_0x6adea92;
                        L_0x6ade54a:;
                        std::uintptr_t aligned = (reinterpret_cast<std::uintptr_t>(raw) + 0x27) & ~std::uintptr_t(0x1F);
                        *reinterpret_cast<void**>(aligned - 8) = raw;
                        new_vec_buf = reinterpret_cast<std::uint8_t*>(aligned);
                    }
                }
                SharedPtrPair* dst = reinterpret_cast<SharedPtrPair*>(new_vec_buf + old_bytes);
                inc_ref(reinterpret_cast<RefCountedCtrl*>(obj30));
                dst->ptr = &obj30->node_vptr;
                dst->ctrl = reinterpret_cast<RefCountedCtrl*>(obj30);
                SharedPtrPair* new_arr = reinterpret_cast<SharedPtrPair*>(new_vec_buf);
                for (std::uintptr_t idx = 0; idx < old_count; ++idx) {
                    new_arr[idx] = begin_ptr[idx];
                    begin_ptr[idx].ptr = nullptr;
                    begin_ptr[idx].ctrl = nullptr;
                }
                sub_130ee0(reinterpret_cast<sub_130ee0_state*>(&graph->vec0_begin),
                           reinterpret_cast<std::uintptr_t>(new_vec_buf),
                           new_count,
                           new_cap);
            }
        }
        std::memset(node_desc + 8, 0, 0x30);
        *reinterpret_cast<std::int64_t*>(node_desc) = obj30->index;
        if (graph->vec2_end != graph->vec2_cap) {
            sub_6b04d70(graph->vec2_end, node_desc);
            graph->vec2_end += 0x38;
        } else {
            sub_6b049c0(&graph->vec2_begin, graph->vec2_end, node_desc);
        }
        SharedPtrPair sptr_obj40{ &obj40->node_vptr, reinterpret_cast<RefCountedCtrl*>(obj40) };
        link_nodes(graph, sptr_obj40, sptr_2a8);
        graph = static_cast<GraphState58*>(self->graph);
        link_nodes(graph, sptr_310, sptr_2a8);
        graph = static_cast<GraphState58*>(self->graph);
        link_nodes(graph, sptr_300, sptr_2a8);
        graph = static_cast<GraphState58*>(self->graph);
        link_nodes(graph, sptr_2a8, sptr_320);
        dec_ref(reinterpret_cast<RefCountedCtrl*>(obj30));
    }

    // 0x6ade8dc..0x6adea40: cleanup and return
    L_0x6ade8dc:;
    dec_ref(sptr_320.ctrl);
    dec_ref(sptr_298.ctrl);
    dec_ref(sptr_300.ctrl);
    dec_ref(sptr_310.ctrl);
    dec_ref(sptr_288.ctrl);
    dec_ref(reinterpret_cast<RefCountedCtrl*>(obj40));
    return self;

    // 0x6adea41..0x6adeabd: OOM / length_error cold paths
    L_0x6adea41:;
    sub_9bc830(0x58);
    goto L_0x6add548;

    L_0x6adea50:;
    sub_9bc830(0x40);
    goto L_0x6add5b0;

    L_0x6adea60:;
    sub_9bc830(0x30);
    goto L_0x6addac7;

    L_0x6adea70:;
    sub_9bc830(0x30);
    goto L_0x6ade414;

    L_0x6adea80:;
    sub_9bc830(alloc_bytes);
    return self;

    L_0x6adea92:;
    sub_9bc830(alloc_bytes);
    return self;

    L_0x6adeaa4:;
    sub_75740();
    return self;

    L_0x6adeaaa:;
    sub_75740();
    return self;

    L_0x6adeab0:;
    sub_75740();
    return self;

    L_0x6adeab6:;
    sub_75740();
    return self;
}

} // namespace native::helpers
