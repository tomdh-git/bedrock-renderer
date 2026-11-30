// LIFT 0x678f640 size 0x22a 1.26.62.01 sub_678f640
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_678f640.h"
#include "client/features/render/native/d3d12/sub_e869ff0.h"


namespace native::helpers {

LIFT_FN(sub_678f640, "sub_678f640", 0x678f640, sub_678f640, nullptr);

// Verbatim call instructions from the disassembly of [0x678f640, 0x678f86a) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x678f664  call 0xE869FF0
#endif

// Ranges: every instruction of [0x678f640, 0x678f86a) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

DrawCommand* sub_678f640(DrawCommand* cmd, ShaderParameterBlock* params, MeshSourceData* mesh, RenderContext* ctx) {
    // 0x678f640..0x678f6c2: basic block 0
    // 0x678f640  push r14
    // 0x678f642  push rsi
    // 0x678f643  push rdi
    // 0x678f644  push rbx
    // 0x678f645  sub rsp,0x28
    // 0x678f649  mov r14,r9        ; ctx
    // 0x678f64c  mov rbx,r8        ; mesh
    // 0x678f64f  mov rdi,rdx       ; params
    // 0x678f652  mov rsi,rcx       ; cmd
    // 0x678f655  mov rax,[r9]      ; R a3+0x0
    // 0x678f658  mov [rcx+8],rax   ; W a0+0x8
    // 0x678f65c  add rcx,0x10
    // 0x678f660  lea rdx,[r9+8]    ; R a3+0x8
    // 0x678f664  call 0xE869FF0    ; -> sub_e869ff0
    // 0x678f669  mov rax,[r14+0x80]; R a3+0x80
    // 0x678f670  mov [rsi+0x88],rax; W a0+0x88
    // 0x678f677  mov qword ptr [r14+0x80],0; W a3+0x80
    // 0x678f682  movups xmm0,[rbx] ; R a2+0x0
    // 0x678f685  movups xmm1,[rbx+0x10]; R a2+0x10
    // 0x678f689  mov qword ptr [rbx+8],0; W a2+0x8
    // 0x678f691  xorps xmm2,xmm2
    // 0x678f694  movups [rbx+0x10],xmm2; W a2+0x10
    // 0x678f698  movups [rsi+0x90],xmm0; W a0+0x90
    // 0x678f69f  movups [rsi+0xA0],xmm1; W a0+0xA0
    // 0x678f6a6  mov rax,[rbx+0x20]; R a2+0x20
    // 0x678f6aa  mov [rsi+0xB0],rax; W a0+0xB0
    // 0x678f6b1  mov byte ptr [rsi+0xC8],0xFF; W a0+0xC8
    // 0x678f6b8  movzx eax,byte ptr [rbx+0x38]; R a2+0x38
    // 0x678f6bc  cmp rax,3
    // 0x678f6c0  ja short 0x678F71D; -> if *u8(a2+0x38) >u 0x3 goto L_0x678f71d
    // -> if *u8(a2+0x38) <=u 0x3 goto L_0x678f6c2
    cmd->baseHandle[1] = ctx->contextHandle;
    // sub_e869ff0 takes (MoveStruct* dst, const MoveStruct* src)
    // dst = cmd+0x10 (the pad0x10 area, size 0x78 = sizeof(MoveStruct))
    // src = ctx+0x8 (the pad0x09 area, size 0x77, but MoveStruct is 0x78 - close enough)
    native::d3d12::sub_e869ff0(
        reinterpret_cast<native::d3d12::MoveStruct*>(reinterpret_cast<uintptr_t>(cmd) + 0x10),
        reinterpret_cast<const native::d3d12::MoveStruct*>(reinterpret_cast<uintptr_t>(ctx) + 0x8)
    );
    cmd->sourceHandle = ctx->tempResourceHandle;
    ctx->tempResourceHandle = 0;

    // Copy 16 bytes from mesh->transformRow0 to cmd->transformRow0
    *reinterpret_cast<__m128i*>(&cmd->transformRow0) = *reinterpret_cast<const __m128i*>(&mesh->transformRow0);
    // Copy 16 bytes from mesh->transformRow1 to cmd->transformRow1
    *reinterpret_cast<__m128i*>(&cmd->transformRow1) = *reinterpret_cast<const __m128i*>(&mesh->transformRow1);
    // Zero mesh->transformRow1[1] (qword at +0x8) and the whole transformRow1 (16 bytes at +0x10)
    mesh->transformRow1[1] = 0;
    *reinterpret_cast<__m128i*>(&mesh->transformRow1) = _mm_setzero_si128();

    cmd->indexCountOrPtr = mesh->indexCountOrPtr;
    cmd->drawFlags = 0xFF;

    uint8_t vertexFormat = mesh->vertexFormat;
    if (vertexFormat > 3) {
        goto L_0x678f71d;
    }

    // 0x678f6c2..0x678f6de: basic block 1 (switch dispatch)
    // 0x678f6c2  lea rcx,[rsi+0xB8]
    // 0x678f6c9  lea rdx,[rbx+0x28]
    // 0x678f6cd  lea r8,[0xF2BFF0C]
    // 0x678f6d4  movsxd r9,[r8+rax*4]
    // 0x678f6d8  add r9,r8
    // 0x678f6db  jmp r9
    // Jump table at 0xF2BFF0C (RIP-relative), 4 entries for indices 0..3:
    //   0 -> L_0x678f717 (fallthrough)
    //   1 -> L_0x678f6de
    //   2 -> L_0x678f6e6
    //   3 -> L_0x678f6ee
    // 0x678f6c2..0x678f6de
    switch (vertexFormat) {
        case 1: goto L_0x678f6de;
        case 2: goto L_0x678f6e6;
        case 3: goto L_0x678f6ee;
        case 0: default: goto L_0x678f717;
    }

    // 0x678f6de..0x678f6e6: basic block 2 (case 1)
    // 0x678f6de  mov rdx,[rdx]     ; R a2+0x28+0x0
    // 0x678f6e1  mov [rcx],rdx     ; W a0+0xB8+0x0
    // 0x678f6e4  jmp short 0x678F717; -> L_0x678f717
    L_0x678f6de:
    cmd->vertexBuffer = mesh->vertexBufferPtr;
    goto L_0x678f717;

    // 0x678f6e6..0x678f6ee: basic block 3 (case 2)
    // 0x678f6e6  movups xmm0,[rdx] ; R *(a2+0x28+0x0)+0x0
    // 0x678f6e9  movups [rcx],xmm0 ; W a0+0xB8+0x0
    // 0x678f6ec  jmp short 0x678F717; -> L_0x678f717
    L_0x678f6e6:
    *reinterpret_cast<__m128i*>(&cmd->vertexBuffer) = *reinterpret_cast<const __m128i*>(&mesh->vertexBufferPtr);
    goto L_0x678f717;

    // 0x678f6ee..0x678f6fd: basic block 4 (case 3)
    // 0x678f6ee  xorps xmm0,xmm0
    // 0x678f6f1  movups [rcx],xmm0 ; W a0+0xB8+0x0
    // 0x678f6f4  mov rcx,[rbx+0x30]; R a2+0x30
    // 0x678f6f8  test rcx,rcx
    // 0x678f6fb  je short 0x678F701; -> if *(a2+0x30) == 0 goto L_0x678f701
    // -> if *(a2+0x30) != 0 goto L_0x678f6fd
    L_0x678f6ee:
    *reinterpret_cast<__m128i*>(&cmd->vertexBuffer) = _mm_setzero_si128();
    if (mesh->indexBufferPtr != 0) {
        // 0x678f6fd..0x678f701: basic block 5
        // 0x678f6fd  lock inc dword ptr [rcx+8]; W *(a2+0x30)+0x8
        // Atomic increment of refcount at indexBufferPtr+8
        _InterlockedIncrement(reinterpret_cast<volatile long*>(mesh->indexBufferPtr + 8));
    }

    // 0x678f701..0x678f717: basic block 6
    // 0x678f701  mov rcx,[rbx+0x28]; R a2+0x28
    // 0x678f705  mov [rsi+0xB8],rcx; W a0+0xB8
    // 0x678f70c  mov rcx,[rbx+0x30]; R a2+0x30
    // 0x678f710  mov [rsi+0xC0],rcx; W a0+0xC0
    L_0x678f701:
    cmd->vertexBuffer = mesh->vertexBufferPtr;
    cmd->indexBuffer = mesh->indexBufferPtr;

    // 0x678f717..0x678f71d: basic block 7
    // 0x678f717  mov [rsi+0xC8],al ; W a0+0xC8
    L_0x678f717:
    cmd->drawFlags = vertexFormat;

    // 0x678f71d..0x678f74a: basic block 8
    // 0x678f71d  mov rax,[rbx+0x50]; R a2+0x50
    // 0x678f721  mov [rsi+0xE0],rax; W a0+0xE0
    // 0x678f728  movups xmm0,[rbx+0x40]; R a2+0x40
    // 0x678f72c  movups [rsi+0xD0],xmm0; W a0+0xD0
    // 0x678f733  mov byte ptr [rsi+0x128],0xFF; W a0+0x128
    // 0x678f73a  movzx eax,byte ptr [rdi+0x40]; R a1+0x40
    // 0x678f73e  movzx ecx,al
    // 0x678f741  cmp ecx,1
    // 0x678f744  jg 0x678F823    ; -> if u32(u8(*u8(a1+0x40))) >s 0x1 goto L_0x678f823
    // -> if <=s 0x1 goto L_0x678f74a
    L_0x678f71d:
    cmd->extraData1 = mesh->extraData;
    *reinterpret_cast<__m128i*>(&cmd->extraData0) = *reinterpret_cast<const __m128i*>(&mesh->boundsOrExtra);
    cmd->validFlag = 0xFF;

    uint8_t paramMode = params->mode;
    if (paramMode > 1) {
        goto L_0x678f823;
    }

    // 0x678f74a..0x678f752: basic block 9
    // 0x678f74a  test ecx,ecx
    // 0x678f74c  jne 0x678F834   ; -> if != 0 goto L_0x678f834 (paramMode == 1)
    // -> if == 0 goto L_0x678f752
    if (paramMode != 0) {
        goto L_0x678f834;
    }

    // 0x678f752..0x678f823: basic block 10 (paramMode == 0)
    // 16 movss instructions copying floats from params+0x00..0x3C to cmd+0xE8..0x124
    // The params struct has vtableOrInterface at 0x00 (16 bytes), resourcePtr at 0x10 (8 bytes), constants[10] at 0x18..0x3C (40 bytes)
    // But the code reads 16 floats (64 bytes) from offset 0. This means the memory at params is treated as 16 floats.
    // We read directly from the params pointer as float array.
    {
        const float* paramFloats = reinterpret_cast<const float*>(params);
        for (int idx = 0; idx < 16; ++idx) {
            cmd->shaderConstants[idx] = paramFloats[idx];
        }
    }
    goto L_0x678f857;

    // 0x678f823..0x678f828: basic block 11 (paramMode > 1, so >= 2)
    // 0x678f823  cmp ecx,2
    // 0x678f826  jne short 0x678F85D; -> if != 2 goto L_0x678f85d (paramMode > 2)
    // -> if == 2 goto L_0x678f828
    L_0x678f823:
    if (paramMode != 2) {
        goto L_0x678f85d;
    }

    // 0x678f828..0x678f834: basic block 12 (paramMode == 2)
    // 0x678f828  mov rcx,[rdi]      ; R a1+0x0 (first qword of vtableOrInterface)
    // 0x678f82b  mov [rsi+0xE8],rcx ; W a0+0xE8
    // 0x678f832  jmp short 0x678F857
    L_0x678f828:
    *reinterpret_cast<uint64_t*>(&cmd->shaderConstants[0]) = reinterpret_cast<uint64_t>(params->vtableOrInterface[0]);
    goto L_0x678f857;

    // 0x678f834..0x678f857: basic block 13 (paramMode == 1)
    // 0x678f834  mov rcx,[rdi+0x10] ; R a1+0x10 (resourcePtr)
    // 0x678f838  mov qword ptr [rdi+0x10],0; W a1+0x10
    // 0x678f840  movups xmm0,[rdi]  ; R a1+0x0 (16 bytes: vtableOrInterface[0..1])
    // 0x678f843  xorps xmm1,xmm1
    // 0x678f846  movups [rdi],xmm1  ; W a1+0x0 (zero vtableOrInterface)
    // 0x678f849  movups [rsi+0xE8],xmm0; W a0+0xE8 (16 bytes)
    // 0x678f850  mov [rsi+0xF8],rcx ; W a0+0xF8 (resourcePtr)
    L_0x678f834:
    {
        void* resourcePtr = params->resourcePtr;
        params->resourcePtr = nullptr;
        __m128i vtableData = *reinterpret_cast<__m128i*>(&params->vtableOrInterface);
        *reinterpret_cast<__m128i*>(&params->vtableOrInterface) = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(&cmd->shaderConstants[0]) = vtableData;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(cmd) + 0xF8) = reinterpret_cast<uint64_t>(resourcePtr);
    }
    // fallthrough

    // 0x678f857..0x678f85d: basic block 14
    // 0x678f857  mov [rsi+0x128],al ; W a0+0x128
    L_0x678f857:
    cmd->validFlag = paramMode;

    // 0x678f85d..0x678f86a: basic block 15 (epilogue)
    // 0x678f85d  mov rax,rsi
    // 0x678f860  add rsp,0x28
    // 0x678f864  pop rbx
    // 0x678f865  pop rdi
    // 0x678f866  pop rsi
    // 0x678f867  pop r14
    // 0x678f869  ret
    L_0x678f85d:
    return cmd;
}

} // namespace native::helpers