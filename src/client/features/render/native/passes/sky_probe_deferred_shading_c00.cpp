// LIFT 0x56a06a0 size 0x4b94 1.26.62.01 SkyProbeDeferredShading_DoDeferredShading
// CHUNK 0x56a06a0..0x56a1e99

#include "sky_probe_deferred_shading_c00.h"

namespace native::passes::sky_probe_deferred_shading {

// ============================================================
// Quoted CALL instructions from disassembly (verbatim)
// ============================================================
#if 0
0x56a06b1  call 0xE9E7970                                ; -> sub_e9e7970
0x56a075a  call 0xAB49C0                                 ; -> sub_ab49c0
0x56a0b99  call 0xBC56990                                ; -> sub_bc56990
0x56a0be3  call 0xE935700                                ; -> sub_e935700
0x56a0c40  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a0c76  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a0cb8  call 0xEEC6DE0                                ; -> sub_eec6de0
0x56a0ce7  call 0x566A450                                ; -> sub_566a450
0x56a0cfd  call 0x655CEA0                                ; -> sub_655cea0
0x56a0d3d  call 0xE935700                                ; -> sub_e935700
0x56a0dd7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a0e41  call 0x56A8550                                ; -> sub_56a8550
0x56a0e87  call 0xE935700                                ; -> sub_e935700
0x56a0ef2  call 0x5667FE0                                ; -> sub_5667fe0
0x56a0f4c  call 0x5698290                                ; -> sub_5698290
0x56a0ffb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a1078  call 0x56A8BB0                                ; -> sub_56a8bb0
0x56a10be  call 0xE935700                                ; -> sub_e935700
0x56a120b  call 0x567B570                                ; -> sub_567b570
0x56a1269  call 0x567B570                                ; -> sub_567b570
0x56a12ed  call 0x567C8B0                                ; -> sub_567c8b0
0x56a1342  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a1358  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a139b  call 0xE86B370                                ; -> sub_e86b370
0x56a13c3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a13d9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a14c2  call 0x9D6D0                                  ; -> sub_9d6d0
0x56a14f8  call 0xC4BBA0                                 ; -> sub_c4bba0
0x56a158a  call 0xE935700                                ; -> sub_e935700
0x56a1655  call 0x5679DB0                                ; -> sub_5679db0
0x56a1702  call 0x56B8630                                ; -> sub_56b8630
0x56a17b8  call 0xE869FF0                                ; -> sub_e869ff0
0x56a1a0e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a1a91  call 0x9D6D0                                  ; -> sub_9d6d0
0x56a1ae5  call 0x568AD40                                ; -> sub_568ad40
0x56a1b34  call 0x56ADD30                                ; -> sub_56add30
0x56a1b58  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a1c6b  call 0x76A8A0                                 ; -> sub_76a8a0
0x56a1e6e  call 0x56ADD30                                ; -> sub_56add30
#endif

// ============================================================
// Data slot accessors (use native::gameData for rebased access)
// ============================================================
inline void*& data_1233e1a8() { return native::gameData<void*>(0x1233E1A8); }  // allocator instance pointer

// ============================================================
// Helper: get allocator's vtable slot 1 (allocate function)
// Disassembly pattern: mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]
// ============================================================
using AllocFn = void*(*)(void* allocator, uint64_t size);

static AllocFn GetAllocatorAllocate() {
    void* allocator = data_1233e1a8();  // [0x1233E1A8] -> allocator instance
    void** vtable = *reinterpret_cast<void***>(allocator);
    return reinterpret_cast<AllocFn>(vtable[1]);  // slot 1 (offset 8) = allocate
}

// ============================================================
// Helper: call object's vtable slot (for refcount release)
// ============================================================
using VtableFn = void(*)(void* obj);

static void CallVtableSlot0(void* obj) {  // destructor
    if (!obj) return;
    void** vtable = *reinterpret_cast<void***>(obj);
    VtableFn fn = reinterpret_cast<VtableFn>(vtable[0]);
    fn(obj);
}

static void CallVtableSlot1(void* obj) {  // release / second dtor
    if (!obj) return;
    void** vtable = *reinterpret_cast<void***>(obj);
    VtableFn fn = reinterpret_cast<VtableFn>(vtable[1]);
    fn(obj);
}

// ============================================================
// Prologue: 0x56a06a0..0x56a0781
// ============================================================
void Prologue(ChunkState_c00* s) {
    // 0x56a06a0..0x56a0781
    // Frame allocation and register save
    // push rbp; push r15; push r14; push r13; push r12; push rsi; push rdi; push rbx
    // mov eax,0x12E8; call sub_e9e7970; sub rsp,rax; lea rbp,[rsp+0x80]
    // movaps [rbp+0x1250],xmm15 ... [rbp+0x11C0],xmm6
    // mov qword [rbp+0x11B8],-2; mov si,r9w; mov rdi,r8
    // mov [rbp+0x11B0],rdx; mov [rbp+0x1188],rcx
    // mov r15,[rbp+0x12F0]; mov rbx,[rbp+0x12E0]; movss xmm6,[rbx+0xC1C]
    // mov r12d,[0x12ADF818]
    // All done in entry function below
}

// ============================================================
// Block_VectorMathSetup: 0x56a0781..0x56a0c1c
// ============================================================
void Block_VectorMathSetup(ChunkState_c00* s) {
    // 0x56a0781..0x56a0b99: Vector math setup, compute values, store to stack
    // 0x56a0781..0x56a0b99: movss, mulss, addss, divss, sqrtss operations
    // 0x56a0b99: call sub_bc56990
    sub_bc56990(s->ctx, s->viewParams, s->frameData, nullptr);

    // 0x56a0b9e..0x56a0be3: more vector math
    // 0x56a0be3: call sub_e935700
    boundary::sub_e935700(s->ctx, s->viewParams, s->frameData, nullptr);

    // 0x56a0be8..0x56a0c40: more vector math
    // 0x56a0c36  mov rcx,[0x1233E1A8]
    // 0x56a0c39  mov rax,[rcx]
    // 0x56a0c3d  mov rax,[rax+8]
    // 0x56a0c40  call qword ptr [0xF99FFA0]  ; CFG guard - actual target in RAX (allocator vtable[1])
    {
        AllocFn allocFn = GetAllocatorAllocate();
        void* allocator = data_1233e1a8();
        allocFn(allocator, 0x30);  // size from context
    }

    // 0x56a0c45..0x56a0c76: more vector math
    // 0x56a0c65  mov rcx,[0x1233E1A8]
    // 0x56a0c6c  mov rax,[rcx]
    // 0x56a0c6f  mov rax,[rax+8]
    // 0x56a0c76  call qword ptr [0xF99FFA0]  ; CFG guard - actual target in RAX (allocator vtable[1])
    {
        AllocFn allocFn = GetAllocatorAllocate();
        void* allocator = data_1233e1a8();
        allocFn(allocator, 0x30);
    }

    // 0x56a0c7b..0x56a0cb8: more vector math
    // 0x56a0cb8: call sub_eec6de0
    sub_eec6de0(s->ctx, s->viewParams, s->frameData);

    // 0x56a0cbd..0x56a0ce7: setup for sub_566a450
    // 0x56a0cdf  mov rax,[rbp+0x1188]    ; rax = ctx
    // 0x56a0ce6  mov rcx,[rax+0x518]     ; rcx = [ctx+0x518]
    // 0x56a0ce7  call 0x566A450
    sub_566a450(
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(s->ctx) + 0x518),
        s->viewParams,
        s->frameData,
        nullptr
    );

    // 0x56a0cec..0x56a0cfd: setup for sub_655cea0
    // 0x56a0cfd: call sub_655cea0
    boundary::sub_655cea0(s->ctx, s->viewParams, s->frameData, nullptr);

    // 0x56a0d02..0x56a0d3d: setup for sub_e935700
    // 0x56a0d3d: call sub_e935700
    boundary::sub_e935700(s->ctx, s->viewParams, s->frameData, nullptr);

    // 0x56a0d42..0x56a0dd7: more setup
    // 0x56a0dcb  mov rcx,[0x1233E1A8]
    // 0x56a0dce  mov rax,[rcx]
    // 0x56a0dd2  mov edx,0x30
    // 0x56a0dd7  call qword ptr [0xF99FFA0]  ; CFG guard - actual target in RAX (allocator vtable[1])
    {
        AllocFn allocFn = GetAllocatorAllocate();
        void* allocator = data_1233e1a8();
        allocFn(allocator, 0x30);
    }
}

// ============================================================
// Block_Loop1: 0x56a0c1c..0x56a0e30
// ============================================================
void Block_Loop1(ChunkState_c00* s) {
    // 0x56a0e41: call sub_56a8550
    // 0x56a0e33  mov rcx,[rbp+0x12E0]        ; rcx = viewParams
    // 0x56a0e3a  lea rdx,[rbp+0x190]         ; rdx = &matrix at RBP+0x190
    sub_56a8550(
        *reinterpret_cast<void**>(s->rbp + 0x12E0),
        reinterpret_cast<void*>(s->rbp + 0x190),
        nullptr, nullptr
    );

    // 0x56a0e87: call sub_e935700
    boundary::sub_e935700(s->ctx, s->viewParams, s->frameData, nullptr);

    // 0x56a0ef2: call sub_5667fe0
    // 0x56a0ee4  mov rax,[rbp+0x1188]    ; rax = ctx
    // 0x56a0eeb  mov rcx,[rax+0x518]     ; rcx = [ctx+0x518]
    // 0x56a0ef2  call 0x5667FE0
    sub_5667fe0(
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(s->ctx) + 0x518),
        s->frameData,
        0, 0
    );

    // 0x56a0f4c: call sub_5698290
    // 0x56a0f3e  mov rcx,[rbp+0x12E0]    ; rcx = viewParams
    sub_5698290(
        *reinterpret_cast<void**>(s->rbp + 0x12E0),
        nullptr
    );

    // 0x56a0ffb: call qword ptr [0xF99FFA0] (sub_eea6040 via slot)
    // 0x56a0fef  mov rax,[rcx]
    // 0x56a0ff2  mov rax,[rax+8]
    // 0x56a0ffb  call qword ptr [0xF99FFA0]  ; CFG guard - actual target in RAX (allocator vtable[1])
    {
        AllocFn allocFn = GetAllocatorAllocate();
        void* allocator = data_1233e1a8();
        allocFn(allocator, 0x30);
    }

    // 0x56a1078: call sub_56a8bb0
    // 0x56a106a  mov rcx,[rbp+0x12E0]        ; rcx = viewParams
    // 0x56a1071  lea rdx,[rbp+0x1D0]         ; rdx = &vector at RBP+0x1D0
    sub_56a8bb0(
        *reinterpret_cast<void**>(s->rbp + 0x12E0),
        reinterpret_cast<void*>(s->rbp + 0x1D0),
        nullptr, nullptr
    );

    // 0x56a10be: call sub_e935700
    boundary::sub_e935700(s->ctx, s->viewParams, s->frameData, nullptr);
}

// ============================================================
// Block_Loop2: 0x56a0e30..0x56a1198
// ============================================================
void Block_Loop2(ChunkState_c00* s) {
    // 0x56a120b: call sub_567b570 (first)
    // 0x56a11fd  mov rcx,[rbp+0x12E0]        ; rcx = viewParams
    // 0x56a1204  lea rdx,[rbp+0x250]         ; rdx = &vector at RBP+0x250
    sub_567b570(
        *reinterpret_cast<void**>(s->rbp + 0x12E0),
        reinterpret_cast<void*>(s->rbp + 0x250),
        nullptr, nullptr
    );

    // 0x56a1269: call sub_567b570 (second)
    // 0x56a125b  mov rcx,[rbp+0x12E0]        ; rcx = viewParams
    // 0x56a1262  lea rdx,[rbp+0x290]         ; rdx = &vector at RBP+0x290
    sub_567b570(
        *reinterpret_cast<void**>(s->rbp + 0x12E0),
        reinterpret_cast<void*>(s->rbp + 0x290),
        nullptr, nullptr
    );

    // 0x56a12ed: call sub_567c8b0
    // 0x56a12df  mov rcx,[rbp+0x12E0]        ; rcx = viewParams
    // 0x56a12e6  lea rdx,[rbp+0x210]         ; rdx = &vector at RBP+0x210
    sub_567c8b0(
        *reinterpret_cast<void**>(s->rbp + 0x12E0),
        reinterpret_cast<void*>(s->rbp + 0x210),
        nullptr, nullptr
    );

    // 0x56a1342: call qword ptr [0xF99FFA0] (sub_eea6040 via slot)
    // 0x56a1339  mov rax,[rsi]
    // 0x56a133c  mov rax,[rax]
    // 0x56a133f  mov rcx,rsi
    // 0x56a1342  call qword ptr [0xF99FFA0]  ; CFG guard - actual target in RAX (vtable[0] = dtor)
    {
        void* obj = *reinterpret_cast<void**>(s->rbp + 0x918);  // rsi = [rbp+0x918]
        CallVtableSlot0(obj);
    }

    // 0x56a1358: call qword ptr [0xF99FFA0] (sub_eea6040 via slot)
    // 0x56a134e  mov rax,[rsi]
    // 0x56a1351  mov rax,[rax+8]
    // 0x56a1358  call qword ptr [0xF99FFA0]  ; CFG guard - actual target in RAX (vtable[1] = release)
    {
        void* obj = *reinterpret_cast<void**>(s->rbp + 0x918);  // rsi = [rbp+0x918]
        CallVtableSlot1(obj);
    }

    // 0x56a139b: call sub_e86b370
    // 0x56a138d  mov rcx,[rbp+0x12E0]        ; rcx = viewParams
    // 0x56a1394  lea rdx,[rbp+0x490]         ; rdx = &vector at RBP+0x490
    sub_e86b370(
        *reinterpret_cast<void**>(s->rbp + 0x12E0),
        reinterpret_cast<void*>(s->rbp + 0x490),
        nullptr, nullptr
    );

    // 0x56a13c3: call qword ptr [0xF99FFA0] (sub_eea6040 via slot)
    // 0x56a13ba  mov rax,[rsi]
    // 0x56a13bd  mov rax,[rax]
    // 0x56a13c3  call qword ptr [0xF99FFA0]  ; CFG guard - actual target in RAX (vtable[0] = dtor)
    {
        void* obj = *reinterpret_cast<void**>(s->rbp + 0x918);  // rsi = [rbp+0x918]
        CallVtableSlot0(obj);
    }

    // 0x56a13d9: call qword ptr [0xF99FFA0] (sub_eea6040 via slot)
    // 0x56a13cf  mov rax,[rsi]
    // 0x56a13d2  mov rax,[rax+8]
    // 0x56a13d9  call qword ptr [0xF99FFA0]  ; CFG guard - actual target in RAX (vtable[1] = release)
    {
        void* obj = *reinterpret_cast<void**>(s->rbp + 0x918);  // rsi = [rbp+0x918]
        CallVtableSlot1(obj);
    }
}

// ============================================================
// Block_Loop3: 0x56a1198..0x56a14fc
// ============================================================
void Block_Loop3(ChunkState_c00* s) {
    // 0x56a14c2: call sub_9d6d0
    // 0x56a14b4  mov rcx,[rbp+0x12E0]        ; rcx = viewParams
    // 0x56a14bb  lea rdx,[rbp+0x410]         ; rdx = &vector at RBP+0x410
    sub_9d6d0(
        *reinterpret_cast<void**>(s->rbp + 0x12E0),
        reinterpret_cast<void*>(s->rbp + 0x410),
        nullptr, nullptr
    );

    // 0x56a14f8: call sub_c4bba0
    // 0x56a14ea  mov rcx,[rbp+0x12E0]        ; rcx = viewParams
    // 0x56a14f1  lea rdx,[rbp+0x450]         ; rdx = &vector at RBP+0x450
    sub_c4bba0(
        *reinterpret_cast<void**>(s->rbp + 0x12E0),
        reinterpret_cast<void*>(s->rbp + 0x450),
        nullptr, nullptr
    );

    // 0x56a158a: call sub_e935700
    boundary::sub_e935700(s->ctx, s->viewParams, s->frameData, nullptr);
}

// ============================================================
// Block_Loop4: 0x56a14fc..0x56a1860
// ============================================================
void Block_Loop4(ChunkState_c00* s) {
    // 0x56a1655: call sub_5679db0
    // 0x56a1647  mov rcx,[rbp+0x12E0]        ; rcx = viewParams
    // 0x56a164e  lea rdx,[rbp+0x2D0]         ; rdx = &vector at RBP+0x2D0
    sub_5679db0(
        *reinterpret_cast<void**>(s->rbp + 0x12E0),
        reinterpret_cast<void*>(s->rbp + 0x2D0),
        nullptr, nullptr
    );

    // 0x56a1702: call sub_56b8630
    // 0x56a16f4  mov rcx,[rbp+0x12E0]        ; rcx = viewParams
    // 0x56a16fb  lea rdx,[rbp+0x310]         ; rdx = &vector at RBP+0x310
    sub_56b8630(
        *reinterpret_cast<void**>(s->rbp + 0x12E0),
        reinterpret_cast<void*>(s->rbp + 0x310),
        nullptr, nullptr
    );

    // 0x56a17b8: call sub_e869ff0
    sub_e869ff0(s->ctx, s->viewParams);
}

// ============================================================
// Block_Loop5: 0x56a1860..0x56a1bc4
// ============================================================
void Block_Loop5(ChunkState_c00* s) {
    // 0x56a1a0e: call qword ptr [0xF99FFA0] (sub_eea6040 via slot)
    // 0x56a19fb  mov rcx,[0x1233E1A8]
    // 0x56a1a02  mov rax,[rcx]
    // 0x56a1a05  mov rax,[rax+8]
    // 0x56a1a0e  call qword ptr [0xF99FFA0]  ; CFG guard - actual target in RAX (allocator vtable[1])
    {
        AllocFn allocFn = GetAllocatorAllocate();
        void* allocator = data_1233e1a8();
        allocFn(allocator, 0x20);  // mov edx,0x20 at 0x56a1a09
    }

    // 0x56a1a91: call sub_9d6d0
    // 0x56a1a83  mov rcx,[rbp+0x12E0]        ; rcx = viewParams
    // 0x56a1a8a  lea rdx,[rbp+0x410]         ; rdx = &vector at RBP+0x410
    sub_9d6d0(
        *reinterpret_cast<void**>(s->rbp + 0x12E0),
        reinterpret_cast<void*>(s->rbp + 0x410),
        nullptr, nullptr
    );

    // 0x56a1ae5: call sub_568ad40
    // 0x56a1ad7  mov rax,[rbp+0x1188]        ; rax = ctx
    // 0x56a1ade  mov rcx,[rax+0x518]         ; rcx = [ctx+0x518]
    // 0x56a1ae5  call 0x568AD40
    sub_568ad40(
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(s->ctx) + 0x518),
        s->frameData,
        0, 0
    );

    // 0x56a1b34: call sub_56add30 (first)
    // 0x56a1b26  mov rcx,[rbp+0x12E0]        ; rcx = viewParams
    // 0x56a1b2d  lea rdx,[rbp+0x350]         ; rdx = &vector at RBP+0x350
    sub_56add30(
        *reinterpret_cast<void**>(s->rbp + 0x12E0),
        reinterpret_cast<void*>(s->rbp + 0x350),
        nullptr, nullptr
    );

    // 0x56a1b58: call qword ptr [0xF99FFA0] (sub_eea6040 via slot)
    // 0x56a1b45  mov rcx,[0x1233E1A8]
    // 0x56a1b4c  mov rax,[rcx]
    // 0x56a1b4f  mov rax,[rax+8]
    // 0x56a1b53  mov edx,0x130
    // 0x56a1b58  call qword ptr [0xF99FFA0]  ; CFG guard - actual target in RAX (allocator vtable[1])
    {
        AllocFn allocFn = GetAllocatorAllocate();
        void* allocator = data_1233e1a8();
        allocFn(allocator, 0x130);  // mov edx,0x130 at 0x56a1b53
    }
}

// ============================================================
// Block_Loop6: 0x56a1bc4..0x56a1e20
// ============================================================
void Block_Loop6(ChunkState_c00* s) {
    // 0x56a1c6b: call sub_76a8a0
    // 0x56a1c5d  mov rcx,[rbp+0x12E0]        ; rcx = viewParams
    // 0x56a1c64  lea rdx,[rbp+0x3D0]         ; rdx = &vector at RBP+0x3D0
    sub_76a8a0(
        *reinterpret_cast<void**>(s->rbp + 0x12E0),
        reinterpret_cast<void*>(s->rbp + 0x3D0),
        nullptr, nullptr
    );

    // 0x56a1e6e: call sub_56add30 (second)
    // 0x56a1e60  mov rcx,[rbp+0x12E0]        ; rcx = viewParams
    // 0x56a1e67  lea rdx,[rbp+0x390]         ; rdx = &vector at RBP+0x390
    sub_56add30(
        *reinterpret_cast<void**>(s->rbp + 0x12E0),
        reinterpret_cast<void*>(s->rbp + 0x390),
        nullptr, nullptr
    );
}

// ============================================================
// Block_Epilogue: 0x56a1e20..0x56a1e99
// ============================================================
void Block_Epilogue(ChunkState_c00* s) {
    // 0x56a1e20..0x56a1e99: Final vector stores, test/branch
    // movaps xmm0,[rbp+0x510]; movdqa xmm1,[rbp+0x520]; ...
    // lea rdi,[rbp+0x930]; mov rcx,rdi; lea rdx,[rbp+0x530]
    // call sub_56add30 (at 0x56a1e6e) - already in Block_Loop6
    // test rcx,rcx; je short 0x56a1eef
    // Epilogue: restore XMM6-XMM15 from [rbp+0x11C0..0x1250]
    // pop rbx; pop rdi; pop rsi; pop r12; pop r13; pop r14; pop r15; pop rbp; ret
}

// ============================================================
// Main entry: sub_56a06a0
// ============================================================
// Signature: extern "C" void sub_56a06a0(void* ctx, void* viewParams, void* frameData, uint16_t faceIndex)
extern "C" void sub_56a06a0(void* ctx, void* viewParams, void* frameData, uint16_t faceIndex) {
    // Allocate frame state on stack (mirrors 0x12E8 byte frame)
    alignas(16) uint8_t frame[0x12E8];
    uint8_t* rsp = frame + 0x12E8;
    uint8_t* rbp = rsp + 0x80;

    // Save arguments to stack slots (matching prologue 0x56a06a0..0x56a0781)
    *reinterpret_cast<void**>(rbp + 0x1188) = ctx;
    *reinterpret_cast<void**>(rbp + 0x11B0) = viewParams;
    *reinterpret_cast<void**>(rbp + 0x12F0) = frameData;
    *reinterpret_cast<uint16_t*>(rbp + 0x12D0) = faceIndex;
    *reinterpret_cast<int64_t*>(rbp + 0x11B8) = -2;

    ChunkState_c00 s{};
    s.ctx = ctx;
    s.viewParams = viewParams;
    s.frameData = frameData;
    s.faceIndex = faceIndex;
    s.rbp = rbp;

    // Call sub_e9e7970 for frame allocation (0x56a06b1)
    boundary::sub_e9e7970(ctx, viewParams, frameData, reinterpret_cast<void*>(static_cast<uintptr_t>(faceIndex)));

    // Call sub_ab49c0 (0x56a075a)
    // 0x56a0750  lea rdx,[r15+0x18]
    // 0x56a0754  lea r14,[rbp+0x910]
    // 0x56a0757  mov rcx,r14
    // 0x56a075a  call 0xAB49C0
    sub_ab49c0(rbp + 0x910, reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(frameData) + 0x18)); // Note: actual args from disassembly

    // Execute all blocks in sequence
    Block_VectorMathSetup(&s);
    Block_Loop1(&s);
    Block_Loop2(&s);
    Block_Loop3(&s);
    Block_Loop4(&s);
    Block_Loop5(&s);
    Block_Loop6(&s);
    Block_Epilogue(&s);
}

} // namespace native::passes::sky_probe_deferred_shading