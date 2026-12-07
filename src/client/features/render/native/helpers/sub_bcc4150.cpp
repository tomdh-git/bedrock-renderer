// LIFT 0xbcc4150 size 0x6a6 1.26.62.01 sub_bcc4150
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcc4150.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <xmmintrin.h>

namespace native::helpers {

LIFT_FN(sub_bcc4150, "sub_bcc4150", 0xbcc4150, sub_bcc4150, nullptr);

// Verbatim call instructions from the disassembly of [0xbcc4150, 0xbcc47f6) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbcc422c  call 0xEBCE390
0xbcc4263  call 0xBC60740
0xbcc42f9  call 0xBCC7CE0
0xbcc43dd  call 0xEBCE390
0xbcc4400  call 0xEBDBF10
0xbcc441b  call 0xEBDBF20
0xbcc448c  call 0xEBDBF10
0xbcc451e  call 0xEBDBF20
0xbcc456c  call 0xEBCE390
0xbcc45a3  call 0xBC60740
0xbcc4703  call 0xBC60740
0xbcc471e  call 0x78ED0
0xbcc472a  call 0xE938CB0
0xbcc47a2  call 0x7D7890
0xbcc47ac  call 0x9B250
0xbcc47b8  call 0xE935740
0xbcc47c4  call 0xE938D70
0xbcc47ce  call 0x1A2800
0xbcc47f0  call 0xEEC6D80
#endif

// Ranges: every instruction of [0xbcc4150, 0xbcc47f6) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_bcc4150(void* self, std::uint16_t argR8w, std::uint8_t argDL, void* a3, std::uint32_t a4) {
    // Declare all variables at function scope to avoid C2362 (initialization skipped by goto)
    StackFrame* frame = nullptr;
    DrawArgs* r15 = nullptr;
    MaterialState* r12 = nullptr;
    void* r13 = nullptr;
    void* rsi = nullptr;
    void* rdi = nullptr;
    DrawState* rbx = nullptr;
    RenderContext* r8 = nullptr;
    RenderContext2* r14_ctx = nullptr;
    VertexBuffer* r14_vb = nullptr;
    VertexData* r13_vertex = nullptr;
    ResourceHandle* rax_handle = nullptr;
    std::uint32_t eax = 0;
    std::uint32_t ebx = 0;
    std::uint32_t edx = 0;
    std::uint32_t esi = 0;
    std::uint32_t edi = 0;
    std::uint32_t ecx32 = 0;
    std::uint32_t r8d = 0;
    std::uint32_t r9d = 0;
    std::uint32_t r12d_32 = 0;
    std::uint32_t r15d = 0;
    std::uint8_t al = 0;
    std::uint8_t cl = 0;
    std::uint8_t dil = 0;
    std::uint8_t r14b = 0;
    uintptr_t rcx = 0;
    uintptr_t rdx = 0;
    void* rcx_ptr = nullptr;
    void* selfView = nullptr;
    uintptr_t r12_ptr = 0;
    constexpr std::uint64_t magic = 0xAAAAAAAB;
    std::uint32_t r9d_32 = 0;
    std::uint32_t r8d_32 = 0;
    std::uint32_t expected = 0;
    std::uint32_t expected2 = 0;
    std::uint32_t expected3 = 0;
    std::uint32_t* atomicPtr = nullptr;
    std::uint32_t* atomicPtr2 = nullptr;
    std::uint32_t* atomicPtr3 = nullptr;
    uintptr_t rdi64 = 0;
    uintptr_t r8_64 = 0;
    uintptr_t r15_64 = 0;
    uintptr_t rax_ptr = 0;
    void* rdx_ptr = nullptr;
    void* rcx_ptr2 = nullptr;
    void* rcx_ptr3 = nullptr;
    __m128 xmm0 = _mm_setzero_ps();

    // 0xbcc4150..0xbcc41a7: basic block 0
    // 0xbcc4150  push rbp
    // 0xbcc4151  push r15
    // 0xbcc4153  push r14
    // 0xbcc4155  push r13
    // 0xbcc4157  push r12
    // 0xbcc4159  push rsi
    // 0xbcc415a  push rdi
    // 0xbcc415b  push rbx
    // 0xbcc415c  sub rsp,0xB8
    // 0xbcc4163  lea rbp,[rsp+0x80]
    // 0xbcc416b  mov qword ptr [rbp+0x30],0xFFFFFFFFFFFFFFFE
    // 0xbcc4173  mov r15,r9
    // 0xbcc4176  mov [rbp+0x2A],r8w
    // 0xbcc417b  mov [rbp+0x2F],dl
    // 0xbcc417e  mov [rbp+0x20],rcx
    // 0xbcc4182  mov eax,[0x12AE28C8]
    // 0xbcc4188  mov ecx,[0x128767C8]
    // 0xbcc418e  mov rdx,gs:[0x58]
    // 0xbcc4197  mov rcx,[rdx+rcx*8]
    // 0xbcc419b  cmp eax,[rcx+4]
    // 0xbcc41a1  jg 0xBCC4723
    // -> if *u32(&data_12ae28c8) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xbcc4723
    // -> if *u32(&data_12ae28c8) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xbcc41a7
    // [open] translate statements for this block
    L_0xbcc4150:;
    frame = reinterpret_cast<StackFrame*>(reinterpret_cast<char*>(_AddressOfReturnAddress()) - 0x80); // rbp = rsp + 0x80
    frame->savedRBP = 0xFFFFFFFFFFFFFFFE;
    r15 = reinterpret_cast<DrawArgs*>(a3);
    frame->argR8w = argR8w;
    frame->argDL = argDL;
    frame->selfPtr = reinterpret_cast<uintptr_t>(self);
    eax = native::gameData<std::uint32_t>(0x12AE28C8);
    ecx32 = native::gameData<std::uint32_t>(0x128767C8);
    auto teb = reinterpret_cast<uintptr_t*>(__readgsqword(0x58));
    auto rcx_ptr_val = teb[ecx32];
    auto viewState = reinterpret_cast<ViewState*>(rcx_ptr_val);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(viewState->viewId)) {
        goto L_0xbcc4723;
    }

    // 0xbcc41a7..0xbcc41bb: basic block 1
    // 0xbcc41a7  mov r12,[rbp+0xA0]
    // 0xbcc41ae  test byte ptr [0x12ADFA51],8
    // 0xbcc41b5  jne 0xBCC42EC
    // -> if (*u8(&data_12adfa51) & 0x8) != 0 goto L_0xbcc42ec
    // -> if (*u8(&data_12adfa51) & 0x8) == 0 goto L_0xbcc41bb
    // [open] translate statements for this block
    L_0xbcc41a7:;
    r12 = reinterpret_cast<MaterialState*>(frame->a3Ptr);
    if (native::gameData<std::uint8_t>(0x12ADFA51) & 0x8) {
        goto L_0xbcc42ec;
    }

    // 0xbcc41bb..0xbcc41ca: basic block 2
    // 0xbcc41bb  cmp byte ptr [r12+0xF8],1
    // 0xbcc41c4  jne 0xBCC4346
    // -> if ? != 0x1 goto L_0xbcc4346
    // -> if ? == 0x1 goto L_0xbcc41ca
    // [open] translate statements for this block
    L_0xbcc41bb:;
    if (r12->valid != 1) {
        goto L_0xbcc4346;
    }

    // 0xbcc41ca..0xbcc41d8: basic block 3
    // 0xbcc41ca  mov r13,[r15]
    // 0xbcc41cd  mov al,1
    // 0xbcc41cf  test r13,r13
    // 0xbcc41d2  je 0xBCC470A
    // -> if ? == 0 goto L_0xbcc470a
    // -> if ? != 0 goto L_0xbcc41d8
    // [open] translate statements for this block
    L_0xbcc41ca:;
    r13 = r15->vertexBuffer;
    al = 1;
    if (r13 == nullptr) {
        goto L_0xbcc470a;
    }

    // 0xbcc41d8..0xbcc41fc: basic block 4
    // 0xbcc41d8  movzx eax,word ptr [r12+0xE8]
    // 0xbcc41e1  mov [rbp+0x2C],ax
    // 0xbcc41e5  cmp ax,0xFFFF
    // 0xbcc41e9  setne al
    // 0xbcc41ec  and al,[r12+0xEA]
    // 0xbcc41f4  cmp al,1
    // 0xbcc41f6  jne 0xBCC4346
    // -> if ? != 0x1 goto L_0xbcc4346
    // -> if ? == 0x1 goto L_0xbcc41fc
    // [open] translate statements for this block
    L_0xbcc41d8:;
    frame->argProgramHandle = r12->programHandle;
    al = (frame->argProgramHandle != 0xFFFF) ? 1 : 0;
    al &= r12->passFlags;
    if (al != 1) {
        goto L_0xbcc4346;
    }

    // 0xbcc41fc..0xbcc4209: basic block 5
    // 0xbcc41fc  mov rsi,[r15+8]
    // 0xbcc4200  xor eax,eax
    // 0xbcc4202  mov ebx,0xFFFF
    // 0xbcc4207  jmp short 0xBCC4274
    // -> if jmp goto L_0xbcc4274
    // [open] translate statements for this block
    L_0xbcc41fc:;
    rsi = r15->indexBuffer;
    eax = 0;
    ebx = 0xFFFF;
    goto L_0xbcc4274;

    // 0xbcc4209..0xbcc4210: basic block 6
    // 0xbcc4209  nop [rax]
    // -> if fallthrough goto L_0xbcc4210
    // [open] translate statements for this block
    L_0xbcc4209:;
    // nop - fallthrough

    // 0xbcc4210..0xbcc4231: basic block 7
    // 0xbcc4210  xor r8d,r8d
    // 0xbcc4213  cmp r12d,0xFFFF
    // 0xbcc421a  setne r8b
    // 0xbcc421e  shl r8d,6
    // 0xbcc4222  mov eax,r12d
    // 0xbcc4225  shl rax,6
    // 0xbcc4229  add rcx,rax
    // 0xbcc422c  call 0xEBCE390
    // -> if fallthrough goto L_0xbcc4231
    // [open] translate statements for this block
    L_0xbcc4210:;
    r8d = 0;
    r8d = (r12->materialFlags != 0xFFFF) ? 1 : 0;
    r8d <<= 6;
    eax = r12->materialFlags;
    rcx = reinterpret_cast<uintptr_t>(r12) + (static_cast<uintptr_t>(eax) << 6);
    reinterpret_cast<void(*)(uintptr_t, std::uint32_t)>(native::imageBase() + 0xEBCE390)(rcx, r8d);

    // 0xbcc4231..0xbcc4274: basic block 8
    // 0xbcc4231  or r14b,[rbp+0x2F]
    // 0xbcc4235  mov [r15+0x7C],r12d
    // 0xbcc4239  mov word ptr [r15+0x9E],1
    // 0xbcc4243  mov [rsp+0x28],r14b
    // 0xbcc4248  mov eax,[rbp+0xA8]
    // 0xbcc424e  mov [rsp+0x20],eax
    // 0xbcc4252  mov rcx,r15
    // 0xbcc4255  movzx edx,word ptr [rbp+0x2A]
    // 0xbcc4259  movzx r8d,word ptr [rbp+0x2C]
    // 0xbcc425e  mov r9w,0xFFFF
    // 0xbcc4263  call 0xBC60740
    // 0xbcc4268  mov rax,rdi
    // 0xbcc426b  cmp rdi,r13
    // 0xbcc426e  je 0xBCC4708
    // -> if ? == ? goto L_0xbcc4708
    // -> if ? != ? goto L_0xbcc4274
    // [open] translate statements for this block
    L_0xbcc4231:;
    r14b = frame->argDL;
    r15->submitFlags = r12->materialFlags;
    r15->indexCount = 1;
    frame->scratchArgFlags = r14b;
    eax = frame->a4Value;
    frame->scratchArgA4 = static_cast<std::uint8_t>(eax);
    // call sub_bc60740 (bgfx::Encoder::submit)
    reinterpret_cast<uintptr_t(*)(DrawArgs*, std::uint16_t, std::uint16_t, std::uint16_t)>(native::imageBase() + 0xBC60740)(r15, frame->argR8w, frame->argProgramHandle, 0xFFFF);
    rdi = r13;
    if (rdi == r13) {
        goto L_0xbcc4708;
    }

    // 0xbcc4274..0xbcc4295: basic block 9
    // 0xbcc4274  lea rdi,[rax+1]
    // 0xbcc4278  cmp rdi,r13
    // 0xbcc427b  setb r14b
    // 0xbcc427f  mov rcx,[rbp+0x20]
    // 0xbcc4283  mov rcx,[rcx]
    // 0xbcc4286  mov r15,[rcx+0x10]
    // 0xbcc428a  mov r12d,0
    // 0xbcc4290  test rsi,rsi
    // 0xbcc4293  je short 0xBCC4231
    // -> if ? == 0 goto L_0xbcc4231
    // -> if ? != 0 goto L_0xbcc4295
    // [open] translate statements for this block
    L_0xbcc4274:;
    rdi = reinterpret_cast<void*>(rax_ptr + 1);
    r14b = (rdi < r13) ? 1 : 0;
    rcx_ptr = reinterpret_cast<void*>(frame->selfPtr);
    selfView = *reinterpret_cast<void**>(rcx_ptr);
    r15 = *reinterpret_cast<DrawArgs**>(reinterpret_cast<uintptr_t>(selfView) + 0x10);
    r12->materialFlags = 0;
    if (rsi == nullptr) {
        goto L_0xbcc4231;
    }

    // 0xbcc4295..0xbcc42b0: basic block 10
    // 0xbcc4295  mov edx,eax
    // 0xbcc4297  shl rdx,6
    // 0xbcc429b  add rdx,rsi
    // 0xbcc429e  mov r8,[r15]
    // 0xbcc42a1  lea rcx,[r8+0x9457C0]
    // 0xbcc42a8  mov eax,[r8+0xD457C0]
    // 0xbcc42af  nop
    // -> if fallthrough goto L_0xbcc42b0
    // [open] translate statements for this block
    L_0xbcc4295:;
    edx = eax;
    rdx = (static_cast<uintptr_t>(edx) << 6) + reinterpret_cast<uintptr_t>(rsi);
    r8 = reinterpret_cast<RenderContext*>(r15);
    rcx = reinterpret_cast<uintptr_t>(r8) + 0x9457C0;
    eax = r8->drawCallCounter;

    // 0xbcc42b0..0xbcc42e2: basic block 11
    // 0xbcc42b0  mov r12d,eax
    // 0xbcc42b3  lea r9d,[r12+1]
    // 0xbcc42b8  cmp r9d,0xFFFF
    // 0xbcc42bf  cmovae r9d,ebx
    // 0xbcc42c3  cmp eax,0xFFFF
    // 0xbcc42c8  cmovae r9d,ebx
    // 0xbcc42cc  lock cmpxchg [r8+0xD457C0],r9d
    // 0xbcc42d5  cmp r12d,0xFFFF
    // 0xbcc42dc  je 0xBCC4210
    // -> if ? == 0xFFFF goto L_0xbcc4210
    // -> if ? != 0xFFFF goto L_0xbcc42e2
    // [open] translate statements for this block
    L_0xbcc42b0:;
    r12->materialFlags = static_cast<std::uint8_t>(eax);
    r9d = r12->materialFlags + 1;
    if (r9d >= 0xFFFF) r9d = ebx;
    if (eax >= 0xFFFF) r9d = ebx;
    atomicPtr = &r8->drawCallCounter;
    expected = r12->materialFlags;
    _InterlockedCompareExchange(reinterpret_cast<volatile long*>(atomicPtr), static_cast<long>(r9d), static_cast<long>(expected));
    if (r12->materialFlags == 0xFFFF) {
        goto L_0xbcc4210;
    }

    // 0xbcc42e2..0xbcc42e7: basic block 12
    // 0xbcc42e2  cmp r12d,eax
    // 0xbcc42e5  jne short 0xBCC42B0
    // -> if ? != ? goto L_0xbcc42b0
    // -> if ? == ? goto L_0xbcc42e7
    // [open] translate statements for this block
    L_0xbcc42e2:;
    if (r12->materialFlags != eax) {
        goto L_0xbcc42b0;
    }

    // 0xbcc42e7..0xbcc42ec: basic block 13
    // 0xbcc42e7  jmp 0xBCC4210
    // -> if jmp goto L_0xbcc4210
    // [open] translate statements for this block
    L_0xbcc42e7:;
    goto L_0xbcc4210;

    // 0xbcc42ec..0xbcc4308: basic block 14
    // 0xbcc42ec  lea r8,[0x12AE2888]
    // 0xbcc42f3  mov rdx,rbp
    // 0xbcc42f6  mov rcx,r12
    // 0xbcc42f9  call 0xBCC7CE0
    // 0xbcc42fe  cmp byte ptr [rbp+0x10],1
    // 0xbcc4302  jne 0xBCC41BB
    // -> if ? != 0x1 goto L_0xbcc41bb
    // -> if ? == 0x1 goto L_0xbcc4308
    // [open] translate statements for this block
    L_0xbcc42ec:;
    reinterpret_cast<void(*)(void*, StackFrame*, MaterialState*)>(native::imageBase() + 0xBCC7CE0)(
        reinterpret_cast<void*>(native::imageBase() + 0x12AE2888), frame, r12);
    if (frame->resultFlags != 1) {
        goto L_0xbcc41bb;
    }

    // 0xbcc4308..0xbcc4312: basic block 15
    // 0xbcc4308  cmp byte ptr [rbp+2],0
    // 0xbcc430c  je 0xBCC41BB
    // -> if ? == 0x0 goto L_0xbcc41bb
    // -> if ? != 0x0 goto L_0xbcc4312
    // [open] translate statements for this block
    L_0xbcc4308:;
    if (frame->savedPassFlags == 0) {
        goto L_0xbcc41bb;
    }

    // 0xbcc4312..0xbcc431d: basic block 16
    // 0xbcc4312  cmp word ptr [rbp],0xFFFF
    // 0xbcc4317  je 0xBCC41BB
    // -> if ? == -0x1 goto L_0xbcc41bb
    // -> if ? != -0x1 goto L_0xbcc431d
    // [open] translate statements for this block
    L_0xbcc4312:;
    if (frame->savedProgramHandle == 0xFFFF) {
        goto L_0xbcc41bb;
    }

    // 0xbcc431d..0xbcc4330: basic block 17
    // 0xbcc431d  movzx ecx,byte ptr [r12+0xF8]
    // 0xbcc4326  mov word ptr [rbp+0x2C],0xFFFF
    // 0xbcc432c  test cl,cl
    // 0xbcc432e  je short 0xBCC433D
    // -> if ? == 0 goto L_0xbcc433d
    // -> if ? != 0 goto L_0xbcc4330
    // [open] translate statements for this block
    L_0xbcc431d:;
    cl = r12->valid;
    frame->argProgramHandle = 0xFFFF;
    if (cl == 0) {
        goto L_0xbcc433d;
    }

    // 0xbcc4330..0xbcc433d: basic block 18
    // 0xbcc4330  movzx eax,word ptr [r12+0xE8]
    // 0xbcc4339  mov [rbp+0x2C],ax
    // -> if fallthrough goto L_0xbcc433d
    // [open] translate statements for this block
    L_0xbcc4330:;
    frame->argProgramHandle = r12->programHandle;

    // 0xbcc433d..0xbcc4346: basic block 19
    // 0xbcc433d  test byte ptr [0x12ADFA51],8
    // 0xbcc4344  jne short 0xBCC434D
    // -> if (*u8(&data_12adfa51) & 0x8) != 0 goto L_0xbcc434d
    // -> if (*u8(&data_12adfa51) & 0x8) == 0 goto L_0xbcc4346
    // [open] translate statements for this block
    L_0xbcc433d:;
    if ((native::gameData<std::uint8_t>(0x12ADFA51) & 0x8) != 0) {
        goto L_0xbcc434d;
    }

    // 0xbcc4346..0xbcc434d: basic block 20
    // 0xbcc4346  xor eax,eax
    // 0xbcc4348  jmp 0xBCC470A
    // -> if jmp goto L_0xbcc470a
    // [open] translate statements for this block
    L_0xbcc4346:;
    eax = 0;
    goto L_0xbcc470a;

    // 0xbcc434d..0xbcc4380: basic block 21
    // 0xbcc434d  xor cl,1
    // 0xbcc4350  or cl,[r12+0xEA]
    // 0xbcc4358  mov [rbp+0x29],cl
    // 0xbcc435b  mov r14,[r15]
    // 0xbcc435e  mov r13,[r15+8]
    // 0xbcc4362  mov rax,[rbp+0x20]
    // 0xbcc4366  mov rax,[rax]
    // 0xbcc4369  mov rbx,[rax+0x10]
    // 0xbcc436d  mov rcx,[rbx]
    // 0xbcc4370  mov eax,[rcx+0xD457C0]
    // 0xbcc4376  mov edx,0xFFFF
    // 0xbcc437b  nop [rax+rax]
    // -> if fallthrough goto L_0xbcc4380
    // [open] translate statements for this block
    L_0xbcc434d:;
    cl ^= 1;
    cl |= r12->passFlags;
    frame->branchFlags = cl;
    r14_vb = reinterpret_cast<VertexBuffer*>(r15->vertexBuffer);
    r13 = r15->indexBuffer;
    rcx_ptr = reinterpret_cast<void*>(frame->selfPtr);
    rcx_ptr = *reinterpret_cast<void**>(rcx_ptr);
    rbx = reinterpret_cast<DrawState*>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rcx_ptr) + 0x10));
    r8 = reinterpret_cast<RenderContext*>(rbx->renderContextPtr);
    eax = r8->drawCallCounter;
    edx = 0xFFFF;

    // 0xbcc4380..0xbcc43ae: basic block 22
    // 0xbcc4380  mov r12d,eax
    // 0xbcc4383  lea r8d,[r12+1]
    // 0xbcc4388  cmp r8d,0xFFFF
    // 0xbcc438f  cmovae r8d,edx
    // 0xbcc4393  cmp eax,0xFFFF
    // 0xbcc4398  cmovae r8d,edx
    // 0xbcc439c  lock cmpxchg [rcx+0xD457C0],r8d
    // 0xbcc43a5  cmp r12d,0xFFFF
    // 0xbcc43ac  je short 0xBCC43B3
    // -> if ? == 0xFFFF goto L_0xbcc43b3
    // -> if ? != 0xFFFF goto L_0xbcc43ae
    // [open] translate statements for this block
    L_0xbcc4380:;
    r12->materialFlags = static_cast<std::uint8_t>(eax);
    r8d = r12->materialFlags + 1;
    if (r8d >= 0xFFFF) r8d = edx;
    if (eax >= 0xFFFF) r8d = edx;
    atomicPtr2 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(r8) + 0xD457C0);
    expected2 = r12->materialFlags;
    _InterlockedCompareExchange(reinterpret_cast<volatile long*>(atomicPtr2), static_cast<long>(r8d), static_cast<long>(expected2));
    if (r12->materialFlags == 0xFFFF) {
        goto L_0xbcc43b3;
    }

    // 0xbcc43ae..0xbcc43b3: basic block 23
    // 0xbcc43ae  cmp r12d,eax
    // 0xbcc43b1  jne short 0xBCC4380
    // -> if ? != ? goto L_0xbcc4380
    // -> if ? == ? goto L_0xbcc43b3
    // [open] translate statements for this block
    L_0xbcc43ae:;
    if (r12->materialFlags != eax) {
        goto L_0xbcc4380;
    }

    // 0xbcc43b3..0xbcc4463: basic block 24
    // 0xbcc43b3  xor r8d,r8d
    // 0xbcc43b6  cmp r12d,0xFFFF
    // 0xbcc43bd  setne r8b
    // 0xbcc43c1  shl r8d,6
    // 0xbcc43c5  mov eax,r12d
    // 0xbcc43c8  shl rax,6
    // 0xbcc43cc  add rcx,rax
    // 0xbcc43cf  add rcx,0x9457C0
    // 0xbcc43d6  lea rdx,[0xF44C050]
    // 0xbcc43dd  call 0xEBCE390
    // 0xbcc43e2  mov [rbx+0x7C],r12d
    // 0xbcc43e6  mov word ptr [rbx+0x9E],1
    // 0xbcc43ef  mov rsi,[0x12AE1748]
    // 0xbcc43f6  lea r12,[rsi+0x1C0]
    // 0xbcc43fd  mov rcx,r12
    // 0xbcc4400  call 0xEBDBF10
    // 0xbcc4405  mov rax,[rsi+0x1CFD0C8]
    // 0xbcc440c  mov edi,[rax+0xDC57F4]
    // 0xbcc4412  mov esi,[0x12AE0DB0]
    // 0xbcc4418  mov rcx,r12
    // 0xbcc441b  call 0xEBDBF20
    // 0xbcc4420  nop
    // 0xbcc4421  mov ecx,edi
    // 0xbcc4423  mov eax,0xAAAAAAAB
    // 0xbcc4428  imul rcx,rax
    // 0xbcc442c  shr rcx,0x25
    // 0xbcc4430  shl ecx,4
    // 0xbcc4433  lea ecx,[rcx+rcx*2]
    // 0xbcc4436  mov edx,edi
    // 0xbcc4438  sub edx,ecx
    // 0xbcc443a  mov ecx,0x30
    // 0xbcc443f  sub ecx,edx
    // 0xbcc4441  test edx,edx
    // 0xbcc4443  cmove ecx,edx
    // 0xbcc4446  add ecx,edi
    // 0xbcc4448  lea edi,[r14+r14*2]
    // 0xbcc444c  shl edi,4
    // 0xbcc444f  add edi,ecx
    // 0xbcc4451  cmp edi,esi
    // 0xbcc4453  cmovae edi,esi
    // 0xbcc4456  mov rdx,r14
    // 0xbcc4459  shr rdx,0x20
    // 0xbcc445d  jne 0xBCC47D3
    // -> if flags(Shr ..) != goto L_0xbcc47d3
    // -> if flags(Shr ..) == goto L_0xbcc4463
    // [open] translate statements for this block
    L_0xbcc43b3:;
    r8d = 0;
    r8d = (r12->materialFlags != 0xFFFF) ? 1 : 0;
    r8d <<= 6;
    eax = r12->materialFlags;
    rcx = reinterpret_cast<uintptr_t>(r8) + (static_cast<uintptr_t>(eax) << 6) + 0x9457C0;
    reinterpret_cast<void(*)(uintptr_t, std::uint32_t)>(native::imageBase() + 0xEBCE390)(rcx, r8d);
    rbx->submitFlags = r12->materialFlags;
    rbx->indexCount2 = 1;
    r14_vb = reinterpret_cast<VertexBuffer*>(native::gameData<void*>(0x12AE1748));
    r12_ptr = reinterpret_cast<uintptr_t>(r14_vb) + 0x1C0;
    reinterpret_cast<void(*)(uintptr_t)>(native::imageBase() + 0xEBDBF10)(r12_ptr);
    rax_handle = reinterpret_cast<ResourceHandle*>(r14_vb->bufferHandle);
    edi = rax_handle->instanceCounter;
    esi = native::gameData<std::uint32_t>(0x12AE0DB0);
    reinterpret_cast<void(*)(uintptr_t)>(native::imageBase() + 0xEBDBF20)(r12_ptr);
    rdi64 = edi;
    rdi64 *= magic;
    rdi64 >>= 0x25;
    ecx32 = static_cast<std::uint32_t>(rdi64);
    ecx32 <<= 4;
    ecx32 = ecx32 + ecx32 * 2;
    edx = edi;
    edx -= ecx32;
    ecx32 = 0x30;
    ecx32 -= edx;
    if (edx == 0) {
        ecx32 = edx;
    }
    ecx32 += edi;
    rdi64 = reinterpret_cast<uintptr_t>(r14_vb) + reinterpret_cast<uintptr_t>(r14_vb) * 2;
    rdi64 <<= 4;
    edi = static_cast<std::uint32_t>(rdi64 + ecx32);
    if (edi >= esi) {
        edi = esi;
    }
    rdx = reinterpret_cast<uintptr_t>(r14_vb);
    if ((rdx >> 0x20) != 0) {
        goto L_0xbcc47d3;
    }

    // 0xbcc4463..0xbcc4472: basic block 25
    // 0xbcc4463  sub edi,ecx
    // 0xbcc4465  imul rdi,rax
    // 0xbcc4469  shr rdi,0x25
    // 0xbcc446d  cmp edi,r14d
    // 0xbcc4470  jae short 0xBCC447A
    // -> if ? >=u ? goto L_0xbcc447a
    // -> if ? <u ? goto L_0xbcc4472
    // [open] translate statements for this block
    L_0xbcc4463:;
    edi -= ecx32;
    rdi64 = edi;
    rdi64 *= magic;
    rdi64 >>= 0x25;
    edi = static_cast<std::uint32_t>(rdi64);
    if (edi >= static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(r14_vb))) {
        goto L_0xbcc447a;
    }

    // 0xbcc4472..0xbcc447a: basic block 26
    // 0xbcc4472  xor r15d,r15d
    // 0xbcc4475  jmp 0xBCC4524
    // -> if jmp goto L_0xbcc4524
    // [open] translate statements for this block
    L_0xbcc4472:;
    r15d = 0;
    goto L_0xbcc4524;

    // 0xbcc447a..0xbcc4524: basic block 27
    // 0xbcc447a  mov rsi,[0x12AE1748]
    // 0xbcc4481  lea rcx,[rsi+0x1C0]
    // 0xbcc4488  mov [rbp+0x18],rcx
    // 0xbcc448c  call 0xEBDBF10
    // 0xbcc4491  mov rax,[rsi+0x1CFD0C8]
    // 0xbcc4498  mov edx,[rax+0xDC57F4]
    // 0xbcc449e  mov ecx,0xAAAAAAAB
    // 0xbcc44a3  mov r8,rdx
    // 0xbcc44a6  imul r8,rcx
    // 0xbcc44aa  shr r8,0x25
    // 0xbcc44ae  shl r8d,4
    // 0xbcc44b2  lea r8d,[r8+r8*2]
    // 0xbcc44b6  mov r9d,edx
    // 0xbcc44b9  sub r9d,r8d
    // 0xbcc44bc  mov r12d,0x30
    // 0xbcc44c2  sub r12d,r9d
    // 0xbcc44c5  test r9d,r9d
    // 0xbcc44c8  cmove r12d,r9d
    // 0xbcc44cc  add r12d,edx
    // 0xbcc44cf  lea r15d,[rdi+rdi*2]
    // 0xbcc44d3  shl r15d,4
    // 0xbcc44d7  add r15d,r12d
    // 0xbcc44da  mov edx,[0x12AE0DB0]
    // 0xbcc44e0  cmp r15d,edx
    // 0xbcc44e3  cmovae r15d,edx
    // 0xbcc44e7  sub r15d,r12d
    // 0xbcc44ea  imul r15,rcx
    // 0xbcc44ee  shr r15,0x25
    // 0xbcc44f2  lea ecx,[r15+r15*2]
    // 0xbcc44f6  shl ecx,4
    // 0xbcc44f9  add ecx,r12d
    // 0xbcc44fc  mov [rax+0xDC57F4],ecx
    // 0xbcc4502  mov rax,[rsi+0x1CFD0C8]
    // 0xbcc4509  mov rax,[rax+0xDC5800]
    // 0xbcc4510  mov rsi,[rax]
    // 0xbcc4513  add rsi,r12
    // 0xbcc4516  mov di,[rax+0x12]
    // 0xbcc451a  mov rcx,[rbp+0x18]
    // 0xbcc451e  call 0xEBDBF20
    // 0xbcc4523  nop
    // -> if fallthrough goto L_0xbcc4524
    // [open] translate statements for this block
    L_0xbcc447a:;
    r14_vb = reinterpret_cast<VertexBuffer*>(native::gameData<void*>(0x12AE1748));
    rcx = reinterpret_cast<uintptr_t>(r14_vb) + 0x1C0;
    frame->ctxPtr = rcx;
    reinterpret_cast<void(*)(uintptr_t)>(native::imageBase() + 0xEBDBF10)(rcx);
    rax_handle = reinterpret_cast<ResourceHandle*>(r14_vb->bufferHandle);
    edx = rax_handle->instanceCounter;
    r8_64 = edx;
    r8_64 *= magic;
    r8_64 >>= 0x25;
    r8d_32 = static_cast<std::uint32_t>(r8_64);
    r8d_32 <<= 4;
    r8d_32 = r8d_32 + r8d_32 * 2;
    r9d_32 = edx;
    r9d_32 -= r8d_32;
    r12d_32 = 0x30;
    r12d_32 -= r9d_32;
    if (r9d_32 == 0) {
        r12d_32 = r9d_32;
    }
    r12d_32 += edx;
    r15d = edi + edi * 2;
    r15d <<= 4;
    r15d += r12d_32;
    edx = native::gameData<std::uint32_t>(0x12AE0DB0);
    if (r15d >= edx) {
        r15d = edx;
    }
    r15d -= r12d_32;
    r15_64 = r15d;
    r15_64 *= magic;
    r15_64 >>= 0x25;
    ecx32 = static_cast<std::uint32_t>(r15_64) + static_cast<std::uint32_t>(r15_64) * 2;
    ecx32 <<= 4;
    ecx32 += r12d_32;
    rax_handle->instanceCounter = ecx32;
    rax_handle = reinterpret_cast<ResourceHandle*>(r14_vb->bufferHandle);
    r14_vb = reinterpret_cast<VertexBuffer*>(rax_handle->bufferPtr);
    r14_vb = reinterpret_cast<VertexBuffer*>(reinterpret_cast<uintptr_t>(r14_vb) + r12d_32);
    dil = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(rax_handle) + 0x12);
    rcx = frame->ctxPtr;
    reinterpret_cast<void(*)(uintptr_t)>(native::imageBase() + 0xEBDBF20)(rcx);

    // 0xbcc4524..0xbcc452e: basic block 28
    // 0xbcc4524  test byte ptr [rbp+0x29],1
    // 0xbcc4528  je 0xBCC47CE
    // -> if (? & 0x1) == 0 goto L_0xbcc47ce
    // -> if (? & 0x1) != 0 goto L_0xbcc452e
    // [open] translate statements for this block
    L_0xbcc4524:;
    if ((frame->branchFlags & 1) == 0) {
        goto L_0xbcc47ce;
    }

    // 0xbcc452e..0xbcc4537: basic block 29
    // 0xbcc452e  cmp r15d,r14d
    // 0xbcc4531  jae 0xBCC462C
    // -> if ? >=u ? goto L_0xbcc462c
    // -> if ? <u ? goto L_0xbcc4537
    // [open] translate statements for this block
    L_0xbcc452e:;
    if (r15d >= static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(r14_vb))) {
        goto L_0xbcc462c;
    }

    // 0xbcc4537..0xbcc4542: basic block 30
    // 0xbcc4537  cmp word ptr [rbp+0x2C],0xFFFF
    // 0xbcc453c  je 0xBCC4346
    // -> if ? == -0x1 goto L_0xbcc4346
    // -> if ? != -0x1 goto L_0xbcc4542
    // [open] translate statements for this block
    L_0xbcc4537:;
    if (frame->argProgramHandle == 0xFFFF) {
        goto L_0xbcc4346;
    }

    // 0xbcc4542..0xbcc454b: basic block 31
    // 0xbcc4542  xor eax,eax
    // 0xbcc4544  mov esi,0xFFFF
    // 0xbcc4549  jmp short 0xBCC45B4
    // -> if jmp goto L_0xbcc45b4
    // [open] translate statements for this block
    L_0xbcc4542:;
    eax = 0;
    esi = 0xFFFF;
    goto L_0xbcc45b4;

    // 0xbcc454b..0xbcc4550: basic block 32
    // 0xbcc454b  nop [rax+rax]
    // -> if fallthrough goto L_0xbcc4550
    // [open] translate statements for this block
    L_0xbcc454b:;
    // nop - fallthrough

    // 0xbcc4550..0xbcc4571: basic block 33
    // 0xbcc4550  xor r8d,r8d
    // 0xbcc4553  cmp r12d,0xFFFF
    // 0xbcc455a  setne r8b
    // 0xbcc455e  shl r8d,6
    // 0xbcc4562  mov eax,r12d
    // 0xbcc4565  shl rax,6
    // 0xbcc4569  add rcx,rax
    // 0xbcc456c  call 0xEBCE390
    // -> if fallthrough goto L_0xbcc4571
    // [open] translate statements for this block
    L_0xbcc4550:;
    r8d = 0;
    r8d = (r12->materialFlags != 0xFFFF) ? 1 : 0;
    r8d <<= 6;
    eax = r12->materialFlags;
    rcx = reinterpret_cast<uintptr_t>(r12) + (static_cast<uintptr_t>(eax) << 6);
    reinterpret_cast<void(*)(uintptr_t, std::uint32_t)>(native::imageBase() + 0xEBCE390)(rcx, r8d);

    // 0xbcc4571..0xbcc45b4: basic block 34
    // 0xbcc4571  or dil,[rbp+0x2F]
    // 0xbcc4575  mov [r15+0x7C],r12d
    // 0xbcc4579  mov word ptr [r15+0x9E],1
    // 0xbcc4583  mov [rsp+0x28],dil
    // 0xbcc4588  mov eax,[rbp+0xA8]
    // 0xbcc458e  mov [rsp+0x20],eax
    // 0xbcc4592  mov rcx,r15
    // 0xbcc4595  movzx edx,word ptr [rbp+0x2A]
    // 0xbcc4599  movzx r8d,word ptr [rbp+0x2C]
    // 0xbcc459e  mov r9w,0xFFFF
    // 0xbcc45a3  call 0xBC60740
    // 0xbcc45a8  mov rax,rbx
    // 0xbcc45ab  cmp rbx,r14
    // 0xbcc45ae  je 0xBCC4708
    // -> if ? == ? goto L_0xbcc4708
    // -> if ? != ? goto L_0xbcc45b4
    // [open] translate statements for this block
    L_0xbcc4571:;
    dil = frame->argDL;
    r15->submitFlags = r12->materialFlags;
    r15->indexCount = 1;
    frame->scratchArgFlags = dil;
    eax = frame->a4Value;
    frame->scratchArgA4 = static_cast<std::uint8_t>(eax);
    reinterpret_cast<uintptr_t(*)(DrawArgs*, std::uint16_t, std::uint16_t, std::uint16_t)>(native::imageBase() + 0xBC60740)(r15, frame->argR8w, frame->argProgramHandle, 0xFFFF);
    rax_ptr = reinterpret_cast<uintptr_t>(rbx);
    if (reinterpret_cast<uintptr_t>(rbx) == reinterpret_cast<uintptr_t>(r14_vb)) {
        goto L_0xbcc4708;
    }

    // 0xbcc45b4..0xbcc45d5: basic block 35
    // 0xbcc45b4  lea rbx,[rax+1]
    // 0xbcc45b8  cmp rbx,r14
    // 0xbcc45bb  setb dil
    // 0xbcc45bf  mov rcx,[rbp+0x20]
    // 0xbcc45c3  mov rcx,[rcx]
    // 0xbcc45c6  mov r15,[rcx+0x10]
    // 0xbcc45ca  mov r12d,0
    // 0xbcc45d0  test r13,r13
    // 0xbcc45d3  je short 0xBCC4571
    // -> if ? == 0 goto L_0xbcc4571
    // -> if ? != 0 goto L_0xbcc45d5
    // [open] translate statements for this block
    L_0xbcc45b4:;
    rbx = reinterpret_cast<DrawState*>(rax_ptr + 1);
    dil = (reinterpret_cast<uintptr_t>(rbx) < reinterpret_cast<uintptr_t>(r14_vb)) ? 1 : 0;
    rcx_ptr2 = reinterpret_cast<void*>(frame->selfPtr);
    rcx_ptr2 = *reinterpret_cast<void**>(rcx_ptr2);
    r15 = *reinterpret_cast<DrawArgs**>(reinterpret_cast<uintptr_t>(rcx_ptr2) + 0x10);
    r12->materialFlags = 0;
    if (r13 == nullptr) {
        goto L_0xbcc4571;
    }

    // 0xbcc45d5..0xbcc45f0: basic block 36
    // 0xbcc45d5  mov edx,eax
    // 0xbcc45d7  shl rdx,6
    // 0xbcc45db  add rdx,r13
    // 0xbcc45de  mov r8,[r15]
    // 0xbcc45e1  lea rcx,[r8+0x9457C0]
    // 0xbcc45e8  mov eax,[r8+0xD457C0]
    // 0xbcc45ef  nop
    // -> if fallthrough goto L_0xbcc45f0
    // [open] translate statements for this block
    L_0xbcc45d5:;
    edx = eax;
    rdx = (static_cast<uintptr_t>(edx) << 6) + reinterpret_cast<uintptr_t>(r13);
    r14_ctx = reinterpret_cast<RenderContext2*>(r15);
    rcx = reinterpret_cast<uintptr_t>(r14_ctx) + 0x9457C0;
    eax = r14_ctx->drawCallCounter;

    // 0xbcc45f0..0xbcc4622: basic block 37
    // 0xbcc45f0  mov r12d,eax
    // 0xbcc45f3  lea r9d,[r12+1]
    // 0xbcc45f8  cmp r9d,0xFFFF
    // 0xbcc45ff  cmovae r9d,esi
    // 0xbcc4603  cmp eax,0xFFFF
    // 0xbcc4608  cmovae r9d,esi
    // 0xbcc460c  lock cmpxchg [r8+0xD457C0],r9d
    // 0xbcc4615  cmp r12d,0xFFFF
    // 0xbcc461c  je 0xBCC4550
    // -> if ? == 0xFFFF goto L_0xbcc4550
    // -> if ? != 0xFFFF goto L_0xbcc4622
    // [open] translate statements for this block
    L_0xbcc45f0:;
    r12->materialFlags = static_cast<std::uint8_t>(eax);
    r9d_32 = r12->materialFlags + 1;
    if (r9d_32 >= 0xFFFF) r9d_32 = esi;
    if (eax >= 0xFFFF) r9d_32 = esi;
    atomicPtr3 = &r14_ctx->drawCallCounter;
    expected3 = r12->materialFlags;
    _InterlockedCompareExchange(reinterpret_cast<volatile long*>(atomicPtr3), static_cast<long>(r9d_32), static_cast<long>(expected3));
    if (r12->materialFlags == 0xFFFF) {
        goto L_0xbcc4550;
    }

    // 0xbcc4622..0xbcc4627: basic block 38
    // 0xbcc4622  cmp r12d,eax
    // 0xbcc4625  jne short 0xBCC45F0
    // -> if ? != ? goto L_0xbcc45f0
    // -> if ? == ? goto L_0xbcc4627
    // [open] translate statements for this block
    L_0xbcc4622:;
    if (r12->materialFlags != eax) {
        goto L_0xbcc45f0;
    }

    // 0xbcc4627..0xbcc462c: basic block 39
    // 0xbcc4627  jmp 0xBCC4550
    // -> if jmp goto L_0xbcc4550
    // [open] translate statements for this block
    L_0xbcc4627:;
    goto L_0xbcc4550;

    // 0xbcc462c..0xbcc4635: basic block 40
    // 0xbcc462c  test r15d,r15d
    // 0xbcc462f  je 0xBCC46B8
    // -> if ? == 0 goto L_0xbcc46b8
    // -> if ? != 0 goto L_0xbcc4635
    // [open] translate statements for this block
    L_0xbcc462c:;
    if (r15d == 0) {
        goto L_0xbcc46b8;
    }

    // 0xbcc4635..0xbcc4640: basic block 41
    // 0xbcc4635  mov eax,r15d
    // 0xbcc4638  add r13,0x38
    // 0xbcc463c  xor ecx,ecx
    // 0xbcc463e  xchg ax,ax
    // -> if fallthrough goto L_0xbcc4640
    // [open] translate statements for this block
    L_0xbcc4635:;
    eax = r15d;
    r13_vertex = reinterpret_cast<VertexData*>(reinterpret_cast<uintptr_t>(r13) + 0x38);
    ecx32 = 0;

    // 0xbcc4640..0xbcc4649: basic block 42
    // 0xbcc4640  cmp r14,rcx
    // 0xbcc4643  je 0xBCC471E
    // -> if ? == ? goto L_0xbcc471e
    // -> if ? != ? goto L_0xbcc4649
    // [open] translate statements for this block
    L_0xbcc4640:;
    if (reinterpret_cast<uintptr_t>(r14_vb) == static_cast<uintptr_t>(rcx)) {
        goto L_0xbcc471e;
    }

    // 0xbcc4649..0xbcc46b8: basic block 43
    // 0xbcc4649  movsd xmm0,[r13-0x38]
    // 0xbcc464f  movsd xmm1,[r13-0x28]
    // 0xbcc4655  movsd xmm2,[r13-0x18]
    // 0xbcc465b  movsd xmm3,[r13-8]
    // 0xbcc4661  movaps xmm4,xmm3
    // 0xbcc4664  movlhps xmm4,xmm2
    // 0xbcc4667  movaps xmm5,xmm0
    // 0xbcc466a  unpcklps xmm5,xmm1
    // 0xbcc466d  shufps xmm5,xmm4,0x24
    // 0xbcc4671  unpcklps xmm2,xmm3
    // 0xbcc4674  shufps xmm1,xmm0,0x11
    // 0xbcc4678  shufps xmm1,xmm2,0xE2
    // 0xbcc467c  movss xmm0,[r13]
    // 0xbcc4682  movss xmm2,[r13-0x10]
    // 0xbcc4688  unpcklps xmm2,xmm0
    // 0xbcc468b  movss xmm0,[r13-0x20]
    // 0xbcc4691  movss xmm3,[r13-0x30]
    // 0xbcc4697  unpcklps xmm3,xmm0
    // 0xbcc469a  movlhps xmm3,xmm2
    // 0xbcc469d  movups [rsi+0x20],xmm3
    // 0xbcc46a1  movups [rsi+0x10],xmm1
    // 0xbcc46a5  movups [rsi],xmm5
    // 0xbcc46a8  inc rcx
    // 0xbcc46ab  add r13,0x40
    // 0xbcc46af  add rsi,0x30
    // 0xbcc46b3  cmp rax,rcx
    // 0xbcc46b6  jne short 0xBCC4640
    // -> if ? != ? goto L_0xbcc4640
    // -> if ? == ? goto L_0xbcc46b8
    // [open] translate statements for this block
    L_0xbcc4649:;
    for (std::uint32_t i = 0; i < eax; ++i) {
        double xmm0_d = *reinterpret_cast<double*>(reinterpret_cast<uintptr_t>(r13_vertex) - 0x38);
        double xmm1_d = *reinterpret_cast<double*>(reinterpret_cast<uintptr_t>(r13_vertex) - 0x28);
        double xmm2_d = *reinterpret_cast<double*>(reinterpret_cast<uintptr_t>(r13_vertex) - 0x18);
        double xmm3_d = *reinterpret_cast<double*>(reinterpret_cast<uintptr_t>(r13_vertex) - 0x8);
        *reinterpret_cast<__m128d*>(reinterpret_cast<uintptr_t>(rsi) + 0x20) = _mm_set_pd(xmm3_d, xmm2_d);
        *reinterpret_cast<__m128d*>(reinterpret_cast<uintptr_t>(rsi) + 0x10) = _mm_set_pd(xmm1_d, xmm0_d);
        float xmm0_f = *reinterpret_cast<float*>(r13_vertex);
        float xmm2_f = *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(r13_vertex) - 0x10);
        float xmm0_f2 = *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(r13_vertex) - 0x20);
        float xmm3_f = *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(r13_vertex) - 0x30);
        *reinterpret_cast<__m128*>(rsi) = _mm_set_ps(xmm3_f, xmm0_f2, xmm2_f, xmm0_f);
        rcx++;
        r13_vertex = reinterpret_cast<VertexData*>(reinterpret_cast<uintptr_t>(r13_vertex) + 0x40);
        rsi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x30);
    }

    // 0xbcc46b8..0xbcc46e0: basic block 44
    // 0xbcc46b8  mov [rbx+0x90],r12d
    // 0xbcc46bf  mov word ptr [rbx+0x98],0x30
    // 0xbcc46c8  mov [rbx+0x94],r15d
    // 0xbcc46cf  mov [rbx+0xB6],di
    // 0xbcc46d6  cmp byte ptr [rbp+2],0
    // 0xbcc46da  je 0xBCC47CE
    // -> if ? == 0x0 goto L_0xbcc47ce
    // -> if ? != 0x0 goto L_0xbcc46e0
    // [open] translate statements for this block
    L_0xbcc46b8:;
    rbx->drawState90 = r12->materialFlags;
    rbx->indexCount = 0x30;
    rbx->drawState94 = r15d;
    rbx->vertexStride = dil;
    if (frame->savedPassFlags == 0) {
        goto L_0xbcc47ce;
    }

    // 0xbcc46e0..0xbcc4708: basic block 45
    // 0xbcc46e0  movzx r8d,word ptr [rbp]
    // 0xbcc46e5  movzx eax,byte ptr [rbp+0x2F]
    // 0xbcc46e9  mov [rsp+0x28],al
    // 0xbcc46ed  mov eax,[rbp+0xA8]
    // 0xbcc46f3  mov [rsp+0x20],eax
    // 0xbcc46f7  mov rcx,rbx
    // 0xbcc46fa  movzx edx,word ptr [rbp+0x2A]
    // 0xbcc46fe  mov r9w,0xFFFF
    // 0xbcc4703  call 0xBC60740
    // -> if fallthrough goto L_0xbcc4708
    // [open] translate statements for this block
    L_0xbcc46e0:;
    r8d_32 = frame->savedProgramHandle;
    al = frame->argDL;
    frame->scratchArgFlags = al;
    eax = frame->a4Value;
    frame->scratchArgA4 = static_cast<std::uint8_t>(eax);
    reinterpret_cast<uintptr_t(*)(DrawState*, std::uint16_t, std::uint16_t, std::uint16_t)>(native::imageBase() + 0xBC60740)(rbx, frame->argR8w, frame->savedProgramHandle, 0xFFFF);

    // 0xbcc4708..0xbcc470a: basic block 46
    // 0xbcc4708  mov al,1
    // -> if fallthrough goto L_0xbcc470a
    // [open] translate statements for this block
    L_0xbcc4708:;
    al = 1;

    // 0xbcc470a..0xbcc471e: basic block 47
    // 0xbcc470a  add rsp,0xB8
    // 0xbcc4711  pop rbx
    // 0xbcc4712  pop rdi
    // 0xbcc4713  pop rsi
    // 0xbcc4714  pop r12
    // 0xbcc4716  pop r13
    // 0xbcc4718  pop r14
    // 0xbcc471a  pop r15
    // 0xbcc471c  pop rbp
    // 0xbcc471d  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xbcc470a:;
    return static_cast<uintptr_t>(al);

    // 0xbcc471e..0xbcc4723: basic block 48
    // 0xbcc471e  call 0x78ED0
    // -> if fallthrough goto L_0xbcc4723
    // [open] translate statements for this block
    L_0xbcc471e:;
    reinterpret_cast<void(*)()>(native::imageBase() + 0x78ED0)();

    // 0xbcc4723..0xbcc473c: basic block 49
    // 0xbcc4723  lea rcx,[0x12AE28C8]
    // 0xbcc472a  call 0xE938CB0
    // 0xbcc472f  cmp dword ptr [0x12AE28C8],0xFFFFFFFF
    // 0xbcc4736  jne 0xBCC41A7
    // -> if *u32(&data_12ae28c8) != -0x1 goto L_0xbcc41a7
    // -> if *u32(&data_12ae28c8) == -0x1 goto L_0xbcc473c
    // [open] translate statements for this block
    L_0xbcc4723:;
    reinterpret_cast<void(*)(std::uint32_t*)>(native::imageBase() + 0xE938CB0)(&native::gameData<std::uint32_t>(0x12AE28C8));
    if (native::gameData<std::uint32_t>(0x12AE28C8) != 0xFFFFFFFF) {
        goto L_0xbcc41a7;
    }

    // 0xbcc473c..0xbcc47ce: basic block 50
    // 0xbcc473c  mov qword ptr [rbp-0x38],0
    // 0xbcc4744  mov qword ptr [rbp-0x30],0xA
    // 0xbcc474c  mov qword ptr [rbp-0x28],0xF
    // 0xbcc4754  mov rax,[0xF5B7EC7]
    // 0xbcc475b  mov [rbp-0x40],rax
    // 0xbcc475f  movzx eax,word ptr [0xF5B7ECF]
    // 0xbcc4766  mov [rbp-0x38],ax
    // 0xbcc476a  xorps xmm0,xmm0
    // 0xbcc476d  movups [rbp-0x20],xmm0
    // 0xbcc4771  mov qword ptr [rbp-0x10],2
    // 0xbcc4779  mov qword ptr [rbp-8],0xF
    // 0xbcc4781  mov word ptr [rbp-0x20],0x6E4F
    // 0xbcc4787  lea rax,[rbp-0x40]
    // 0xbcc478b  mov [rbp-0x50],rax
    // 0xbcc478f  lea rax,[rbp]
    // 0xbcc4793  mov [rbp-0x48],rax
    // 0xbcc4797  lea rcx,[0x12AE2888]
    // 0xbcc479e  lea rdx,[rbp-0x50]
    // 0xbcc47a2  call 0x7D7890
    // 0xbcc47a7  nop
    // 0xbcc47a8  lea rcx,[rbp-0x40]
    // 0xbcc47ac  call 0x9B250
    // 0xbcc47b1  lea rcx,[0xBCC48B0]
    // 0xbcc47b8  call 0xE935740
    // 0xbcc47bd  lea rcx,[0x12AE28C8]
    // 0xbcc47c4  call 0xE938D70
    // 0xbcc47c9  jmp 0xBCC41A7
    // -> if jmp goto L_0xbcc41a7
    // [open] translate statements for this block
    L_0xbcc473c:;
    struct {
        uintptr_t field0;  // -0x40: string ptr "Instancing"
        uintptr_t field8;  // -0x38: length
        uintptr_t field10; // -0x30: 0xA
        uintptr_t field18; // -0x28: 0xF
        __m128 field20;    // -0x20: zeroed
        uintptr_t field30; // -0x10: 2
        uintptr_t field38; // -0x8: 0xF
        uintptr_t field40; // -0x50: pointer to field0
        uintptr_t field48; // -0x48: pointer to frame (rbp)
    } report;
    report.field0 = native::gameData<uintptr_t>(0xF5B7EC7);
    report.field8 = native::gameData<std::uint16_t>(0xF5B7ECF);
    report.field10 = 0xA;
    report.field18 = 0xF;
    report.field20 = _mm_setzero_ps();
    report.field30 = 2;
    report.field38 = 0xF;
    report.field40 = reinterpret_cast<uintptr_t>(&report.field0);
    report.field48 = reinterpret_cast<uintptr_t>(frame);
    reinterpret_cast<void(*)(void*, void*)>(native::imageBase() + 0x7D7890)(reinterpret_cast<void*>(native::imageBase() + 0x12AE2888), &report.field40);
    reinterpret_cast<void(*)(void*)>(native::imageBase() + 0x9B250)(&report.field0);
    reinterpret_cast<void(*)(void*)>(native::imageBase() + 0xE935740)(reinterpret_cast<void*>(native::imageBase() + 0xBCC48B0));
    reinterpret_cast<void(*)(std::uint32_t*)>(native::imageBase() + 0xE938D70)(&native::gameData<std::uint32_t>(0x12AE28C8));
    goto L_0xbcc41a7;

    // 0xbcc47ce..0xbcc47d3: basic block 51
    // 0xbcc47ce  call 0x1A2800
    // -> if fallthrough goto L_0xbcc47d3
    // [open] translate statements for this block
    L_0xbcc47ce:;
    reinterpret_cast<void(*)()>(native::imageBase() + 0x1A2800)();

    // 0xbcc47d3..0xbcc47f6: basic block 52
    // 0xbcc47d3  xorps xmm0,xmm0
    // 0xbcc47d6  movups [rbp-0x38],xmm0
    // 0xbcc47da  lea rax,[0xF08E738]
    // 0xbcc47e1  mov [rbp-0x40],rax
    // 0xbcc47e5  lea rdx,[0xFB3B080]
    // 0xbcc47ec  lea rcx,[rbp-0x40]
    // 0xbcc47f0  call 0xEEC6D80
    // 0xbcc47f5  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xbcc47d3:;
    xmm0 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(frame) - 0x38) = xmm0;
    rax_ptr = native::imageBase() + 0xF08E738;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(frame) - 0x40) = rax_ptr;
    rdx_ptr = reinterpret_cast<void*>(native::imageBase() + 0xFB3B080);
    rcx_ptr3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(frame) - 0x40);
    reinterpret_cast<void(*)(void*, void*)>(native::imageBase() + 0xEEC6D80)(rcx_ptr3, rdx_ptr);
    __debugbreak();
    return 0;
}

} // namespace native::helpers