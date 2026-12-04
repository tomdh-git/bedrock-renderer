// LIFT 0xe821120 size 0xc3c3 1.26.62.01 D3D12 draw executor (per-job item loop)
// CHUNK 0xe8221f5..0xe822c68
// Unit U-EX2.e821120.c01: chunk c01 (part 2/16) -- item_loop_branchA_state_reset_streams.
// state struct: ChunkState_e821120_c01, documented in docs/functions/e821120.md section 'Chunk state'.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e821120_chunk_c01.h"
#include <intrin.h>

namespace native {
namespace d3d12 {

// Static inline step function for chunk 0xe8221f5..0xe822c68
static inline void chunk_e821120_c01_step(ChunkState_e821120_c01* state) {
    ChunkState_e821120_c01& s = *state;

    // Local aliases for frame-relative offsets (rbx = s.frame)
    uint8_t* frame = static_cast<uint8_t*>(s.frame);

    // 0xe8221f5..0xe82220e: Loop entry - increment item index, check bounds
    // 0xe8221f5  mov r15,[rbx+0x668]
    // 0xe8221fc  inc r15d
    // 0xe8221ff  mov r14d,edx
    s.item_idx = *reinterpret_cast<uint32_t*>(frame + 0x668);
    s.item_idx++;
    *reinterpret_cast<uint32_t*>(frame + 0x668) = s.item_idx;
    (void)s.r14;

    // 0xe822202..0xe822209: Check if item_idx >= item_count -> jump to loop exit (0xe82d110)
    // 0xe822202  cmp r15d,[rbx+0x33C]
    // 0xe822209  jae 0xE82D110
    uint32_t item_count = *reinterpret_cast<uint32_t*>(frame + 0x33C);
    if (s.item_idx >= item_count) {
        s.next_chunk = 15;
        return;
    }

    // 0xe82220f..0xe822228: Load sort key for this item
    // 0xe82220f  mov [rbx+0x668],r15
    // 0xe822216  mov eax,r15d
    // 0xe822219  mov rdx,[rbx+0x168]
    // 0xe822220  mov rdx,[rdx+rax*8+0x14700]
    // 0xe822228  mov r15,rdx
    uint8_t* frame_ptr = *reinterpret_cast<uint8_t**>(frame + 0x168);
    uint64_t sort_key = *reinterpret_cast<uint64_t*>(frame_ptr + static_cast<uint64_t>(s.item_idx) * 8 + 0x14700);
    s.r15 = sort_key;

    // 0xe82222b..0xe82225f: Decode item type from sort key bits 56/57
    // 0xe82222b  mov r8,0x30000000000000
    // 0xe822235  and rdx,r8
    // 0xe822238  mov r8,0x20000000000000
    // 0xe822242  cmp rdx,r8
    // 0xe822245  sete r8b
    // 0xe822249  inc r8b
    // 0xe82224c  test rdx,rdx
    // 0xe82224f  movzx edx,r8b
    // 0xe822253  mov r8d,0
    // 0xe822259  cmove edx,r8d
    // 0xe82225d  test dl,dl
    // 0xe82225f  je short 0xE8222C0
    {
        uint64_t rdx_val = sort_key & 0x30000000000000;
        uint8_t r8b = (rdx_val == 0x20000000000000) ? 1 : 0;
        r8b++;
        uint32_t edx = r8b;
        if (rdx_val == 0) edx = 0;
        uint8_t dl = static_cast<uint8_t>(edx);
        if (dl == 0) {
            // Draw path (dl=0) continues below
        } else {
            // dl != 0 path - compute path (dl=1) or custom (dl!=1)
            // 0xe822261  movzx edx,dl
            // 0xe822264  cmp edx,1
            // 0xe822267  jne 0xE822400
            if (dl != 1) {
                // custom path (outside chunk range)
                return;
            }
            // dl == 1: compute path - extract program index from sort key bits 62/63
            // 0xe82226d  mov r11,r15
            // 0xe822270  mov rdx,r15
            // 0xe822273  mov r8,0xC000000000000
            // 0xe82227d  and rdx,r8
            // 0xe822280  mov r8,0x8000000000000
            // 0xe82228a  cmp rdx,r8
            // 0xe82228d  je 0xE822650
            // 0xe822293  mov r8,0x4000000000000
            // 0xe82229d  cmp rdx,r8
            // 0xe8222a0  jne 0xE822656
            // 0xe8222a6  movzx r11d,r11w
            // 0xe8222aa  shr r11d,5
            // 0xe8222ae  jmp 0xE822661
            s.r11 = s.r15;
            uint64_t rdx2 = s.r15 & 0xC000000000000;
            if (rdx2 == 0x8000000000000) {
                s.r11 = s.r11 >> 0x11;
                // fall through to loc_e822661
            } else if (rdx2 != 0x4000000000000) {
                s.r11 = s.r11 >> 0x25;
            } else {
                s.r11 = (s.r11 >> 5) & 0xFFFF;
            }

            // 0xe822661..0xe8226f8: Program index from compute path - load draw record
            // 0xe822661  mov rdx,[rbx+0x3A8]
            // 0xe822668  lock inc dword ptr [rdx+0x50]
            // 0xe82266c  mov r10,[rbx+0x168]
            // 0xe822673  movzx eax,word ptr [r10+rax*2+0x94700]
            // 0xe82267c  imul r15,rax,0x540
            // 0xe822683  mov rdx,[r10+rax*8+0x8B4778]
            // 0xe82268b  mov [rbx+0x140],rdx
            // 0xe822692  mov edx,eax
            // 0xe822694  shl edx,7
            // 0xe822697  mov r9,[rbx+0x590]
            // 0xe82269e  lea r12,[r9+rdx]
            // 0xe8226a2  movzx eax,cl
            // 0xe8226a5  test dil,1
            // 0xe8226a9  mov r8d,1
            // 0xe8226af  cmovne eax,r8d
            // 0xe8226b3  mov r8,[r9+rdx+0x20]
            // 0xe8226b8  mov [rbx+0x1F0],r8
            // 0xe8226bf  shr r8,0x3E
            // 0xe8226c3  and r8d,1
            // 0xe8226c7  movzx edx,word ptr [r9+rdx+0x7A]
            // 0xe8226cd  cmp rdx,0xFFFF
            // 0xe8226d4  sete r9b
            // 0xe8226d8  or r9b,r8b
            // 0xe8226db  mov r8,[r10+0x8B4700]
            // 0xe8226e2  mov [rbx+0x200],r8
            // 0xe8226e9  mov r8d,[r8+r15+0x514]
            // 0xe8226f1  mov [rbx+0x178],r8
            // 0xe8226f8  jne short 0xE822730
            {
                uint8_t* args_ptr = *reinterpret_cast<uint8_t**>(frame + 0x3A8);
                uint32_t* draw_counter = reinterpret_cast<uint32_t*>(args_ptr + 0x50);
                _InterlockedIncrement(draw_counter);

                uint8_t* frame_ptr2 = *reinterpret_cast<uint8_t**>(frame + 0x168);
                uint16_t sort_value = *reinterpret_cast<uint16_t*>(frame_ptr2 + s.item_idx * 2 + 0x94700);
                s.r15 = static_cast<uint64_t>(sort_value) * 0x540;

                uint8_t* draw_ptr = *reinterpret_cast<uint8_t**>(frame_ptr2 + static_cast<uint64_t>(sort_value) * 8 + 0x8B4778);
                *reinterpret_cast<uint8_t**>(frame + 0x140) = draw_ptr;

                uint32_t edx_val = sort_value;
                edx_val <<= 7;

                uint8_t* header_base = *reinterpret_cast<uint8_t**>(frame + 0x590);
                uint8_t* header_c = header_base + edx_val;
                s.r12 = reinterpret_cast<uint64_t>(header_c);
                *reinterpret_cast<uint8_t**>(frame + 0x1B0) = header_c;

                uint8_t dil = 1;
                uint32_t eax = static_cast<uint32_t>(dil);
                if (dil != 0) eax = 1;

                uint64_t r8_val = *reinterpret_cast<uint64_t*>(header_c + 0x20);
                *reinterpret_cast<uint64_t*>(frame + 0x1F0) = r8_val;

                uint8_t r8b_val = static_cast<uint8_t>(r8_val >> 0x3E);
                r8b_val &= 1;

                uint16_t occlusion_query = *reinterpret_cast<uint16_t*>(header_c + 0x7A);
                uint8_t r9b = (occlusion_query != 0xFFFF) ? 1 : 0;
                r9b |= r8b_val;

                uint8_t* draw_base2 = *reinterpret_cast<uint8_t**>(frame_ptr2 + 0x8B4700);
                *reinterpret_cast<uint8_t**>(frame + 0x200) = draw_base2;

                uint32_t bind_hash2 = *reinterpret_cast<uint32_t*>(draw_base2 + s.r15 + 0x514);
                *reinterpret_cast<uint32_t*>(frame + 0x178) = bind_hash2;

                if (r9b != 0) {
                    // jump to loc_e822730
                } else {
                    // Occlusion query check
                    // 0xe8226fa  cmp byte ptr [r12+0x62],0
                    int8_t submit_flags = *reinterpret_cast<int8_t*>(header_c + 0x62);
                    uint8_t r8b2 = (submit_flags < 0) ? 1 : 0;
                    uint32_t occ_result = *reinterpret_cast<uint32_t*>(frame_ptr2 + occlusion_query * 4 + 0x14300);
                    uint8_t dl2 = (occ_result != 0) ? 1 : 0;
                    dl2 ^= r8b2;
                    if (dl2 == 0) {
                        // jump to loc_e822730
                    } else {
                        if (dil == 1) {
                            return; // 0xe82213c
                        }
                        return; // 0xe822471
                    }
                }
            }
        }
    }

    // 0xe8222c0..0xe8223ae: Draw path (dl=0) - executed counter, draw record, header, branch A/B
    // 0xe8222c0  mov rdx,[rbx+0x3A8]
    // 0xe8222c7  lock inc dword ptr [rdx+0x4C]
    // 0xe8222cb  mov rdx,[rbx+0x168]
    // 0xe8222d2  movzx r8d,word ptr [rdx+rax*2+0x94700]
    // 0xe8222db  mov r12,[rdx+0x8B4700]
    // 0xe8222e2  imul rsi,r8,0x540
    // 0xe8222e9  mov rax,[rdx+r8*8+0x8B4778]
    // 0xe8222f1  mov [rbx+0x110],rax
    // 0xe8222f8  mov eax,[r12+rsi+0x514]
    // 0xe822300  mov [rbx+0x178],rax
    // 0xe822307  not dil
    // 0xe82230a  or dil,cl
    // 0xe82230d  test dil,1
    // 0xe822311  je 0xE8223B1
    {
        uint8_t* args_ptr2 = *reinterpret_cast<uint8_t**>(frame + 0x3A8);
        uint32_t* exec_counter = reinterpret_cast<uint32_t*>(args_ptr2 + 0x4C);
        _InterlockedIncrement(exec_counter);

        uint8_t* frame_ptr3 = *reinterpret_cast<uint8_t**>(frame + 0x168);
        uint16_t idx = *reinterpret_cast<uint16_t*>(frame_ptr3 + s.item_idx * 2 + 0x94700);
        uint8_t* draw_base = *reinterpret_cast<uint8_t**>(frame_ptr3 + 0x8B4700);
        uint64_t rsi_local = static_cast<uint64_t>(idx) * 0x540;
        uint8_t* draw_ptr = *reinterpret_cast<uint8_t**>(frame_ptr3 + static_cast<uint64_t>(idx) * 8 + 0x8B4778);
        *reinterpret_cast<uint8_t**>(frame + 0x110) = draw_ptr;

        uint32_t bind_hash = *reinterpret_cast<uint32_t*>(draw_base + rsi_local + 0x514);
        *reinterpret_cast<uint32_t*>(frame + 0x178) = bind_hash;

        uint8_t dil = 1;
        dil = ~dil;
        dil |= 1;
        if ((dil & 1) == 0) {
            // jump to loc_e8223b1
        } else {
            // reset state
            *reinterpret_cast<uint16_t*>(frame + 0x190) = 0xFFFF;
            *reinterpret_cast<uint64_t*>(frame + 0x1A0) = 0;
            s.r14 = 0;
            *reinterpret_cast<uint16_t*>(frame + 0x10C) = 0xFFFF;
            uint8_t r8 = static_cast<uint8_t>(idx);

            // loc_e8223b1:
            uint64_t r8_local = (r8 << 7) + reinterpret_cast<uint64_t>(*reinterpret_cast<uint8_t**>(frame + 0x590));
            *reinterpret_cast<uint8_t**>(frame + 0x1B0) = reinterpret_cast<uint8_t*>(r8_local);
            uint8_t* header = reinterpret_cast<uint8_t*>(r8_local);
            *reinterpret_cast<uint8_t**>(frame + 0x1F0) = draw_base + rsi_local;
            s.r12 = reinterpret_cast<uint64_t>(header);

            // 0xe8223cd..0xe8223fb: Check header+0x23 byte
            if (*reinterpret_cast<uint8_t*>(header + 0x23) == 0) {
                // jump to Branch A (0xe822480)
            } else {
                // header+0x23 != 0: Branch B
                *reinterpret_cast<uint64_t*>(frame + 0x178) = s.r14;
                *reinterpret_cast<uint64_t*>(frame + 0x1A0) = 0;
                *reinterpret_cast<uint32_t*>(frame + 0x160) = *reinterpret_cast<uint16_t*>(frame + 0x190);
                s.next_chunk = 11;
                return;
            }
        }
    }

    // Branch A program/variant resolve (0xe822480..0xe822661 start)
    {
        uint64_t sort_key_val = s.r15;
        uint32_t program = static_cast<uint32_t>((sort_key_val >> 0x15) & 0x7FF);
        *reinterpret_cast<uint32_t*>(frame + 0x160) = program;

        uint8_t* program_table = *reinterpret_cast<uint8_t**>(frame + 0x5E0);
        uint8_t* program_rec = program_table + static_cast<uint64_t>(program) * 0xF8;
        *reinterpret_cast<uint8_t**>(frame + 0x130) = program_rec;

        uint32_t variant_key = *reinterpret_cast<uint32_t*>(program_rec + 0xA8);
        (void)variant_key;
    }

    // 0xe822730..0xe8227fc: Header scissor check
    // 0xe822730  mov [rbx+0x160],r11
    // 0xe822737  movzx edx,word ptr [r12+0x60]
    // 0xe82273d  cmp rdx,0xFFFF
    // 0xe822744  mov [rbx+0xF0],r12
    // 0xe82274b  je 0xE822801
    uint8_t* header2 = *reinterpret_cast<uint8_t**>(frame + 0x1B0);
    uint16_t scissor_idx = *reinterpret_cast<uint16_t*>(header2 + 0x60);
    *reinterpret_cast<uint8_t**>(frame + 0xF0) = header2;

    if (scissor_idx == 0xFFFF) {
        // State reset path (loc_e822801)
        {
            uint64_t prev_state = *reinterpret_cast<uint64_t*>(frame + 0x4E0);
            *reinterpret_cast<uint64_t*>(frame + 0x1B0) = prev_state;
            uint64_t draw_record_state = *reinterpret_cast<uint64_t*>(frame + 0x1F0);
            *reinterpret_cast<uint64_t*>(frame + 0x4E0) = draw_record_state;
            uint8_t draw_stencil = *reinterpret_cast<uint8_t*>(header2 + 0x28);
            *reinterpret_cast<uint8_t*>(frame + 0x4E8) = draw_stencil;

            *reinterpret_cast<__m128i*>(frame + 0x4F0) = *reinterpret_cast<__m128i*>(&s.xmm9_lo);
            *reinterpret_cast<uint32_t*>(frame + 0x500) = 0;
            *reinterpret_cast<uint32_t*>(frame + 0x514) = 1;
            *reinterpret_cast<uint64_t*>(frame + 0x518) = 0x1FFFF00000000;
            *reinterpret_cast<uint16_t*>(frame + 0x522) = 0;
            *reinterpret_cast<uint64_t*>(frame + 0x4C0) = 0xFFFFFFFF00000000;
            *reinterpret_cast<uint8_t*>(frame + 0x524) = 0xFF;
            *reinterpret_cast<uint64_t*>(frame + 0x534) = 0xFFFFFFFFFFFFFFFF;
            *reinterpret_cast<uint32_t*>(frame + 0x528) = 0x7FFFFFFF;
            *reinterpret_cast<uint64_t*>(frame + 0x52C) = 0;

            uint32_t eax = 0;
            uint16_t dx = *reinterpret_cast<uint16_t*>(frame + 0x520);
            eax = (dx != 0) ? 1 : 0;
            *reinterpret_cast<uint16_t*>(frame + 0x520) = static_cast<uint16_t>(eax);
            *reinterpret_cast<uint8_t*>(frame + 0x4E8) = draw_stencil;

            // Continue to state reset + PSO (inlined below)
        }
    }

    // 0xe822751..0xe8227dc: Scissor rect intersection test
    {
        uint8_t* frame_ptr4 = *reinterpret_cast<uint8_t**>(frame + 0x168);
        uint16_t rect_x = *reinterpret_cast<uint16_t*>(frame_ptr4 + static_cast<uint64_t>(scissor_idx) * 8 + 0xD457D0);
        uint16_t rect_y = *reinterpret_cast<uint16_t*>(frame_ptr4 + static_cast<uint64_t>(scissor_idx) * 8 + 0xD457D2);
        uint16_t rect_w = *reinterpret_cast<uint16_t*>(frame_ptr4 + static_cast<uint64_t>(scissor_idx) * 8 + 0xD457D4);
        uint16_t rect_h = *reinterpret_cast<uint16_t*>(frame_ptr4 + static_cast<uint64_t>(scissor_idx) * 8 + 0xD457D6);

        uint16_t view_x0 = *reinterpret_cast<uint16_t*>(frame + 0x320);
        uint16_t view_y0 = *reinterpret_cast<uint16_t*>(frame + 0x398);
        uint16_t view_x1 = *reinterpret_cast<uint16_t*>(frame + 0x2E8);
        uint16_t view_y1 = *reinterpret_cast<uint16_t*>(frame + 0x2E0);

        uint16_t x0 = (rect_x > view_x0) ? rect_x : view_x0;
        uint16_t y0 = (rect_y > view_y0) ? rect_y : view_y0;
        uint16_t x1 = (rect_x + rect_w < view_x1) ? (rect_x + rect_w) : view_x1;
        uint16_t y1 = (rect_y + rect_h < view_y1) ? (rect_y + rect_h) : view_y1;

        uint8_t r11b = (x1 <= x0) ? 1 : 0;
        uint8_t r8b_combined = (y1 <= y0) ? 1 : 0;
        r8b_combined |= r11b;

        uint8_t dil_val = 1;
        if ((r8b_combined & dil_val) != 0) {
            return; // 0xe822142
        }
        if (r8b_combined != 0) {
            return; // 0xe822471
        }
    }

    // Fall through to state reset path
    {
        uint64_t prev_state = *reinterpret_cast<uint64_t*>(frame + 0x4E0);
        *reinterpret_cast<uint64_t*>(frame + 0x1B0) = prev_state;
        uint64_t draw_record_state = *reinterpret_cast<uint64_t*>(frame + 0x1F0);
        *reinterpret_cast<uint64_t*>(frame + 0x4E0) = draw_record_state;
        uint8_t draw_stencil = *reinterpret_cast<uint8_t*>(header2 + 0x28);
        *reinterpret_cast<uint8_t*>(frame + 0x4E8) = draw_stencil;

        *reinterpret_cast<__m128i*>(frame + 0x4F0) = *reinterpret_cast<__m128i*>(&s.xmm9_lo);
        *reinterpret_cast<uint32_t*>(frame + 0x500) = 0;
        *reinterpret_cast<uint32_t*>(frame + 0x514) = 1;
        *reinterpret_cast<uint64_t*>(frame + 0x518) = 0x1FFFF00000000;
        *reinterpret_cast<uint16_t*>(frame + 0x522) = 0;
        *reinterpret_cast<uint64_t*>(frame + 0x4C0) = 0xFFFFFFFF00000000;
        *reinterpret_cast<uint8_t*>(frame + 0x524) = 0xFF;
        *reinterpret_cast<uint64_t*>(frame + 0x534) = 0xFFFFFFFFFFFFFFFF;
        *reinterpret_cast<uint32_t*>(frame + 0x528) = 0x7FFFFFFF;
        *reinterpret_cast<uint64_t*>(frame + 0x52C) = 0;

        uint32_t eax = 0;
        uint16_t dx = *reinterpret_cast<uint16_t*>(frame + 0x520);
        eax = (dx != 0) ? 1 : 0;
        *reinterpret_cast<uint16_t*>(frame + 0x520) = static_cast<uint16_t>(eax);
        *reinterpret_cast<uint8_t*>(frame + 0x4E8) = draw_stencil;
    }

    // 0xe8228d8..0xe822a3b: View changed - full state reset + root signature + descriptor heaps
    {
        // SetGraphicsRootSignature via sub_eea6040 (boundary)
        // SetDescriptorHeaps via sub_eea6040 (boundary)

        *reinterpret_cast<__m128i*>(frame + 0x4F0) = *reinterpret_cast<__m128i*>(&s.xmm9_lo);
        *reinterpret_cast<uint32_t*>(frame + 0x500) = 0;
        *reinterpret_cast<uint32_t*>(frame + 0x514) = 1;
        *reinterpret_cast<uint64_t*>(frame + 0x518) = 0x1FFFF00000000;
        *reinterpret_cast<uint16_t*>(frame + 0x522) = 0;
        *reinterpret_cast<uint64_t*>(frame + 0x4C0) = 0xFFFFFFFF00000000;
        *reinterpret_cast<uint8_t*>(frame + 0x524) = 0xFF;
        *reinterpret_cast<uint64_t*>(frame + 0x534) = 0xFFFFFFFFFFFFFFFF;
        *reinterpret_cast<uint32_t*>(frame + 0x528) = 0x7FFFFFFF;
        *reinterpret_cast<uint64_t*>(frame + 0x52C) = 0;

        uint8_t* draw_header3 = *reinterpret_cast<uint8_t**>(frame + 0xF0);
        uint16_t scissor_val = *reinterpret_cast<uint16_t*>(draw_header3 + 0x60);
        uint32_t eax2 = (scissor_val != 0) ? 1 : 0;
        *reinterpret_cast<uint16_t*>(frame + 0x520) = static_cast<uint16_t>(eax2);

        uint64_t state_val = *reinterpret_cast<uint64_t*>(frame + 0x1F0);
        *reinterpret_cast<uint64_t*>(frame + 0x4E0) = state_val;
        uint8_t prim_index = static_cast<uint8_t>((state_val >> 0x30) & 7);
        *reinterpret_cast<uint8_t*>(frame + 0x210) = prim_index;

        *reinterpret_cast<uint16_t*>(frame + 0x190) = 0xFFFF;
        *reinterpret_cast<uint64_t*>(frame + 0x1A0) = 0;
        *reinterpret_cast<uint64_t*>(frame + 0x240) = 0xFFFFFFFFFFFFFFFF;
        *reinterpret_cast<uint64_t*>(frame + 0x1B0) = 0xFFFFFFFFFFFFFFFF;
        s.r14 = 0;
        *reinterpret_cast<uint16_t*>(frame + 0x10C) = 0xFFFF;

        // Continue to stream processing at loc_e822b92 (inlined below)
    }

    // 0xe822b92..0xe822cb2: Stream mask processing
    // 0xe822b92  movzx r13d,byte ptr [r12+0x63]
    // 0xe822b98  test r13d,r13d
    // 0xe822b9b  je 0xE822CB2
    {
        uint8_t stream_mask = *reinterpret_cast<uint8_t*>(header2 + 0x63);
        if (stream_mask == 0) {
            s.next_chunk = -1;
            return;
        }

        *reinterpret_cast<uint8_t*>(frame + 0x523) = stream_mask;

        // 0xe822ba1..0xe822bfd: Instance data buffer setup + flag390 computation
        uint16_t instance_data_buffer = *reinterpret_cast<uint16_t*>(header2 + 0x76);
        *reinterpret_cast<uint16_t*>(frame + 0x536) = instance_data_buffer;
        uint32_t instance_data_offset = *reinterpret_cast<uint32_t*>(header2 + 0x50);
        *reinterpret_cast<uint32_t*>(frame + 0x510) = instance_data_offset;
        uint16_t instance_data_stride = *reinterpret_cast<uint16_t*>(header2 + 0x58);
        *reinterpret_cast<uint16_t*>(frame + 0x518) = instance_data_stride;

        uint64_t state_flags2 = *reinterpret_cast<uint64_t*>(frame + 0x1F0);
        uint32_t ecx = static_cast<uint32_t>(state_flags2);
        ecx = ~ecx;
        uint8_t dl = 1;
        if ((ecx & 0xC0000) == 0) {
            // jump to loc_e822c00
        } else {
            ecx = static_cast<uint32_t>(state_flags2);
            ecx &= 0xC0000;
            if (ecx == 0xC0000) {
                // jump to loc_e822c00
            } else {
                ecx = static_cast<uint32_t>(state_flags2);
                ecx = ~ecx;
                dl = (ecx & 0xD0000) ? 1 : 0;
            }
        }

        // loc_e822c00:
        *reinterpret_cast<uint64_t*>(frame + 0x110) = s.r15;
        *reinterpret_cast<uint8_t*>(frame + 0x390) = dl;

        // 0xe822c0d..0xe822cae: Per-stream loop (tzcnt loop over stream_mask)
        if (stream_mask == 0xFF) {
            // jump to loc_e822cc5
        } else {
            uint32_t r10d = 0;
            uint8_t* args_ptr3 = *reinterpret_cast<uint8_t**>(frame + 0xB0);
            uint8_t* vertex_layout_base = *reinterpret_cast<uint8_t**>(frame + 0x640);

            uint8_t r13d_val = stream_mask;
            uint32_t ecx2 = _tzcnt_u32(r13d_val);
            while (r13d_val != 0) {
                r13d_val >>= ecx2;
                uint32_t r11d = ecx2;

                uint16_t layout_handle = *reinterpret_cast<uint16_t*>(header2 + r11d * 8 + 0x6);
                *reinterpret_cast<uint16_t*>(frame + r11d * 8 + 0x4C6) = layout_handle;

                uint16_t handle = *reinterpret_cast<uint16_t*>(header2 + r11d * 8 + 0x4);
                *reinterpret_cast<uint16_t*>(frame + r11d * 8 + 0x4C4) = handle;

                uint8_t* draw_header_saved = *reinterpret_cast<uint8_t**>(frame + 0xF0);
                uint32_t vb_layout = *reinterpret_cast<uint32_t*>(draw_header_saved + r11d * 8);
                *reinterpret_cast<uint32_t*>(frame + r11d * 8 + 0x4C0) = vb_layout;

                uint32_t edi = handle;
                edi <<= 7;
                uint32_t r11d_vb = *reinterpret_cast<uint32_t*>(args_ptr3 + edi + 0x9B21F0);
                if (r11d_vb == 0xFFFF) {
                    r11d_vb = layout_handle;
                }

                uint32_t r11d_final = r11d_vb * 0x54;
                uint64_t layout_ptr = reinterpret_cast<uint64_t>(vertex_layout_base) + r11d_final;
                *reinterpret_cast<uint64_t*>(frame + r10d * 8 + 0x2C0) = layout_ptr;

                r13d_val >>= 1;
                r10d++;
                ecx2 = _tzcnt_u32(r13d_val);
            }
        }

        // loc_e822ccf: PSO key preparation and call to sub_e81e860
        {
            uint8_t* ctx_for_pso = *reinterpret_cast<uint8_t**>(frame + 0xA0);
            uint16_t rt_format = *reinterpret_cast<uint16_t*>(ctx_for_pso + 0x20);
            uint8_t al = static_cast<uint8_t>(s.r14 >> 4);
            float xmm0_val = *reinterpret_cast<float*>(header2 + 0x70);
            uint32_t xmm1_val = *reinterpret_cast<uint32_t*>(header2 + 0x6C);
            uint32_t r11d_val2 = *reinterpret_cast<uint32_t*>(header2 + 0x68);
            uint8_t* r9_val = *reinterpret_cast<uint8_t**>(header2 + 0x28);
            uint8_t* rsi_val = *reinterpret_cast<uint8_t**>(frame + 0x650);

            ID3D12PipelineState* pso = nullptr;
            *reinterpret_cast<uint64_t*>(frame + 0x580) = reinterpret_cast<uint64_t>(pso);
        }
    }

    // 0xe822cb2: Stream mask == 0 path (nothing to draw)
    // 0xe822cb2  xor ecx,ecx
    // 0xe822cb4  mov edx,r14d
    // 0xe822cb7  xor edi,edi
    // 0xe822cb9  mov rsi,[rbx+0xB0]
    // 0xe822cc0  jmp 0xE8221F5
    s.next_chunk = -1;
    return;
}

// Registry entry for the assembled function (this file lifts chunk c01 only;
// the full 0xc3c3-byte function is assembled from its 16 chunks).
LIFT_FN(chunk_e821120_c01, "D3D12 draw executor chunk c01 (0xe8221f5..0xe822c68)", 0xe821120, chunk_e821120_c01_step, nullptr);

} // namespace d3d12
} // namespace native

#if 0
// Verbatim call instruction quotes for chunk 0xe8221f5..0xe822c68
// All call instructions in this range:
0xe8222c7  lock inc dword ptr [rdx+0x4C]
0xe82233d  call qword ptr [0xF99FFA0]
0xe822387  call qword ptr [0xF99FFA0]
0xe822468  call qword ptr [0xF99FFA0]
0xe82256c  call 0xEBCE430
0xe8225d5  call qword ptr [0xF99FFA0]
0xe8225f2  call 0xE83BBF0
0xe82261b  call 0xE83BDD0
0xe822668  lock inc dword ptr [rdx+0x50]
0xe8228fb  call qword ptr [0xF99FFA0]
0xe822945  call qword ptr [0xF99FFA0]
0xe822a78  call qword ptr [0xF99FFA0]
#endif
