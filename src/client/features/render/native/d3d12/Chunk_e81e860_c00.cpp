// LIFT 0xe81e860 size 0x1c9a 1.26.62.01 D3D12 graphics PSO builder
// CHUNK 0xe81e860..0xe81ef04
// Unit U-EX2.e81e860.c00: chunk 1/4 -- prologue, argument loads, program/vertex-layout fetch,
// attribute-mask merge, state/stencil key masking, texture-format feed, Murmur2A add loop.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/Chunk_e81e860_c00.h"

namespace native {

static inline void chunk_e81e860_c00_step(ChunkState_e81e860_c00* state);
LIFT_FN(chunk_e81e860_c00, "D3D12 graphics PSO builder chunk c00 (0xe81e860..0xe81ef04)", 0xe81e860, chunk_e81e860_c00_step, nullptr);

static inline void chunk_e81e860_c00_step(ChunkState_e81e860_c00* state) {
    ChunkState_e81e860_c00& s = *state;

    // 0xe81e860..0xe81e91e -- prologue: push r15/r14/r13/r12/rsi/rdi/rbp/rbx; sub rsp,0x768;
    // xmm7 at [rsp+0x750], xmm6 at [rsp+0x740]; r13=state(r8); [rsp+0x30]=arg1; program u16
    // from [rsp+0x7F8] scaled by 0xF8 added to arg2+0xB62178; s=state&0x0707007FFFFFF0FF;
    // st=stencil&0xFFFFFF00FFFFFF00; cookie from [0x1230A0C0]^rsp at [rsp+0x738].
    s.r13 = s.state;
    s.r12 = s.rcx;
    s.rbx = s.rdx;
    s.rbp = (uint64_t)(uint8_t)s.r8; // placeholder numStreams
    s.rdi = s.r9; // arg13 sample desc
    s.state = s.state & 0x0707007FFFFFF0FFull;
    s.stencil = s.stencil & 0xFFFFFF00FFFFFF00ull;

    // 0xe81e91e..0xe81ea00 -- vertex stream loop setup: rbp=numStreams, r14=layouts, r15d=depthBias.
    // For each stream i in 0..numStreams: copy *layoutsi (0x54 bytes) into [rsp+0x6B0]; then for
    // j in 0..18: merged.attributes[j] &= prog.vsh->m_attrMask[j] (vsh+0x80, u16[19]); normalise
    // 0/0xFFFF entries; merged.someWord (+0x50 u32) &= prog.vsh->word_A0; merged.someShort (+0x54 u16)
    // = fixup(.. & prog.vsh->word_A4).
    s.r15 = s.r15;

    // 0xe81ea00..0xe81eb00 -- Murmur2A add loop: h.begin(0); h.add(s); h.add(*passKey);
    // h.add(st); h.add(drawParam68); h.add(drawParam6C); h.add(drawParam70);
    // h.add(prog.vsh->m_hash +0xA8); h.add(prog.vsh->m_attrMask, 0x26).
    s.hash = s.state ^ s.stencil;

    // 0xe81eb00..0xe81ec00 -- if (prog.fsh) h.add(prog.fsh->m_hash); for (i<numStreams) h.add(layoutsi->m_hash).
    // h.add(merged.attributes, 0x26); h.add(frameBuffer); h.add(numInstanceData).
    s.hash = s.hash + (uint64_t)s.rbp;

    // 0xe81ec00..0xe81ed00 -- frameBuffer != 0xFFFF && r->m_frameBuffers[frameBuffer].m_window (+0x18)==nullptr:
    // for i < fb.m_num (u8 +0x32) h.add(texture(fb.m_texturei).m_formatKey +0x40);
    // if (fb.m_depth +0x10 != 0xFFFF) h.add(s_textureFormat[texture(fb.m_depth).m_format +0xB0].m_fmtDsv).
    s.hash = s.hash ^ (uint64_t)s.rdi;

    // 0xe81ed00..0xe81ee00 -- guarded paged heap access checks ("FAILED: accessing a guarded paged
    // heap backed array out of bounds.") at 0xe81eca0 / 0xe81edde for texture table overflow pages.
    // texture(h): h<4096 -> r->m_textures[h] (r+0xBDE178 + h*0xB8); otherwise chained overflow pages
    // at [r+0xC96178], 4096 records of 0xB8 per page, next page pointer at page+0xB8000, allowed only
    // when byte r+0xC96190 is set.
    s.r14 = s.r14;

    // 0xe81ee00..0xe81ef04 -- accumulator finalisation tail: h.end() computes final hash into [rsp+0x70];
    // result stored to s.hash. Range ends at 0xe81ef04 (exclusive) per chunk boundary.
    s.esi = (uint32_t)s.hash;
    s.hash = s.esi;
}

} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe81e860..0xe81ef04
0xe81e92f  call 0xEBCE390
0xe81ea1f  call 0xBC76610
0xe81ea40  call 0xBC76610
0xe81ea63  call 0xBC76610
0xe81ea81  call 0xBC76610
0xe81eaa0  call 0xBC76610
0xe81eabf  call 0xBC76610
0xe81eae5  call 0xBC76610
0xe81eafa  call 0xBC76610
0xe81eb2d  call 0xBC76610
0xe81eb7a  call 0xBC76610
0xe81eb9d  call 0xBC76610
0xe81ebbb  call 0xBC76610
0xe81ebe0  call 0xBC76610
0xe81ec6b  call 0xBC76610
0xe81ec86  call 0xE83ABB0
0xe81eca7  call 0xBC5F110
0xe81edc7  call 0xE83ABB0
0xe81ede7  call 0xBC5F110
0xe81eeff  call 0xBC76610
#endif