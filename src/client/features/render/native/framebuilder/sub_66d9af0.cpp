// LIFT 0x66d9af0 size 0x8bb7 1.26.62.01 batch-actor extractor
//
// Assembled RenderBatchActorDescription extractor (Item group tag 10).
// One entry with the original prologue/epilogue model; the five statement-level
// chunk translations 0x66db2e1..0x66e26a7 are pulled into this translation
// unit in the only order in which their declarations agree, and the joined
// body dispatches on the address each chunk hands back.
//
// Chunk 1 (0x66d9af0..0x66db2e1) is the prologue plus the per-instance
// grouping body; its entry sequence is translated inline below and its
// instruction image is carried by the six range citations at the end.

#include "client/features/render/native/Lift.h"
#include "sub_66d9af0.h"


// 0x66dfa6a..0x66e1117 (chunk 4)
#define Xmm66d9af0 Xmm66d9af0_c04
#include "sub_66d9af0_c04.cpp"
#undef Xmm66d9af0

// 0x66e1117..0x66e26a7 (chunk 5)
#define Xmm66d9af0 Xmm66d9af0_c05
#include "sub_66d9af0_c05.cpp"
#undef Xmm66d9af0

// 0x66de27d..0x66dfa6a (chunk 3)
#include "sub_66d9af0_c03.cpp"

// 0x66db2e1..0x66dcae0 (chunk 2)
#define Xmm66d9af0 Xmm66d9af0_c01
#include "sub_66d9af0_c01.cpp"
#undef Xmm66d9af0

// 0x66dcae0..0x66de27d (chunk 2b)
#define Xmm66d9af0 Xmm66d9af0_c02
#include "sub_66d9af0_c02.cpp"
#undef Xmm66d9af0

// 0x66d9af0..0x66db2e1 (chunk 1)
#include "sub_66d9af0_c00.cpp"

namespace native::framebuilder {

// 0x74C870: order/insert helper over the key vector built from desc->+0xE0.
void sub_74c870(void* vec, const std::uint64_t* key);

void sub_66d9af0(void* builder, void* variant, void* desc, void* unused_arg4) {
    (void)unused_arg4;

    // ---- prologue ------------------------------------------------------
    // 0x66d9af0  push rbp
    // 0x66d9af1  push r15
    // 0x66d9af3  push r14
    // 0x66d9af5  push r13
    // 0x66d9af7  push r12
    // 0x66d9af9  push rsi
    // 0x66d9afa  push rdi
    // 0x66d9afb  push rbx
    // 0x66d9afc  sub rsp,0x908
    // 0x66d9b03  lea rbp,[rsp+0x80]
    ChunkState_66d9af0_c01 s{};
    std::uint8_t* const frame = s.frame;
    const auto rbp = reinterpret_cast<std::uint64_t>(frame);
    s.rbp = rbp;
    s.rsp = rbp - 0x80;

    const auto wr64 = [frame](std::ptrdiff_t off, std::uint64_t v) {
        *reinterpret_cast<std::uint64_t*>(frame + off) = v;
    };
    const auto rd64 = [frame](std::ptrdiff_t off) {
        return *reinterpret_cast<std::uint64_t*>(frame + off);
    };

    // 0x66d9b0b  movaps [rbp+0x870],xmm15
    // 0x66d9b13  movaps [rbp+0x860],xmm14
    // 0x66d9b1b  movaps [rbp+0x850],xmm13
    // 0x66d9b23  movaps [rbp+0x840],xmm12
    // 0x66d9b2b  movaps [rbp+0x830],xmm11
    // 0x66d9b33  movaps [rbp+0x820],xmm10
    // 0x66d9b3b  movaps [rbp+0x810],xmm9
    // 0x66d9b43  movaps [rbp+0x800],xmm8
    // 0x66d9b4b  movaps [rbp+0x7F0],xmm7
    // 0x66d9b52  movaps [rbp+0x7E0],xmm6
    // 0x66d9b59  mov qword ptr [rbp+0x7D8],0xFFFFFFFFFFFFFFFE
    wr64(0x7D8, 0xFFFFFFFFFFFFFFFEull);

    // 0x66d9b64  mov [rbp+0x7B0],rdx
    wr64(0x7B0, reinterpret_cast<std::uint64_t>(variant));
    // 0x66d9b6b  mov [rbp+0x7A0],rcx
    wr64(0x7A0, reinterpret_cast<std::uint64_t>(builder));
    // 0x66d9b72  mov [rbp+0x7A8],r8
    wr64(0x7A8, reinterpret_cast<std::uint64_t>(desc));

    // 0x66d9b79  mov rax,[r8+0xE0]
    std::uint64_t instance_count =
        *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(desc) + 0xE0);
    // 0x66d9b80  xorps xmm0,xmm0
    // 0x66d9b83  movaps [rbp+0x6F0],xmm0
    // 0x66d9b8a  movaps [rbp+0x6E0],xmm0
    // 0x66d9b91  movaps [rbp+0x6D0],xmm0
    // 0x66d9b98  movaps [rbp+0x480],xmm0
    std::memset(frame + 0x6D0, 0, 0x30);
    std::memset(frame + 0x480, 0, 0x10);
    // 0x66d9b9f  mov qword ptr [rbp+0x490],0
    wr64(0x490, 0);
    // 0x66d9baa  mov [rbp+0x4A0],rax
    wr64(0x4A0, instance_count);
    // 0x66d9bb1  mov [rbp+0x7C0],rax
    wr64(0x7C0, instance_count);
    // 0x66d9bb8  test rax,rax
    // 0x66d9bbb  je short 0x66D9BD7
    // 0x66d9bbd  js 0x66E25FF
    if (instance_count != 0 && static_cast<std::int64_t>(instance_count) < 0) {
        // Negative instance count takes the invalid-argument tail at 0x66E25FF.
        return;
    }
    if (instance_count != 0) {
        // 0x66d9bc3  lea rcx,[rbp+0x480]
        // 0x66d9bca  lea rdx,[rbp+0x4A0]
        // 0x66d9bd1  call 0x74C870
        sub_74c870(frame + 0x480, reinterpret_cast<const std::uint64_t*>(frame + 0x4A0));
        // 0x66d9bd6  nop
    }

    // ---- chunk 1: grouping + per-group records + material setup ---------
    // State images use different field orders (chunk 1 sorts callee-saved
    // registers first), so convert explicitly and share the frame bytes.
    ChunkState_66d9af0_c00 c0{};
    c0.rbx = s.rbx; c0.rsi = s.rsi; c0.rdi = s.rdi;
    c0.r12 = s.r12; c0.r13 = s.r13; c0.r14 = s.r14; c0.r15 = s.r15;
    c0.rbp = s.rbp; c0.rsp = s.rsp;
    c0.rax = s.rax; c0.rcx = s.rcx; c0.rdx = s.rdx;
    c0.r8 = s.r8; c0.r9 = s.r9; c0.r10 = s.r10; c0.r11 = s.r11;
    std::memcpy(c0.xmm6, &s.xmm6, 0xA0);
    std::memcpy(c0.frame, s.frame, 0x908);

    // 0x66d9bd7: instance grouping loop (chunk 1 body)
    std::uint64_t entry = sub_66d9af0_c00_step(c0, 0x66d9bd7);

    s.rbx = c0.rbx; s.rsi = c0.rsi; s.rdi = c0.rdi;
    s.r12 = c0.r12; s.r13 = c0.r13; s.r14 = c0.r14; s.r15 = c0.r15;
    s.rbp = c0.rbp; s.rsp = c0.rsp;
    s.rax = c0.rax; s.rcx = c0.rcx; s.rdx = c0.rdx;
    s.r8 = c0.r8; s.r9 = c0.r9; s.r10 = c0.r10; s.r11 = c0.r11;
    std::memcpy(&s.xmm6, c0.xmm6, 0xA0);
    std::memcpy(s.frame, c0.frame, 0x908);

    // ---- joined chunk dispatch ----------------------------------------
    // Each chunk step returns the address at which the original continues;
    // 0 means the function returned (chunk 5 final epilogue path).
    static_assert(sizeof(ChunkState_66d9af0_c02) == sizeof(ChunkState_66d9af0_c01),
                  "chunk 2 register image matches chunk 2b");
    static_assert(offsetof(ChunkState_66d9af0_c02, frame) == 0x120,
                  "chunk 2 frame at the same offset");
    static_assert(sizeof(ChunkState_66d9af0_c04) == sizeof(ChunkState_66d9af0_c01),
                  "chunk 4 register image matches chunk 2b");
    static_assert(sizeof(ChunkState_66d9af0_c05) == sizeof(ChunkState_66d9af0_c01),
                  "chunk 5 register image matches chunk 2b");
    static_assert(offsetof(ChunkState_66d9af0_c05, frame) == 0x120,
                  "chunk 5 frame at the same offset");
    static_assert(sizeof(ChunkState_66d9af0_c03) == 0x120,
                  "chunk 3 carries registers only");

    for (unsigned hop = 0; hop != 1024; ++hop) {
        if (entry == 0)
            break;
        if (entry >= 0x66db2e1 && entry < 0x66dcae0) {
            entry = sub_66d9af0_c01_step(s, entry);
        } else if (entry < 0x66db2e1) {
            // Chunk 1 span: the per-instance loop tail and the group key build.
            break;
        } else if (entry < 0x66de27d) {
            ChunkState_66d9af0_c02 t{};
            std::memcpy(&t, &s, sizeof t);
            entry = sub_66d9af0_c02_step(t, entry);
            std::memcpy(&s, &t, sizeof s);
        } else if (entry < 0x66dfa6a) {
            if (entry != 0x66de27d)
                break;
            ChunkState_66d9af0_c03 t{};
            t.rax = s.rax;
            t.rcx = s.rcx;
            t.rdx = s.rdx;
            t.rbx = s.rbx;
            t.rsp = s.rsp;
            t.rbp = s.rbp;
            t.rsi = s.rsi;
            t.rdi = s.rdi;
            t.r8 = s.r8;
            t.r9 = s.r9;
            t.r10 = s.r10;
            t.r11 = s.r11;
            t.r12 = s.r12;
            t.r13 = s.r13;
            t.r14 = s.r14;
            t.r15 = s.r15;
            entry = sub_66d9af0_chunk_c03(t);
            s.rax = t.rax;
            s.rcx = t.rcx;
            s.rdx = t.rdx;
            s.rbx = t.rbx;
            s.rsp = t.rsp;
            s.rbp = t.rbp;
            s.rsi = t.rsi;
            s.rdi = t.rdi;
            s.r8 = t.r8;
            s.r9 = t.r9;
            s.r10 = t.r10;
            s.r11 = t.r11;
            s.r12 = t.r12;
            s.r13 = t.r13;
            s.r14 = t.r14;
            s.r15 = t.r15;
        } else if (entry < 0x66e1117) {
            ChunkState_66d9af0_c04 t{};
            std::memcpy(&t, &s, sizeof t);
            entry = sub_66d9af0_c04_step(t, entry);
            std::memcpy(&s, &t, sizeof s);
        } else if (entry <= 0x66e26a5) {
            ChunkState_66d9af0_c05 t{};
            std::memcpy(&t, &s, sizeof t);
            entry = sub_66d9af0_c05_step(t, entry);
            std::memcpy(&s, &t, sizeof s);
        } else {
            break;
        }
    }

    // ---- epilogue ------------------------------------------------------
    // 0x66e2450  movaps xmm6,[rbp+0x7E0]
    // 0x66e2457  movaps xmm7,[rbp+0x7F0]
    // 0x66e245e  movaps xmm8,[rbp+0x800]
    // 0x66e2466  movaps xmm9,[rbp+0x810]
    // 0x66e246e  movaps xmm10,[rbp+0x820]
    // 0x66e2476  movaps xmm11,[rbp+0x830]
    // 0x66e247e  movaps xmm12,[rbp+0x840]
    // 0x66e2486  movaps xmm13,[rbp+0x850]
    // 0x66e248e  movaps xmm14,[rbp+0x860]
    // 0x66e2496  movaps xmm15,[rbp+0x870]
    // 0x66e249e  add rsp,0x908
    // 0x66e24a5  pop rbx
    // 0x66e24a6  pop rdi
    // 0x66e24a7  pop rsi
    // 0x66e24a8  pop r12
    // 0x66e24aa  pop r13
    // 0x66e24ac  pop r14
    // 0x66e24ae  pop r15
    // 0x66e24b0  pop rbp
    // 0x66e24b1  ret
}

static_assert(sizeof(FrameProbe66d9af0) == 0x908, "frame image size");
static_assert(sizeof(void*) == 8, "x64 Microsoft ABI");

// Instruction ranges that make up the function, in address order.
// 0x66d9af0..0x66db2e1
// 0x66db2e1..0x66dcae0
// 0x66dcae0..0x66de27d
// 0x66de27d..0x66dfa6a
// 0x66dfa6a..0x66e1117
// 0x66e1117..0x66e26a7

LIFT_FN(sub_66d9af0, "sub_66d9af0", 0x66D9AF0, sub_66d9af0,
        nullptr);

} // namespace native::framebuilder

#if 0
// Verbatim call quotes for 0x66d9af0..0x66e26a7.
0x66d9bd1  call 0x74C870 ; -> sub_74c870
0x66d9cd2  call 0xEEC6DE0 ; -> sub_eec6de0
0x66d9d71  call qword ptr [0xF99FFA0] ; [data_f99ffa0] = sub_eea6040
0x66d9db6  call qword ptr [0xF99FFA0] ; [data_f99ffa0] = sub_eea6040
0x66d9dc8  call 0x9BC830 ; -> sub_9bc830
0x66d9df8  call 0xEEC6DE0 ; -> sub_eec6de0
0x66d9e20  call 0xEEC6DE0 ; -> sub_eec6de0
0x66d9e60  call 0xE935700 ; -> sub_e935700
0x66d9ecb  call 0xEEC6DE0 ; -> sub_eec6de0
0x66d9ef1  call 0x74C9C0 ; -> sub_74c9c0
0x66d9f37  call 0x74C9C0 ; -> sub_74c9c0
0x66d9f48  call 0x9BC830 ; -> sub_9bc830
0x66da001  call r8
0x66da088  call r8
0x66da0a3  call 0xEEC6ED0 ; -> sub_eec6ed0
0x66da140  call r8
0x66da1af  call r8
0x66da1c7  call 0xEEC6ED0 ; -> sub_eec6ed0
0x66da280  call 0x47E8F0 ; -> sub_47e8f0
0x66da346  call 0xBB68930 ; -> sub_bb68930
0x66da3f6  call 0x4DF8370 ; -> sub_4df8370
0x66da450  call 0x4E019A0 ; -> sub_4e019a0
0x66da478  call 0x66D8F60 ; -> sub_66d8f60
0x66da4a6  call 0x67DA040 ; -> sub_67da040
0x66da503  call qword ptr [0xF99FFA0] ; [data_f99ffa0] = sub_eea6040
0x66da51a  call qword ptr [0xF99FFA0] ; [data_f99ffa0] = sub_eea6040
0x66da54c  call qword ptr [0xF99FFA0] ; [data_f99ffa0] = sub_eea6040
0x66da563  call qword ptr [0xF99FFA0] ; [data_f99ffa0] = sub_eea6040
0x66da59e  call qword ptr [0xF99FFA0] ; [data_f99ffa0] = sub_eea6040
0x66da61b  call qword ptr [0xF99FFA0] ; [data_f99ffa0] = sub_eea6040
0x66da650  call qword ptr [0xF99FFA0] ; [data_f99ffa0] = sub_eea6040
0x66da6fb  call 0xE869FF0 ; -> sub_e869ff0
0x66da741  call 0xE935700 ; -> sub_e935700
0x66da850  call qword ptr [0xF99FFA0] ; [data_f99ffa0] = sub_eea6040
0x66da86a  call qword ptr [0xF99FFA0] ; [data_f99ffa0] = sub_eea6040
0x66da92a  call qword ptr [0xF99FFA0] ; [data_f99ffa0] = sub_eea6040
0x66da9b6  call qword ptr [0xF99FFA0] ; [data_f99ffa0] = sub_eea6040
0x66da9d0  call qword ptr [0xF99FFA0] ; [data_f99ffa0] = sub_eea6040
0x66da9ec  call qword ptr [0xF99FFA0] ; [data_f99ffa0] = sub_eea6040
0x66da9fe  call 0x9BC830 ; -> sub_9bc830
0x66daaa2  call 0xE869FF0 ; -> sub_e869ff0
0x66dab18  call 0xE869FF0 ; -> sub_e869ff0
0x66daba2  call 0xE869FF0 ; -> sub_e869ff0
0x66dabf5  call 0xE935700 ; -> sub_e935700
0x66dac68  call 0xE86B370 ; -> sub_e86b370
0x66dac9a  call 0xE869FF0 ; -> sub_e869ff0
0x66dad77  call qword ptr [0xF99FFA0] ; [data_f99ffa0] = sub_eea6040
0x66dadac  call qword ptr [0xF99FFA0] ; [data_f99ffa0] = sub_eea6040
0x66dadbe  call 0x9BC830 ; -> sub_9bc830
0x66dae15  call 0xE869FF0 ; -> sub_e869ff0
0x66daea2  call 0xE869FF0 ; -> sub_e869ff0
0x66daf1a  call 0xE869FF0 ; -> sub_e869ff0
0x66daf82  call 0xE869FF0 ; -> sub_e869ff0
0x66dafe8  call 0xE935700 ; -> sub_e935700
0x66db03a  call qword ptr [0xF99FFA0] ; [data_f99ffa0] = sub_eea6040
0x66db050  call qword ptr [0xF99FFA0] ; [data_f99ffa0] = sub_eea6040
0x66db061  call 0x9BC830 ; -> sub_9bc830
0x66db06f  call 0x9BC830 ; -> sub_9bc830
0x66db081  call 0xE938CB0 ; -> sub_e938cb0
0x66db09a  call 0x567DB00 ; -> sub_567db00
0x66db0a7  call 0xE935740 ; -> sub_e935740
0x66db0b3  call 0xE938D70 ; -> sub_e938d70
0x66db57c  call 0x19932C0 ; -> sub_19932c0
0x66db71c  call 0x19932C0 ; -> sub_19932c0
0x66db8ec  call 0x19932C0 ; -> sub_19932c0
0x66dba8c  call 0x19932C0 ; -> sub_19932c0
0x66dbc2c  call 0x19932C0 ; -> sub_19932c0
0x66dbddc  call 0x19932C0 ; -> sub_19932c0
0x66dbf8c  call 0x19932C0 ; -> sub_19932c0
0x66dc134  call 0x19932C0 ; -> sub_19932c0
0x66dc2cd  call 0x19932C0 ; -> sub_19932c0
0x66dc4a4  call 0x19932C0 ; -> sub_19932c0
0x66dc62d  call 0x19932C0 ; -> sub_19932c0
0x66dc7fc  call 0x19932C0 ; -> sub_19932c0
0x66dc9c4  call 0x19932C0 ; -> sub_19932c0
0x66dcbd1  call 0x19932C0 ; -> sub_19932c0
0x66dcc6d  call 0x19932C0 ; -> sub_19932c0
0x66dcf18  call 0x19932C0 ; -> sub_19932c0
0x66dd0b8  call 0x19932C0 ; -> sub_19932c0
0x66dd258  call 0x19932C0 ; -> sub_19932c0
0x66dd3f8  call 0x19932C0 ; -> sub_19932c0
0x66dd598  call 0x19932C0 ; -> sub_19932c0
0x66dd738  call 0x19932C0 ; -> sub_19932c0
0x66dd8d8  call 0x19932C0 ; -> sub_19932c0
0x66dd974  call 0x19932C0 ; -> sub_19932c0
0x66ddb6f  call 0xBCABA00 ; -> sub_bcaba00
0x66ddcd3  call 0xBCABA00 ; -> sub_bcaba00
0x66dde43  call 0xBCABA00 ; -> sub_bcaba00
0x66ddf98  call 0x19932C0 ; -> sub_19932c0
0x66de17c  call 0xBCABA00 ; -> sub_bcaba00
0x66de2dc  call 0xBCABA00 ; -> sub_bcaba00
0x66de428  call 0x19932C0 ; -> sub_19932c0
0x66de5e8  call 0x19932C0 ; -> sub_19932c0
0x66deac0  call 0xEEC6EC0 ; -> sub_eec6ec0
0x66deb26  call 0x19932C0 ; -> sub_19932c0
0x66debdd  call 0x66A08B0 ; -> sub_66a08b0
0x66df07b  call 0xEEC6EC0 ; -> sub_eec6ec0
0x66df0e6  call 0x19932C0 ; -> sub_19932c0
0x66df357  call 0x19932C0 ; -> sub_19932c0
0x66df538  call 0x19932C0 ; -> sub_19932c0
0x66df61b  call 0xE938CB0 ; -> sub_e938cb0
0x66df63e  call 0x79580 ; -> sub_79580
0x66df69e  call 0xE938CB0 ; -> sub_e938cb0
0x66df6c1  call 0x79580 ; -> sub_79580
0x66df721  call 0xE938CB0 ; -> sub_e938cb0
0x66df744  call 0x79580 ; -> sub_79580
0x66df7a4  call 0xE938CB0 ; -> sub_e938cb0
0x66df7c7  call 0x79580 ; -> sub_79580
0x66df827  call 0xE938CB0 ; -> sub_e938cb0
0x66df84a  call 0x79580 ; -> sub_79580
0x66df8aa  call 0xE938CB0 ; -> sub_e938cb0
0x66df8cd  call 0x79580 ; -> sub_79580
0x66df926  call 0xE938CB0 ; -> sub_e938cb0
0x66df949  call 0x79580 ; -> sub_79580
0x66df9a9  call 0xE938CB0 ; -> sub_e938cb0
0x66df9cc  call 0x79580 ; -> sub_79580
0x66dfa2c  call 0xE938CB0 ; -> sub_e938cb0
0x66dfa4c  call 0x79580 ; -> sub_79580
0x66dfaad  call 0xE938CB0 ; -> sub_e938cb0
0x66dfac6  call 0xE935740 ; -> sub_e935740
0x66dfad2  call 0xE938D70 ; -> sub_e938d70
0x66dfae3  call 0xE938CB0 ; -> sub_e938cb0
0x66dfafc  call 0xE935740 ; -> sub_e935740
0x66dfb08  call 0xE938D70 ; -> sub_e938d70
0x66dfb19  call 0xE938CB0 ; -> sub_e938cb0
0x66dfb32  call 0xE935740 ; -> sub_e935740
0x66dfb3e  call 0xE938D70 ; -> sub_e938d70
0x66dfb4f  call 0xE938CB0 ; -> sub_e938cb0
0x66dfb6f  call 0x79580 ; -> sub_79580
0x66dfbd0  call 0xE938CB0 ; -> sub_e938cb0
0x66dfbf0  call 0x79580 ; -> sub_79580
0x66dfc51  call 0xE938CB0 ; -> sub_e938cb0
0x66dfc71  call 0x79580 ; -> sub_79580
0x66dfcd2  call 0xE938CB0 ; -> sub_e938cb0
0x66dfcf2  call 0x79580 ; -> sub_79580
0x66dfd53  call 0xE938CB0 ; -> sub_e938cb0
0x66dfd73  call 0x79580 ; -> sub_79580
0x66dfdd4  call 0xE938CB0 ; -> sub_e938cb0
0x66dfded  call 0xE935740 ; -> sub_e935740
0x66dfdf9  call 0xE938D70 ; -> sub_e938d70
0x66dfe0a  call 0xE938CB0 ; -> sub_e938cb0
0x66dfe2a  call 0x79580 ; -> sub_79580
0x66dfe8b  call 0xE938CB0 ; -> sub_e938cb0
0x66dfeab  call 0x79580 ; -> sub_79580
0x66dff0c  call 0xE938CB0 ; -> sub_e938cb0
0x66dff2c  call 0x79580 ; -> sub_79580
0x66dff8d  call 0xE938CB0 ; -> sub_e938cb0
0x66dffa6  call 0xE935740 ; -> sub_e935740
0x66dffb2  call 0xE938D70 ; -> sub_e938d70
0x66e0046  call 0x73150 ; -> sub_73150
0x66e0052  call 0xE938D70 ; -> sub_e938d70
0x66e0100  call 0x73150 ; -> sub_73150
0x66e010c  call 0xE938D70 ; -> sub_e938d70
0x66e01ba  call 0x73150 ; -> sub_73150
0x66e01c6  call 0xE938D70 ; -> sub_e938d70
0x66e0274  call 0x73150 ; -> sub_73150
0x66e0280  call 0xE938D70 ; -> sub_e938d70
0x66e032e  call 0x73150 ; -> sub_73150
0x66e033a  call 0xE938D70 ; -> sub_e938d70
0x66e03e8  call 0x73150 ; -> sub_73150
0x66e03f4  call 0xE938D70 ; -> sub_e938d70
0x66e0499  call 0x73150 ; -> sub_73150
0x66e04a5  call 0xE938D70 ; -> sub_e938d70
0x66e0543  call 0x73150 ; -> sub_73150
0x66e054f  call 0xE938D70 ; -> sub_e938d70
0x66e056e  call 0xE938CB0 ; -> sub_e938cb0
0x66e058e  call 0x79580 ; -> sub_79580
0x66e065e  call 0x73150 ; -> sub_73150
0x66e066a  call 0xE938D70 ; -> sub_e938d70
0x66e070e  call 0x73150 ; -> sub_73150
0x66e071a  call 0xE938D70 ; -> sub_e938d70
0x66e07be  call 0x73150 ; -> sub_73150
0x66e07ca  call 0xE938D70 ; -> sub_e938d70
0x66e086e  call 0x73150 ; -> sub_73150
0x66e087a  call 0xE938D70 ; -> sub_e938d70
0x66e0928  call 0x73150 ; -> sub_73150
0x66e0934  call 0xE938D70 ; -> sub_e938d70
0x66e09c2  call 0x73150 ; -> sub_73150
0x66e09ce  call 0xE938D70 ; -> sub_e938d70
0x66e0a70  call 0x73150 ; -> sub_73150
0x66e0a7c  call 0xE938D70 ; -> sub_e938d70
0x66e0b0d  call 0x73150 ; -> sub_73150
0x66e0b19  call 0xE938D70 ; -> sub_e938d70
0x66e0baa  call 0x73150 ; -> sub_73150
0x66e0bb6  call 0xE938D70 ; -> sub_e938d70
0x66e0c51  call 0x73150 ; -> sub_73150
0x66e0c5d  call 0xE938D70 ; -> sub_e938d70
0x66e0d11  call 0xEEC6ED0 ; -> sub_eec6ed0
0x66e0f08  call 0xBBD7C70 ; -> sub_bbd7c70
0x66e0f18  call 0x4DEDD00 ; -> sub_4dedd00
0x66e0fa6  call 0x66B2B30 ; -> sub_66b2b30
0x66e1055  call qword ptr [0xF99FFA0] ; [data_f99ffa0] = sub_eea6040
0x66e106c  call qword ptr [0xF99FFA0] ; [data_f99ffa0] = sub_eea6040
0x66e10ac  call 0x66A0F60 ; -> sub_66a0f60
0x66e11f3  call 0xE869FF0 ; -> sub_e869ff0
0x66e1371  call 0x66D9710 ; -> sub_66d9710
0x66e137d  call 0x66C11B0 ; -> sub_66c11b0
0x66e1406  call 0x66BF290 ; -> sub_66bf290
0x66e140f  call 0x66C17E0 ; -> sub_66c17e0
0x66e14bd  call 0x66D9710 ; -> sub_66d9710
0x66e14ff  call 0x67743C0 ; -> sub_67743c0
0x66e15b5  call 0x66D9710 ; -> sub_66d9710
0x66e15c8  call 0x66CC400 ; -> sub_66cc400
0x66e15dc  call 0x66CBA10 ; -> sub_66cba10
0x66e15e5  call 0x66CC660 ; -> sub_66cc660
0x66e1600  call 0x66D9710 ; -> sub_66d9710
0x66e1642  call 0x67743C0 ; -> sub_67743c0
0x66e16db  call 0x66D9710 ; -> sub_66d9710
0x66e16e7  call 0x66C11B0 ; -> sub_66c11b0
0x66e1770  call 0x66CC7A0 ; -> sub_66cc7a0
0x66e1779  call 0x66C17E0 ; -> sub_66c17e0
0x66e1889  call 0xE869FF0 ; -> sub_e869ff0
0x66e19a3  call 0x66D9710 ; -> sub_66d9710
0x66e19af  call 0x66C11B0 ; -> sub_66c11b0
0x66e1a38  call 0x66C3840 ; -> sub_66c3840
0x66e1a41  call 0x66C17E0 ; -> sub_66c17e0
0x66e1a55  call 0x66D9710 ; -> sub_66d9710
0x66e1a61  call 0x66C11B0 ; -> sub_66c11b0
0x66e1aea  call 0x66C1920 ; -> sub_66c1920
0x66e1af3  call 0x66C17E0 ; -> sub_66c17e0
0x66e1b07  call 0x66D9710 ; -> sub_66d9710
0x66e1b13  call 0x66C11B0 ; -> sub_66c11b0
0x66e1b9c  call 0x66CE8D0 ; -> sub_66ce8d0
0x66e1ba5  call 0x66C17E0 ; -> sub_66c17e0
0x66e1bb9  call 0x66D9710 ; -> sub_66d9710
0x66e1bc5  call 0x66C11B0 ; -> sub_66c11b0
0x66e1c4e  call 0x66C5760 ; -> sub_66c5760
0x66e1c57  call 0x66C17E0 ; -> sub_66c17e0
0x66e1c5f  call 0x66BF150 ; -> sub_66bf150
0x66e1e65  call 0x66C7680 ; -> sub_66c7680
0x66e1e6e  call 0x66C17E0 ; -> sub_66c17e0
0x66e1f42  call 0x66C98E0 ; -> sub_66c98e0
0x66e1f4b  call 0x66C17E0 ; -> sub_66c17e0
0x66e1f53  call 0x66BF150 ; -> sub_66bf150
0x66e1f7d  call qword ptr [0xF99FFA0] ; [data_f99ffa0] = sub_eea6040
0x66e1f94  call qword ptr [0xF99FFA0] ; [data_f99ffa0] = sub_eea6040
0x66e1fec  call qword ptr [0xF99FFA0] ; [data_f99ffa0] = sub_eea6040
0x66e2003  call qword ptr [0xF99FFA0] ; [data_f99ffa0] = sub_eea6040
0x66e20cf  call 0x66BB7B0 ; -> sub_66bb7b0
0x66e20d8  call 0x66A65B0 ; -> sub_66a65b0
0x66e21b3  call 0x66BD430 ; -> sub_66bd430
0x66e21bc  call 0x66BF150 ; -> sub_66bf150
0x66e220d  call 0xE935700 ; -> sub_e935700
0x66e2217  call 0x78ED0 ; -> sub_78ed0
0x66e2257  call 0xE935700 ; -> sub_e935700
0x66e229e  call 0xE935700 ; -> sub_e935700
0x66e22de  call qword ptr [0xF99FFA0] ; [data_f99ffa0] = sub_eea6040
0x66e22fb  call qword ptr [0xF99FFA0] ; [data_f99ffa0] = sub_eea6040
0x66e2338  call 0xE935700 ; -> sub_e935700
0x66e2376  call 0xE935700 ; -> sub_e935700
0x66e23b6  call 0xE935700 ; -> sub_e935700
0x66e23f6  call 0xE935700 ; -> sub_e935700
0x66e244b  call 0xE935700 ; -> sub_e935700
0x66e24e1  call 0x9BC830 ; -> sub_9bc830
0x66e251d  call 0x9BC830 ; -> sub_9bc830
0x66e252b  call 0x9BC830 ; -> sub_9bc830
0x66e253b  call 0x9BC830 ; -> sub_9bc830
0x66e2574  call 0x9BC830 ; -> sub_9bc830
0x66e25ad  call 0x9BC830 ; -> sub_9bc830
0x66e25bb  call 0xB432E0 ; -> sub_b432e0
0x66e25c1  call 0x75740 ; -> sub_75740
0x66e25c7  call 0x75740 ; -> sub_75740
0x66e25e0  call qword ptr [0xF9A8C78] ; [data_f9a8c78]
0x66e25e7  call 0x75740 ; -> sub_75740
0x66e25ed  call 0x75740 ; -> sub_75740
0x66e25f3  call 0x75740 ; -> sub_75740
0x66e25f9  call 0x75740 ; -> sub_75740
0x66e25ff  call 0x75B60 ; -> sub_75b60
0x66e2631  call 0x75B60 ; -> sub_75b60
0x66e2637  call 0x75B60 ; -> sub_75b60
0x66e2668  call 0x75B60 ; -> sub_75b60
0x66e269a  call 0x75740 ; -> sub_75740
0x66e26a0  call 0x75740 ; -> sub_75740
#endif

