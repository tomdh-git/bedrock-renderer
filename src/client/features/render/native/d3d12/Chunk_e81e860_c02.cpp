// LIFT 0xe81e860 size 0x1c9a 1.26.62.01 D3D12 graphics PSO builder
// CHUNK 0xe81f357..0xe81fd5b
// Unit U-EX2.e81e860.c02: chunk 3/4 -- rasterizer state, depth-stencil state,
// attribute-mask copy, input-layout element build (19-way unrolled attribute claim).
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/Chunk_e81e860_c02.h"

namespace native {

static inline void chunk_e81e860_c02_step(ChunkState_e81e860_c02* state);

LIFT_FN(chunk_e81e860_c02, "D3D12 graphics PSO builder chunk c02 (0xe81f357..0xe81fd5b)", 0xe81e860, chunk_e81e860_c02_step, nullptr);

// Callees in the lift set (native symbols, already lifted by sibling units).
void* sub_ebce430(void* rcx, uint32_t r8d, uint8_t dl);  // memset
void* sub_ebce390(void* rcx, const void* rdx, uint32_t r8d);  // memcpy

// Frame access helpers (the stack frame is a byte image at fixed offsets).
static inline uint64_t Rd64(const uint8_t* f, uintptr_t o) { return *reinterpret_cast<const uint64_t*>(f + o); }
static inline uint32_t Rd32(const uint8_t* f, uintptr_t o) { return *reinterpret_cast<const uint32_t*>(f + o); }
static inline uint16_t Rd16(const uint8_t* f, uintptr_t o) { return *reinterpret_cast<const uint16_t*>(f + o); }
static inline uint8_t  Rd8 (const uint8_t* f, uintptr_t o) { return f[o]; }
static inline void Wr64(uint8_t* f, uintptr_t o, uint64_t v) { *reinterpret_cast<uint64_t*>(f + o) = v; }
static inline void Wr32(uint8_t* f, uintptr_t o, uint32_t v) { *reinterpret_cast<uint32_t*>(f + o) = v; }
static inline void Wr16(uint8_t* f, uintptr_t o, uint16_t v) { *reinterpret_cast<uint16_t*>(f + o) = v; }
static inline void Wr8 (uint8_t* f, uintptr_t o, uint8_t  v) { f[o] = v; }
static inline void WrSS(uint8_t* f, uintptr_t o, float v)    { *reinterpret_cast<float*>(f + o) = v; } // movss (4-byte store)

// Convention: 64-bit GPRs live in the state struct fields (rax..r15). Sub-register
// operations (eax/ax/al, r8d, etc.) use local variables initialized from / stored
// back to the 64-bit field. The struct field is the authoritative value.

static inline void chunk_e81e860_c02_step(ChunkState_e81e860_c02* state) {
    ChunkState_e81e860_c02& s = *state;
    uint8_t* f = s.frame;

    // 0xe81f357..0xe81f547 : rasterizer state + depth-stencil state + attribute-mask copy
    // 0xe81f357  mov rbx,[rsp+0x38]            ; rbx = stencil (masked)
    s.rbx = Rd64(f, 0x38);
    // 0xe81f35c  mov rax,0x3FFFFFFFF
    s.rax = 0x3FFFFFFFFui64;
    // 0xe81f366  mov [rsp+0x588],rax           ; SampleMask = 0x3FFFFFFFF
    Wr64(f, kSlot_SampleMask, s.rax);
    // 0xe81f36e  mov rax,r13                   ; rax = state
    s.rax = s.r13;
    // 0xe81f371  shr rax,0x24                  ; rax = state >> 36
    s.rax >>= 0x24;
    // 0xe81f375  and eax,3                     ; eax = (state>>36) & 3
    uint32_t eax = (uint32_t)s.rax & 3u;
    // 0xe81f378  lea rcx,[0xF4ECCB0]           ; rcx = cull mode table
    s.rcx = imageBase() + kData_CullMode;
    // 0xe81f37f  mov eax,[rcx+rax*4]           ; eax = cullTable[(state>>36)&3]
    eax = Rd32(reinterpret_cast<const uint8_t*>(s.rcx), eax * 4u);
    // 0xe81f382  mov [rsp+0x590],eax           ; RasterizerState.CullMode
    Wr32(f, kSlot_RasterizerBase + 0x00u, eax);
    // 0xe81f389  mov dword ptr [rsp+0x594],0   ; FrontCounterClockwise = 0
    Wr32(f, kSlot_RasterizerBase + 0x04u, 0u);
    // 0xe81f394  mov eax,[rsp+0x7D0]           ; eax = depthBias (arg5)
    eax = Rd32(f, kArg_DepthBias);
    // 0xe81f39b  mov [rsp+0x598],eax           ; DepthBias
    Wr32(f, kSlot_RasterizerBase + 0x08u, eax);
    // 0xe81f3a2  movss [rsp+0x59C],xmm7        ; DepthBiasClamp (xmm7 = arg7)
    WrSS(f, kSlot_RasterizerBase + 0x0Cu, s.xmm7);
    // 0xe81f3ab  movss [rsp+0x5A0],xmm6        ; SlopeScaledDepthBias (xmm6 = arg6)
    WrSS(f, kSlot_RasterizerBase + 0x10u, s.xmm6);
    // 0xe81f3b4  mov [rsp+0x20],r12            ; save ctx
    Wr64(f, 0x20u, s.r12);
    // 0xe81f3b9  movzx eax,byte ptr [r12+0x19FDC]  ; eax = ctx->depthClamp byte
    eax = Rd8(reinterpret_cast<const uint8_t*>(s.r12), kCtx_DepthClamp);
    // 0xe81f3c2  xor eax,1                     ; eax ^= 1
    eax ^= 1u;
    // 0xe81f3c5  mov [rsp+0x5A4],eax           ; DepthClipEnable = !depthClamp
    Wr32(f, kSlot_RasterizerBase + 0x14u, eax);
    // 0xe81f3cc  mov rax,r13                   ; rax = state
    s.rax = s.r13;
    // 0xe81f3cf  shr rax,0x38                  ; rax = state >> 56
    s.rax >>= 0x38;
    // 0xe81f3d3  and eax,1                     ; eax = (state>>56) & 1
    eax = (uint32_t)s.rax & 1u;
    // 0xe81f3d6  mov [rsp+0x5A8],eax           ; MultisampleEnable
    Wr32(f, kSlot_RasterizerBase + 0x18u, eax);
    // 0xe81f3dd  mov rax,r13
    s.rax = s.r13;
    // 0xe81f3e0  shr rax,0x39                  ; rax = state >> 57
    s.rax >>= 0x39;
    // 0xe81f3e4  and eax,1
    eax = (uint32_t)s.rax & 1u;
    // 0xe81f3e7  mov [rsp+0x5AC],eax           ; AntialiasedLineEnable
    Wr32(f, kSlot_RasterizerBase + 0x1Cu, eax);
    // 0xe81f3ee  mov dword ptr [rsp+0x5B0],0   ; ForcedSampleCount = 0
    Wr32(f, kSlot_RasterizerBase + 0x20u, 0u);
    // 0xe81f3f9  mov rax,r13
    s.rax = s.r13;
    // 0xe81f3fc  shr rax,0x3A                  ; rax = state >> 58
    s.rax >>= 0x3A;
    // 0xe81f400  and eax,1
    eax = (uint32_t)s.rax & 1u;
    // 0xe81f403  mov [rsp+0x5B4],eax           ; ConservativeRaster
    Wr32(f, kSlot_RasterizerBase + 0x24u, eax);
    // 0xe81f40a  lea rcx,[rsp+0x5B8]           ; rcx = &depthStencil
    s.rcx = reinterpret_cast<uintptr_t>(f + kSlot_DepthStencil);
    // 0xe81f412  mov r8d,0x34                  ; 0x34 bytes
    s.r8 = 0x34ui64;
    // 0xe81f418  xor edx,edx                   ; edx = 0
    s.rdx = 0;
    // 0xe81f41a  call 0xEBCE430                ; memset(&depthStencil, 0, 0x34)
    sub_ebce430(reinterpret_cast<void*>(s.rcx), (uint32_t)s.r8, (uint8_t)s.rdx);

    // ---- Depth-stencil state ----
    // 0xe81f41f  mov ecx,r13d                  ; ecx = state
    uint32_t ecx = (uint32_t)s.r13;
    // 0xe81f422  shr ecx,4                     ; ecx = state >> 4
    ecx >>= 4;
    // 0xe81f425  xor eax,eax                   ; eax = 0
    eax = 0;
    // 0xe81f427  and ecx,0xF                   ; ecx = depthFunc index (state>>4)&0xF
    ecx &= 0xFu;
    // 0xe81f42a  setne al                      ; al = (depthFunc != 0)
    uint8_t al = (ecx != 0u) ? 1u : 0u;
    // 0xe81f42d  mov [rsp+0x5B8],eax           ; DepthEnable
    Wr32(f, kSlot_DepthStencil + 0x00u, (uint32_t)al);
    // 0xe81f434  shr r13,0x26                  ; r13 = state >> 38
    s.r13 >>= 0x26;
    // 0xe81f438  and r13d,1                    ; r13d = bit 38
    s.r13 &= 1ui64;
    // 0xe81f43c  mov [rsp+0x5BC],r13d          ; DepthWriteMask
    Wr32(f, kSlot_DepthStencil + 0x04u, (uint32_t)s.r13);
    // 0xe81f444  lea rax,[0xF4ECBD0]           ; rax = cmpFunc table
    s.rax = imageBase() + kData_CmpFunc;
    // 0xe81f44b  mov ecx,[rax+rcx*4]           ; ecx = cmpFunc[depthFunc]
    ecx = Rd32(reinterpret_cast<const uint8_t*>(s.rax), ecx * 4u);
    // 0xe81f44e  mov [rsp+0x5C0],ecx           ; DepthFunc
    Wr32(f, kSlot_DepthStencil + 0x08u, ecx);
    // 0xe81f455  mov r8,[rsp+0x40]             ; r8 = stencilMasked
    s.r8 = Rd64(f, 0x40u);
    // 0xe81f45a  mov rcx,r8                    ; rcx = front (low 32 of stencilMasked)
    s.rcx = s.r8;
    // 0xe81f45d  shr rcx,0x20                  ; rcx = back (high 32)
    s.rcx >>= 0x20;
    // 0xe81f461  cmove rcx,r8                  ; if (back == 0) back = front
    if ((uint32_t)s.rcx == 0u) s.rcx = s.r8;
    // 0xe81f465  xor edx,edx                   ; edx = 0
    s.rdx = 0;
    // 0xe81f467  test r8,r8                    ; ZF = (front == 0)
    // 0xe81f46a  setne dl                      ; dl = (front != 0)
    uint8_t dl = ((uint32_t)s.r8 != 0u) ? 1u : 0u;
    // 0xe81f46d  mov [rsp+0x5C4],edx           ; StencilEnable
    Wr32(f, kSlot_DepthStencil + 0x0Cu, (uint32_t)dl);
    // 0xe81f474  mov [rsp+0x5C8],bh            ; StencilReadMask = bits 8..15 of stencil (rbx)
    Wr8(f, kSlot_DepthStencil + 0x10u, (uint8_t)(s.rbx >> 8));
    // 0xe81f47b  mov byte ptr [rsp+0x5C9],0xFF ; StencilWriteMask = 0xFF
    Wr8(f, kSlot_DepthStencil + 0x11u, 0xFFu);
    // Front face stencil ops from stencilOp table (rdx = 0xF4ECC90)
    s.rdx = imageBase() + kData_StencilOp;
    // 0xe81f483  mov r8d,ebx                   ; r8d = front
    s.r8 = s.rbx;
    // 0xe81f486  shr r8d,0x12                  ; r8d = front >> 18
    s.r8 >>= 0x12;
    // 0xe81f48a  and r8d,0x3C                  ; r8d &= 0x3C
    s.r8 &= 0x3Cui64;
    // 0xe81f495  mov r8d,[r8+rdx]              ; r8d = stencilOp[(front>>20)&0xF]
    s.r8 = Rd32(reinterpret_cast<const uint8_t*>(s.rdx), (uint32_t)s.r8);
    // 0xe81f499  mov [rsp+0x5CC],r8d           ; FrontFace.StencilFailOp
    Wr32(f, kSlot_DepthStencil + 0x14u, (uint32_t)s.r8);
    // 0xe81f4a1  mov r8d,ebx
    s.r8 = s.rbx;
    // 0xe81f4a4  shr r8d,0x16                  ; front >> 22
    s.r8 >>= 0x16;
    // 0xe81f4a8  and r8d,0x3C
    s.r8 &= 0x3Cui64;
    // 0xe81f4ac  mov r8d,[r8+rdx]              ; stencilOp[(front>>24)&0xF]
    s.r8 = Rd32(reinterpret_cast<const uint8_t*>(s.rdx), (uint32_t)s.r8);
    // 0xe81f4b0  mov [rsp+0x5D0],r8d           ; FrontFace.StencilPassOp
    Wr32(f, kSlot_DepthStencil + 0x18u, (uint32_t)s.r8);
    // 0xe81f4b8  mov r8d,ebx
    s.r8 = s.rbx;
    // 0xe81f4bb  shr r8d,0x1C                  ; front >> 28
    s.r8 >>= 0x1C;
    // 0xe81f4bf  mov r8d,[rdx+r8*4]            ; stencilOp[front>>28]
    s.r8 = Rd32(reinterpret_cast<const uint8_t*>(s.rdx), (uint32_t)s.r8 * 4u);
    // 0xe81f4c3  mov [rsp+0x5D4],r8d           ; FrontFace.StencilDepthFailOp
    Wr32(f, kSlot_DepthStencil + 0x1Cu, (uint32_t)s.r8);
    // 0xe81f4cb  shr ebx,0xE                   ; ebx = front >> 14
    s.rbx >>= 0xE;
    // 0xe81f4ce  and ebx,0x3C
    s.rbx &= 0x3Cui64;
    // 0xe81f4d1  mov r8d,[rbx+rax]             ; rax = cmpFunc table -> cmpFunc[(front>>16)&0xF]
    s.r8 = Rd32(reinterpret_cast<const uint8_t*>(s.rax), (uint32_t)s.rbx);
    // 0xe81f4d5  mov [rsp+0x5D8],r8d           ; FrontFace.StencilFunc
    Wr32(f, kSlot_DepthStencil + 0x20u, (uint32_t)s.r8);
    // Back face stencil ops
    // 0xe81f4dd  mov r8d,ecx                   ; ecx = front (low 32 of stencilMasked, reloaded)
    s.r8 = (uint64_t)(uint32_t)ecx;
    // 0xe81f4e0  shr r8d,0x12                  ; front >> 18
    s.r8 >>= 0x12;
    // 0xe81f4e4  and r8d,0x3C
    s.r8 &= 0x3Cui64;
    // 0xe81f4e8  mov r8d,[r8+rdx]              ; stencilOp[(front>>20)&0xF]
    s.r8 = Rd32(reinterpret_cast<const uint8_t*>(s.rdx), (uint32_t)s.r8);
    // 0xe81f4ec  mov [rsp+0x5DC],r8d           ; BackFace.StencilFailOp
    Wr32(f, kSlot_DepthStencil + 0x24u, (uint32_t)s.r8);
    // 0xe81f4f4  mov r8d,ecx
    s.r8 = (uint64_t)(uint32_t)ecx;
    // 0xe81f4f7  shr r8d,0x16                  ; front >> 22
    s.r8 >>= 0x16;
    // 0xe81f4fb  and r8d,0x3C
    s.r8 &= 0x3Cui64;
    // 0xe81f4ff  mov r8d,[r8+rdx]              ; stencilOp[(front>>24)&0xF]
    s.r8 = Rd32(reinterpret_cast<const uint8_t*>(s.rdx), (uint32_t)s.r8);
    // 0xe81f503  mov [rsp+0x5E0],r8d           ; BackFace.StencilPassOp
    Wr32(f, kSlot_DepthStencil + 0x28u, (uint32_t)s.r8);
    // 0xe81f50b  mov r8,rcx                    ; r8 = front (64-bit)
    s.r8 = s.rcx;
    // 0xe81f50e  shr r8,0x1C                   ; front >> 28
    s.r8 >>= 0x1C;
    // 0xe81f512  mov edx,[rdx+r8*4]            ; stencilOp[front>>28]
    s.rdx = Rd32(reinterpret_cast<const uint8_t*>(s.rdx), (uint32_t)s.r8 * 4u);
    // 0xe81f516  mov [rsp+0x5E4],edx           ; BackFace.StencilDepthFailOp
    Wr32(f, kSlot_DepthStencil + 0x2Cu, (uint32_t)s.rdx);
    // 0xe81f51d  shr ecx,0xE                   ; front >> 14
    ecx >>= 0xE;
    // 0xe81f520  and ecx,0x3C
    ecx &= 0x3Cu;
    // 0xe81f523  mov eax,[rcx+rax]             ; cmpFunc[(front>>16)&0xF]
    eax = Rd32(reinterpret_cast<const uint8_t*>(s.rax), ecx);
    // 0xe81f526  mov [rsp+0x5E8],eax           ; BackFace.StencilFunc
    Wr32(f, kSlot_DepthStencil + 0x30u, eax);
    // 0xe81f52d  mov rdx,[r14]                 ; rdx = *(uint64*)r14  (attr mask source object)
    s.rdx = Rd64(reinterpret_cast<const uint8_t*>(s.r14), 0u);
    // 0xe81f530  sub rdx,0xFFFFFFFFFFFFFF80    ; rdx += 0x80  (source = object+0x80)
    s.rdx += 0x80ui64;
    // 0xe81f534  lea rcx,[rsp+0x710]           ; rcx = &attrMask dest
    s.rcx = reinterpret_cast<uintptr_t>(f + kSlot_AttrMask);
    // 0xe81f53c  mov r8d,0x26                  ; 0x26 bytes
    s.r8 = 0x26ui64;
    // 0xe81f542  call 0xEBCE390                ; memcpy(&attrMask, object+0x80, 0x26)
    sub_ebce390(reinterpret_cast<void*>(s.rcx), reinterpret_cast<const void*>(s.rdx), (uint32_t)s.r8);
    // 0xe81f547  lea r13,[rsp+0xA0]            ; r13 = elems cursor
    s.r13 = reinterpret_cast<uintptr_t>(f + kSlot_Elements);

    // 0xe81f547..0xe81fd5b : stream loop, attribute merge (19 attrs), input-layout element build
    // ---- Stream loop: attribute merge (19 attrs) + input-layout element build ----
    // 0xe81f54f  cmp byte ptr [rsp+0x7E8],0 ; je 0xe81fd5b   (numStreams == 0 -> exit chunk)
    {
        uint8_t numStreams = Rd8(f, kArg_NumStreams);
        if (numStreams != 0) {
            uint32_t ebx = numStreams - 1u;   // 0xe81f55d lea ebx,[r15-1] ; r15 = numStreams (last-stream index)
            uint32_t ebp = 0u;                 // 0xe81f561 xor ebp,ebp   (stream index)
            const uintptr_t attrElemTable = imageBase() + kData_AttrElement;   // 0xe81f563 lea rdi,[0xF4EDF30]
            const uintptr_t attrFmtTable  = imageBase() + kData_AttrFormat;    // 0xe81f56a lea r14,[0xF4ECF40]
            uintptr_t r13 = s.r13;                               // elems cursor, persists across streams
            for (;;) {                                           // per stream; entry body at 0xe81f58c
                // 0xe81f58c  mov word ptr [rsp+0x6B4],0
                Wr16(f, 0x6B4u, 0);
                // 0xe81f596  mov rax,[rsp+0x7F0]   (layouts array)
                uintptr_t layouts = Rd64(f, kArg_Layouts);
                // 0xe81f59e  mov rdx,[rax+rbp*8]   (layouts[stream])
                uintptr_t layout = Rd64(reinterpret_cast<const uint8_t*>(layouts), ebp * 8u);
                // 0xe81f5a2  mov r8d,0x54
                // 0xe81f5a8  lea rcx,[rsp+0x6B0]
                // 0xe81f5b0  call 0xEBCE390        ; memcpy(&layoutCopy, layouts[stream], 0x54)
                sub_ebce390(reinterpret_cast<void*>(f + kSlot_LayoutCopy),
                            reinterpret_cast<const void*>(layout), 0x54u);
                // 0xe81f5b5..0xe81fcc8 : attribute merge, 19 attributes (unrolled)
                for (uint32_t ai = 0u; ai < 19u; ++ai) {
                    uintptr_t awOff = 0x6DCu + 2u * ai;   // attrMaskWord[ai]  [rsp+0x6DC+2i]
                    uintptr_t amOff = 0x710u + 2u * ai;   // attrMask[ai]      [rsp+0x710+2i]
                    // 0xe81f5b5  movzx eax,word ptr [rsp+awOff]
                    uint16_t ax = Rd16(f, awOff);
                    // 0xe81f5bd  and ax,[rsp+amOff]
                    ax = (uint16_t)(ax & Rd16(f, amOff));
                    // 0xe81f5c5  lea ecx,[rax+1]
                    uint32_t cx = (uint32_t)ax + 1u;
                    if (ai == 0u) {
                        // 0xe81f5c8  cmp ebx,ebp ; 0xe81f5ca jne short not-last-stream
                        if (ebx != ebp) {
                            // not-last path (0xe81f5e0..)
                            if (cx >= 2u) {
                                // 0xe81f5e4 jae short -> attrMask[0] = 0  (target 0xe81f630)
                                Wr16(f, amOff, 0);
                            } else {
                                // 0xe81f5e6  mov word ptr [rsp+0x6DC],0xFFFF
                                Wr16(f, awOff, 0xFFFFu);
                            }
                        } else {
                            // last-stream path
                            if (cx >= 2u) {
                                // 0xe81f5d0 jae short 0xe81f600 -> attrMask[0] = 0
                                Wr16(f, amOff, 0);
                            } else {
                                // 0xe81f5d2  not eax ; 0xe81f5d4  mov [rsp+0x6DC],ax  (~ax)
                                Wr16(f, awOff, (uint16_t)~ax);
                            }
                        }
                    } else {
                        // uniform path for attributes 1..18
                        if (cx >= 2u) {
                            // jae -> attrMask[ai] = 0
                            Wr16(f, amOff, 0);
                        } else {
                            // not eax -> attrMaskWord[ai] = ~ax
                            Wr16(f, awOff, (uint16_t)~ax);
                        }
                    }
                }
                // 0xe81fcca  mov rsi,rdi          (template cursor = attr element table)
                uintptr_t rsi = attrElemTable;
                // 0xe81fccd  xor r12d,r12d        (attr index)
                uint32_t r12 = 0u;
                // 0xe81fcd0  jmp short 0xe81fd2a  (entry check)
                while (true) {
                    // 0xe81fd2a  cmp word ptr [rsp+r12*2+0x6DC],0xFFFF ; je short 0xe81fd19
                    uint16_t aw = Rd16(f, 0x6DCu + 2u * r12);
                    if (aw == 0xFFFFu) {
                        // 0xe81fd19  inc r12 ; 0xe81fd1c add rsi,0x20 ; 0xe81fd20 cmp r12,0x13 ; je 0xe81f580
                        r12++;
                        rsi += 0x20u;
                        if (r12 == 19u) goto next_stream;
                        continue;  // re-check 0xe81fd2a
                    }
                    // 0xe81fd36  mov r8d,0x20 ; 0xe81fd3c  mov rcx,r13 ; 0xe81fd3f  mov rdx,rsi
                    // 0xe81fd42  call 0xEBCE390   ; memcpy(elem=r13, template=rsi, 0x20)
                    sub_ebce390(reinterpret_cast<void*>(r13), reinterpret_cast<const void*>(rsi), 0x20u);
                    // 0xe81fd47  mov [r13+0x10],ebp   (InputSlot = stream)
                    Wr32(reinterpret_cast<uint8_t*>(r13), 0x10u, ebp);
                    // 0xe81fd4b  cmp word ptr [rsp+r12*2+0x6DC],0 ; jne short 0xe81fce0
                    if (aw != 0u) {
                        // 0xe81fce0  movzx eax,word ptr [rsp+r12*2+0x6DC]
                        uint32_t aval = aw;
                        // 0xe81fce9  mov ecx,eax ; and ecx,3
                        uint32_t ecx2 = aval & 3u;
                        // 0xe81fcee  mov edx,eax ; and edx,0x38
                        uint32_t edx2 = aval & 0x38u;
                        // 0xe81fcf3  lea rdx,[r14+rdx*4] ; 0xe81fcf7  lea rcx,[rdx+rcx*8]
                        uintptr_t rdx2 = attrFmtTable + edx2 * 4u;
                        uintptr_t rcx2 = rdx2 + ecx2 * 8u;
                        // 0xe81fcfb  shr eax,5 ; and eax,4
                        aval >>= 5;
                        aval &= 4u;
                        // 0xe81fd01  mov eax,[rax+rcx]
                        aval = Rd32(reinterpret_cast<const uint8_t*>(rcx2), aval);
                        // 0xe81fd04  mov [r13+0xC],eax   (Format)
                        Wr32(reinterpret_cast<uint8_t*>(r13), 0x0Cu, aval);
                        // 0xe81fd08  movzx eax,word ptr [rsp+r12*2+0x6B6]
                        aval = Rd16(f, 0x6B6u + 2u * r12);
                        // 0xe81fd11  mov [r13+0x14],eax   (AlignedByteOffset)
                        Wr32(reinterpret_cast<uint8_t*>(r13), 0x14u, aval);
                    } else {
                        // 0xe81fd57  xor eax,eax ; 0xe81fd59  jmp short 0xe81fd11  ([r13+0x14] = 0)
                        Wr32(reinterpret_cast<uint8_t*>(r13), 0x14u, 0u);
                    }
                    // 0xe81fd15  add r13,0x20
                    r13 += 0x20u;
                    // 0xe81fd19  inc r12 ; 0xe81fd1c  add rsi,0x20
                    r12++;
                    rsi += 0x20u;
                    // 0xe81fd20  cmp r12,0x13 ; je short 0xe81f580
                    if (r12 == 19u) goto next_stream;
                }
                next_stream:
                // 0xe81f580  inc rbp
                ebp++;
                // 0xe81f583  cmp rbp,r15 ; je short 0xe81fd5b   (exit chunk when all streams done)
                if (ebp == numStreams) goto exit_stream_loop;
                // jmp short 0xe81f58c  (next stream body)
            }
            exit_stream_loop:;
            s.r13 = r13;   // elems cursor out
            s.rbp = ebp;   // stream index/count out
        }
    }

}
} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe81f357..0xe81fd5b (verify_oc / liftcheck).
// First instruction of the range:
0xe81f357  mov rbx,[rsp+0x38]
// Last instruction of the range:
0xe81fd59  jmp short 0xE81FD11
// Calls in the range (library intrinsics memcpy/memset, inlined by the compiler):
0xe81f41a  call 0xEBCE430
0xe81f5b0  call 0xEBCE390
0xe81fd42  call 0xEBCE390
#endif
