// LIFT 0x670b6e0 size 0x8584 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x671254d..0x6713c64
// Chunk 5 (c05): epilogue_cold_restart 0x671254d..0x6713c64

#include "RenderChunkFogAlpha_draw_builder_c05.h"

#include <cstring>
#include <cstdint>

// native::imageBase() declared in header

static_assert(FrameLayout_c05::kSlot_580 == 0x580, "FrameLayout_c05 kSlot_580");

namespace native::framebuilder {
namespace {

// (allocator dispatch now inlined at call sites via rax)

// Helper to get allocator context from [0x1233E1B0]
static inline uint64_t get_allocator_ctx() {
    uint64_t obj = *native::data::data_1233e1b0();
    uint64_t vtable = *reinterpret_cast<uint64_t*>(obj);
    return *reinterpret_cast<uint64_t*>(vtable + 0x10);
}

// Helper to call free via [0x1233E1A8]
static inline void call_free_slot(uint64_t ptr) {
    uint64_t obj = *native::data::data_1233e1a8();
    uint64_t vtable = *reinterpret_cast<uint64_t*>(obj);
    using Fn = void(*)(uint64_t, uint64_t);
    reinterpret_cast<Fn>(*reinterpret_cast<uint64_t*>(vtable + 0x10))(obj, ptr);
}

uint32_t RunChunk_c05(LiveStateC05& state) {
    // Register aliases for readability
    uint64_t& rax = state.rax;
    uint64_t& rcx = state.rcx;
    uint64_t& rdx = state.rdx;
    uint64_t& rbx = state.rbx;
    uint64_t& rsi = state.rsi;
    uint64_t& rdi = state.rdi;
    uint64_t& r8 = state.r8;
    uint64_t& r9 = state.r9;
    uint64_t& r10 = state.r10;
    uint64_t& r11 = state.r11;
    uint64_t& r12 = state.r12;
    uint64_t& r13 = state.r13;
    uint64_t& r14 = state.r14;
    uint64_t& r15 = state.r15;
    uint64_t& rbp = state.rbp;
    uint8_t* frame = state.frame;

    auto at_u64 = [&](std::ptrdiff_t off) -> uint64_t& {
        return *reinterpret_cast<uint64_t*>(frame + off);
    };
    auto at_u32 = [&](std::ptrdiff_t off) -> uint32_t& {
        return *reinterpret_cast<uint32_t*>(frame + off);
    };
    auto at_u16 = [&](std::ptrdiff_t off) -> uint16_t& {
        return *reinterpret_cast<uint16_t*>(frame + off);
    };
    auto at_u8 = [&](std::ptrdiff_t off) -> uint8_t& {
        return *reinterpret_cast<uint8_t*>(frame + off);
    };
    auto at_xmm = [&](std::ptrdiff_t off) -> __m128i& {
        return *reinterpret_cast<__m128i*>(frame + off);
    };

    // Entry point dispatch
    switch (state.entry_pc) {
    case 0x671254d: goto loc_671254d;
    case 0x6712591: goto loc_6712591;
    case 0x67125a8: goto loc_67125a8;
    case 0x671262f: goto loc_671262f;
    case 0x67126c2: goto loc_67126c2;
    case 0x67126cf: goto loc_67126cf;
    case 0x6712760: goto loc_6712760;
    case 0x671276d: goto loc_671276d;
    case 0x67127f1: goto loc_67127f1;
    case 0x6712804: goto loc_6712804;
    case 0x671289e: goto loc_671289e;
    case 0x67128ab: goto loc_67128ab;
    case 0x671293c: goto loc_671293c;
    case 0x671294c: goto loc_671294c;
    case 0x6712a4f: goto loc_6712a4f;
    case 0x6712acf: goto loc_6712acf;
    case 0x6712b55: goto loc_6712b55;
    case 0x67130c3: goto loc_67130c3;
    case 0x67130d4: goto loc_67130d4;
    case 0x67130e7: goto loc_67130e7;
    case 0x671318a: goto loc_671318a;
    case 0x671328f: goto loc_671328f;
    case 0x671330f: goto loc_671330f;
    case 0x6713395: goto loc_6713395;
    case 0x671398d: goto loc_671398d;
    case 0x6713999: goto loc_6713999;
    case 0x6713a5a: goto loc_6713a5a;
    case 0x6713b0f: goto loc_6713b0f;
    case 0x6713b15: goto loc_6713b15;
    case 0x6713b25: goto loc_6713b25;
    case 0x6713b2b: goto loc_6713b2b;
    case 0x6713b31: goto loc_6713b31;
    case 0x6713b37: goto loc_6713b37;
    default: goto loc_671254d;
    }

loc_671254d: // 0x671254d..0x6712567
    // 0x671254d  mov rax,[rbp+0x5C0]
    // 0x6712554  mov [rsi],rax
    // 0x6712557  lea rcx,[rsi+8]
    // 0x671255b  lea rdx,[rbp+0x5C8]
    // 0x6712562  call 0xE869FF0                                ; -> sub_e869ff0
    // 0x6712567  nop
    rax = at_u64(FrameLayout_c05::kSlot_5C0);
    *reinterpret_cast<uint64_t*>(rsi) = rax;
    rcx = rsi + 8;
    rdx = rbp + FrameLayout_c05::kSlot_5C8;
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr);
    goto loc_6712568;

loc_6712568: // 0x6712568..0x671258c
    // 0x6712568  mov rax,[rbp+0x640]
    // 0x671256f  mov [rsi+0x80],rax
    // 0x6712576  mov qword ptr [rbp+0x640],0
    // 0x6712581  add qword ptr [r15+0x770],0x88
    // 0x671258c  jmp 0x6712646                                 ; -> loc_6712646
    rax = at_u64(FrameLayout_c05::kSlot_640);
    *reinterpret_cast<uint64_t*>(rsi + 0x80) = rax;
    at_u64(FrameLayout_c05::kSlot_640) = 0;
    *reinterpret_cast<uint64_t*>(r15 + 0x770) += 0x88;
    goto loc_6712646;

loc_6712591: // 0x6712591..0x67125a8
    // 0x6712591  lea rcx,[r15+0x768]
    // 0x6712598  mov rdx,rsi
    // 0x671259b  lea r8,[rbp+0x5B8]
    // 0x67125a2  call 0x6760710                                ; -> sub_6760710
    // 0x67125a7  nop
    rcx = r15 + 0x768;
    rdx = rsi;
    r8 = rbp + FrameLayout_c05::kSlot_5B8;
    sub_6760710(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto loc_67125a8;

loc_67125a8: // 0x67125a8..0x67125c4
    // 0x67125a8  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x67125af  mov rax,[rcx]
    // 0x67125b2  mov rax,[rax+0x10]
    // 0x67125b6  movzx edx,byte ptr [rbp+0x857]
    // 0x67125bd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x67125c3  nop
    // 0x67125c4  mov qword ptr [rbp+0x310],0xA007009
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = at_u8(FrameLayout_c05::kSlot_857);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    at_u64(FrameLayout_c05::kSlot_310) = 0xA007009;
    goto loc_67125cf;

loc_67125cf: // 0x67125cf..0x6712620
    // 0x67125cf  mov eax,[r15+0x770]
    // 0x67125d6  sub eax,[r15+0x768]
    // 0x67125dd  shr eax,3
    // 0x67125e0  imul eax,0xFFFFF0F1
    // 0x67125e6  dec eax
    // 0x67125e8  mov [rbp+0x33A],ax
    // 0x67125ef  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x67125f6  mov rax,[rcx]
    // 0x67125f9  mov rax,[rax+0x10]
    // 0x67125fd  mov dl,0x4A
    // 0x67125ff  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6712605  nop
    // 0x6712606  mov [rbp+0x857],al
    // 0x671260c  mov rdx,[r15+0x6B0]
    // 0x6712613  cmp rdx,[r15+0x6B8]
    // 0x671261a  je 0x67126C2                                  ; -> loc_67126c2
    // 0x6712620  inc rdx
    rax = *reinterpret_cast<uint32_t*>(r15 + 0x770);
    rax -= *reinterpret_cast<uint32_t*>(r15 + 0x768);
    rax >>= 3;
    rax *= 0xFFFFF0F1;
    rax--;
    at_u16(FrameLayout_c05::kSlot_33A) = static_cast<uint16_t>(rax);

    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
    at_u8(FrameLayout_c05::kSlot_857) = static_cast<uint8_t>(rax);

    rdx = *reinterpret_cast<uint64_t*>(r15 + 0x6B0);
    if (rdx == *reinterpret_cast<uint64_t*>(r15 + 0x6B8)) {
        goto loc_67126c2;
    }
    rdx++;
    *reinterpret_cast<uint64_t*>(r15 + 0x6B0) = rdx;
    goto loc_67126cf;

loc_671262f: // 0x671262f..0x6712646
    // 0x671262f  lea rcx,[r15+0x768]
    // 0x6712636  mov rdx,rsi
    // 0x6712639  lea r8,[rbp+0x5C0]
    // 0x6712640  call 0x6760710                                ; -> sub_6760710
    // 0x6712645  nop
    rcx = r15 + 0x768;
    rdx = rsi;
    r8 = rbp + FrameLayout_c05::kSlot_5C0;
    sub_6760710(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto loc_6712646;

loc_6712646: // 0x6712646..0x6712662
    // loc_6712646:
    // 0x6712646  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x671264d  mov rax,[rcx]
    // 0x6712650  mov rax,[rax+0x10]
    // 0x6712654  movzx edx,byte ptr [rbp+0x857]
    // 0x671265b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6712661  nop
    // 0x6712662  mov eax,[r15+0x770]
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = at_u8(FrameLayout_c05::kSlot_857);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    rax = *reinterpret_cast<uint32_t*>(r15 + 0x770);
    goto loc_6712669;

loc_6712669: // 0x6712669..0x6712682
    // 0x6712669  sub eax,[r15+0x768]
    // 0x6712670  shr eax,3
    // 0x6712673  imul eax,0xFFFFF0F1
    // 0x6712679  dec eax
    // 0x671267b  mov [rbp+0x33A],ax
    // 0x6712682  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    rax -= *reinterpret_cast<uint32_t*>(r15 + 0x768);
    rax >>= 3;
    rax *= 0xFFFFF0F1;
    rax--;
    at_u16(FrameLayout_c05::kSlot_33A) = static_cast<uint16_t>(rax);

    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    goto loc_6712690;

loc_6712690: // 0x6712690..0x67126ad
    // 0x6712690  mov dl,0x4A
    // 0x6712692  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6712698  nop
    // 0x6712699  mov [rbp+0x857],al
    // 0x671269f  mov rdx,[r15+0x2D8]
    // 0x67126a6  cmp rdx,[r15+0x2E0]
    // 0x67126ad  je 0x6712760                                  ; -> loc_6712760
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
    at_u8(FrameLayout_c05::kSlot_857) = static_cast<uint8_t>(rax);

    rdx = *reinterpret_cast<uint64_t*>(r15 + 0x2D8);
    if (rdx == *reinterpret_cast<uint64_t*>(r15 + 0x2E0)) {
        goto loc_6712760;
    }
    goto loc_67126b3;

loc_67126b3: // 0x67126b3..0x67126c2
    // 0x67126b3  inc rdx
    // 0x67126b6  mov [r15+0x2D8],rdx
    // 0x67126bd  jmp 0x671276D                                 ; -> loc_671276d
    rdx++;
    *reinterpret_cast<uint64_t*>(r15 + 0x2D8) = rdx;
    goto loc_671276d;

loc_67126c2: // 0x67126c2..0x67126cf
    // loc_67126c2:
    // 0x67126c2  lea rcx,[r15+0x6A8]
    // 0x67126c9  call 0x6760E60                                ; -> sub_6760e60
    // 0x67126ce  nop
    rcx = r15 + 0x6A8;
    sub_6760e60(reinterpret_cast<void*>(rcx));
    goto loc_67126cf;

loc_67126cf: // 0x67126cf..0x67126ea
    // loc_67126cf:
    // 0x67126cf  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x67126d6  mov rax,[rcx]
    // 0x67126d9  mov rax,[rax+0x10]
    // 0x67126dd  movzx edx,byte ptr [rbp+0x857]
    // 0x67126e4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x67126ea  nop
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = at_u8(FrameLayout_c05::kSlot_857);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    goto loc_67126eb;

loc_67126eb: // 0x67126eb..0x67126bd
    // loc_67126eb:
    // 0x67126eb  mov eax,[r15+0x6A8]
    // 0x67126f2  not eax
    // 0x67126f4  add eax,[r15+0x6B0]
    // 0x67126fb  mov [rbp+0x34A],ax
    // 0x6712702  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6712709  mov rax,[rcx]
    // 0x671270c  mov rax,[rax+0x10]
    // 0x6712710  mov dl,0x4A
    // 0x6712712  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6712718  nop
    // 0x6712719  mov [rbp+0x857],al
    // 0x671271f  mov rdx,[r15+0x590]
    // 0x6712726  cmp rdx,[r15+0x598]
    // 0x671272d  je 0x67127F1                                  ; -> loc_67127f1
    rax = *reinterpret_cast<uint32_t*>(r15 + 0x6A8);
    rax = ~rax;
    rax += *reinterpret_cast<uint32_t*>(r15 + 0x6B0);
    at_u16(FrameLayout_c05::kSlot_34A) = static_cast<uint16_t>(rax);

    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
    at_u8(FrameLayout_c05::kSlot_857) = static_cast<uint8_t>(rax);

    rdx = *reinterpret_cast<uint64_t*>(r15 + 0x590);
    if (rdx == *reinterpret_cast<uint64_t*>(r15 + 0x598)) {
        goto loc_67127f1;
    }
    goto loc_6712733;

loc_6712733: // 0x6712733..0x6712760
    // 0x6712733  lea rax,[rdx+0x10]
    // 0x6712737  mov [rdx],rax
    // 0x671273a  mov rax,0x100000000
    // 0x6712744  mov [rdx+8],rax
    // 0x6712748  mov rcx,rdx
    // 0x671274b  mov rdx,r13
    // 0x671274e  call 0x6764990                                ; -> sub_6764990
    // 0x6712753  add qword ptr [r15+0x590],0x30
    // 0x671275b  jmp 0x6712804                                 ; -> loc_6712804
    rax = rdx + 0x10;
    *reinterpret_cast<uint64_t*>(rdx) = rax;
    *reinterpret_cast<uint64_t*>(rdx + 8) = 0x100000000ULL;
    rcx = rdx;
    rdx = r13;
    sub_6764990(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    *reinterpret_cast<uint64_t*>(r15 + 0x590) += 0x30;
    goto loc_6712804;

loc_6712760: // 0x6712760..0x671276d
    // loc_6712760:
    // 0x6712760  lea rcx,[r15+0x2D0]
    // 0x6712767  call 0x6760E60                                ; -> sub_6760e60
    // 0x67126ce  nop
    rcx = r15 + 0x2D0;
    sub_6760e60(reinterpret_cast<void*>(rcx));
    goto loc_671276d;

loc_671276d: // 0x671276d..0x67127b1
    // loc_671276d:
    // 0x671276d  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6712774  mov rax,[rcx]
    // 0x6712777  mov rax,[rax+0x10]
    // 0x671277b  movzx edx,byte ptr [rbp+0x857]
    // 0x6712782  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6712788  nop
    // 0x6712789  mov rax,0x400000000A007009
    // 0x6712793  mov [rbp+0x310],rax
    // 0x671279a  mov eax,[r15+0x2D0]
    // 0x67127a1  not eax
    // 0x67127a3  add eax,[r15+0x2D8]
    // 0x67127aa  mov [rbp+0x39C],ax
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = at_u8(FrameLayout_c05::kSlot_857);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    at_u64(FrameLayout_c05::kSlot_310) = 0x400000000A007009ULL;
    rax = *reinterpret_cast<uint32_t*>(r15 + 0x2D0);
    rax = ~rax;
    rax += *reinterpret_cast<uint32_t*>(r15 + 0x2D8);
    at_u16(FrameLayout_c05::kSlot_39C) = static_cast<uint16_t>(rax);
    goto loc_67127b1;

loc_67127b1: // 0x67127b1..0x67127ce
    // 0x67127b1  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x67127b8  mov rax,[rcx]
    // 0x67127bb  mov rax,[rax+0x10]
    // 0x67127bf  mov dl,0x4A
    // 0x67127c1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x67127c7  nop
    // 0x67127c8  mov [rbp+0x857],al
    // 0x67127ce  mov rdx,[r15+0x6B0]
    // 0x67127d5  cmp rdx,[r15+0x6B8]
    // 0x67127dc  je 0x671289E                                  ; -> loc_671289e
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
    at_u8(FrameLayout_c05::kSlot_857) = static_cast<uint8_t>(rax);

    rdx = *reinterpret_cast<uint64_t*>(r15 + 0x6B0);
    if (rdx == *reinterpret_cast<uint64_t*>(r15 + 0x6B8)) {
        goto loc_671289e;
    }
    goto loc_67127e2;

loc_67127e2: // 0x67127e2..0x67127f1
    // 0x67127e2  inc rdx
    // 0x67127e5  mov [r15+0x6B0],rdx
    // 0x67127ec  jmp 0x67128AB                                 ; -> loc_67128ab
    rdx++;
    *reinterpret_cast<uint64_t*>(r15 + 0x6B0) = rdx;
    goto loc_67128ab;

loc_67127f1: // 0x67127f1..0x6712804
    // loc_67127f1:
    // 0x67127f1  mov rcx,r15
    // 0x67127f4  add rcx,0x588
    // 0x67127fb  mov r8,r13
    // 0x67127fe  call 0x6765870                                ; -> sub_6765870
    // 0x6712803  nop
    rcx = r15 + 0x588;
    r8 = r13;
    sub_6765870(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8));
    goto loc_6712804;

loc_6712804: // 0x6712804..0x6712831
    // loc_6712804:
    // 0x6712804  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x671280b  mov rax,[rcx]
    // 0x671280e  mov rax,[rax+0x10]
    // 0x6712812  movzx edx,byte ptr [rbp+0x857]
    // 0x6712819  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x671281f  nop
    // 0x6712820  mov rax,0x20A207009
    // 0x671282a  mov [rbp+0x310],rax
    // 0x6712831  mov eax,[r15+0x590]
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = at_u8(FrameLayout_c05::kSlot_857);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    at_u64(FrameLayout_c05::kSlot_310) = 0x20A207009ULL;
    rax = *reinterpret_cast<uint32_t*>(r15 + 0x590);
    goto loc_6712838;

loc_6712838: // 0x6712838..0x671286e
    // 0x6712838  sub eax,[r15+0x588]
    // 0x671283f  shr eax,4
    // 0x6712842  imul eax,0xFFFFAAAB
    // 0x6712848  dec eax
    // 0x671284a  mov [rbp+0x362],ax
    // 0x6712851  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6712858  mov rax,[rcx]
    // 0x671285b  mov rax,[rax+0x10]
    // 0x671285f  mov dl,0x4A
    // 0x6712861  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6712867  nop
    // 0x6712868  mov [rbp+0x848],al
    // 0x671286e  mov rdx,[r15+8]
    // 0x6712872  cmp rdx,[r15+0x10]
    // 0x6712876  je 0x671293C                                  ; -> loc_671293c
    rax -= *reinterpret_cast<uint32_t*>(r15 + 0x588);
    rax >>= 4;
    rax *= 0xFFFFAAAB;
    rax--;
    at_u16(FrameLayout_c05::kSlot_362) = static_cast<uint16_t>(rax);

    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
    at_u8(FrameLayout_c05::kSlot_848) = static_cast<uint8_t>(rax);

    rdx = *reinterpret_cast<uint64_t*>(r15 + 8);
    if (rdx == *reinterpret_cast<uint64_t*>(r15 + 0x10)) {
        goto loc_671293c;
    }
    goto loc_671287c;

loc_671287c: // 0x671287c..0x6712899
    // 0x671287c  mov r8d,0xC8
    // 0x6712882  mov rcx,rdx
    // 0x6712885  lea rdx,[rbp+0x310]
    // 0x671288c  call 0xEEC6EC0                                ; -> sub_eec6ec0
    // 0x6712891  add qword ptr [r15+8],0xC8
    // 0x6712899  jmp 0x671294C                                 ; -> loc_671294c
    r8 = 0xC8;
    rcx = rdx;
    rdx = rbp + FrameLayout_c05::kSlot_310;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    *reinterpret_cast<uint64_t*>(r15 + 8) += 0xC8;
    goto loc_671294c;

loc_671289e: // 0x671289e..0x67128ab
    // loc_671289e:
    // 0x671289e  lea rcx,[r15+0x6A8]
    // 0x67128a5  call 0x6760E60                                ; -> sub_6760e60
    // 0x67128aa  nop
    rcx = r15 + 0x6A8;
    sub_6760e60(reinterpret_cast<void*>(rcx));
    goto loc_67128ab;

loc_67128ab: // 0x67128ab..0x67128de
    // loc_67128ab:
    // 0x67128ab  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x67128b2  mov rax,[rcx]
    // 0x67128b5  mov rax,[rax+0x10]
    // 0x67128b9  movzx edx,byte ptr [rbp+0x857]
    // 0x67128c0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x67128c6  nop
    // 0x67128c7  mov eax,[r15+0x6A8]
    // 0x67128ce  not eax
    // 0x67128d0  add eax,[r15+0x6B0]
    // 0x67128d7  mov [rbp+0x34A],ax
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = at_u8(FrameLayout_c05::kSlot_857);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    rax = *reinterpret_cast<uint32_t*>(r15 + 0x6A8);
    rax = ~rax;
    rax += *reinterpret_cast<uint32_t*>(r15 + 0x6B0);
    at_u16(FrameLayout_c05::kSlot_34A) = static_cast<uint16_t>(rax);
    goto loc_67128de;

loc_67128de: // 0x67128de..0x67128fb
    // 0x67128de  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x67128e5  mov rax,[rcx]
    // 0x67128e8  mov rax,[rax+0x10]
    // 0x67128ec  mov dl,0x4A
    // 0x67128ee  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x67128f4  nop
    // 0x67128f5  mov [rbp+0x857],al
    // 0x67128fb  mov rdx,[r15+0x590]
    // 0x6712902  cmp rdx,[r15+0x598]
    // 0x6712909  je 0x67130D4                                  ; -> loc_67130d4
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
    at_u8(FrameLayout_c05::kSlot_857) = static_cast<uint8_t>(rax);

    rdx = *reinterpret_cast<uint64_t*>(r15 + 0x590);
    if (rdx == *reinterpret_cast<uint64_t*>(r15 + 0x598)) {
        goto loc_67130d4;
    }
    goto loc_671290f;

loc_671290f: // 0x671290f..0x671293c
    // 0x671290f  lea rax,[rdx+0x10]
    // 0x6712913  mov [rdx],rax
    // 0x6712916  mov rax,0x100000000
    // 0x6712920  mov [rdx+8],rax
    // 0x6712924  mov rcx,rdx
    // 0x6712927  mov rdx,r13
    // 0x671292a  call 0x6764990                                ; -> sub_6764990
    // 0x671292f  add qword ptr [r15+0x590],0x30
    // 0x6712937  jmp 0x67130E7                                 ; -> loc_67130e7
    rax = rdx + 0x10;
    *reinterpret_cast<uint64_t*>(rdx) = rax;
    *reinterpret_cast<uint64_t*>(rdx + 8) = 0x100000000ULL;
    rcx = rdx;
    rdx = r13;
    sub_6764990(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    *reinterpret_cast<uint64_t*>(r15 + 0x590) += 0x30;
    goto loc_67130e7;

loc_671293c: // 0x671293c..0x6712968
    // loc_671293c:
    // 0x671293c  mov rcx,r15
    // 0x671293f  lea r8,[rbp+0x310]
    // 0x6712946  call 0x5ABA6D0                                ; -> sub_5aba6d0
    // 0x671294b  nop
    // 0x671294c  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6712953  mov rax,[rcx]
    // 0x6712956  mov rax,[rax+0x10]
    // 0x671295a  movzx edx,byte ptr [rbp+0x857]
    // 0x6712961  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6712967  nop
    rcx = r15;
    r8 = rbp + FrameLayout_c05::kSlot_310;
    sub_5aba6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8));
loc_671294c:
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = at_u8(FrameLayout_c05::kSlot_857);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    goto loc_6712968;

loc_6712968: // 0x6712968..0x67129c3
    // loc_6712968:
    // 0x6712968  cmp byte ptr [rbp+0x6D8],1
    // 0x671296f  jne short 0x67129C3                           ; -> loc_67129c3
    // 0x6712971  mov rcx,[rbp+0x698]
    // 0x6712978  test rcx,rcx
    // 0x671297b  je short 0x67129C3                            ; -> loc_67129c3
    // 0x671297d  mov rdx,[rbp+0x6A8]
    // 0x6712984  sub rdx,rcx
    // 0x6712987  cmp rdx,0x1000
    // 0x671298e  jb short 0x67129AC                            ; -> loc_67129ac
    // 0x6712990  mov rax,[rcx-8]
    // 0x6712994  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6712998  sub rcx,rax
    // 0x671299b  cmp rcx,0x20
    // 0x671299f  jae 0x6713B37                                 ; -> loc_6713b37
    // 0x67129a5  or rdx,0x27
    // 0x67129a9  mov rcx,rax
    // loc_67129ac:
    // 0x67129ac  call 0xE935700                                ; -> sub_e935700
    // 0x67129b1  lea rax,[rbp+0x698]
    // 0x67129b8  movups [rax],xmm6
    // 0x67129bb  mov qword ptr [rax+0x10],0
    // loc_67129c3:
    if (at_u8(FrameLayout_c05::kSlot_6D8) == 1) {
        rcx = at_u64(FrameLayout_c05::kSlot_698);
        if (rcx != 0) {
            rdx = at_u64(FrameLayout_c05::kSlot_6A8);
            rdx -= rcx;
            if (rdx >= 0x1000) {
                rax = *reinterpret_cast<uint64_t*>(rcx - 8);
                rcx += 0xFFFFFFFFFFFFFFF8ULL;
                rcx -= rax;
                if (rcx >= 0x20) {
                    goto loc_6713b37;
                }
            }
            rdx |= 0x27;
            rcx = rax;
        }
    loc_67129ac:
        sub_e935700(reinterpret_cast<void*>(rcx));
        rax = rbp + FrameLayout_c05::kSlot_698;
        at_xmm(rax) = at_xmm(FrameLayout_c05::kSlot_580); // movups [rbp+0x698],xmm6 (xmm6 == slot 580)
        *reinterpret_cast<uint64_t*>(rax + 0x10) = 0;
    }
    goto loc_67129c3;

loc_67129c3: // 0x67129c3..0x67129f0
    // loc_67129c3:
    // 0x67129c3  mov rcx,r13
    // 0x67129c6  call 0x6792C20                                ; -> sub_6792c20
    // 0x67129cb  mov r15,[rbp+0x790]
    // 0x67129d2  mov esi,[rbp+0x798]
    // 0x67129d8  test rsi,rsi
    // 0x67129db  je short 0x6712A26                            ; -> loc_6712a26
    // 0x67129dd  shl rsi,5
    // 0x67129e1  xor r12d,r12d
    // 0x67129e4  jmp short 0x67129F9                           ; -> loc_67129f9
    rcx = r13;
    sub_6792c20(reinterpret_cast<void*>(rcx));
    r15 = at_u64(FrameLayout_c05::kSlot_790);
    rsi = at_u32(FrameLayout_c05::kSlot_798);
    if (rsi == 0) {
        goto loc_6712a26;
    }
    rsi <<= 5;
    r12 = 0;
    goto loc_67129f9;

loc_67129f9: // 0x67129f9..0x6712a18
    // loc_67129f9:
    // 0x67129f9  mov rcx,[r15+r12+8]
    // 0x67129fe  test rcx,rcx
    // 0x6712a01  je short 0x67129F0                            ; -> loc_67129f0
    // 0x6712a03  lock dec dword ptr [rcx+0xC]
    // 0x6712a07  jne short 0x67129F0                           ; -> loc_67129f0
    // 0x6712a09  mov rax,[rcx]
    // 0x6712a0c  mov rax,[rax+8]
    // 0x6712a10  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6712a16  jmp short 0x67129F0                           ; -> loc_67129f0
    // loc_67129f0:
    // 0x67129f0  add r12,0x20
    // 0x67129f4  cmp rsi,r12
    // 0x67129f7  je short 0x6712A18                            ; -> loc_6712a18
    for (;;) {
        rcx = *reinterpret_cast<uint64_t*>(r15 + r12 + 8);
        if (rcx != 0) {
            uint32_t* refcnt = reinterpret_cast<uint32_t*>(rcx + 0xC);
            if (_InterlockedDecrement((volatile LONG*)refcnt) == 0) {
                rax = *reinterpret_cast<uint64_t*>(rcx);
                rax = *reinterpret_cast<uint64_t*>(rax + 8);
                reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
            }
        }
        r12 += 0x20;
        if (rsi == r12) {
            break;
        }
    }
    goto loc_6712a18;

loc_6712a18: // 0x6712a18..0x6712a26
    // loc_6712a18:
    // 0x6712a18  mov r15,[rbp+0x790]
    // 0x6712a1f  lea r12,[rbp+0x3E0]
    // loc_6712a26:
    r15 = at_u64(FrameLayout_c05::kSlot_790);
    r12 = rbp + FrameLayout_c05::kSlot_3E0;
    goto loc_6712a26;

loc_6712a26: // 0x6712a26..0x6712a4f
    // loc_6712a26:
    // 0x6712a26  lea rax,[rbp+0x7A0]
    // 0x6712a2d  cmp rax,r15
    // 0x6712a30  je short 0x6712A4F                            ; -> loc_6712a4f
    // 0x6712a32  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    // 0x6712a39  test r15,r15
    // 0x6712a3c  je short 0x6712A4F                            ; -> loc_6712a4f
    // 0x6712a3e  mov rax,[rcx]
    // 0x6712a41  mov rax,[rax+0x10]
    // 0x6712a45  mov rdx,r15
    // 0x6712a48  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6712a4e  nop
    // loc_6712a4f:
    rax = rbp + FrameLayout_c05::kSlot_7A0;
    if (rax != r15) {
        rcx = *native::data::data_1233e1a8();
        if (r15 != 0) {
            rax = *reinterpret_cast<uint64_t*>(rcx);
            rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
            rdx = r15;
            call_free_slot(rdx);
        }
    }
    goto loc_6712a4f;

loc_6712a4f: // 0x6712a4f..0x6712a68
    // loc_6712a4f:
    // 0x6712a4f  mov r15,[rbp+0x7D0]
    // 0x6712a56  mov esi,[rbp+0x7D8]
    // 0x6712a5c  test rsi,rsi
    // 0x6712a5f  je short 0x6712AA6                            ; -> loc_6712aa6
    // 0x6712a61  shl rsi,5
    // 0x6712a65  xor r12d,r12d
    // 0x6712a68  jmp short 0x6712A79                           ; -> loc_6712a79
    r15 = at_u64(FrameLayout_c05::kSlot_7D0);
    rsi = at_u32(FrameLayout_c05::kSlot_7D8);
    if (rsi == 0) {
        goto loc_6712aa6;
    }
    rsi <<= 5;
    r12 = 0;
    goto loc_6712a79;

loc_6712a79: // 0x6712a79..0x6712a98
    // loc_6712a79:
    // 0x6712a79  mov rcx,[r15+r12+8]
    // 0x6712a7e  test rcx,rcx
    // 0x6712a81  je short 0x6712A70                            ; -> loc_6712a70
    // 0x6712a83  lock dec dword ptr [rcx+0xC]
    // 0x6712a87  jne short 0x6712A70                           ; -> loc_6712a70
    // 0x6712a89  mov rax,[rcx]
    // 0x6712a8c  mov rax,[rax+8]
    // 0x6712a90  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6712a96  jmp short 0x6712A70                           ; -> loc_6712a70
    // loc_6712a70:
    // 0x6712a70  add r12,0x20
    // 0x6712a74  cmp rsi,r12
    // 0x6712a77  je short 0x6712A98                            ; -> loc_6712a98
    for (;;) {
        rcx = *reinterpret_cast<uint64_t*>(r15 + r12 + 8);
        if (rcx != 0) {
            uint32_t* refcnt = reinterpret_cast<uint32_t*>(rcx + 0xC);
            if (_InterlockedDecrement((volatile LONG*)refcnt) == 0) {
                rax = *reinterpret_cast<uint64_t*>(rcx);
                rax = *reinterpret_cast<uint64_t*>(rax + 8);
                reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
            }
        }
        r12 += 0x20;
        if (rsi == r12) {
            break;
        }
    }
    goto loc_6712a98;

loc_6712a98: // 0x6712a98..0x6712aa6
    // loc_6712a98:
    // 0x6712a98  mov r15,[rbp+0x7D0]
    // 0x6712a9f  lea r12,[rbp+0x3E0]
    // loc_6712aa6:
    r15 = at_u64(FrameLayout_c05::kSlot_7D0);
    r12 = rbp + FrameLayout_c05::kSlot_3E0;
    goto loc_6712aa6;

loc_6712aa6: // 0x6712aa6..0x6712acf
    // loc_6712aa6:
    // 0x6712aa6  lea rax,[rbp+0x7E0]
    // 0x6712aad  cmp rax,r15
    // 0x6712ab0  je short 0x6712ACF                            ; -> loc_6712acf
    // 0x6712ab2  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    // 0x6712ab9  test r15,r15
    // 0x6712abc  je short 0x6712ACF                            ; -> loc_6712acf
    // 0x6712abe  mov rax,[rcx]
    // 0x6712ac1  mov rax,[rax+0x10]
    // 0x6712ac5  mov rdx,r15
    // 0x6712ac8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6712ace  nop
    // loc_6712acf:
    rax = rbp + FrameLayout_c05::kSlot_7E0;
    if (rax != r15) {
        rcx = *native::data::data_1233e1a8();
        if (r15 != 0) {
            rax = *reinterpret_cast<uint64_t*>(rcx);
            rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
            rdx = r15;
            call_free_slot(rdx);
        }
    }
    goto loc_6712acf;

loc_6712acf: // 0x6712acf..0x6712ae9
    // loc_6712acf:
    // 0x6712acf  mov r15,[rbp+0x810]
    // 0x6712ad6  test r15,r15
    // 0x6712ad9  je short 0x6712B55                            ; -> loc_6712b55
    // 0x6712adb  mov rsi,[rbp+0x818]
    // 0x6712ae2  cmp r15,rsi
    // 0x6712ae5  jne short 0x6712AF9                           ; -> loc_6712af9
    // 0x6712ae7  jmp short 0x6712B1E                           ; -> loc_6712b1e
    // loc_6712af0:
    // 0x6712af0  add r15,0x20
    // 0x6712af4  cmp r15,rsi
    // 0x6712af7  je short 0x6712B17                            ; -> loc_6712b17
    r15 = at_u64(FrameLayout_c05::kSlot_810);
    if (r15 == 0) {
        goto loc_6712b55;
    }
    rsi = at_u64(FrameLayout_c05::kSlot_818);
    if (r15 != rsi) {
        goto loc_6712af9;
    }
    goto loc_6712b1e;

loc_6712af9: // 0x6712af9..0x6712b17
    // loc_6712af9:
    // 0x6712af9  mov rcx,[r15+8]
    // 0x6712afd  test rcx,rcx
    // 0x6712b00  je short 0x6712AF0                            ; -> loc_6712af0
    // 0x6712b02  lock dec dword ptr [rcx+0xC]
    // 0x6712b06  jne short 0x6712AF0                           ; -> loc_6712af0
    // 0x6712b08  mov rax,[rcx]
    // 0x6712b0b  mov rax,[rax+8]
    // 0x6712b0f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6712b15  jmp short 0x6712AF0                           ; -> loc_6712af0
    // loc_6712b17:
    // 0x6712b17  mov r15,[rbp+0x810]
    for (;;) {
        rcx = *reinterpret_cast<uint64_t*>(r15 + 8);
        if (rcx != 0) {
            uint32_t* refcnt = reinterpret_cast<uint32_t*>(rcx + 0xC);
            if (_InterlockedDecrement((volatile LONG*)refcnt) == 0) {
                rax = *reinterpret_cast<uint64_t*>(rcx);
                rax = *reinterpret_cast<uint64_t*>(rax + 8);
                reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
            }
        }
        r15 += 0x20;
        if (r15 == rsi) {
            break;
        }
    }
    r15 = at_u64(FrameLayout_c05::kSlot_810);
    goto loc_6712b1e;

loc_6712b1e: // 0x6712b1e..0x6712b4d
    // loc_6712b1e:
    // 0x6712b1e  mov rdx,[rbp+0x820]
    // 0x6712b25  sub rdx,r15
    // 0x6712b28  cmp rdx,0x1000
    // 0x6712b2f  jb short 0x6712B4D                            ; -> loc_6712b4d
    // 0x6712b31  mov rax,[r15-8]
    // 0x6712b35  add r15,0xFFFFFFFFFFFFFFF8
    // 0x6712b39  sub r15,rax
    // 0x6712b3c  cmp r15,0x20
    // 0x6712b40  jae 0x6713B37                                 ; -> loc_6713b37
    // 0x6712b46  add rdx,0x27
    // 0x6712b4a  mov r15,rax
    // loc_6712b4d:
    rdx = at_u64(FrameLayout_c05::kSlot_820);
    rdx -= r15;
    if (rdx >= 0x1000) {
        rax = *reinterpret_cast<uint64_t*>(r15 - 8);
        r15 += 0xFFFFFFFFFFFFFFF8ULL;
        r15 -= rax;
        if (r15 >= 0x20) {
            goto loc_6713b37;
        }
    }
    rdx += 0x27;
    r15 = rax;
    goto loc_6712b4d;

loc_6712b4d: // 0x6712b4d..0x6712b55
    // loc_6712b4d:
    // 0x6712b4d  mov rcx,r15
    // 0x6712b50  call 0xE935700                                ; -> sub_e935700
    // loc_6712b55:
    rcx = r15;
    sub_e935700(reinterpret_cast<void*>(rcx));
    goto loc_6712b55;

loc_6712b55: // 0x6712b55..0x6712b85
    // loc_6712b55:
    // 0x6712b55  mov rax,[rbp+0x578]
    // 0x6712b5c  cmp [rbp+0x848],rax
    // 0x6712b63  jne 0x67130C3                                 ; -> loc_67130c3
    // 0x6712b69  mov rax,[rbp+0x838]
    // 0x6712b70  mov rcx,[rax+0x10]
    // 0x6712b74  mov eax,0x9D0
    // 0x6712b79  add rcx,rax
    // 0x6712b7c  call 0x5ABA5C0                                ; -> sub_5aba5c0
    // 0x6712b81  nop
    // 0x6712b82  mov r15,rax
    rax = at_u64(FrameLayout_c05::kSlot_578);
    if (at_u8(FrameLayout_c05::kSlot_848) != rax) {
        goto loc_67130c3;
    }
    rax = at_u64(FrameLayout_c05::kSlot_838);
    rcx = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rax = 0x9D0;
    rcx += rax;
    sub_5aba5c0(reinterpret_cast<void*>(rcx));
    r15 = rax;
    goto loc_6712b85;

loc_6712b85: // 0x6712b85..0x6712bd9
    // loc_6712b85:
    // 0x6712b85  movaps [rbp+0x630],xmm6
    // 0x6712b8c  movaps [rbp+0x620],xmm6
    // 0x6712b93  movaps [rbp+0x610],xmm6
    // 0x6712b9a  movaps [rbp+0x600],xmm6
    // 0x6712ba1  movaps [rbp+0x5F0],xmm6
    // 0x6712ba8  movaps [rbp+0x5E0],xmm6
    // 0x6712baf  movaps [rbp+0x5D0],xmm6
    // 0x6712bb6  movaps [rbp+0x5C0],xmm6
    // 0x6712bbd  movaps [rbp+0x5B0],xmm6
    // 0x6712bc4  movaps [rbp+0x5A0],xmm6
    // 0x6712bcb  movaps [rbp+0x590],xmm6
    // 0x6712bd2  movaps [rbp+0x580],xmm6
    // 0x6712bd9  mov qword ptr [rbp+0x640],0
    at_xmm(FrameLayout_c05::kSlot_630) = at_xmm(FrameLayout_c05::kSlot_580);
    at_xmm(FrameLayout_c05::kSlot_620) = at_xmm(FrameLayout_c05::kSlot_580);
    at_xmm(FrameLayout_c05::kSlot_610) = at_xmm(FrameLayout_c05::kSlot_580);
    at_xmm(FrameLayout_c05::kSlot_600) = at_xmm(FrameLayout_c05::kSlot_580);
    at_xmm(FrameLayout_c05::kSlot_5F0) = at_xmm(FrameLayout_c05::kSlot_580);
    at_xmm(FrameLayout_c05::kSlot_5E0) = at_xmm(FrameLayout_c05::kSlot_580);
    at_xmm(FrameLayout_c05::kSlot_5D0) = at_xmm(FrameLayout_c05::kSlot_580);
    at_xmm(FrameLayout_c05::kSlot_5C0) = at_xmm(FrameLayout_c05::kSlot_580);
    at_xmm(FrameLayout_c05::kSlot_5B0) = at_xmm(FrameLayout_c05::kSlot_580);
    at_xmm(FrameLayout_c05::kSlot_5A0) = at_xmm(FrameLayout_c05::kSlot_580);
    at_xmm(FrameLayout_c05::kSlot_590) = at_xmm(FrameLayout_c05::kSlot_580);
    at_xmm(FrameLayout_c05::kSlot_580) = at_xmm(FrameLayout_c05::kSlot_580);
    at_u64(FrameLayout_c05::kSlot_640) = 0;
    goto loc_6712be4;

loc_6712be4: // 0x6712be4..0x6712bfb
    // 0x6712be4  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6712beb  mov rax,[rcx]
    // 0x6712bee  mov rax,[rax+0x10]
    // 0x6712bf2  mov dl,0x4A
    // 0x6712bf4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6712bfa  nop
    // 0x6712bfb  mov [rbp+0x848],al
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
    at_u8(FrameLayout_c05::kSlot_848) = static_cast<uint8_t>(rax);
    goto loc_6712c01;

loc_6712c01: // 0x6712c01..0x6712c25
    // 0x6712c01  mov rdx,[r15+0x8A8]                           ; R ret@5aba5c0+0x8A8
    // 0x6712c08  cmp rdx,[r15+0x8B0]                           ; R ret@5aba5c0+0x8B0
    // 0x6712c0f  je short 0x6712C25                            ; -> loc_6712c25
    // 0x6712c11  movzx eax,word ptr [rbp+0x2B8]
    // 0x6712c18  mov [rdx],ax                                  ; W *(ret@5aba5c0+0x8A8)+0x0
    // 0x6712c1b  add qword ptr [r15+0x8A8],2                   ; W ret@5aba5c0+0x8A8
    // 0x6712c23  jmp short 0x6712C39                           ; -> loc_6712c39
    // loc_6712c25:
    // 0x6712c25  lea rcx,[r15+0x8A0]
    // 0x6712c2c  lea r8,[rbp+0x2B8]
    // 0x6712c33  call 0x1EF6F90                                ; -> sub_1ef6f90
    // 0x6712c38  nop
    rdx = *reinterpret_cast<uint64_t*>(r15 + 0x8A8);
    if (rdx == *reinterpret_cast<uint64_t*>(r15 + 0x8B0)) {
        rcx = r15 + 0x8A0;
        r8 = rbp + FrameLayout_c05::kSlot_2B8;
        sub_1ef6f90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8));
    } else {
        rax = *reinterpret_cast<uint16_t*>(rbp + FrameLayout_c05::kSlot_2B8);
        *reinterpret_cast<uint16_t*>(rdx) = static_cast<uint16_t>(rax);
        *reinterpret_cast<uint64_t*>(r15 + 0x8A8) += 2;
    }
    goto loc_6712c39;

loc_6712c39: // 0x6712c39..0x6712c6e
    // loc_6712c39:
    // 0x6712c39  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6712c40  mov rax,[rcx]
    // 0x6712c43  mov rax,[rax+0x10]
    // 0x6712c47  movzx edx,byte ptr [rbp+0x848]
    // 0x6712c4e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6712c54  nop
    // 0x6712c55  mov eax,[r15+0x8A8]
    // 0x6712c5c  sub eax,[r15+0x8A0]
    // 0x6712c63  shr eax,1
    // 0x6712c65  dec eax
    // 0x6712c67  mov [rbp+0x590],ax
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = at_u8(FrameLayout_c05::kSlot_848);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    rax = *reinterpret_cast<uint32_t*>(r15 + 0x8A8);
    rax -= *reinterpret_cast<uint32_t*>(r15 + 0x8A0);
    rax >>= 1;
    rax--;
    at_u16(FrameLayout_c05::kSlot_590) = static_cast<uint16_t>(rax);
    goto loc_6712c6e;

loc_6712c6e: // 0x6712c6e..0x6712c99
    // 0x6712c6e  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6712c75  mov rax,[rcx]
    // 0x6712c78  mov rax,[rax+0x10]
    // 0x6712c7c  mov dl,0x4A
    // 0x6712c7e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6712c84  nop
    // 0x6712c85  mov [rbp+0x848],al
    // 0x6712c8b  mov rdx,[r15+0x758]
    // 0x6712c92  cmp rdx,[r15+0x760]
    // 0x6712c99  je short 0x6712D1A                            ; -> loc_6712d1a
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
    at_u8(FrameLayout_c05::kSlot_848) = static_cast<uint8_t>(rax);

    rdx = *reinterpret_cast<uint64_t*>(r15 + 0x758);
    if (rdx == *reinterpret_cast<uint64_t*>(r15 + 0x760)) {
        goto loc_6712d1a;
    }
    goto loc_6712c9b;

loc_6712c9b: // 0x6712c9b..0x6712cd2
    // 0x6712c9b  lea rcx,[rbp+0x260]
    // 0x6712ca2  mov eax,[rcx+0x10]
    // 0x6712ca5  mov [rdx+0x10],eax
    // 0x6712ca8  movups xmm0,[rcx]
    // 0x6712cab  movups [rdx],xmm0
    // 0x6712cae  movzx eax,byte ptr [rbp+0x274]
    // 0x6712cb5  mov [rdx+0x14],al
    // 0x6712cb8  movss xmm0,[rbp+0x278]
    // 0x6712cc0  movss [rdx+0x18],xmm0
    // 0x6712cc5  movss xmm0,[rbp+0x27C]
    // 0x6712ccd  movss [rdx+0x1C],xmm0
    // 0x6712cd2  movss xmm0,[rbp+0x280]
    rcx = rbp + FrameLayout_c05::kSlot_260;
    rax = *reinterpret_cast<uint32_t*>(rcx + 0x10);
    *reinterpret_cast<uint32_t*>(rdx + 0x10) = rax;
    at_xmm(rdx) = at_xmm(rcx);
    rax = *reinterpret_cast<uint8_t*>(rbp + FrameLayout_c05::kSlot_274);
    *reinterpret_cast<uint8_t*>(rdx + 0x14) = static_cast<uint8_t>(rax);
    rax = *reinterpret_cast<uint32_t*>(rbp + FrameLayout_c05::kSlot_278);
    *reinterpret_cast<uint32_t*>(rdx + 0x18) = rax;
    rax = *reinterpret_cast<uint32_t*>(rbp + FrameLayout_c05::kSlot_27C);
    *reinterpret_cast<uint32_t*>(rdx + 0x1C) = rax;
    rax = *reinterpret_cast<uint32_t*>(rbp + FrameLayout_c05::kSlot_280);
    *reinterpret_cast<uint32_t*>(rdx + 0x20) = rax;
    goto loc_6712cdf;

loc_6712cdf: // 0x6712cdf..0x6712d1a
    // 0x6712cdf  movss xmm0,[rbp+0x284]
    // 0x6712ce7  movss [rdx+0x24],xmm0
    // 0x6712cec  movups xmm0,[r14+0x88]
    // 0x6712cf4  movups xmm1,[r14+0x98]
    // 0x6712cfc  movups xmm2,[r14+0xA7]
    // 0x6712d04  movups [rdx+0x28],xmm0
    // 0x6712d08  movups [rdx+0x38],xmm1
    // 0x6712d0c  movups [rdx+0x47],xmm2
    // 0x6712d10  add qword ptr [r15+0x758],0x58
    // 0x6712d18  jmp short 0x6712D2E                           ; -> loc_6712d2e
    rax = *reinterpret_cast<uint32_t*>(rbp + FrameLayout_c05::kSlot_284);
    *reinterpret_cast<uint32_t*>(rdx + 0x24) = rax;
    at_xmm(rdx + 0x28) = *reinterpret_cast<__m128i*>(r14 + 0x88);
    at_xmm(rdx + 0x38) = *reinterpret_cast<__m128i*>(r14 + 0x98);
    at_xmm(rdx + 0x47) = *reinterpret_cast<__m128i*>(r14 + 0xA7);
    *reinterpret_cast<uint64_t*>(r15 + 0x758) += 0x58;
    goto loc_6712d2e;

loc_6712d1a: // 0x6712d1a..0x6712d2e
    // loc_6712d1a:
    // 0x6712d1a  lea rcx,[r15+0x750]
    // 0x6712d21  lea r8,[rbp+0x260]
    // 0x6712d28  call 0x6760A80                                ; -> sub_6760a80
    // 0x6712d2d  nop
    // loc_6712d2e:
    rcx = r15 + 0x750;
    r8 = rbp + FrameLayout_c05::kSlot_260;
    sub_6760a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8));
    goto loc_6712d2e;

loc_6712d2e: // 0x6712d2e..0x6712d55
    // loc_6712d2e:
    // 0x6712d2e  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6712d35  mov rax,[rcx]
    // 0x6712d38  mov rax,[rax+0x10]
    // 0x6712d3c  movzx edx,byte ptr [rbp+0x848]
    // 0x6712d43  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6712d49  nop
    // 0x6712d4a  mov qword ptr [rbp+0x580],0x4001
    // 0x6712d55  mov eax,[r15+0x758]
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = at_u8(FrameLayout_c05::kSlot_848);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    at_u64(FrameLayout_c05::kSlot_580) = 0x4001ULL;
    rax = *reinterpret_cast<uint32_t*>(r15 + 0x758);
    goto loc_6712d5c;

loc_6712d5c: // 0x6712d5c..0x6712d8c
    // 0x6712d5c  sub eax,[r15+0x750]
    // 0x6712d63  shr eax,3
    // 0x6712d66  imul eax,0xFFFF8BA3
    // 0x6712d6c  dec eax
    // 0x6712d6e  mov [rbp+0x5AC],ax
    // 0x6712d75  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6712d7c  mov rax,[rcx]
    // 0x6712d7f  mov rax,[rax+0x10]
    // 0x6712d83  mov dl,0x4A
    // 0x6712d85  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6712d8b  nop
    // 0x6712d8c  mov [rbp+0x848],al
    // 0x6712d92  mov rdx,[r15+0x860]
    // 0x6712d99  cmp rdx,[r15+0x868]
    // 0x6712da0  je short 0x6712DAE                            ; -> loc_6712dae
    rax -= *reinterpret_cast<uint32_t*>(r15 + 0x750);
    rax >>= 3;
    rax *= 0xFFFF8BA3;
    rax--;
    at_u16(FrameLayout_c05::kSlot_5AC) = static_cast<uint16_t>(rax);

    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
    at_u8(FrameLayout_c05::kSlot_848) = static_cast<uint8_t>(rax);

    rdx = *reinterpret_cast<uint64_t*>(r15 + 0x860);
    if (rdx == *reinterpret_cast<uint64_t*>(r15 + 0x868)) {
        goto loc_6712dae;
    }
    goto loc_6712da2;

loc_6712da2: // 0x6712da2..0x6712dac
    // 0x6712da2  inc rdx
    // 0x6712da5  mov [r15+0x860],rdx
    // 0x6712dac  jmp short 0x6712DBB                           ; -> loc_6712dbb
    rdx++;
    *reinterpret_cast<uint64_t*>(r15 + 0x860) = rdx;
    goto loc_6712dbb;

loc_6712dae: // 0x6712dae..0x6712dbb
    // loc_6712dae:
    // 0x6712dae  lea rcx,[r15+0x858]
    // 0x6712db5  call 0x6760E60                                ; -> sub_6760e60
    // 0x6712dba  nop
    // loc_6712dbb:
    rcx = r15 + 0x858;
    sub_6760e60(reinterpret_cast<void*>(rcx));
loc_6712dbb:
    goto loc_6712dd7;

loc_6712dd7: // 0x6712dd7..0x6712dee
    // loc_6712dbb:
    // 0x6712dd7  mov eax,[r15+0x858]
    // 0x6712dde  not eax
    // 0x6712de0  add eax,[r15+0x860]
    // 0x6712de7  mov [rbp+0x596],ax
    // 0x6712dee  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6712df5  mov rax,[rcx]
    // 0x6712df8  mov rax,[rax+0x10]
    // 0x6712dfc  mov dl,0x4A
    // 0x6712dfe  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6712e04  nop
    // 0x6712e05  mov [rbp+0x848],al
    rax = *reinterpret_cast<uint32_t*>(r15 + 0x858);
    rax = ~rax;
    rax += *reinterpret_cast<uint32_t*>(r15 + 0x860);
    at_u16(FrameLayout_c05::kSlot_596) = static_cast<uint16_t>(rax);

    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
    at_u8(FrameLayout_c05::kSlot_848) = static_cast<uint8_t>(rax);
    goto loc_6712e0b;

loc_6712e0b: // 0x6712e0b..0x6712e27
    // loc_6712e0b:
    // 0x6712e0b  mov rdx,[r15+0x620]
    // 0x6712e12  cmp rdx,[r15+0x628]
    // 0x6712e19  je short 0x6712E27                            ; -> loc_6712e27
    // 0x6712e1b  inc rdx
    // 0x6712e1e  mov [r15+0x620],rdx
    // 0x6712e25  jmp short 0x6712E34                           ; -> loc_6712e34
    rdx = *reinterpret_cast<uint64_t*>(r15 + 0x620);
    if (rdx == *reinterpret_cast<uint64_t*>(r15 + 0x628)) {
        goto loc_6712e27;
    }
    rdx++;
    *reinterpret_cast<uint64_t*>(r15 + 0x620) = rdx;
    goto loc_6712e34;

loc_6712e27: // 0x6712e27..0x6712e34
    // loc_6712e27:
    // 0x6712e27  lea rcx,[r15+0x618]
    // 0x6712e2e  call 0x6760E60                                ; -> sub_6760e60
    // 0x6712e33  nop
    // loc_6712e34:
    rcx = r15 + 0x618;
    sub_6760e60(reinterpret_cast<void*>(rcx));
loc_6712e34:
    goto loc_6712e50;

loc_6712e50: // 0x6712e50..0x6712e67
    // loc_6712e34:
    // 0x6712e34  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6712e3b  mov rax,[rcx]
    // 0x6712e3e  mov rax,[rax+0x10]
    // 0x6712e42  movzx edx,byte ptr [rbp+0x848]
    // 0x6712e49  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6712e4f  nop
    // 0x6712e50  mov eax,[r15+0x618]
    // 0x6712e57  not eax
    // 0x6712e59  add eax,[r15+0x620]
    // 0x6712e60  mov [rbp+0x5C6],ax
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = at_u8(FrameLayout_c05::kSlot_848);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    rax = *reinterpret_cast<uint32_t*>(r15 + 0x618);
    rax = ~rax;
    rax += *reinterpret_cast<uint32_t*>(r15 + 0x620);
    at_u16(FrameLayout_c05::kSlot_5C6) = static_cast<uint16_t>(rax);
    goto loc_6712e67;

loc_6712e67: // 0x6712e67..0x6712e83
    // 0x6712e67  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6712e6e  mov rax,[rcx]
    // 0x6712e71  mov rax,[rax+0x10]
    // 0x6712e75  mov dl,0x4A
    // 0x6712e77  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6712e7d  mov [rbp+0x848],al
    // 0x6712e83  lea rcx,[r15+0x648]
    // 0x6712e8a  lea rdx,[rbp+0x208]
    // 0x6712e91  call 0x675FB30                                ; -> sub_675fb30
    // 0x6712e96  nop
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
    at_u8(FrameLayout_c05::kSlot_848) = static_cast<uint8_t>(rax);

    rcx = r15 + 0x648;
    rdx = rbp + FrameLayout_c05::kSlot_208;
    sub_675fb30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto loc_6712e97;

loc_6712e97: // 0x6712e97..0x6712eb3
    // loc_6712e97:
    // 0x6712e97  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6712e9e  mov rax,[rcx]
    // 0x6712ea1  mov rax,[rax+0x10]
    // 0x6712ea5  movzx edx,byte ptr [rbp+0x848]
    // 0x6712eac  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6712eb2  nop
    // 0x6712eb3  mov eax,[r15+0x650]
    // 0x6712eba  sub eax,[r15+0x648]
    // 0x6712ec1  shr eax,3
    // 0x6712ec4  imul eax,0xFFFF8E39
    // 0x6712eca  dec eax
    // 0x6712ecc  mov [rbp+0x5C2],ax
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = at_u8(FrameLayout_c05::kSlot_848);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    rax = *reinterpret_cast<uint32_t*>(r15 + 0x650);
    rax -= *reinterpret_cast<uint32_t*>(r15 + 0x648);
    rax >>= 3;
    rax *= 0xFFFF8E39;
    rax--;
    at_u16(FrameLayout_c05::kSlot_5C2) = static_cast<uint16_t>(rax);
    goto loc_6712ed3;

loc_6712ed3: // 0x6712ed3..0x6712ee7
    // 0x6712ed3  lea rcx,[r15+0x780]
    // 0x6712eda  lea rdx,[rbp+0x1B0]
    // 0x6712ee1  call 0x675F3B0                                ; -> sub_675f3b0
    // 0x6712ee6  nop
    // 0x6712ee7  mov qword ptr [rbp+0x580],0xA005009
    rcx = r15 + 0x780;
    rdx = rbp + FrameLayout_c05::kSlot_1B0;
    sub_675f3b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    at_u64(FrameLayout_c05::kSlot_580) = 0xA005009ULL;
    goto loc_6712ef2;

loc_6712ef2: // 0x6712ef2..0x6712f12
    // 0x6712ef2  mov eax,[r15+0x788]
    // 0x6712ef9  sub eax,[r15+0x780]
    // 0x6712f00  shr eax,3
    // 0x6712f03  imul eax,0xFFFF8BA3
    // 0x6712f09  dec eax
    // 0x6712f0b  mov [rbp+0x5A8],ax
    // 0x6712f12  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6712f19  mov rax,[rcx]
    // 0x6712f1c  mov rax,[rax+0x10]
    // 0x6712f20  mov dl,0x4A
    // 0x6712f22  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6712f28  mov [rbp+0x848],al
    rax = *reinterpret_cast<uint32_t*>(r15 + 0x788);
    rax -= *reinterpret_cast<uint32_t*>(r15 + 0x780);
    rax >>= 3;
    rax *= 0xFFFF8BA3;
    rax--;
    at_u16(FrameLayout_c05::kSlot_5A8) = static_cast<uint16_t>(rax);

    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
    at_u8(FrameLayout_c05::kSlot_848) = static_cast<uint8_t>(rax);
    goto loc_6712f2e;

loc_6712f2e: // 0x6712f2e..0x6712f59
    // loc_6712f2e:
    // 0x6712f2e  mov rsi,[r15+0x770]
    // 0x6712f35  cmp rsi,[r15+0x778]
    // 0x6712f3c  je short 0x6712F7F                            ; -> loc_6712f7f
    // 0x6712f3e  mov rax,[rbp+0x128]
    // 0x6712f45  mov [rsi],rax
    // 0x6712f48  lea rcx,[rsi+8]
    // 0x6712f4c  lea rdx,[rbp+0x130]
    // 0x6712f53  call 0xE869FF0                                ; -> sub_e869ff0
    // 0x6712f58  nop
    rsi = *reinterpret_cast<uint64_t*>(r15 + 0x770);
    if (rsi == *reinterpret_cast<uint64_t*>(r15 + 0x778)) {
        goto loc_6712f7f;
    }
    rax = at_u64(FrameLayout_c05::kSlot_128);
    *reinterpret_cast<uint64_t*>(rsi) = rax;
    rcx = rsi + 8;
    rdx = rbp + FrameLayout_c05::kSlot_130;
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr);
    goto loc_6712f72;

loc_6712f72: // 0x6712f72..0x6712f96
    // 0x6712f59  mov rax,[rbp+0x1A8]
    // 0x6712f60  mov [rsi+0x80],rax
    // 0x6712f67  mov qword ptr [rbp+0x1A8],0
    // 0x6712f72  add qword ptr [r15+0x770],0x88
    // 0x6712f7d  jmp short 0x6712F96                           ; -> loc_6712f96
    rax = at_u64(FrameLayout_c05::kSlot_1A8);
    *reinterpret_cast<uint64_t*>(rsi + 0x80) = rax;
    at_u64(FrameLayout_c05::kSlot_1A8) = 0;
    *reinterpret_cast<uint64_t*>(r15 + 0x770) += 0x88;
    goto loc_6712f96;

loc_6712f7f: // 0x6712f7f..0x6712f96
    // loc_6712f7f:
    // 0x6712f7f  lea rcx,[r15+0x768]
    // 0x6712f86  mov rdx,rsi
    // 0x6712f89  lea r8,[rbp+0x128]
    // 0x6712f90  call 0x6760710                                ; -> sub_6760710
    // 0x6712f95  nop
    // loc_6712f96:
    rcx = r15 + 0x768;
    rdx = rsi;
    r8 = rbp + FrameLayout_c05::kSlot_128;
    sub_6760710(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto loc_6712f96;

loc_6712f96: // 0x6712f96..0x6712fe9
    // loc_6712f96:
    // 0x6712f96  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6712f9d  mov rax,[rcx]
    // 0x6712fa0  mov rax,[rax+0x10]
    // 0x6712fa4  movzx edx,byte ptr [rbp+0x848]
    // 0x6712fab  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6712fb1  nop
    // 0x6712fb2  mov eax,[r15+0x770]
    // 0x6712fb9  sub eax,[r15+0x768]
    // 0x6712fc0  shr eax,3
    // 0x6712fc3  imul eax,0xFFFFF0F1
    // 0x6712fc9  dec eax
    // 0x6712fcb  mov [rbp+0x5AA],ax
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = at_u8(FrameLayout_c05::kSlot_848);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    rax = *reinterpret_cast<uint32_t*>(r15 + 0x770);
    rax -= *reinterpret_cast<uint32_t*>(r15 + 0x768);
    rax >>= 3;
    rax *= 0xFFFFF0F1;
    rax--;
    at_u16(FrameLayout_c05::kSlot_5AA) = static_cast<uint16_t>(rax);
    goto loc_6712fd2;

loc_6712fd2: // 0x6712fd2..0x671300b
    // 0x6712fd2  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6712fd9  mov rax,[rcx]
    // 0x6712fdc  mov rax,[rax+0x10]
    // 0x6712fe0  mov dl,0x4A
    // 0x6712fe2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6712fe8  nop
    // 0x6712fe9  mov [rbp+0x848],al
    // 0x6712fef  mov rdx,[r15+0x6B0]
    // 0x6712ff6  cmp rdx,[r15+0x6B8]
    // 0x6712ffd  je short 0x671300B                            ; -> loc_671300b
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
    at_u8(FrameLayout_c05::kSlot_848) = static_cast<uint8_t>(rax);

    rdx = *reinterpret_cast<uint64_t*>(r15 + 0x6B0);
    if (rdx == *reinterpret_cast<uint64_t*>(r15 + 0x6B8)) {
        goto loc_671300b;
    }
    goto loc_6712fff;

loc_6712fff: // 0x6712fff..0x671301b
    // 0x6712fff  inc rdx
    // 0x6713002  mov [r15+0x6B0],rdx
    // 0x6713009  jmp short 0x671301B                           ; -> loc_671301b
    // loc_671300b:
    // 0x671300b  mov rcx,r15
    // 0x671300e  add rcx,0x6A8
    // 0x6713015  call 0x6760E60                                ; -> sub_6760e60
    // 0x671301a  nop
    rdx++;
    *reinterpret_cast<uint64_t*>(r15 + 0x6B0) = rdx;
loc_671300b:
    goto loc_671301b;

loc_671301b: // 0x671301b..0x6713037
    // loc_671301b:
    // 0x671301b  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6713022  mov rax,[rcx]
    // 0x6713025  mov rax,[rax+0x10]
    // 0x6713029  movzx edx,byte ptr [rbp+0x848]
    // 0x6713030  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6713036  nop
    // 0x6713037  mov qword ptr [rbp+0x580],0xA207009
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = at_u8(FrameLayout_c05::kSlot_848);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    at_u64(FrameLayout_c05::kSlot_580) = 0xA207009ULL;
    goto loc_6713042;

loc_6713042: // 0x6713042..0x671306f
    // 0x6713042  mov eax,[r15+0x6A8]
    // 0x6713049  not eax
    // 0x671304b  add eax,[r15+0x6B0]
    // 0x6713052  mov [rbp+0x5BA],ax
    // 0x6713059  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6713060  mov rax,[rcx]
    // 0x6713063  mov rax,[rax+0x10]
    // 0x6713067  mov dl,0x4A
    // 0x6713069  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x671306f  nop
    rax = *reinterpret_cast<uint32_t*>(r15 + 0x6A8);
    rax = ~rax;
    rax += *reinterpret_cast<uint32_t*>(r15 + 0x6B0);
    at_u16(FrameLayout_c05::kSlot_5BA) = static_cast<uint16_t>(rax);

    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
    goto loc_6713070;

loc_6713070: // 0x6713070..0x6713080
    // loc_6713070:
    // 0x6713070  mov [rbp+0x848],al
    // 0x6713076  mov rdx,[r15+8]
    // 0x671307a  cmp rdx,[r15+0x10]
    // 0x671307e  je short 0x671309B                            ; -> loc_671309b
    at_u8(FrameLayout_c05::kSlot_848) = static_cast<uint8_t>(rax);

    rdx = *reinterpret_cast<uint64_t*>(r15 + 8);
    if (rdx == *reinterpret_cast<uint64_t*>(r15 + 0x10)) {
        goto loc_671309b;
    }
    goto loc_6713080;

loc_6713080: // 0x6713080..0x671309b
    // 0x6713080  mov r8d,0xC8
    // 0x6713086  mov rcx,rdx
    // 0x6713089  mov rdx,r13
    // 0x671308c  call 0xEEC6EC0                                ; -> sub_eec6ec0
    // 0x6713091  add qword ptr [r15+8],0xC8
    // 0x6713099  jmp short 0x67130A7                           ; -> loc_67130a7
    r8 = 0xC8;
    rcx = rdx;
    rdx = r13;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    *reinterpret_cast<uint64_t*>(r15 + 8) += 0xC8;
    goto loc_67130a7;

loc_671309b: // 0x671309b..0x67130c3
    // loc_671309b:
    // 0x671309b  mov rcx,r15
    // 0x671309e  mov r8,r13
    // 0x67130a1  call 0x5ABA6D0                                ; -> sub_5aba6d0
    // 0x67130a6  nop
    // loc_67130a7:
    rcx = r15;
    r8 = r13;
    sub_5aba6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8));
    goto loc_67130a7;

loc_67130a7: // 0x67130a7..0x67130c3
    // loc_67130a7:
    // 0x67130a7  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x67130ae  mov rax,[rcx]
    // 0x67130b1  mov rax,[rax+0x10]
    // 0x67130b5  movzx edx,byte ptr [rbp+0x848]
    // 0x67130bc  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x67130c2  nop
    // loc_67130c3:
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = at_u8(FrameLayout_c05::kSlot_848);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    goto loc_67130c3;

loc_67130c3: // 0x67130c3..0x67130d4
    // loc_67130c3:
    // 0x67130c3  lea rcx,[rbp+0x120]
    // 0x67130ca  call 0x67E1840                                ; -> sub_67e1840
    // 0x67130cf  jmp 0x6713999                                 ; -> loc_6713999
    rcx = rbp + FrameLayout_c05::kSlot_120;
    sub_67e1840(reinterpret_cast<void*>(rcx));
    goto loc_6713999;

loc_67130d4: // 0x67130d4..0x67130e7
    // loc_67130d4:
    // 0x67130d4  mov rcx,r15
    // 0x67130d7  add rcx,0x588
    // 0x67130de  mov r8,r13
    // 0x67130e1  call 0x6765870                                ; -> sub_6765870
    // 0x67130e6  nop
    // loc_67130e7:
    rcx = r15 + 0x588;
    r8 = r13;
    sub_6765870(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8));
    goto loc_67130e7;

loc_67130e7: // 0x67130e7..0x6713114
    // loc_67130e7:
    // 0x67130e7  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x67130ee  mov rax,[rcx]
    // 0x67130f1  mov rax,[rax+0x10]
    // 0x67130f5  movzx edx,byte ptr [rbp+0x857]
    // 0x67130fc  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6713102  nop
    // 0x6713103  mov rax,0x400000020A207009
    // 0x671310d  mov [rbp+0x310],rax
    // 0x6713114  mov eax,[r15+0x590]
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = at_u8(FrameLayout_c05::kSlot_857);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    at_u64(FrameLayout_c05::kSlot_310) = 0x400000020A207009ULL;
    rax = *reinterpret_cast<uint32_t*>(r15 + 0x590);
    goto loc_671311b;

loc_671311b: // 0x671311b..0x671314b
    // 0x671311b  sub eax,[r15+0x588]
    // 0x6713122  shr eax,4
    // 0x6713125  imul eax,0xFFFFAAAB
    // 0x671312b  dec eax
    // 0x671312d  mov [rbp+0x362],ax
    // 0x6713134  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x671313b  mov rax,[rcx]
    // 0x671313e  mov rax,[rax+0x10]
    // 0x6713142  mov dl,0x4A
    // 0x6713144  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x671314a  nop
    // 0x671314b  mov [rbp+0x857],al
    // 0x6713151  mov rdx,[r15+8]
    // 0x6713155  cmp rdx,[r15+0x10]
    // 0x6713159  je short 0x671317A                            ; -> loc_671317a
    rax -= *reinterpret_cast<uint32_t*>(r15 + 0x588);
    rax >>= 4;
    rax *= 0xFFFFAAAB;
    rax--;
    at_u16(FrameLayout_c05::kSlot_362) = static_cast<uint16_t>(rax);

    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
    at_u8(FrameLayout_c05::kSlot_857) = static_cast<uint8_t>(rax);

    rdx = *reinterpret_cast<uint64_t*>(r15 + 8);
    if (rdx == *reinterpret_cast<uint64_t*>(r15 + 0x10)) {
        goto loc_671317a;
    }
    goto loc_671315b;

loc_671315b: // 0x671315b..0x671318a
    // 0x671315b  mov r8d,0xC8
    // 0x6713161  mov rcx,rdx
    // 0x6713164  lea rdx,[rbp+0x310]
    // 0x671316b  call 0xEEC6EC0                                ; -> sub_eec6ec0
    // 0x6713170  add qword ptr [r15+8],0xC8
    // 0x6713178  jmp short 0x671318A                           ; -> loc_671318a
    r8 = 0xC8;
    rcx = rdx;
    rdx = rbp + FrameLayout_c05::kSlot_310;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    *reinterpret_cast<uint64_t*>(r15 + 8) += 0xC8;
    goto loc_671318a;

loc_671317a: // 0x671317a..0x67131a6
    // loc_671317a:
    // 0x671317a  mov rcx,r15
    // 0x671317d  lea r8,[rbp+0x310]
    // 0x6713184  call 0x5ABA6D0                                ; -> sub_5aba6d0
    // 0x6713189  nop
    // loc_671318a:
    rcx = r15;
    r8 = rbp + FrameLayout_c05::kSlot_310;
    sub_5aba6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8));
    goto loc_671318a;

loc_671318a: // 0x671318a..0x67131a6
    // loc_671318a:
    // 0x671318a  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6713191  mov rax,[rcx]
    // 0x6713194  mov rax,[rax+0x10]
    // 0x6713198  movzx edx,byte ptr [rbp+0x857]
    // 0x671319f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x67131a5  nop
    // 0x67131a6  cmp byte ptr [rbp+0x6E0],1
    // 0x67131ad  jne short 0x6713201                           ; -> loc_6713201
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = at_u8(FrameLayout_c05::kSlot_857);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    if (at_u8(FrameLayout_c05::kSlot_6E0) != 1) {
        goto loc_6713201;
    }
    goto loc_67131af;

loc_67131af: // 0x67131af..0x6713201
    // 0x67131af  mov rcx,[rbp+0x6A0]
    // 0x67131b6  test rcx,rcx
    // 0x67131b9  je short 0x6713201                            ; -> loc_6713201
    // 0x67131bb  mov rdx,[rbp+0x6B0]
    // 0x67131c2  sub rdx,rcx
    // 0x67131c5  cmp rdx,0x1000
    // 0x67131cc  jb short 0x67131EA                            ; -> loc_67131ea
    // 0x67131ce  mov rax,[rcx-8]
    // 0x67131d2  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67131d6  sub rcx,rax
    // 0x67131d9  cmp rcx,0x20
    // 0x67131dd  jae 0x6713B37                                 ; -> loc_6713b37
    // 0x67131e3  or rdx,0x27
    // 0x67131e7  mov rcx,rax
    // loc_67131ea:
    // 0x67131ea  call 0xE935700                                ; -> sub_e935700
    // 0x67131ef  lea rax,[rbp+0x6A0]
    // 0x67131f6  movups [rax],xmm6
    // 0x67131f9  mov qword ptr [rax+0x10],0
    // loc_6713201:
    rcx = at_u64(FrameLayout_c05::kSlot_6A0);
    if (rcx != 0) {
        rdx = at_u64(FrameLayout_c05::kSlot_6B0);
        rdx -= rcx;
        if (rdx >= 0x1000) {
            rax = *reinterpret_cast<uint64_t*>(rcx - 8);
            rcx += 0xFFFFFFFFFFFFFFF8ULL;
            rcx -= rax;
            if (rcx >= 0x20) {
                goto loc_6713b37;
            }
        }
        rdx |= 0x27;
        rcx = rax;
    }
loc_67131ea:
    sub_e935700(reinterpret_cast<void*>(rcx));
    rax = rbp + FrameLayout_c05::kSlot_6A0;
    at_xmm(rax) = at_xmm(FrameLayout_c05::kSlot_580);
    *reinterpret_cast<uint64_t*>(rax + 0x10) = 0;
    goto loc_6713201;

loc_6713201: // 0x6713201..0x6713239
    // loc_6713201:
    // 0x6713201  mov rcx,r13
    // 0x6713204  call 0x6792400                                ; -> sub_6792400
    // 0x6713209  mov r15,[rbp+0x790]
    // 0x6713210  mov esi,[rbp+0x798]
    // 0x6713216  test rsi,rsi
    // 0x6713219  je short 0x6713266                            ; -> loc_6713266
    // 0x671321b  shl rsi,5
    // 0x671321f  xor r12d,r12d
    // 0x6713222  jmp short 0x6713239                           ; -> loc_6713239
    rcx = r13;
    sub_6792400(reinterpret_cast<void*>(rcx));
    r15 = at_u64(FrameLayout_c05::kSlot_790);
    rsi = at_u32(FrameLayout_c05::kSlot_798);
    if (rsi == 0) {
        goto loc_6713266;
    }
    rsi <<= 5;
    r12 = 0;
    goto loc_6713239;

loc_6713239: // 0x6713239..0x6713258
    // loc_6713239:
    // 0x6713239  mov rcx,[r15+r12+8]
    // 0x671323e  test rcx,rcx
    // 0x6713241  je short 0x6713230                            ; -> loc_6713230
    // 0x6713243  lock dec dword ptr [rcx+0xC]
    // 0x6713247  jne short 0x6713230                           ; -> loc_6713230
    // 0x6713249  mov rax,[rcx]
    // 0x671324c  mov rax,[rax+8]
    // 0x6713250  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6713256  jmp short 0x6713230                           ; -> loc_6713230
    // loc_6713230:
    // 0x6713230  add r12,0x20
    // 0x6713234  cmp rsi,r12
    // 0x6713237  je short 0x6713258                            ; -> loc_6713258
    for (;;) {
        rcx = *reinterpret_cast<uint64_t*>(r15 + r12 + 8);
        if (rcx != 0) {
            uint32_t* refcnt = reinterpret_cast<uint32_t*>(rcx + 0xC);
            if (_InterlockedDecrement((volatile LONG*)refcnt) == 0) {
                rax = *reinterpret_cast<uint64_t*>(rcx);
                rax = *reinterpret_cast<uint64_t*>(rax + 8);
                reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
            }
        }
        r12 += 0x20;
        if (rsi == r12) {
            break;
        }
    }
    goto loc_6713258;

loc_6713258: // 0x6713258..0x6713266
    // loc_6713258:
    // 0x6713258  mov r15,[rbp+0x790]
    // 0x671325f  lea r12,[rbp+0x3E0]
    // loc_6713266:
    r15 = at_u64(FrameLayout_c05::kSlot_790);
    r12 = rbp + FrameLayout_c05::kSlot_3E0;
    goto loc_6713266;

loc_6713266: // 0x6713266..0x671328f
    // loc_6713266:
    // 0x6713266  lea rax,[rbp+0x7A0]
    // 0x671326d  cmp rax,r15
    // 0x6713270  je short 0x671328F                            ; -> loc_671328f
    // 0x6713272  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    // 0x6713279  test r15,r15
    // 0x671327c  je short 0x671328F                            ; -> loc_671328f
    // 0x671327e  mov rax,[rcx]
    // 0x6713281  mov rax,[rax+0x10]
    // 0x6713285  mov rdx,r15
    // 0x6713288  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x671328e  nop
    // loc_671328f:
    rax = rbp + FrameLayout_c05::kSlot_7A0;
    if (rax != r15) {
        rcx = *native::data::data_1233e1a8();
        if (r15 != 0) {
            rax = *reinterpret_cast<uint64_t*>(rcx);
            rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
            rdx = r15;
            call_free_slot(rdx);
        }
    }
    goto loc_671328f;

loc_671328f: // 0x671328f..0x67132b9
    // loc_671328f:
    // 0x671328f  mov r15,[rbp+0x7D0]
    // 0x6713296  mov esi,[rbp+0x7D8]
    // 0x671329c  test rsi,rsi
    // 0x671329f  je short 0x67132E6                            ; -> loc_67132e6
    // 0x67132a1  shl rsi,5
    // 0x67132a5  xor r12d,r12d
    // 0x67132a8  jmp short 0x67132B9                           ; -> loc_67132b9
    r15 = at_u64(FrameLayout_c05::kSlot_7D0);
    rsi = at_u32(FrameLayout_c05::kSlot_7D8);
    if (rsi == 0) {
        goto loc_67132e6;
    }
    rsi <<= 5;
    r12 = 0;
    goto loc_67132b9;

loc_67132b9: // 0x67132b9..0x67132d8
    // loc_67132b9:
    // 0x67132b9  mov rcx,[r15+r12+8]
    // 0x67132be  test rcx,rcx
    // 0x67132c1  je short 0x67132B0                            ; -> loc_67132b0
    // 0x67132c3  lock dec dword ptr [rcx+0xC]
    // 0x67132c7  jne short 0x67132B0                           ; -> loc_67132b0
    // 0x67132c9  mov rax,[rcx]
    // 0x67132cc  mov rax,[rax+8]
    // 0x67132d0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x67132d6  jmp short 0x67132B0                           ; -> loc_67132b0
    // loc_67132b0:
    // 0x67132b0  add r12,0x20
    // 0x67132b4  cmp rsi,r12
    // 0x67132b7  je short 0x67132D8                            ; -> loc_67132d8
    for (;;) {
        rcx = *reinterpret_cast<uint64_t*>(r15 + r12 + 8);
        if (rcx != 0) {
            uint32_t* refcnt = reinterpret_cast<uint32_t*>(rcx + 0xC);
            if (_InterlockedDecrement((volatile LONG*)refcnt) == 0) {
                rax = *reinterpret_cast<uint64_t*>(rcx);
                rax = *reinterpret_cast<uint64_t*>(rax + 8);
                reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
            }
        }
        r12 += 0x20;
        if (rsi == r12) {
            break;
        }
    }
    goto loc_67132d8;

loc_67132d8: // 0x67132d8..0x67132e6
    // loc_67132d8:
    // 0x67132d8  mov r15,[rbp+0x7D0]
    // 0x67132df  lea r12,[rbp+0x3E0]
    // loc_67132e6:
    r15 = at_u64(FrameLayout_c05::kSlot_7D0);
    r12 = rbp + FrameLayout_c05::kSlot_3E0;
    goto loc_67132e6;

loc_67132e6: // 0x67132e6..0x671330f
    // loc_67132e6:
    // 0x67132e6  lea rax,[rbp+0x7E0]
    // 0x67132ed  cmp rax,r15
    // 0x67132f0  je short 0x671330F                            ; -> loc_671330f
    // 0x67132f2  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    // 0x67132f9  test r15,r15
    // 0x67132fc  je short 0x671330F                            ; -> loc_671330f
    // 0x67132fe  mov rax,[rcx]
    // 0x6713301  mov rax,[rax+0x10]
    // 0x6713305  mov rdx,r15
    // 0x6713308  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x671330e  nop
    // loc_671330f:
    rax = rbp + FrameLayout_c05::kSlot_7E0;
    if (rax != r15) {
        rcx = *native::data::data_1233e1a8();
        if (r15 != 0) {
            rax = *reinterpret_cast<uint64_t*>(rcx);
            rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
            rdx = r15;
            call_free_slot(rdx);
        }
    }
    goto loc_671330f;

loc_671330f: // 0x671330f..0x6713339
    // loc_671330f:
    // 0x671330f  mov r15,[rbp+0x810]
    // 0x6713316  test r15,r15
    // 0x6713319  je short 0x6713395                            ; -> loc_6713395
    // 0x671331b  mov rsi,[rbp+0x818]
    // 0x6713322  cmp r15,rsi
    // 0x6713325  jne short 0x6713339                           ; -> loc_6713339
    // 0x6713327  jmp short 0x671335E                           ; -> loc_671335e
    // loc_6713330:
    // 0x6713330  add r15,0x20
    // 0x6713334  cmp r15,rsi
    // 0x6713337  je short 0x6713357                            ; -> loc_6713357
    r15 = at_u64(FrameLayout_c05::kSlot_810);
    if (r15 == 0) {
        goto loc_6713395;
    }
    rsi = at_u64(FrameLayout_c05::kSlot_818);
    if (r15 != rsi) {
        goto loc_6713339;
    }
    goto loc_671335e;

loc_6713339: // 0x6713339..0x671335e
    // loc_6713339:
    // 0x6713339  mov rcx,[r15+8]
    // 0x671333d  test rcx,rcx
    // 0x6713340  je short 0x6713330                            ; -> loc_6713330
    // 0x6713342  lock dec dword ptr [rcx+0xC]
    // 0x6713346  jne short 0x6713330                           ; -> loc_6713330
    // 0x6713348  mov rax,[rcx]
    // 0x671334b  mov rax,[rax+8]
    // 0x671334f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6713355  jmp short 0x6713330                           ; -> loc_6713330
    // loc_6713357:
    // 0x6713357  mov r15,[rbp+0x810]
    for (;;) {
        rcx = *reinterpret_cast<uint64_t*>(r15 + 8);
        if (rcx != 0) {
            uint32_t* refcnt = reinterpret_cast<uint32_t*>(rcx + 0xC);
            if (_InterlockedDecrement((volatile LONG*)refcnt) == 0) {
                rax = *reinterpret_cast<uint64_t*>(rcx);
                rax = *reinterpret_cast<uint64_t*>(rax + 8);
                reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
            }
        }
        r15 += 0x20;
        if (r15 == rsi) {
            break;
        }
    }
    r15 = at_u64(FrameLayout_c05::kSlot_810);
    goto loc_671335e;

loc_671335e: // 0x671335e..0x671338d
    // loc_671335e:
    // 0x671335e  mov rdx,[rbp+0x820]
    // 0x6713365  sub rdx,r15
    // 0x6713368  cmp rdx,0x1000
    // 0x671336f  jb short 0x671338D                            ; -> loc_671338d
    // 0x6713371  mov rax,[r15-8]
    // 0x6713375  add r15,0xFFFFFFFFFFFFFFF8
    // 0x6713379  sub r15,rax
    // 0x671337c  cmp r15,0x20
    // 0x6713380  jae 0x6713B37                                 ; -> loc_6713b37
    // 0x6713386  add rdx,0x27
    // 0x671338a  mov r15,rax
    // loc_671338d:
    rdx = at_u64(FrameLayout_c05::kSlot_820);
    rdx -= r15;
    if (rdx >= 0x1000) {
        rax = *reinterpret_cast<uint64_t*>(r15 - 8);
        r15 += 0xFFFFFFFFFFFFFFF8ULL;
        r15 -= rax;
        if (r15 >= 0x20) {
            goto loc_6713b37;
        }
    }
    rdx += 0x27;
    r15 = rax;
    goto loc_671338d;

loc_671338d: // 0x671338d..0x6713395
    // loc_671338d:
    // 0x671338d  mov rcx,r15
    // 0x6713390  call 0xE935700                                ; -> sub_e935700
    // loc_6713395:
    rcx = r15;
    sub_e935700(reinterpret_cast<void*>(rcx));
    goto loc_6713395;

loc_6713395: // 0x6713395..0x67133c2
    // loc_6713395:
    // 0x6713395  mov rax,[rbp+0x578]
    // 0x671339c  cmp [rbp+0x848],rax
    // 0x67133a3  jne 0x671398D                                 ; -> loc_671398d
    // 0x67133a9  mov rax,[rbp+0x838]
    // 0x67133b0  mov rcx,[rax+0x10]
    // 0x67133b4  mov eax,0x9D0
    // 0x67133b9  add rcx,rax
    // 0x67133bc  call 0x5ABA5C0                                ; -> sub_5aba5c0
    // 0x67133c1  nop
    // 0x67133c2  mov r15,rax
    rax = at_u64(FrameLayout_c05::kSlot_578);
    if (at_u8(FrameLayout_c05::kSlot_848) != rax) {
        goto loc_671398d;
    }
    rax = at_u64(FrameLayout_c05::kSlot_838);
    rcx = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rax = 0x9D0;
    rcx += rax;
    sub_5aba5c0(reinterpret_cast<void*>(rcx));
    r15 = rax;
    goto loc_67133c5;

loc_67133c5: // 0x67133c5..0x6713419
    // loc_67133c2:
    // 0x67133c2  mov r15,rax
    // 0x67133c5  movaps [rbp+0x630],xmm6
    // 0x67133cc  movaps [rbp+0x620],xmm6
    // 0x67133d3  movaps [rbp+0x610],xmm6
    // 0x67133da  movaps [rbp+0x600],xmm6
    // 0x67133e1  movaps [rbp+0x5F0],xmm6
    // 0x67133e8  movaps [rbp+0x5E0],xmm6
    // 0x67133ef  movaps [rbp+0x5D0],xmm6
    // 0x67133f6  movaps [rbp+0x5C0],xmm6
    // 0x67133fd  movaps [rbp+0x5B0],xmm6
    // 0x6713404  movaps [rbp+0x5A0],xmm6
    // 0x671340b  movaps [rbp+0x590],xmm6
    // 0x6713412  movaps [rbp+0x580],xmm6
    // 0x6713419  mov qword ptr [rbp+0x640],0
    at_xmm(FrameLayout_c05::kSlot_630) = at_xmm(FrameLayout_c05::kSlot_580);
    at_xmm(FrameLayout_c05::kSlot_620) = at_xmm(FrameLayout_c05::kSlot_580);
    at_xmm(FrameLayout_c05::kSlot_610) = at_xmm(FrameLayout_c05::kSlot_580);
    at_xmm(FrameLayout_c05::kSlot_600) = at_xmm(FrameLayout_c05::kSlot_580);
    at_xmm(FrameLayout_c05::kSlot_5F0) = at_xmm(FrameLayout_c05::kSlot_580);
    at_xmm(FrameLayout_c05::kSlot_5E0) = at_xmm(FrameLayout_c05::kSlot_580);
    at_xmm(FrameLayout_c05::kSlot_5D0) = at_xmm(FrameLayout_c05::kSlot_580);
    at_xmm(FrameLayout_c05::kSlot_5C0) = at_xmm(FrameLayout_c05::kSlot_580);
    at_xmm(FrameLayout_c05::kSlot_5B0) = at_xmm(FrameLayout_c05::kSlot_580);
    at_xmm(FrameLayout_c05::kSlot_5A0) = at_xmm(FrameLayout_c05::kSlot_580);
    at_xmm(FrameLayout_c05::kSlot_590) = at_xmm(FrameLayout_c05::kSlot_580);
    at_xmm(FrameLayout_c05::kSlot_580) = at_xmm(FrameLayout_c05::kSlot_580);
    at_u64(FrameLayout_c05::kSlot_640) = 0;
    goto loc_6713424;

loc_6713424: // 0x6713424..0x671343b
    // loc_6713424:
    // 0x6713424  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x671342b  mov rax,[rcx]
    // 0x671342e  mov rax,[rax+0x10]
    // 0x6713432  mov dl,0x4A
    // 0x6713434  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x671343a  nop
    // 0x671343b  mov [rbp+0x848],al
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
    at_u8(FrameLayout_c05::kSlot_848) = static_cast<uint8_t>(rax);
    goto loc_6713441;

loc_6713441: // 0x6713441..0x6713465
    // 0x6713441  mov rdx,[r15+0x8A8]                           ; R ret@5aba5c0+0x8A8
    // 0x6713448  cmp rdx,[r15+0x8B0]                           ; R ret@5aba5c0+0x8B0
    // 0x671344f  je short 0x6713465                            ; -> loc_6713465
    // 0x6713451  movzx eax,word ptr [rbp+0x2B8]
    // 0x6713458  mov [rdx],ax                                  ; W *(ret@5aba5c0+0x8A8)+0x0
    // 0x671345b  add qword ptr [r15+0x8A8],2                   ; W ret@5aba5c0+0x8A8
    // 0x6713463  jmp short 0x6713479                           ; -> loc_6713479
    // loc_6713465:
    // 0x6713465  lea rcx,[r15+0x8A0]
    // 0x671346c  lea r8,[rbp+0x2B8]
    // 0x6713473  call 0x1EF6F90                                ; -> sub_1ef6f90
    // 0x6713478  nop
    rdx = *reinterpret_cast<uint64_t*>(r15 + 0x8A8);
    if (rdx == *reinterpret_cast<uint64_t*>(r15 + 0x8B0)) {
        rcx = r15 + 0x8A0;
        r8 = rbp + FrameLayout_c05::kSlot_2B8;
        sub_1ef6f90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8));
    } else {
        rax = *reinterpret_cast<uint16_t*>(rbp + FrameLayout_c05::kSlot_2B8);
        *reinterpret_cast<uint16_t*>(rdx) = static_cast<uint16_t>(rax);
        *reinterpret_cast<uint64_t*>(r15 + 0x8A8) += 2;
    }
    goto loc_6713479;

loc_6713479: // 0x6713479..0x6713495
    // loc_6713479:
    // 0x6713479  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6713480  mov rax,[rcx]
    // 0x6713483  mov rax,[rax+0x10]
    // 0x6713487  movzx edx,byte ptr [rbp+0x848]
    // 0x671348e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6713494  nop
    // 0x6713495  mov eax,[r15+0x8A8]
    // 0x671349c  sub eax,[r15+0x8A0]
    // 0x67134a3  shr eax,1
    // 0x67134a5  dec eax
    // 0x67134a7  mov [rbp+0x590],ax
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = at_u8(FrameLayout_c05::kSlot_848);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    rax = *reinterpret_cast<uint32_t*>(r15 + 0x8A8);
    rax -= *reinterpret_cast<uint32_t*>(r15 + 0x8A0);
    rax >>= 1;
    rax--;
    at_u16(FrameLayout_c05::kSlot_590) = static_cast<uint16_t>(rax);
    goto loc_67134ae;

loc_67134ae: // 0x67134ae..0x67134cb
    // 0x67134ae  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x67134b5  mov rax,[rcx]
    // 0x67134b8  mov rax,[rax+0x10]
    // 0x67134bc  mov dl,0x4A
    // 0x67134be  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x67134c4  nop
    // 0x67134c5  mov [rbp+0x848],al
    // 0x67134cb  mov rdx,[r15+0x758]
    // 0x67134d2  cmp rdx,[r15+0x760]
    // 0x67134d9  je short 0x671355A                            ; -> loc_671355a
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
    at_u8(FrameLayout_c05::kSlot_848) = static_cast<uint8_t>(rax);

    rdx = *reinterpret_cast<uint64_t*>(r15 + 0x758);
    if (rdx == *reinterpret_cast<uint64_t*>(r15 + 0x760)) {
        goto loc_671355a;
    }
    goto loc_67134db;

loc_67134db: // 0x67134db..0x671352c
    // 0x67134db  lea rcx,[rbp+0x260]
    // 0x67134e2  mov eax,[rcx+0x10]
    // 0x67134e5  mov [rdx+0x10],eax
    // 0x67134e8  movups xmm0,[rcx]
    // 0x67134eb  movups [rdx],xmm0
    // 0x67134ee  movzx eax,byte ptr [rbp+0x274]
    // 0x67134f5  mov [rdx+0x14],al
    // 0x67134f8  movss xmm0,[rbp+0x278]
    // 0x6713500  movss [rdx+0x18],xmm0
    // 0x6713505  movss xmm0,[rbp+0x27C]
    // 0x671350d  movss [rdx+0x1C],xmm0
    // 0x6713512  movss xmm0,[rbp+0x280]
    // 0x671351a  movss [rdx+0x20],xmm0
    // 0x671351f  movss xmm0,[rbp+0x284]
    // 0x6713527  movss [rdx+0x24],xmm0
    // 0x671352c  movups xmm0,[r14+0x88]
    rcx = rbp + FrameLayout_c05::kSlot_260;
    rax = *reinterpret_cast<uint32_t*>(rcx + 0x10);
    *reinterpret_cast<uint32_t*>(rdx + 0x10) = rax;
    at_xmm(rdx) = at_xmm(rcx);
    rax = *reinterpret_cast<uint8_t*>(rbp + FrameLayout_c05::kSlot_274);
    *reinterpret_cast<uint8_t*>(rdx + 0x14) = static_cast<uint8_t>(rax);
    rax = *reinterpret_cast<uint32_t*>(rbp + FrameLayout_c05::kSlot_278);
    *reinterpret_cast<uint32_t*>(rdx + 0x18) = rax;
    rax = *reinterpret_cast<uint32_t*>(rbp + FrameLayout_c05::kSlot_27C);
    *reinterpret_cast<uint32_t*>(rdx + 0x1C) = rax;
    rax = *reinterpret_cast<uint32_t*>(rbp + FrameLayout_c05::kSlot_280);
    *reinterpret_cast<uint32_t*>(rdx + 0x20) = rax;
    rax = *reinterpret_cast<uint32_t*>(rbp + FrameLayout_c05::kSlot_284);
    *reinterpret_cast<uint32_t*>(rdx + 0x24) = rax;
    at_xmm(rdx + 0x28) = *reinterpret_cast<__m128i*>(r14 + 0x88);
    goto loc_6713534;

loc_6713534: // 0x6713534..0x671356e
    // 0x6713534  movups xmm1,[r14+0x98]
    // 0x671353c  movups xmm2,[r14+0xA7]
    // 0x6713544  movups [rdx+0x38],xmm1
    // 0x6713548  movups [rdx+0x47],xmm2
    // 0x6713550  add qword ptr [r15+0x758],0x58
    // 0x6713558  jmp short 0x671356E                           ; -> loc_671356e
    at_xmm(rdx + 0x38) = *reinterpret_cast<__m128i*>(r14 + 0x98);
    at_xmm(rdx + 0x47) = *reinterpret_cast<__m128i*>(r14 + 0xA7);
    *reinterpret_cast<uint64_t*>(r15 + 0x758) += 0x58;
    goto loc_671356e;

loc_671355a: // 0x671355a..0x671356e
    // loc_671355a:
    // 0x671355a  lea rcx,[r15+0x750]
    // 0x6713561  lea r8,[rbp+0x260]
    // 0x6713568  call 0x6760A80                                ; -> sub_6760a80
    // 0x671356d  nop
    // loc_671356e:
    rcx = r15 + 0x750;
    r8 = rbp + FrameLayout_c05::kSlot_260;
    sub_6760a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8));
    goto loc_671356e;

loc_671356e: // 0x671356e..0x6713595
    // loc_671356e:
    // 0x671356e  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6713575  mov rax,[rcx]
    // 0x6713578  mov rax,[rax+0x10]
    // 0x671357c  movzx edx,byte ptr [rbp+0x848]
    // 0x6713583  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6713589  nop
    // 0x671358a  mov qword ptr [rbp+0x580],0x4001
    // 0x6713595  mov eax,[r15+0x758]
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = at_u8(FrameLayout_c05::kSlot_848);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    at_u64(FrameLayout_c05::kSlot_580) = 0x4001ULL;
    rax = *reinterpret_cast<uint32_t*>(r15 + 0x758);
    goto loc_671359c;

loc_671359c: // 0x671359c..0x67135cc
    // 0x671359c  sub eax,[r15+0x750]
    // 0x67135a3  shr eax,3
    // 0x67135a6  imul eax,0xFFFF8BA3
    // 0x67135ac  dec eax
    // 0x67135ae  mov [rbp+0x5AC],ax
    // 0x67135b5  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x67135bc  mov rax,[rcx]
    // 0x67135bf  mov rax,[rax+0x10]
    // 0x67135c3  mov dl,0x4A
    // 0x67135c5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x67135cb  nop
    // 0x67135cc  mov [rbp+0x848],al
    rax -= *reinterpret_cast<uint32_t*>(r15 + 0x750);
    rax >>= 3;
    rax *= 0xFFFF8BA3;
    rax--;
    at_u16(FrameLayout_c05::kSlot_5AC) = static_cast<uint16_t>(rax);

    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
    at_u8(FrameLayout_c05::kSlot_848) = static_cast<uint8_t>(rax);
    goto loc_67135d2;

loc_67135d2: // 0x67135d2..0x67135ee
    // loc_67135d2:
    // 0x67135d2  mov rdx,[r15+0x860]
    // 0x67135d9  cmp rdx,[r15+0x868]
    // 0x67135e0  je short 0x67135EE                            ; -> loc_67135ee
    // 0x67135e2  inc rdx
    // 0x67135e5  mov [r15+0x860],rdx
    // 0x67135ec  jmp short 0x67135FB                           ; -> loc_67135fb
    rdx = *reinterpret_cast<uint64_t*>(r15 + 0x860);
    if (rdx == *reinterpret_cast<uint64_t*>(r15 + 0x868)) {
        goto loc_67135ee;
    }
    rdx++;
    *reinterpret_cast<uint64_t*>(r15 + 0x860) = rdx;
    goto loc_67135fb;

loc_67135ee: // 0x67135ee..0x67135fb
    // loc_67135ee:
    // 0x67135ee  lea rcx,[r15+0x858]
    // 0x67135f5  call 0x6760E60                                ; -> sub_6760e60
    // 0x67135fa  nop
    // loc_67135fb:
    rcx = r15 + 0x858;
    sub_6760e60(reinterpret_cast<void*>(rcx));
    goto loc_6713617;

loc_67135fb: // 0x67135fb..0x6713617
    // loc_67135fb:
    // 0x67135fb  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6713602  mov rax,[rcx]
    // 0x6713605  mov rax,[rax+0x10]
    // 0x6713609  movzx edx,byte ptr [rbp+0x848]
    // 0x6713610  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6713616  nop
    // 0x6713617  mov eax,[r15+0x858]
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = at_u8(FrameLayout_c05::kSlot_848);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
loc_6713617:
    rax = *reinterpret_cast<uint32_t*>(r15 + 0x858);
    goto loc_671361e;

loc_671361e: // 0x671361e..0x6713645
    // 0x671361e  not eax
    // 0x6713620  add eax,[r15+0x860]
    // 0x6713627  mov [rbp+0x596],ax
    // 0x671362e  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6713635  mov rax,[rcx]
    // 0x6713638  mov rax,[rax+0x10]
    // 0x671363c  mov dl,0x4A
    // 0x671363e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6713644  nop
    // 0x6713645  mov [rbp+0x848],al
    // 0x671364b  mov rdx,[r15+0x620]
    // 0x6713652  cmp rdx,[r15+0x628]
    // 0x6713659  je short 0x6713667                            ; -> loc_6713667
    rax = ~rax;
    rax += *reinterpret_cast<uint32_t*>(r15 + 0x860);
    at_u16(FrameLayout_c05::kSlot_596) = static_cast<uint16_t>(rax);

    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
    at_u8(FrameLayout_c05::kSlot_848) = static_cast<uint8_t>(rax);

    rdx = *reinterpret_cast<uint64_t*>(r15 + 0x620);
    if (rdx == *reinterpret_cast<uint64_t*>(r15 + 0x628)) {
        goto loc_6713667;
    }
    goto loc_671365b;

loc_671365b: // 0x671365b..0x6713674
    // 0x671365b  inc rdx
    // 0x671365e  mov [r15+0x620],rdx
    // 0x6713665  jmp short 0x6713674                           ; -> loc_6713674
    rdx++;
    *reinterpret_cast<uint64_t*>(r15 + 0x620) = rdx;
    goto loc_6713674;

loc_6713667: // 0x6713667..0x6713690
    // loc_6713667:
    // 0x6713667  lea rcx,[r15+0x618]
    // 0x671366e  call 0x6760E60                                ; -> sub_6760e60
    // 0x6713673  nop
    // loc_6713674:
    rcx = r15 + 0x618;
    sub_6760e60(reinterpret_cast<void*>(rcx));
loc_6713674:
    goto loc_6713690;

loc_6713690: // 0x6713690..0x67136ce
    // loc_6713674:
    // 0x6713674  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x671367b  mov rax,[rcx]
    // 0x671367e  mov rax,[rax+0x10]
    // 0x6713682  movzx edx,byte ptr [rbp+0x848]
    // 0x6713689  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x671368f  nop
    // 0x6713690  mov qword ptr [rbp+0x580],0x8004009
    // 0x671369b  mov eax,[r15+0x618]
    // 0x67136a2  not eax
    // 0x67136a4  add eax,[r15+0x620]
    // 0x67136ab  mov [rbp+0x5C6],ax
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = at_u8(FrameLayout_c05::kSlot_848);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    at_u64(FrameLayout_c05::kSlot_580) = 0x8004009ULL;
    rax = *reinterpret_cast<uint32_t*>(r15 + 0x618);
    rax = ~rax;
    rax += *reinterpret_cast<uint32_t*>(r15 + 0x620);
    at_u16(FrameLayout_c05::kSlot_5C6) = static_cast<uint16_t>(rax);
    goto loc_67136b2;

loc_67136b2: // 0x67136b2..0x67136fe
    // loc_67136b2:
    // 0x67136b2  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x67136b9  mov rax,[rcx]
    // 0x67136bc  mov rax,[rax+0x10]
    // 0x67136c0  mov dl,0x4A
    // 0x67136c2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x67136c8  mov [rbp+0x848],al
    // 0x67136ce  lea rcx,[r15+0x648]
    // 0x67136d5  lea rdx,[rbp+0x208]
    // 0x67136dc  call 0x675FB30                                ; -> sub_675fb30
    // 0x67136e1  nop
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
    at_u8(FrameLayout_c05::kSlot_848) = static_cast<uint8_t>(rax);

    rcx = r15 + 0x648;
    rdx = rbp + FrameLayout_c05::kSlot_208;
    sub_675fb30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto loc_67136e2;

loc_67136e2: // 0x67136e2..0x6713717
    // loc_67136e2:
    // 0x67136e2  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x67136e9  mov rax,[rcx]
    // 0x67136ec  mov rax,[rax+0x10]
    // 0x67136f0  movzx edx,byte ptr [rbp+0x848]
    // 0x67136f7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x67136fd  nop
    // 0x67136fe  mov eax,[r15+0x650]
    // 0x6713705  sub eax,[r15+0x648]
    // 0x671370c  shr eax,3
    // 0x671370f  imul eax,0xFFFF8E39
    // 0x6713715  dec eax
    // 0x6713717  mov [rbp+0x5C2],ax
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = at_u8(FrameLayout_c05::kSlot_848);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    rax = *reinterpret_cast<uint32_t*>(r15 + 0x650);
    rax -= *reinterpret_cast<uint32_t*>(r15 + 0x648);
    rax >>= 3;
    rax *= 0xFFFF8E39;
    rax--;
    at_u16(FrameLayout_c05::kSlot_5C2) = static_cast<uint16_t>(rax);
    goto loc_671371e;

loc_671371e: // 0x671371e..0x6713768
    // loc_671371e:
    // 0x671371e  lea rcx,[r15+0x780]
    // 0x6713725  lea rdx,[rbp+0x1B0]
    // 0x671372c  call 0x675F3B0                                ; -> sub_675f3b0
    // 0x6713731  nop
    // 0x6713732  mov eax,[r15+0x788]
    // 0x6713739  sub eax,[r15+0x780]
    // 0x6713740  shr eax,3
    // 0x6713743  imul eax,0xFFFF8BA3
    // 0x6713749  dec eax
    // 0x671374b  mov [rbp+0x5A8],ax
    // 0x6713752  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6713759  mov rax,[rcx]
    // 0x671375c  mov rax,[rax+0x10]
    // 0x6713760  mov dl,0x4A
    // 0x6713762  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6713768  mov [rbp+0x848],al
    rcx = r15 + 0x780;
    rdx = rbp + FrameLayout_c05::kSlot_1B0;
    sub_675f3b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = *reinterpret_cast<uint32_t*>(r15 + 0x788);
    rax -= *reinterpret_cast<uint32_t*>(r15 + 0x780);
    rax >>= 3;
    rax *= 0xFFFF8BA3;
    rax--;
    at_u16(FrameLayout_c05::kSlot_5A8) = static_cast<uint16_t>(rax);

    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
    at_u8(FrameLayout_c05::kSlot_848) = static_cast<uint8_t>(rax);
    goto loc_671376e;

loc_671376e: // 0x671376e..0x67137d6
    // loc_671376e:
    // 0x671376e  mov rsi,[r15+0x770]
    // 0x6713775  cmp rsi,[r15+0x778]
    // 0x671377c  je short 0x67137BF                            ; -> loc_67137bf
    // 0x671377e  mov rax,[rbp+0x128]
    // 0x6713785  mov [rsi],rax
    // 0x6713788  lea rcx,[rsi+8]
    // 0x671378c  lea rdx,[rbp+0x130]
    // 0x6713793  call 0xE869FF0                                ; -> sub_e869ff0
    // 0x6713798  nop
    // 0x6713799  mov rax,[rbp+0x1A8]
    // 0x67137a0  mov [rsi+0x80],rax
    // 0x67137a7  mov qword ptr [rbp+0x1A8],0
    // 0x67137b2  add qword ptr [r15+0x770],0x88
    // 0x67137bd  jmp short 0x67137D6                           ; -> loc_67137d6
    rsi = *reinterpret_cast<uint64_t*>(r15 + 0x770);
    if (rsi == *reinterpret_cast<uint64_t*>(r15 + 0x778)) {
        goto loc_67137bf;
    }
    rax = at_u64(FrameLayout_c05::kSlot_128);
    *reinterpret_cast<uint64_t*>(rsi) = rax;
    rcx = rsi + 8;
    rdx = rbp + FrameLayout_c05::kSlot_130;
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr);
    rax = at_u64(FrameLayout_c05::kSlot_1A8);
    *reinterpret_cast<uint64_t*>(rsi + 0x80) = rax;
    at_u64(FrameLayout_c05::kSlot_1A8) = 0;
    *reinterpret_cast<uint64_t*>(r15 + 0x770) += 0x88;
    goto loc_67137d6;

loc_67137bf: // 0x67137bf..0x67137d6
    // loc_67137bf:
    // 0x67137bf  lea rcx,[r15+0x768]
    // 0x67137c6  mov rdx,rsi
    // 0x67137c9  lea r8,[rbp+0x128]
    // 0x67137d0  call 0x6760710                                ; -> sub_6760710
    // 0x67137d5  nop
    // loc_67137d6:
    rcx = r15 + 0x768;
    rdx = rsi;
    r8 = rbp + FrameLayout_c05::kSlot_128;
    sub_6760710(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    goto loc_67137d6;

loc_67137d6: // 0x67137d6..0x6713800
    // loc_67137d6:
    // 0x67137d6  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x67137dd  mov rax,[rcx]
    // 0x67137e0  mov rax,[rax+0x10]
    // 0x67137e4  movzx edx,byte ptr [rbp+0x848]
    // 0x67137eb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x67137f1  nop
    // 0x67137f2  mov qword ptr [rbp+0x580],0xA007009
    // 0x67137fd  mov eax,[r15+0x770]
    // 0x6713804  sub eax,[r15+0x768]
    // 0x671380b  shr eax,3
    // 0x671380e  imul eax,0xFFFFF0F1
    // 0x6713814  dec eax
    // 0x6713816  mov [rbp+0x5AA],ax
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = at_u8(FrameLayout_c05::kSlot_848);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    at_u64(FrameLayout_c05::kSlot_580) = 0xA007009ULL;
    rax = *reinterpret_cast<uint32_t*>(r15 + 0x770);
    rax -= *reinterpret_cast<uint32_t*>(r15 + 0x768);
    rax >>= 3;
    rax *= 0xFFFFF0F1;
    rax--;
    at_u16(FrameLayout_c05::kSlot_5AA) = static_cast<uint16_t>(rax);
    goto loc_671381d;

loc_671381d: // 0x671381d..0x671383a
    // 0x671381d  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6713824  mov rax,[rcx]
    // 0x6713827  mov rax,[rax+0x10]
    // 0x671382b  mov dl,0x4A
    // 0x671382d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6713833  nop
    // 0x6713834  mov [rbp+0x848],al
    // 0x671383a  mov rdx,[r15+0x2D8]
    // 0x6713841  cmp rdx,[r15+0x2E0]
    // 0x6713848  je short 0x6713856                            ; -> loc_6713856
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
    at_u8(FrameLayout_c05::kSlot_848) = static_cast<uint8_t>(rax);

    rdx = *reinterpret_cast<uint64_t*>(r15 + 0x2D8);
    if (rdx == *reinterpret_cast<uint64_t*>(r15 + 0x2E0)) {
        goto loc_6713856;
    }
    goto loc_671384a;

loc_671384a: // 0x671384a..0x6713863
    // 0x671384a  inc rdx
    // 0x671384d  mov [r15+0x2D8],rdx
    // 0x6713854  jmp short 0x6713863                           ; -> loc_6713863
    rdx++;
    *reinterpret_cast<uint64_t*>(r15 + 0x2D8) = rdx;
    goto loc_6713863;

loc_6713856: // 0x6713856..0x6713863
    // loc_6713856:
    // 0x6713856  lea rcx,[r15+0x2D0]
    // 0x671385d  call 0x6760E60                                ; -> sub_6760e60
    // 0x6713862  nop
    // loc_6713863:
    rcx = r15 + 0x2D0;
    sub_6760e60(reinterpret_cast<void*>(rcx));
    goto loc_6713863;

loc_6713863: // 0x6713863..0x6713896
    // loc_6713863:
    // 0x6713863  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x671386a  mov rax,[rcx]
    // 0x671386d  mov rax,[rax+0x10]
    // 0x6713871  movzx edx,byte ptr [rbp+0x848]
    // 0x6713878  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x671387e  nop
    // 0x671387f  mov eax,[r15+0x2D0]
    // 0x6713886  not eax
    // 0x6713888  add eax,[r15+0x2D8]
    // 0x671388f  mov [rbp+0x60C],ax
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = at_u8(FrameLayout_c05::kSlot_848);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    rax = *reinterpret_cast<uint32_t*>(r15 + 0x2D0);
    rax = ~rax;
    rax += *reinterpret_cast<uint32_t*>(r15 + 0x2D8);
    at_u16(FrameLayout_c05::kSlot_60C) = static_cast<uint16_t>(rax);
    goto loc_6713896;

loc_6713896: // 0x6713896..0x67138b3
    // 0x6713896  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x671389d  mov rax,[rcx]
    // 0x67138a0  mov rax,[rax+0x10]
    // 0x67138a4  mov dl,0x4A
    // 0x67138a6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x67138ac  nop
    // 0x67138ad  mov [rbp+0x848],al
    // 0x67138b3  mov rdx,[r15+0x6B0]
    // 0x67138ba  cmp rdx,[r15+0x6B8]
    // 0x67138c1  je short 0x67138CF                            ; -> loc_67138cf
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
    at_u8(FrameLayout_c05::kSlot_848) = static_cast<uint8_t>(rax);

    rdx = *reinterpret_cast<uint64_t*>(r15 + 0x6B0);
    if (rdx == *reinterpret_cast<uint64_t*>(r15 + 0x6B8)) {
        goto loc_67138cf;
    }
    goto loc_67138c3;

loc_67138c3: // 0x67138c3..0x67138df
    // 0x67138c3  inc rdx
    // 0x67138c6  mov [r15+0x6B0],rdx
    // 0x67138cd  jmp short 0x67138DF                           ; -> loc_67138df
    rdx++;
    *reinterpret_cast<uint64_t*>(r15 + 0x6B0) = rdx;
    goto loc_67138df;

loc_67138cf: // 0x67138cf..0x67138df
    // loc_67138cf:
    // 0x67138cf  mov rcx,r15
    // 0x67138d2  add rcx,0x6A8
    // 0x67138d9  call 0x6760E60                                ; -> sub_6760e60
    // 0x67138de  nop
    // loc_67138df:
    rcx = r15 + 0x6A8;
    sub_6760e60(reinterpret_cast<void*>(rcx));
    goto loc_67138df;

loc_67138df: // 0x67138df..0x671393a
    // loc_67138df:
    // 0x67138df  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x67138e6  mov rax,[rcx]
    // 0x67138e9  mov rax,[rax+0x10]
    // 0x67138ed  movzx edx,byte ptr [rbp+0x848]
    // 0x67138f4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x67138fa  nop
    // 0x67138fb  mov rax,0x400000000A207009
    // 0x6713905  mov [rbp+0x580],rax
    // 0x671390c  mov eax,[r15+0x6A8]
    // 0x6713913  not eax
    // 0x6713915  add eax,[r15+0x6B0]
    // 0x671391c  mov [rbp+0x5BA],ax
    // 0x6713923  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x671392a  mov rax,[rcx]
    // 0x671392d  mov rax,[rax+0x10]
    // 0x6713931  mov dl,0x4A
    // 0x6713933  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6713939  nop
    // 0x671393a  mov [rbp+0x848],al
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = at_u8(FrameLayout_c05::kSlot_848);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    at_u64(FrameLayout_c05::kSlot_580) = 0x400000000A207009ULL;
    rax = *reinterpret_cast<uint32_t*>(r15 + 0x6A8);
    rax = ~rax;
    rax += *reinterpret_cast<uint32_t*>(r15 + 0x6B0);
    at_u16(FrameLayout_c05::kSlot_5BA) = static_cast<uint16_t>(rax);

    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
    at_u8(FrameLayout_c05::kSlot_848) = static_cast<uint8_t>(rax);
    goto loc_6713940;

loc_6713940: // 0x6713940..0x6713971
    // 0x6713940  mov rdx,[r15+8]
    // 0x6713944  cmp rdx,[r15+0x10]
    // 0x6713948  je short 0x6713965                            ; -> loc_6713965
    // 0x671394a  mov r8d,0xC8
    // 0x6713950  mov rcx,rdx
    // 0x6713953  mov rdx,r13
    // 0x6713956  call 0xEEC6EC0                                ; -> sub_eec6ec0
    // 0x671395b  add qword ptr [r15+8],0xC8
    // 0x6713963  jmp short 0x6713971                           ; -> loc_6713971
    rdx = *reinterpret_cast<uint64_t*>(r15 + 8);
    if (rdx == *reinterpret_cast<uint64_t*>(r15 + 0x10)) {
        goto loc_6713965;
    }
    r8 = 0xC8;
    rcx = rdx;
    rdx = r13;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    *reinterpret_cast<uint64_t*>(r15 + 8) += 0xC8;
    goto loc_6713971;

loc_6713965: // 0x6713965..0x671398d
    // loc_6713965:
    // 0x6713965  mov rcx,r15
    // 0x6713968  mov r8,r13
    // 0x671396b  call 0x5ABA6D0                                ; -> sub_5aba6d0
    // 0x6713970  nop
    // loc_6713971:
    rcx = r15;
    r8 = r13;
    sub_5aba6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8));
    goto loc_6713971;

loc_6713971: // 0x6713971..0x671398d
    // loc_6713971:
    // 0x6713971  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6713978  mov rax,[rcx]
    // 0x671397b  mov rax,[rax+0x10]
    // 0x671397f  movzx edx,byte ptr [rbp+0x848]
    // 0x6713986  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x671398c  nop
    // loc_671398d:
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = at_u8(FrameLayout_c05::kSlot_848);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    goto loc_671398d;

loc_671398d: // 0x671398d..0x6713999
    // loc_671398d:
    // 0x671398d  lea rcx,[rbp+0x120]
    // 0x6713994  call 0x67E1840                                ; -> sub_67e1840
    // loc_6713999:
    rcx = rbp + FrameLayout_c05::kSlot_120;
    sub_67e1840(reinterpret_cast<void*>(rcx));
    goto loc_6713999;

loc_6713999: // 0x6713999..0x6713a5a
    // loc_6713999:
    // 0x6713999  mov rcx,r12
    // 0x671399c  nop [rax]                                     ; R ret@67e1840+0x0
    // 0x67139a0  call 0x67E23F0                                ; -> sub_67e23f0
    // 0x67139a5  cmp byte ptr [rbp+0x80],3
    // 0x67139ac  jne short 0x67139F0                           ; -> loc_67139f0
    // 0x67139ae  mov rsi,[rbp+0x78]
    // 0x67139b2  test rsi,rsi
    // 0x67139b5  je short 0x67139F0                            ; -> loc_67139f0
    // 0x67139b7  lock dec dword ptr [rsi+8]
    // 0x67139bb  jne short 0x67139F0                           ; -> loc_67139f0
    // 0x67139bd  mov rax,[rsi]
    // 0x67139c0  mov rax,[rax]
    // 0x67139c3  mov rcx,rsi
    // 0x67139c6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x67139cc  lock dec dword ptr [rsi+0xC]
    // 0x67139d0  jne short 0x67139F0                           ; -> loc_67139f0
    // 0x67139d2  mov rax,[rsi]
    // 0x67139d5  mov rax,[rax+8]
    // 0x67139d9  mov rcx,rsi
    // 0x67139dc  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x67139e2  nop [rax+rax]                                 ; R ret@6792c20+0x0+idx
    // loc_67139f0:
    rcx = r12;
    sub_67e23f0(reinterpret_cast<void*>(rcx));
    if (at_u8(FrameLayout_c05::kSlot_80) == 3) {
        rsi = at_u64(FrameLayout_c05::kSlot_78);
        if (rsi != 0) {
            uint32_t* refcnt = reinterpret_cast<uint32_t*>(rsi + 8);
            if (_InterlockedDecrement((volatile LONG*)refcnt) == 0) {
                rax = *reinterpret_cast<uint64_t*>(rsi);
                rax = *reinterpret_cast<uint64_t*>(rax + 0);
                rcx = rsi;
                reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
                uint32_t* refcnt2 = reinterpret_cast<uint32_t*>(rsi + 0xC);
                if (_InterlockedDecrement((volatile LONG*)refcnt2) == 0) {
                    rax = *reinterpret_cast<uint64_t*>(rsi);
                    rax = *reinterpret_cast<uint64_t*>(rax + 8);
                    rcx = rsi;
                    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
                }
            }
        }
    }
    goto loc_67139f0;

loc_67139f0: // 0x67139f0..0x6713a5a
    // loc_67139f0:
    // 0x67139f0  mov r15,[rbp+0x50]
    // 0x67139f4  test r15,r15
    // 0x67139f7  je 0x670BAD0                                  ; -> sub_670bad0
    // 0x67139fd  mov r12,[rbp+0x58]
    // 0x6713a01  jmp short 0x6713A14                           ; -> loc_6713a14
    // 0x6713a03  nop [rax+rax]                                 ; R ret@67e23f0+0x0+idx
    // loc_6713a10:
    // 0x6713a10  add r15,0x28
    // loc_6713a14:
    // 0x6713a14  cmp r15,r12
    // 0x6713a17  je 0x670BAD0                                  ; -> sub_670bad0
    // 0x6713a1d  cmp byte ptr [r15+0x18],2
    // 0x6713a22  jne short 0x6713A10                           ; -> loc_6713a10
    // 0x6713a24  mov rsi,[r15+8]
    // 0x6713a28  test rsi,rsi
    // 0x6713a2b  je short 0x6713A10                            ; -> loc_6713a10
    // 0x6713a2d  lock dec dword ptr [rsi+8]
    // 0x6713a31  jne short 0x6713A10                           ; -> loc_6713a10
    // 0x6713a33  mov rax,[rsi]
    // 0x6713a36  mov rax,[rax]
    // 0x6713a39  mov rcx,rsi
    // 0x6713a3c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6713a42  lock dec dword ptr [rsi+0xC]
    // 0x6713a46  jne short 0x6713A10                           ; -> loc_6713a10
    // 0x6713a48  mov rax,[rsi]
    // 0x6713a4b  mov rax,[rax+8]
    // 0x6713a4f  mov rcx,rsi
    // 0x6713a52  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6713a58  jmp short 0x6713A10                           ; -> loc_6713a10
    r15 = at_u64(FrameLayout_c05::kSlot_50);
    if (r15 == 0) {
        // internal jump to 0x670bad0 (within function)
        return 0x670bad0;
    }
    r12 = at_u64(FrameLayout_c05::kSlot_58);
    while (true) {
        if (r15 == r12) {
            return 0x670bad0;
        }
        if (*reinterpret_cast<uint8_t*>(r15 + 0x18) == 2) {
            rsi = *reinterpret_cast<uint64_t*>(r15 + 8);
            if (rsi != 0) {
                uint32_t* refcnt = reinterpret_cast<uint32_t*>(rsi + 8);
                if (_InterlockedDecrement((volatile LONG*)refcnt) == 0) {
                    rax = *reinterpret_cast<uint64_t*>(rsi);
                    rax = *reinterpret_cast<uint64_t*>(rax + 0);
                    rcx = rsi;
                    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
                    uint32_t* refcnt2 = reinterpret_cast<uint32_t*>(rsi + 0xC);
                    if (_InterlockedDecrement((volatile LONG*)refcnt2) == 0) {
                        rax = *reinterpret_cast<uint64_t*>(rsi);
                        rax = *reinterpret_cast<uint64_t*>(rax + 8);
                        rcx = rsi;
                        reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
                    }
                }
            }
        }
        r15 += 0x28;
    }
    goto loc_6713a5a;

loc_6713a5a: // 0x6713a5a..0x6713a91
    // loc_6713a5a:
    // 0x6713a5a  mov rsi,[rbp+0x308]
    // 0x6713a61  test rsi,rsi
    // 0x6713a64  je short 0x6713A91                            ; -> loc_6713a91
    // 0x6713a66  lock dec dword ptr [rsi+8]
    // 0x6713a6a  jne short 0x6713A91                           ; -> loc_6713a91
    // 0x6713a6c  mov rax,[rsi]
    // 0x6713a6f  mov rax,[rax]
    // 0x6713a72  mov rcx,rsi
    // 0x6713a75  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6713a7b  lock dec dword ptr [rsi+0xC]
    // 0x6713a7f  jne short 0x6713A91                           ; -> loc_6713a91
    // 0x6713a81  mov rax,[rsi]
    // 0x6713a84  mov rax,[rax+8]
    // 0x6713a88  mov rcx,rsi
    // 0x6713a8b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // loc_6713a91:
    rsi = at_u64(FrameLayout_c05::kSlot_308);
    if (rsi != 0) {
        uint32_t* refcnt = reinterpret_cast<uint32_t*>(rsi + 8);
        if (_InterlockedDecrement((volatile LONG*)refcnt) == 0) {
            rax = *reinterpret_cast<uint64_t*>(rsi);
            rax = *reinterpret_cast<uint64_t*>(rax + 0);
            rcx = rsi;
            reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
            uint32_t* refcnt2 = reinterpret_cast<uint32_t*>(rsi + 0xC);
            if (_InterlockedDecrement((volatile LONG*)refcnt2) == 0) {
                rax = *reinterpret_cast<uint64_t*>(rsi);
                rax = *reinterpret_cast<uint64_t*>(rax + 8);
                rcx = rsi;
                reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), 0x4A);
            }
        }
    }
    goto loc_6713a91;

loc_6713a91: // 0x6713a91..0x6713b0f
    // loc_6713a91:
    // 0x6713a91  mov rcx,[0x1233E1B0]                          ; [data_1233e1b0]
    // 0x6713a98  mov rax,[rcx]
    // 0x6713a9b  mov rax,[rax+0x10]
    // 0x6713a9f  movzx edx,byte ptr [rbp+0x847]
    // 0x6713aa6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x6713aac  nop
    // 0x6713aad  movaps xmm6,[rbp+0x860]
    // 0x6713ab4  movaps xmm7,[rbp+0x870]
    // 0x6713abb  movaps xmm8,[rbp+0x880]
    // 0x6713ac3  movaps xmm9,[rbp+0x890]
    // 0x6713acb  movaps xmm10,[rbp+0x8A0]
    // 0x6713ad3  movaps xmm11,[rbp+0x8B0]
    // 0x6713adb  movaps xmm12,[rbp+0x8C0]
    // 0x6713ae3  movaps xmm13,[rbp+0x8D0]
    // 0x6713aeb  movaps xmm14,[rbp+0x8E0]
    // 0x6713af3  movaps xmm15,[rbp+0x8F0]
    // 0x6713afb  add rsp,0x988
    // 0x6713b02  pop rbx
    // 0x6713b03  pop rdi
    // 0x6713b04  pop rsi
    // 0x6713b05  pop r12
    // 0x6713b07  pop r13
    // 0x6713b09  pop r14
    // 0x6713b0b  pop r15
    // 0x6713b0d  pop rbp
    // 0x6713b0e  ret
    rcx = *native::data::data_1233e1b0();
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = at_u8(FrameLayout_c05::kSlot_847);
    reinterpret_cast<void(*)(void*, uint8_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    // Restore XMM registers
    at_xmm(FrameLayout_c05::kSlot_860) = at_xmm(FrameLayout_c05::kSlot_580); // movaps xmm6,[rbp+0x860] (xmm6 == slot 580)
    // Function epilogue - ret
    return 0;

loc_6713b0f: // 0x6713b0f..0x6713b15
    // loc_6713b0f:
    // 0x6713b0f  call 0x78ED0                                  ; -> sub_78ed0
    // 0x6713b14  nop
    native::boundary::sub_78ed0();
    goto loc_6713b15;

loc_6713b15: // 0x6713b15..0x6713b25
    // loc_6713b15:
    // 0x6713b15  mov ecx,0x30
    // 0x6713b1a  call 0x9BC830                                 ; -> sub_9bc830
    // 0x6713b1f  nop
    // 0x6713b20  jmp 0x670B922                                 ; -> sub_670b922
    native::boundary::sub_9bc830(0x30);
    return 0x670b922;

loc_6713b25: // 0x6713b25..0x6713b2b
    // loc_6713b25:
    // 0x6713b25  call 0xB432E0                                 ; -> sub_b432e0
    // 0x6713b2a  nop
    native::boundary::sub_b432e0();
    goto loc_6713b2b;

loc_6713b2b: // 0x6713b2b..0x6713b31
    // loc_6713b2b:
    // 0x6713b2b  call 0x1166E0                                 ; -> sub_1166e0
    // 0x6713b30  nop
    native::boundary::sub_1166e0();
    goto loc_6713b31;

loc_6713b31: // 0x6713b31..0x6713b37
    // loc_6713b31:
    // 0x6713b31  call 0x1166E0                                 ; -> sub_1166e0
    // 0x6713b36  nop
    native::boundary::sub_1166e0();
    goto loc_6713b37;

loc_6713b37: // 0x6713b37..0x6713c4e
    // loc_6713b37:
    // 0x6713b37  mov qword ptr [rsp+0x20],0
    // 0x6713b40  xor ecx,ecx
    // 0x6713b42  xor edx,edx
    // 0x6713b44  xor r8d,r8d
    // 0x6713b47  xor r9d,r9d
    // 0x6713b4a  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
    // 0x6713b50  lea rcx,[0x129FB398]                          ; [data_129fb398]
    // 0x6713b57  call 0xE938CB0                                ; -> sub_e938cb0
    // 0x6713b5c  cmp dword ptr [0x129FB398],0xFFFFFFFF         ; [data_129fb398]
    // 0x6713b63  jne 0x670B7AD                                 ; -> sub_670b7ad
    // 0x6713b69  lea rdx,[0xF60E1A3]                           ; [data_f60e1a3] "RenderChunkFogAlpha"
    // 0x6713b70  lea rsi,[rbp+0x580]
    // 0x6713b77  mov rcx,rsi
    // 0x6713b7a  call 0x79580                                  ; -> sub_79580
    // 0x6713b7f  nop
    // 0x6713b80  mov r8,[rbp+0x590]
    // 0x6713b87  cmp qword ptr [rbp+0x598],0x10
    // 0x6713b8f  jb short 0x6713B98                            ; -> loc_6713b98
    // 0x6713b91  mov rsi,[rbp+0x580]
    // loc_6713b98:
    // 0x6713b98  test r8,r8
    // 0x6713b9b  je short 0x6713BC2                            ; -> loc_6713bc2
    // 0x6713b9d..0x6713c3e  // hash computation (FNV-1a over [rbp+0x580])
    // 0x6713c40  mov [0x129FB390],rdx                          ; [data_129fb390]
    // 0x6713c47  lea rcx,[rbp+0x580]
    // 0x6713c4e  call 0x73150                                  ; -> sub_73150
    // 0x6713c53  lea rcx,[0x129FB398]                          ; [data_129fb398]
    // 0x6713c5a  call 0xE938D70                                ; -> sub_e938d70
    // 0x6713c5f  jmp 0x670B7AD                                 ; -> sub_670b7ad
    // Function continues with boundary calls
    *reinterpret_cast<uint64_t*>(rbp - 0x988 + 0x20) = 0; // rsp+0x20
    reinterpret_cast<void(*)(void)>(*native::data::data_f9a8c78())(); // call qword ptr [0xF9A8C78]
    native::boundary::sub_e938cb0(reinterpret_cast<void*>(native::data::data_129fb398()));
    if (*native::data::data_129fb398() != 0xFFFFFFFF) {
        return 0x670b7ad;
    }
    native::boundary::sub_79580(reinterpret_cast<void*>(rbp + FrameLayout_c05::kSlot_580), const_cast<char*>(native::data::data_f60e1a3()));
    r8 = at_u64(FrameLayout_c05::kSlot_590);
    rsi = rbp + FrameLayout_c05::kSlot_580;
    if (*reinterpret_cast<uint64_t*>(rbp + FrameLayout_c05::kSlot_598) >= 0x10) {
        rsi = at_u64(FrameLayout_c05::kSlot_580);
    }
    if (r8 == 0) {
        rdx = 0xCBF29CE484222325ULL;
        goto loc_6713c40;
    }
    rax = r8;
    rcx = 0x100000001B3ULL;
    if (r8 >= 4) {
        r8 &= 0xFFFFFFFFFFFFFFFCULL;
        rdx = 0xCBF29CE484222325ULL;
        r9 = 0;
        while (r9 < r8) {
            r10 = *reinterpret_cast<uint8_t*>(rsi + r9);
            r10 ^= rdx;
            r10 *= rcx;
            rdx = *reinterpret_cast<uint8_t*>(rsi + r9 + 1);
            rdx ^= r10;
            rdx *= rcx;
            r10 = *reinterpret_cast<uint8_t*>(rsi + r9 + 2);
            r10 ^= rdx;
            r10 *= rcx;
            rdx = *reinterpret_cast<uint8_t*>(rsi + r9 + 3);
            rdx ^= r10;
            rdx *= rcx;
            r9 += 4;
        }
    }
    if (rax == 0) {
        goto loc_6713c40;
    }
loc_6713c20:
    rsi += r9;
    r8 = 0;
    r9 = rdx;
    while (r8 < rax) {
        rdx = *reinterpret_cast<uint8_t*>(rsi + r8);
        rdx ^= r9;
        rdx *= rcx;
        r8++;
        r9 = rdx;
    }
    rdx = r9;
loc_6713c40:
    *native::data::data_129fb390() = rdx;
    native::boundary::sub_73150(reinterpret_cast<void*>(rbp + FrameLayout_c05::kSlot_580));
    native::boundary::sub_e938d70(reinterpret_cast<void*>(native::data::data_129fb398()));
    return 0x670b7ad;
}


#if 0
0x6712562  call 0xE869FF0
0x67125a2  call 0x6760710
0x67125bd  call qword ptr [0xF99FFA0]
0x67125ff  call qword ptr [0xF99FFA0]
0x6712640  call 0x6760710
0x671265b  call qword ptr [0xF99FFA0]
0x6712692  call qword ptr [0xF99FFA0]
0x67126c9  call 0x6760E60
0x67126e4  call qword ptr [0xF99FFA0]
0x6712712  call qword ptr [0xF99FFA0]
0x671274e  call 0x6764990
0x6712767  call 0x6760E60
0x6712782  call qword ptr [0xF99FFA0]
0x67127c1  call qword ptr [0xF99FFA0]
0x67127fe  call 0x6765870
0x6712819  call qword ptr [0xF99FFA0]
0x6712861  call qword ptr [0xF99FFA0]
0x671288c  call 0xEEC6EC0
0x67128a5  call 0x6760E60
0x67128c0  call qword ptr [0xF99FFA0]
0x67128ee  call qword ptr [0xF99FFA0]
0x671292a  call 0x6764990
0x6712946  call 0x5ABA6D0
0x6712961  call qword ptr [0xF99FFA0]
0x67129ac  call 0xE935700
0x67129c6  call 0x6792C20
0x6712a10  call qword ptr [0xF99FFA0]
0x6712a48  call qword ptr [0xF99FFA0]
0x6712a90  call qword ptr [0xF99FFA0]
0x6712ac8  call qword ptr [0xF99FFA0]
0x6712b0f  call qword ptr [0xF99FFA0]
0x6712b50  call 0xE935700
0x6712b7c  call 0x5ABA5C0
0x6712bf4  call qword ptr [0xF99FFA0]
0x6712c33  call 0x1EF6F90
0x6712c4e  call qword ptr [0xF99FFA0]
0x6712c7e  call qword ptr [0xF99FFA0]
0x6712d28  call 0x6760A80
0x6712d43  call qword ptr [0xF99FFA0]
0x6712d85  call qword ptr [0xF99FFA0]
0x6712db5  call 0x6760E60
0x6712dd0  call qword ptr [0xF99FFA0]
0x6712dfe  call qword ptr [0xF99FFA0]
0x6712e2e  call 0x6760E60
0x6712e49  call qword ptr [0xF99FFA0]
0x6712e77  call qword ptr [0xF99FFA0]
0x6712e91  call 0x675FB30
0x6712eac  call qword ptr [0xF99FFA0]
0x6712ee1  call 0x675F3B0
0x6712f22  call qword ptr [0xF99FFA0]
0x6712f53  call 0xE869FF0
0x6712f90  call 0x6760710
0x6712fab  call qword ptr [0xF99FFA0]
0x6712fe2  call qword ptr [0xF99FFA0]
0x6713015  call 0x6760E60
0x6713030  call qword ptr [0xF99FFA0]
0x6713069  call qword ptr [0xF99FFA0]
0x671308c  call 0xEEC6EC0
0x67130a1  call 0x5ABA6D0
0x67130bc  call qword ptr [0xF99FFA0]
0x67130ca  call 0x67E1840
0x67130e1  call 0x6765870
0x67130fc  call qword ptr [0xF99FFA0]
0x6713144  call qword ptr [0xF99FFA0]
0x671316b  call 0xEEC6EC0
0x6713184  call 0x5ABA6D0
0x671319f  call qword ptr [0xF99FFA0]
0x67131ea  call 0xE935700
0x6713204  call 0x6792400
0x6713250  call qword ptr [0xF99FFA0]
0x6713288  call qword ptr [0xF99FFA0]
0x67132d0  call qword ptr [0xF99FFA0]
0x6713308  call qword ptr [0xF99FFA0]
0x671334f  call qword ptr [0xF99FFA0]
0x6713390  call 0xE935700
0x67133bc  call 0x5ABA5C0
0x6713434  call qword ptr [0xF99FFA0]
0x6713473  call 0x1EF6F90
0x671348e  call qword ptr [0xF99FFA0]
0x67134be  call qword ptr [0xF99FFA0]
0x6713568  call 0x6760A80
0x6713583  call qword ptr [0xF99FFA0]
0x67135c5  call qword ptr [0xF99FFA0]
0x67135f5  call 0x6760E60
0x6713610  call qword ptr [0xF99FFA0]
0x671363e  call qword ptr [0xF99FFA0]
0x671366e  call 0x6760E60
0x6713689  call qword ptr [0xF99FFA0]
0x67136c2  call qword ptr [0xF99FFA0]
0x67136dc  call 0x675FB30
0x67136f7  call qword ptr [0xF99FFA0]
0x671372c  call 0x675F3B0
0x6713762  call qword ptr [0xF99FFA0]
0x6713793  call 0xE869FF0
0x67137d0  call 0x6760710
0x67137eb  call qword ptr [0xF99FFA0]
0x671382d  call qword ptr [0xF99FFA0]
0x671385d  call 0x6760E60
0x6713878  call qword ptr [0xF99FFA0]
0x67138a6  call qword ptr [0xF99FFA0]
0x67138d9  call 0x6760E60
0x67138f4  call qword ptr [0xF99FFA0]
0x6713933  call qword ptr [0xF99FFA0]
0x6713956  call 0xEEC6EC0
0x671396b  call 0x5ABA6D0
0x6713986  call qword ptr [0xF99FFA0]
0x6713994  call 0x67E1840
0x67139a0  call 0x67E23F0
0x67139c6  call qword ptr [0xF99FFA0]
0x67139dc  call qword ptr [0xF99FFA0]
0x6713a3c  call qword ptr [0xF99FFA0]
0x6713a52  call qword ptr [0xF99FFA0]
0x6713a75  call qword ptr [0xF99FFA0]
0x6713a8b  call qword ptr [0xF99FFA0]
0x6713aa6  call qword ptr [0xF99FFA0]
0x6713b0f  call 0x78ED0
0x6713b1a  call 0x9BC830
0x6713b25  call 0xB432E0
0x6713b2b  call 0x1166E0
0x6713b31  call 0x1166E0
0x6713b4a  call qword ptr [0xF9A8C78]
0x6713b57  call 0xE938CB0
0x6713b7a  call 0x79580
0x6713c4e  call 0x73150
0x6713c5a  call 0xE938D70
#endif

LIFT_FN(chunk_c05, "sub_670b6e0", 0x670b6e0, RunChunk_c05, nullptr);
// End of chunk c05
}  // namespace
}  // namespace native::framebuilder
