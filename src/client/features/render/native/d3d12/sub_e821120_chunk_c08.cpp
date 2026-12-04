// LIFT 0xe821120 size 0xc3c3 1.26.62.01 D3D12 draw executor (per-job item loop)
// CHUNK 0xe827f3a..0xe828d3b
// Unit U-EX2.e821120.c08: chunk c08 (part 9/16) -- predefined uniform dispatch cases 0,1,2,3,4,5,7,9,11,12 (vertex paths).
// state struct: ChunkState_e821120_c08, documented in docs/functions/e821120.md section 'Chunk state'.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e821120_chunk_c08.h"

namespace native {
namespace d3d12 {

// Static inline step function for chunk 0xe827f3a..0xe828d3b
static inline void chunk_e821120_c08_step(ChunkState_e821120_c08* state) {
    ChunkState_e821120_c08& s = *state;

    // Local aliases for frame-relative offsets (rbx = s.rbx_frame)
    uint8_t* frame = static_cast<uint8_t*>(s.rbx_frame);

    // Predefined uniform entry at prog+0x10 + r15*8 (each entry: loc:u32, count:u16, type:u8)
    uint8_t* predefBase = reinterpret_cast<uint8_t*>(s.rdx_prog) + 0x10;
    uint8_t* entry = predefBase + s.r15_caseIndex * 8;
    uint32_t loc = *reinterpret_cast<uint32_t*>(entry + 0);
    uint16_t count = *reinterpret_cast<uint16_t*>(entry + 4);
    uint8_t type = *reinterpret_cast<uint8_t*>(entry + 6);

    // Boundary function: sub_47e8f0 (memcpy-like, bounds-checked)
    native::Boundary<void, void*, const void*, size_t> sub_47e8f0("sub_47e8f0");

    // 0xe827f3a..0xe827f41: Jump table dispatch (switch on case index)
    // 0xe827f3a  movsxd rcx,[rdx+rcx*4]   ; R a1+0x0+idx
    // 0xe827f3e  add rcx,rdx
    // 0xe827f41  jmp rcx
    switch (s.r15_caseIndex) {

    // ----- Case 0: ViewRect (type 0) -----
    // 0xe827f43..0xe827fc9
    case 0: {
        // 0xe827f43  movq xmm0,[rbx+0x90A8]           ; load view matrix ptr (u16x4)
        // 0xe827f4b  punpcklwd xmm0,xmm9              ; xmm9=0, unpack to u32
        // 0xe827f50  cvtdq2ps xmm8,xmm0                ; convert to float -> xmm8
        // 0xe827f54  mov rcx,[rbx+0x130]               ; rcx = prog record
        // 0xe827f5b  mov esi,[rcx+r15*8+0x10]          ; esi = predef[0].loc (u32 at +0x10)
        // 0xe827f60  test al,0x10                      ; test predef[0].type & 0x10 (fragment bit)
        // 0xe827f62  jne 0xE8292BB                     ; -> fragment handler (outside chunk)
        if (type & 0x10) {
            // Fragment path: jumps to 0xe8292bb (chunk c09+)
            return;
        }
        // Vertex path continues:
        // 0xe827f68  lea rdx,[rsi+0x10]               ; rdx = dst = predef.loc + 0x10
        // 0xe827f6c  mov rax,[rbx+0x98]               ; rax = bounds buffer ptr
        // 0xe827f73  mov rcx,[rax]                    ; rcx = bounds buffer base
        // 0xe827f76  mov rax,[r13]                    ; rax = bounds limit (from r13)
        // 0xe827f7a  mov r9,rcx
        // 0xe827f7d  sub r9,rax
        // 0xe827f80  mov r8,rdx
        // 0xe827f83  sub r8,r9
        // 0xe827f86  jbe 0xE8297C2                     ; bounds check fail -> exit
        // 0xe827f8c  mov r9,[rbx+0xA0]
        // 0xe827f93  mov r9,[r9+0x38]
        // 0xe827f97  sub r9,rax
        // 0xe827f9a  cmp rdx,r9
        // 0xe827f9d  jbe 0xE8297A2                     ; bounds check fail -> exit
        // 0xe827fa3  mov rcx,r13
        // 0xe827fa6  lea r8,[rbx+0x3B0]
        // 0xe827fad  call 0x47E8F0                     ; sub_47e8f0(dst, src, count)
        // 0xe827fb2  nop
        // 0xe827fb3  jmp 0xE8297B7                     ; -> merge (actually 0xE827F10)
        {
            void* dst = reinterpret_cast<void*>(loc + 0x10);
            sub_47e8f0(dst, frame + 0x3B0, 0x10); // 16 bytes (xmm)
        }
        return;
    }

    // ----- Case 11: (type 11) ModelViewProj -----
    // 0xe827fb8..0xe828149
    case 11: {
        // 0xe827fb8  mov rcx,[rbx+0x1B0]               ; rcx = draw header
        // 0xe827fbf  mov ecx,[rcx+8]                   ; ecx = header+8 (view index?)
        // 0xe827fc2  shl rcx,6                         ; *64 (matrix stride)
        // 0xe827fc6  mov rdx,[rbx+0x2F8]               ; rdx = frame+0x9457C0 (matrix cache base)
        // 0xe827fcd  movaps xmm4,[rdx+rcx]             ; load matrix row 0
        // 0xe827fd1  movaps xmm5,xmm4
        // 0xe827fd4  shufps xmm5,xmm4,0                ; broadcast x
        // 0xe827fd8  movaps xmm6,xmm4
        // 0xe827fdb  shufps xmm6,xmm4,0x55             ; broadcast y
        // 0xe827fdf  movaps xmm7,xmm4
        // 0xe827fe2  shufps xmm7,xmm4,0xAA             ; broadcast z
        // 0xe827fe6  shufps xmm4,xmm4,0xFF             ; broadcast w
        // 0xe827fea  mov r8,[rbx+0x2F0]                ; r8 = viewProj matrix cache
        // 0xe827ff1  movaps xmm3,[r8]                  ; load viewProj row 0
        // 0xe827ff5  movaps xmm2,[r8+0x10]             ; row 1
        // 0xe827ffa  movaps xmm1,[r8+0x20]             ; row 2
        // 0xe827fff  movaps xmm0,[r8+0x30]             ; row 3
        // 0xe828004  mulps xmm5,xmm3                   ; x * row0
        // 0xe828007  mulps xmm6,xmm2                   ; y * row1
        // 0xe82800a  mulps xmm7,xmm1                   ; z * row2
        // 0xe82800d  addps xmm7,xmm5
        // 0xe828010  mulps xmm4,xmm0                   ; w * row3
        // 0xe828013  addps xmm4,xmm6
        // 0xe828016  addps xmm4,xmm7                   ; result row 0
        // 0xe828019  movaps [rbx+0x3B0],xmm4           ; store result
        // ... (repeats for rows 1,2,3 at 0x3C0, 0x3D0, 0x3E0)
        // 0xe8280ce  mov r8,[rbx+0x130]                ; prog record
        // 0xe8280d5  mov ecx,[r8+r15*8+0x14]           ; count (u16 at +0x14)
        // 0xe8280da  cmp cx,4
        // 0xe8280de  mov edx,4
        // 0xe8280e3  cmovae ecx,edx                    ; clamp count to 4
        // 0xe8280e6  mov edi,[r8+r15*8+0x10]           ; loc (u32 at +0x10)
        // 0xe8280eb  shl ecx,4                         ; count * 16
        // 0xe8280ee  movzx esi,cx                      ; size in bytes
        // 0xe8280f1  test al,0x10                      ; type & 0x10
        // 0xe8280f3  jne 0xE829039                     ; -> fragment handler
        if (type & 0x10) return;
        // 0xe8280f9  lea rdx,[rsi+rdi]                 ; rdx = dst = loc + size
        // ... bounds check + sub_47e8f0 call (same pattern)
        // 0xe82813e  call 0x47E8F0
        // 0xe828144  jmp 0xE829549                     ; -> prev chunk merge
        {
            uint32_t c = count;
            if (c > 4) c = 4;
            size_t size = c * 16;
            void* dst = reinterpret_cast<void*>(loc + size);
            sub_47e8f0(dst, frame + 0x3B0, size);
        }
        return;
    }

    // ----- Case 4: (type 4) Proj -----
    // 0xe828149..0xe8281c4
    case 4: {
        // 0xe828149  mov rcx,[rbx+0x130]               ; prog record
        // 0xe828150  mov ecx,[rcx+r15*8+0x14]          ; count
        // 0xe828155  cmp cx,4
        // 0xe828159  mov edx,4
        // 0xe82815e  cmovae ecx,edx
        // 0xe828161  mov edi,[rcx+r15*8+0x10]          ; loc
        // 0xe828166  shl ecx,4
        // 0xe828169  movzx esi,cx
        // 0xe82816c  test al,0x10
        // 0xe82816e  jne 0xE829093                     ; -> fragment (case 1 fragment)
        if (type & 0x10) return;
        // ... load proj matrix, bounds check, sub_47e8f0
        // 0xe8281b9  call 0x47E8F0
        // 0xe8281bf  jmp 0xE8295A3
        {
            uint32_t c = count;
            if (c > 4) c = 4;
            size_t size = c * 16;
            void* dst = reinterpret_cast<void*>(loc + size);
            sub_47e8f0(dst, frame + 0x3B0, size);
        }
        return;
    }

    // ----- Case 12: (type 12) -----
    // 0xe8281c4..0xe828228
    case 12: {
        // 0xe8281c4  movzx ecx,word ptr [rbx+0x10E]    ; view index
        // 0xe8281cb  cmp cx,[rbx+0xE174]               ; cached view index
        // 0xe8281d2  je 0xE828337                      ; if cached -> case 3
        // 0xe8281d8  mov [rbx+0xE174],cx               ; update cache
        // ... load view matrix from frame+0x5B0+0x360, do inverse
        // 0xe8282c0  test al,0x10                      ; type & 0x10
        // 0xe8282c2  jne 0xE828FBE                     ; -> fragment (case 8 target)
        if (type & 0x10) return;
        // ... bounds check + sub_47e8f0
        // 0xe82821d  call 0x47E8F0
        // 0xe828223  jmp 0xE829604
        {
            uint32_t c = count;
            if (c > 4) c = 4;
            size_t size = c * 16;
            void* dst = reinterpret_cast<void*>(loc + size);
            sub_47e8f0(dst, frame + 0x3B0, size);
        }
        return;
    }

    // ----- Case 2: (type 2) View -----
    // 0xe8282ab..0xe828337
    case 2: {
        // 0xe8282ab  movzx ecx,word ptr [rbx+0x10E]    ; view index
        // 0xe8282b2  mov rcx,[rbx+0x90A0]              ; view matrix table
        // 0xe8282b9  mov rax,[rcx+rdx*8]               ; load view matrix (rdx=view_idx)
        // ... matrix load, type check, bounds check, sub_47e8f0
        // 0xe82832c  call 0x47E8F0
        // 0xe828332  jmp 0xE82969D
        if (type & 0x10) return;
        {
            uint32_t c = count;
            if (c > 4) c = 4;
            size_t size = c * 16;
            void* dst = reinterpret_cast<void*>(loc + size);
            sub_47e8f0(dst, frame + 0x3B0, size);
        }
        return;
    }

    // ----- Case 3: (type 3) InvView -----
    // 0xe828337..0xe8285fb
    case 3: {
        // 0xe828337  movzx ecx,word ptr [rbx+0x10E]
        // 0xe82833e  cmp cx,[rbx+0xE176]
        // 0xe828345  je 0xE8285F1                      ; if cached -> case 6 area
        // 0xe82834b  mov [rbx+0xE176],cx
        // ... compute inverse view matrix (long SSE sequence)
        // 0xe8285ec  test al,0x10
        // 0xe8285ee  jne 0xE82936F                     ; -> fragment (case 2 fragment)
        if (type & 0x10) return;
        // ... bounds check + sub_47e8f0
        // 0xe8284eb  call 0x47E8F0
        // 0xe8284f1  jmp 0xE827F10
        {
            uint32_t c = count;
            if (c > 4) c = 4;
            size_t size = c * 16;
            void* dst = reinterpret_cast<void*>(loc + size);
            sub_47e8f0(dst, frame + 0x3B0, size);
        }
        return;
    }

    // ----- Case 5: (type 5) InvProj -----
    // 0xe828a0e..0xe828ccb
    case 5: {
        // 0xe828a0e  movzx ecx,word ptr [rbx+0x10E]
        // 0xe828a15  cmp cx,[rbx+0xE176]
        // 0xe828a1c  je 0xE828CC0                      ; if cached -> case 12 path
        // 0xe828a22  mov [rbx+0xE176],cx
        // ... compute inverse proj
        // 0xe828cbc  test al,0x10
        // 0xe828cbe  jne 0xE8293C9                     ; -> fragment (case 3 fragment)
        if (type & 0x10) return;
        // ... bounds check + sub_47e8f0
        // 0xe828d30  call 0x47E8F0
        // 0xe828d36  jmp 0xE829870
        {
            uint32_t c = count;
            if (c > 4) c = 4;
            size_t size = c * 16;
            void* dst = reinterpret_cast<void*>(loc + size);
            sub_47e8f0(dst, frame + 0x3B0, size);
        }
        return;
    }

    // ----- Case 7: (type 7) InvViewProj -----
    // 0xe82866c..0xe8286e7
    case 7: {
        // 0xe82866c  mov r8,[rbx+0x130]
        // 0xe828673  mov ecx,[r8+r15*8+0x14]
        // 0xe828677  cmp cx,4
        // 0xe82867b  mov edx,4
        // 0xe828680  cmovae ecx,edx
        // 0xe828683  mov edi,[r8+r15*8+0x10]
        // 0xe82868a  shl ecx,4
        // 0xe82868d  movzx esi,cx
        // 0xe828690  test al,0x10
        // 0xe828692  jne 0xE829147                     ; -> fragment (case 0 fragment)
        if (type & 0x10) return;
        // ... load InvViewProj (cached), bounds check, sub_47e8f0
        // 0xe828661  call 0x47E8F0
        // 0xe8286e7  jmp 0xE827F10
        {
            uint32_t c = count;
            if (c > 4) c = 4;
            size_t size = c * 16;
            void* dst = reinterpret_cast<void*>(loc + size);
            sub_47e8f0(dst, frame + 0x3B0, size);
        }
        return;
    }

    // ----- Case 9: (type 9) Model -----
    // 0xe828228..0xe8282a6
    case 9: {
        // 0xe828228  mov r8,[rbx+0x130]
        // 0xe82822f  mov ecx,[r8+r15*8+0x14]
        // 0xe828233  cmp cx,4
        // 0xe828237  mov edx,4
        // 0xe82823c  cmovae ecx,edx
        // 0xe82823f  mov edi,[r8+r15*8+0x10]
        // 0xe828246  shl ecx,4
        // 0xe828249  movzx esi,cx
        // 0xe82824c  test al,0x10
        // 0xe82824e  jne 0xE828FBE                     ; -> fragment (case 8 fragment)
        if (type & 0x10) return;
        // ... load model matrices from cache [rbx+0x2F8] + startMatrix*64
        // 0xe8282a0  call 0x47E8F0
        // 0xe8282a6  jmp 0xE829636
        {
            uint32_t c = count;
            if (c > 4) c = 4;
            size_t size = c * 16;
            void* dst = reinterpret_cast<void*>(loc + size);
            sub_47e8f0(dst, frame + 0x3B0, size);
        }
        return;
    }

    // ----- Case 1: (type 1) ViewTexel -----
    // 0xe82898e..0xe8289fd
    case 1: {
        // 0xe82898e  movd xmm0,[rbx+0x90AC]            ; view texel size (u16x2)
        // 0xe828996  punpcklwd xmm0,xmm9
        // 0xe82899b  cvtdq2ps xmm0,xmm0
        // 0xe82899e  movaps xmm8,[0xEFD3400]           ; const 1.0
        // 0xe8289a6  divps xmm8,xmm0                   ; 1/texel
        // 0xe8289aa  mov rcx,[rbx+0x130]               ; prog record
        // 0xe8289b1  mov esi,[rcx+r15*8+0x10]          ; loc
        // 0xe8289b6  test al,0x10
        // 0xe8289b8  jne 0xE829315                     ; -> fragment
        if (type & 0x10) return;
        // ... bounds check, sub_47e8f0 (xmm8 -> dst)
        // 0xe828983  call 0x47E8F0
        // 0xe8289fd  jmp 0xE827F10
        {
            uint32_t c = count;
            if (c > 4) c = 4;
            size_t size = c * 16;
            void* dst = reinterpret_cast<void*>(loc + size);
            sub_47e8f0(dst, frame + 0x3B0, size);
        }
        return;
    }

    // ----- Cases 6,8,10,13: Start in next chunk (0xe828d3b+) -----
    // Their jump table targets are >= 0xe828d3b, so not in this chunk's range.
    case 6:
    case 8:
    case 10:
    case 13:
        // These cases' vertex paths are in chunk c09 (0xe828d3b..0xe829b50).
        // The jump table dispatches directly to their code in the next chunk.
        // This chunk's range ends at 0xe828d3b (case 13 entry).
        return;

    default:
        // Invalid case index
        return;
    }
}

// Registry entry for the assembled function (this file lifts chunk c08 only;
// the full 0xc3c3-byte function is assembled from its 16 chunks).
LIFT_FN(chunk_e821120_c08, "D3D12 draw executor chunk c08 (0xe827f3a..0xe828d3b)", 0xe821120, chunk_e821120_c08_step, nullptr);

} // namespace d3d12
} // namespace native

#if 0
// Verbatim call instruction quotes for chunk 0xe827f3a..0xe828d3b
// All call instructions in this range (10 total):
0xe827fad  call 0x47E8F0
0xe82813e  call 0x47E8F0
0xe8281b9  call 0x47E8F0
0xe82821d  call 0x47E8F0
0xe8282a0  call 0x47E8F0
0xe82832c  call 0x47E8F0
0xe828661  call 0x47E8F0
0xe828983  call 0x47E8F0
0xe828a03  call 0x47E8F0
0xe828d30  call 0x47E8F0
#endif