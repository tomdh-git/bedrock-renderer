// LIFT 0x539b7c0 size 0x1c00 1.26.62.01 insert<BlockSelectionOverlayBlockEntity>
// CHUNK 0x539cf50..0x539d3c0

#include "FrameBuilder_insert_BlockSelectionOverlayBlockEntity_539b7c0.h"
#include "client/features/render/native/Lift.h"

namespace native {

// Verbatim call quotes for liftcheck verification (two spaces after address)
#if 0
0x539cf7d  call 0x68BB9A0
0x539cfbb  call qword ptr [0xF99FFA0]
0x539d029  call 0xE935700
0x539d067  call 0xE935700
0x539d07e  call 0xAAA6E0
0x539d09e  call qword ptr [0xF99FFA0]
0x539d0b4  call qword ptr [0xF99FFA0]
0x539d0c9  call 0xAAA420
0x539d0d6  call 0xE935700
0x539d0f6  call qword ptr [0xF99FFA0]
0x539d10c  call qword ptr [0xF99FFA0]
0x539d142  call qword ptr [0xF99FFA0]
0x539d15f  call qword ptr [0xF99FFA0]
0x539d19a  call qword ptr [0xF99FFA0]
0x539d1bb  call qword ptr [0xF99FFA0]
0x539d1d4  call 0x4DFB470
0x539d205  call 0x4DF0440
0x539d2b7  call qword ptr [0xF99FFA0]
0x539d2cd  call qword ptr [0xF99FFA0]
0x539d2e0  call 0x4DEA990
0x539d2fd  call 0x9BC830
0x539d30d  call 0x9BC830
0x539d32b  call qword ptr [0xF9A8C78]
0x539d338  call 0xE938CB0
0x539d39d  call 0x2FE330
0x539d3aa  call 0xE935740
0x539d3b6  call 0xE938D70
#endif

// Lift set callees (forward declared in header)
extern void sub_68bb9a0(void* rcx, void* rdx, void* r8);
extern void sub_e935700(void* rcx);
extern void sub_aaa6e0(void* rcx);
extern void sub_aaa420(void* rcx);
extern void sub_4dfb470(void* rcx);
extern void sub_4df0440(void* rcx);
extern void sub_4dea990(void* rcx);
extern void sub_2fe330(void* rcx, void* rdx, void* r8, void* r9);

void step_539cf50(ChunkState_539b7c0& s) {
    // Boundary function objects (resolved via Sigs.json at runtime) - function-local statics
    static Boundary<void*, void*> sub_9bc830("sub_9bc830");           // 0x9BC830 - alloc
    static Boundary<void, void*> sub_e938cb0("sub_e938cb0");          // 0xE938CB0 - os
    static Boundary<void, void*> sub_e935740("sub_e935740");          // 0xE935740 - os
    static Boundary<void, void*> sub_e938d70("sub_e938d70");          // 0xE938D70 - os
    using SubF9A8C78Fn = void(*)();
    static SubF9A8C78Fn* sub_f9a8c78_ptr = reinterpret_cast<SubF9A8C78Fn*>(imageBase() + 0xF9A8C78);
    uint8_t* rbp = static_cast<uint8_t*>(s.rbp);
    uint8_t* rsp = static_cast<uint8_t*>(s.rsp);

    // All locals declared up front to avoid goto-skips-initialization errors
    void* rdx = nullptr;
    void* rcx = nullptr;
    void* rdx2 = nullptr;
    uintptr_t diff = 0;
    uintptr_t diff2 = 0;
    void* rax2 = nullptr;
    void* rsi_addr = nullptr;
    void* rdi_val = nullptr;
    void* rdx3 = nullptr;
    void** vtable = nullptr;
    void* rsi_base = nullptr;
    void* r12_plus_8 = nullptr;

    // 0x539cf50..0x539cf53
    // 0x539cf50  mov rbx,[rbx]
    // 0x539cf53  cmp rbx,rsi
    s.rbx = *reinterpret_cast<void**>(s.rbx);
    if (s.rbx == s.rsi) goto loc_539cf85;

loc_539cf50:
    // 0x539cf50  mov rbx,[rbx]
    // 0x539cf53  cmp rbx,rsi
    s.rbx = *reinterpret_cast<void**>(s.rbx);
    if (s.rbx == s.rsi) goto loc_539cf85;

    // 0x539cf58..0x539cf60
    // 0x539cf58  mov rax,[rbx+0x20]
    // 0x539cf5c  cmp rax,[rbx+0x28]
    // 0x539cf60  je short 0x539CF50
    {
        void* rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(s.rbx) + 0x20);
        if (rax == *reinterpret_cast<void**>(static_cast<uint8_t*>(s.rbx) + 0x28)) {
            goto loc_539cf50;
        }
    }

    // 0x539cf62..0x539cf7d
    // 0x539cf62  lea r9,[rbx+0x18]
    // 0x539cf66  lea rax,[rbx+0x178]
    // 0x539cf6d  mov [rsp+0x20],rax
    // 0x539cf72  mov byte ptr [rsp+0x28],0
    // 0x539cf77  mov rdx,rdi
    // 0x539cf7a  mov r8,r14
    // 0x539cf7d  call 0x68BB9A0
    {
        void* r9 = static_cast<uint8_t*>(s.rbx) + 0x18;
        void* rax = static_cast<uint8_t*>(s.rbx) + 0x178;
        *reinterpret_cast<void**>(rsp + 0x20) = rax;
        *reinterpret_cast<uint8_t*>(rsp + 0x28) = 0;
        sub_68bb9a0(s.rdi, s.r14, r9);
    }

    // 0x539cf82..0x539cf83
    // 0x539cf82  nop
    // 0x539cf83  jmp short 0x539CF50
    goto loc_539cf50;

loc_539cf85:
    // 0x539cf85  mov rdi,[rbp+0x510]
    // 0x539cf8c  test rdi,rdi
    // 0x539cf8f  mov rbx,[rbp+0x620]
    // 0x539cf96  je 0x539D02E
    s.rdi = *reinterpret_cast<void**>(rbp + Chunk539cf50FrameOffsets::SLOT_510);
    s.rbx = *reinterpret_cast<void**>(rbp + Chunk539cf50FrameOffsets::SLOT_620);
    if (s.rdi == nullptr) goto loc_539d02e;

    // 0x539cf9c..0x539cfa6
    // 0x539cf9c  mov rsi,[rbp+0x518]
    // 0x539cfa3  cmp rdi,rsi
    // 0x539cfa6  jne short 0x539CFD2
    s.rsi = *reinterpret_cast<void**>(rbp + Chunk539cf50FrameOffsets::SLOT_518);
    if (s.rdi != s.rsi) goto loc_539cfd2;

    // 0x539cfa8..0x539cfaa
    // 0x539cfa8  jmp short 0x539CFF7
    // 0x539cfaa  nop [rax+rax]
    goto loc_539cff7;

loc_539cfb0:
    // 0x539cfb0  mov rcx,[rdi+0x28]
    // 0x539cfb4  mov rax,[rdi+0x30]
    // 0x539cfb8  mov rax,[rax]
    {
        void* rax = *reinterpret_cast<void**>(*reinterpret_cast<void**>(static_cast<uint8_t*>(s.rdi) + 0x30));
        (void)rax;

    // 0x539cfbb..0x539cfbb
    // 0x539cfbb  call qword ptr [0xF99FFA0]
        vtable = *reinterpret_cast<void***>(s.rdi);
        {
            void (*dtor)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0]);
            dtor(s.rdi);
        }
    }

    // 0x539cfc1..0x539cfcd
    // 0x539cfc1  mov qword ptr [rdi+0x38],0
    // 0x539cfc9  add rdi,0x40
    // 0x539cfcd  cmp rdi,rsi
    // 0x539cfd0  je short 0x539CFF0
    *reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(s.rdi) + 0x38) = 0;
    s.rdi = static_cast<uint8_t*>(s.rdi) + 0x40;
    if (s.rdi == s.rsi) goto loc_539cff0;

loc_539cfd2:
    // 0x539cfd2  mov rax,[rdi+0x38]
    // 0x539cfd6  and eax,3
    // 0x539cfd9  cmp rax,1
    // 0x539cfdd  je short 0x539CFB0
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(s.rdi) + 0x38) & 3u;
        if (eax == 1) goto loc_539cfb0;

    // 0x539cfdf..0x539cfe2
    // 0x539cfdf  cmp eax,2
    // 0x539cfe2  jne short 0x539CFC1
        if (eax != 2) goto loc_539cfc1;

    // 0x539cfe4..0x539cfee
    // 0x539cfe4  mov rax,[rdi+0x30]
    // 0x539cfe8  mov rax,[rax]
    // 0x539cfeb  mov rcx,rdi
    // 0x539cfee  jmp short 0x539CFBB
        void* rax = *reinterpret_cast<void**>(*reinterpret_cast<void**>(static_cast<uint8_t*>(s.rdi) + 0x30));
        (void)rax;
        vtable = *reinterpret_cast<void***>(s.rdi);
        {
            void (*dtor)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0]);
            dtor(s.rdi);
        }
    }

loc_539cfc1:
    // 0x539cfc1  mov qword ptr [rdi+0x38],0
    // 0x539cfc9  add rdi,0x40
    // 0x539cfcd  cmp rdi,rsi
    // 0x539cfd0  je short 0x539CFF0
    *reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(s.rdi) + 0x38) = 0;
    s.rdi = static_cast<uint8_t*>(s.rdi) + 0x40;
    if (s.rdi == s.rsi) goto loc_539cff0;

loc_539cff0:
    // 0x539cff0  mov rdi,[rbp+0x510]
    s.rdi = *reinterpret_cast<void**>(rbp + Chunk539cf50FrameOffsets::SLOT_510);

loc_539cff7:
    // 0x539cff7  mov rdx,[rbp+0x520]
    // 0x539cffe  sub rdx,rdi
    rdx = *reinterpret_cast<void**>(rbp + Chunk539cf50FrameOffsets::SLOT_520);

    // 0x539d001..0x539d008
    // 0x539d001  cmp rdx,0x1000
    // 0x539d008  jb short 0x539D026
    diff = reinterpret_cast<uintptr_t>(rdx) - reinterpret_cast<uintptr_t>(s.rdi);
    if (diff < 0x1000) goto loc_539d026;

    // 0x539d00a..0x539d015
    // 0x539d00a  mov rax,[rdi-8]
    // 0x539d00e  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x539d012  sub rdi,rax
    // 0x539d015  cmp rdi,0x20
    // 0x539d019  jae 0x539D318
    {
        void* rax = *reinterpret_cast<void**>(static_cast<uint8_t*>(s.rdi) - 8);
        s.rdi = static_cast<uint8_t*>(s.rdi) - 8;
        s.rdi = static_cast<uint8_t*>(s.rdi) - reinterpret_cast<uintptr_t>(rax);
        if (reinterpret_cast<uintptr_t>(s.rdi) >= 0x20) goto loc_539d318;

    // 0x539d01f..0x539d023
    // 0x539d01f  or rdx,0x27
    // 0x539d023  mov rdi,rax
        s.rdi = rax;
    }

loc_539d026:
    // 0x539d026  mov rcx,rdi
    // 0x539d029  call 0xE935700
    sub_e935700(s.rdi);

loc_539d02e:
    // 0x539d02e  mov rcx,[rbp+0x68]
    // 0x539d032  test rcx,rcx
    // 0x539d035  je short 0x539D07A
    rcx = *reinterpret_cast<void**>(rbp + 0x68);
    if (rcx == nullptr) goto loc_539d07a;

    // 0x539d037..0x539d03e
    // 0x539d037  mov rdx,[rbp+0x78]
    // 0x539d03b  sub rdx,rcx
    // 0x539d03e  cmp rdx,0x1000
    // 0x539d045  jb short 0x539D063
    rdx2 = *reinterpret_cast<void**>(rbp + 0x78);
    diff2 = reinterpret_cast<uintptr_t>(rdx2) - reinterpret_cast<uintptr_t>(rcx);
    if (diff2 < 0x1000) goto loc_539d063;

    // 0x539d047..0x539d052
    // 0x539d047  mov rax,[rcx-8]
    // 0x539d04b  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x539d04f  sub rcx,rax
    // 0x539d052  cmp rcx,0x20
    // 0x539d056  jae 0x539D318
    {
        rax2 = *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx) - 8);
        rcx = static_cast<uint8_t*>(rcx) - 8;
        rcx = static_cast<uint8_t*>(rcx) - reinterpret_cast<uintptr_t>(rax2);
        if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) goto loc_539d318;

    // 0x539d05c..0x539d060
    // 0x539d05c  add rdx,0x27
    // 0x539d060  mov rcx,rax
        rcx = rax2;
    }

loc_539d063:
    // 0x539d063  lea rsi,[rbp+0x68]
    // 0x539d067  call 0xE935700
    sub_e935700(rcx);

    // 0x539d06c..0x539d072
    // 0x539d06c  xorps xmm0,xmm0
    // 0x539d06f  movups [rsi],xmm0
    // 0x539d072  mov qword ptr [rsi+0x10],0
    {
        rsi_addr = rbp + 0x68;
        *reinterpret_cast<uint64_t*>(rsi_addr) = 0;
        *reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(rsi_addr) + 0x10) = 0;
    }

loc_539d07a:
    // 0x539d07a  lea rcx,[rbp+0x58]
    // 0x539d07e  call 0xAAA6E0
    sub_aaa6e0(rbp + Chunk539cf50FrameOffsets::SLOT_58);

    // 0x539d083..0x539d08d
    // 0x539d083  mov rdi,[rbp+0x4B8]
    // 0x539d08a  test rdi,rdi
    // 0x539d08d  je short 0x539D0BA
    s.rdi = *reinterpret_cast<void**>(rbp + Chunk539cf50FrameOffsets::SLOT_4B8);
    if (s.rdi == nullptr) goto loc_539d0ba;

    // 0x539d08f..0x539d093
    // 0x539d08f  lock dec dword ptr [rdi+8]
    // 0x539d093  jne short 0x539D0BA
    {
        uint32_t* ref1 = reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(s.rdi) + 8);
        if (_InterlockedDecrement(ref1) != 0) goto loc_539d0ba;

    // 0x539d095..0x539d09e
    // 0x539d095  mov rax,[rdi]
    // 0x539d098  mov rax,[rax]
    // 0x539d09b  mov rcx,rdi
    // 0x539d09e  call qword ptr [0xF99FFA0]
        vtable = *reinterpret_cast<void***>(s.rdi);
        {
            void (*dtor0)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0]);
            dtor0(s.rdi);
        }

    // 0x539d0a4..0x539d0a8
    // 0x539d0a4  lock dec dword ptr [rdi+0xC]
    // 0x539d0a8  jne short 0x539D0BA
        uint32_t* ref2 = reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(s.rdi) + 0xC);
        if (_InterlockedDecrement(ref2) != 0) goto loc_539d0ba;

    // 0x539d0aa..0x539d0b4
    // 0x539d0aa  mov rax,[rdi]
    // 0x539d0ad  mov rax,[rax+8]
    // 0x539d0b1  mov rcx,rdi
    // 0x539d0b4  call qword ptr [0xF99FFA0]
        vtable = *reinterpret_cast<void***>(s.rdi);
        {
            void (*dtor1)(void*) = reinterpret_cast<void(*)(void*)>(vtable[1]);
            dtor1(s.rdi);
        }
    }

loc_539d0ba:
    // 0x539d0ba  mov rsi,[rbp+0x580]
    // 0x539d0c1  test rsi,rsi
    // 0x539d0c4  je short 0x539D0DB
    s.rsi = *reinterpret_cast<void**>(rbp + Chunk539cf50FrameOffsets::SLOT_580);
    if (s.rsi == nullptr) goto loc_539d0db;

    // 0x539d0c6..0x539d0c9
    // 0x539d0c6  mov rcx,rsi
    // 0x539d0c9  call 0xAAA420
    sub_aaa420(s.rsi);

    // 0x539d0ce..0x539d0d6
    // 0x539d0ce  mov edx,0x58
    // 0x539d0d3  mov rcx,rsi
    // 0x539d0d6  call 0xE935700
    sub_e935700(s.rsi);

loc_539d0db:
    // 0x539d0db  mov rdi,[rbp+0x568]
    // 0x539d0e2  test rdi,rdi
    // 0x539d0e5  je short 0x539D112
    s.rdi = *reinterpret_cast<void**>(rbp + Chunk539cf50FrameOffsets::SLOT_568);
    if (s.rdi == nullptr) goto loc_539d112;

    // 0x539d0e7..0x539d0eb
    // 0x539d0e7  lock dec dword ptr [rdi+8]
    // 0x539d0eb  jne short 0x539D112
    {
        uint32_t* ref1 = reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(s.rdi) + 8);
        if (_InterlockedDecrement(ref1) != 0) goto loc_539d112;

    // 0x539d0ed..0x539d0f6
    // 0x539d0ed  mov rax,[rdi]
    // 0x539d0f0  mov rax,[rax]
    // 0x539d0f3  mov rcx,rdi
    // 0x539d0f6  call qword ptr [0xF99FFA0]
        vtable = *reinterpret_cast<void***>(s.rdi);
        {
            void (*dtor0)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0]);
            dtor0(s.rdi);
        }

    // 0x539d0fc..0x539d100
    // 0x539d0fc  lock dec dword ptr [rdi+0xC]
    // 0x539d100  jne short 0x539D112
        uint32_t* ref2 = reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(s.rdi) + 0xC);
        if (_InterlockedDecrement(ref2) != 0) goto loc_539d112;

    // 0x539d102..0x539d10c
    // 0x539d102  mov rax,[rdi]
    // 0x539d105  mov rax,[rax+8]
    // 0x539d109  mov rcx,rdi
    // 0x539d10c  call qword ptr [0xF99FFA0]
        vtable = *reinterpret_cast<void***>(s.rdi);
        {
            void (*dtor1)(void*) = reinterpret_cast<void(*)(void*)>(vtable[1]);
            dtor1(s.rdi);
        }
    }

loc_539d112:
    // 0x539d112  xorps xmm0,xmm0
    // 0x539d115  mov rdi,[rbp+0x458]
    // 0x539d11c  movups [rbp+0x450],xmm0
    {
        rdi_val = *reinterpret_cast<void**>(rbp + Chunk539cf50FrameOffsets::SLOT_458);
        *reinterpret_cast<uint64_t*>(rbp + Chunk539cf50FrameOffsets::SLOT_450) = 0;
        *reinterpret_cast<uint64_t*>(rbp + Chunk539cf50FrameOffsets::SLOT_450 + 8) = 0;
        s.rdi = rdi_val;
    }

    // 0x539d123..0x539d12d
    // 0x539d123  test rdi,rdi
    // 0x539d126  mov rdx,[rbp+0x5A0]
    // 0x539d12d  je 0x539BFA2
    rdx3 = *reinterpret_cast<void**>(rbp + Chunk539cf50FrameOffsets::SLOT_5A0);
    if (s.rdi == nullptr) return;

    // 0x539d133..0x539d137
    // 0x539d133  lock dec dword ptr [rdi+8]
    // 0x539d137  jne short 0x539D16C
    {
        uint32_t* ref1 = reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(s.rdi) + 8);
        if (_InterlockedDecrement(ref1) != 0) goto loc_539d16c;

    // 0x539d139..0x539d142
    // 0x539d139  mov rax,[rdi]
    // 0x539d13c  mov rax,[rax]
    // 0x539d13f  mov rcx,rdi
    // 0x539d142  call qword ptr [0xF99FFA0]
        vtable = *reinterpret_cast<void***>(s.rdi);
        {
            void (*dtor0)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0]);
            dtor0(s.rdi);
        }

    // 0x539d148..0x539d153
    // 0x539d148  mov rdx,[rbp+0x5A0]
    // 0x539d14f  lock dec dword ptr [rdi+0xC]
    // 0x539d153  jne short 0x539D16C
        (void)rdx3;
        uint32_t* ref2 = reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(s.rdi) + 0xC);
        if (_InterlockedDecrement(ref2) != 0) goto loc_539d16c;

    // 0x539d155..0x539d15f
    // 0x539d155  mov rax,[rdi]
    // 0x539d158  mov rax,[rax+8]
    // 0x539d15c  mov rcx,rdi
    // 0x539d15f  call qword ptr [0xF99FFA0]
        vtable = *reinterpret_cast<void***>(s.rdi);
        {
            void (*dtor1)(void*) = reinterpret_cast<void(*)(void*)>(vtable[1]);
            dtor1(s.rdi);
        }
    }

    // 0x539d165
    // 0x539d165  mov rdx,[rbp+0x5A0]
    rdx3 = *reinterpret_cast<void**>(rbp + Chunk539cf50FrameOffsets::SLOT_5A0);

loc_539d16c:
    // 0x539d16c  mov rdi,[rbp+0x458]
    // 0x539d173  mov qword ptr [rbp+0x460],0
    // 0x539d17e  test rdi,rdi
    s.rdi = *reinterpret_cast<void**>(rbp + Chunk539cf50FrameOffsets::SLOT_458);
    *reinterpret_cast<uint64_t*>(rbp + Chunk539cf50FrameOffsets::SLOT_460) = 0;
    if (s.rdi == nullptr) return;

    // 0x539d187..0x539d18b
    // 0x539d187  lock dec dword ptr [rdi+8]
    // 0x539d18b  jne 0x539BFA2
    {
        uint32_t* ref1 = reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(s.rdi) + 8);
        if (_InterlockedDecrement(ref1) != 0) return;

    // 0x539d191..0x539d19a
    // 0x539d191  mov rax,[rdi]
    // 0x539d194  mov rax,[rax]
    // 0x539d197  mov rcx,rdi
    // 0x539d19a  call qword ptr [0xF99FFA0]
        vtable = *reinterpret_cast<void***>(s.rdi);
        {
            void (*dtor0)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0]);
            dtor0(s.rdi);
        }

    // 0x539d1a0..0x539d1ab
    // 0x539d1a0  mov rdx,[rbp+0x5A0]
    // 0x539d1a7  lock dec dword ptr [rdi+0xC]
    // 0x539d1ab  jne 0x539BFA2
        (void)rdx3;
        uint32_t* ref2 = reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(s.rdi) + 0xC);
        if (_InterlockedDecrement(ref2) != 0) return;

    // 0x539d1b1..0x539d1bb
    // 0x539d1b1  mov rax,[rdi]
    // 0x539d1b4  mov rax,[rax+8]
    // 0x539d1b8  mov rcx,rdi
    // 0x539d1bb  call qword ptr [0xF99FFA0]
        vtable = *reinterpret_cast<void***>(s.rdi);
        {
            void (*dtor1)(void*) = reinterpret_cast<void(*)(void*)>(vtable[1]);
            dtor1(s.rdi);
        }
    }

    // 0x539d1c1..0x539d1c8
    // 0x539d1c1  mov rdx,[rbp+0x5A0]
    // 0x539d1c8  jmp 0x539BFA2
    (void)rdx3;
    return;

loc_539d1cd:
    // 0x539d1cd  lea rcx,[rbp+0x510]
    // 0x539d1d4  call 0x4DFB470
    sub_4dfb470(rbp + Chunk539cf50FrameOffsets::SLOT_510);

    // 0x539d1d9..0x539d200
    // 0x539d1d9  mov dword ptr [r12+0x298],0
    // 0x539d1e5  mov byte ptr [r12+0x255],0
    // 0x539d1ee  mov byte ptr [r12+0x2A0],0
    // 0x539d1f7  mov byte ptr [r12+0x1CA],0
    // 0x539d200  lea rcx,[r12+8]
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(s.r14) + 0x298) = 0;
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(s.r14) + 0x255) = 0;
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(s.r14) + 0x2A0) = 0;
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(s.r14) + 0x1CA) = 0;
    r12_plus_8 = static_cast<uint8_t*>(s.r14) + 8;

    // 0x539d205..0x539d20a
    // 0x539d205  call 0x4DF0440
    // 0x539d20a  mov byte ptr [r12],0
    sub_4df0440(r12_plus_8);
    *reinterpret_cast<uint8_t*>(s.r14) = 0;

    // 0x539d20f..0x539d25a
    // 0x539d20f  mov qword ptr [r12+0x170],0
    // 0x539d21b  mov byte ptr [r12+0x1B4],0
    // 0x539d224  mov byte ptr [r12+0x188],0
    // 0x539d22d  mov byte ptr [r12+0x1BA],0
    // 0x539d236  mov byte ptr [r12+0x168],0
    // 0x539d23f  mov byte ptr [r12+0x194],0
    // 0x539d248  mov byte ptr [r12+0x1A0],0
    // 0x539d251  mov byte ptr [r12+0x1AC],0
    // 0x539d25a  mov byte ptr [r12+0x1BE],0
    *reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(s.r14) + 0x170) = 0;
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(s.r14) + 0x1B4) = 0;
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(s.r14) + 0x188) = 0;
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(s.r14) + 0x1BA) = 0;
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(s.r14) + 0x168) = 0;
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(s.r14) + 0x194) = 0;
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(s.r14) + 0x1A0) = 0;
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(s.r14) + 0x1AC) = 0;
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(s.r14) + 0x1BE) = 0;

    // 0x539d263..0x539d26c
    // 0x539d263  mov byte ptr [r12+0x1C9],0
    // 0x539d26c  cmp qword ptr [rbp+0x3F8],0
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(s.r14) + 0x1C9) = 0;
    s.loopCount = *reinterpret_cast<long long*>(rbp + Chunk539cf50FrameOffsets::SLOT_3F8);
    if (s.loopCount == 0) goto loc_539d2d5;

    // 0x539d276..0x539d27f
    // 0x539d276  lea rsi,[rbp+0x380]
    // 0x539d27d  xor ebx,ebx
    // 0x539d27f  jmp short 0x539D2A0
    rsi_base = rbp + Chunk539cf50FrameOffsets::SLOT_380;
    s.rbx = nullptr;
    goto loc_539d2a0;

loc_539d290:
    // 0x539d290  inc rbx
    // 0x539d293  add rsi,0x10
    // 0x539d297  cmp rbx,[rbp+0x3F8]
    // 0x539d29e  jae short 0x539D2D5
    s.rbx = static_cast<uint8_t*>(s.rbx) + 1;
    rsi_base = static_cast<uint8_t*>(rsi_base) + 0x10;
    if (reinterpret_cast<uintptr_t>(s.rbx) >= static_cast<uintptr_t>(s.loopCount)) goto loc_539d2d5;

loc_539d2a0:
    // 0x539d2a0  mov rdi,[rsi]
    // 0x539d2a3  test rdi,rdi
    // 0x539d2a6  je short 0x539D290
    s.rdi = *reinterpret_cast<void**>(rsi_base);
    if (s.rdi == nullptr) goto loc_539d290;

    // 0x539d2a8..0x539d2ac
    // 0x539d2a8  lock dec dword ptr [rdi+8]
    // 0x539d2ac  jne short 0x539D290
    {
        uint32_t* ref1 = reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(s.rdi) + 8);
        if (_InterlockedDecrement(ref1) != 0) goto loc_539d290;

    // 0x539d2ae..0x539d2b7
    // 0x539d2ae  mov rax,[rdi]
    // 0x539d2b1  mov rax,[rax]
    // 0x539d2b4  mov rcx,rdi
    // 0x539d2b7  call qword ptr [0xF99FFA0]
        vtable = *reinterpret_cast<void***>(s.rdi);
        {
            void (*dtor0)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0]);
            dtor0(s.rdi);
        }

    // 0x539d2bd..0x539d2c1
    // 0x539d2bd  lock dec dword ptr [rdi+0xC]
    // 0x539d2c1  jne short 0x539D290
        uint32_t* ref2 = reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(s.rdi) + 0xC);
        if (_InterlockedDecrement(ref2) != 0) goto loc_539d290;

    // 0x539d2c3..0x539d2cd
    // 0x539d2c3  mov rax,[rdi]
    // 0x539d2c6  mov rax,[rax+8]
    // 0x539d2ca  mov rcx,rdi
    // 0x539d2cd  call qword ptr [0xF99FFA0]
        vtable = *reinterpret_cast<void***>(s.rdi);
        {
            void (*dtor1)(void*) = reinterpret_cast<void(*)(void*)>(vtable[1]);
            dtor1(s.rdi);
        }
    }

    // 0x539d2d3..0x539d2d3
    // 0x539d2d3  jmp short 0x539D290
    goto loc_539d290;

loc_539d2d5:
    // 0x539d2d5  mov rbx,[rbp+0x5A8]
    // 0x539d2dc  lea rcx,[rbp+0x50]
    // 0x539d2e0  call 0x4DEA990
    s.rbx = *reinterpret_cast<void**>(rbp + Chunk539cf50FrameOffsets::SLOT_5A8);
    sub_4dea990(rbp + Chunk539cf50FrameOffsets::SLOT_50);

    // 0x539d2e5..0x539d2ed
    // 0x539d2e5  cmp qword ptr [rbp+0x558],0
    // 0x539d2ed  jne 0x539C39E
    if (*reinterpret_cast<uint64_t*>(rbp + Chunk539cf50FrameOffsets::SLOT_558) != 0) return;

    // 0x539d2f3  jmp 0x539C40E
    return;

    // Cold path 0x539d2f8..0x539d303 (not reached via normal flow from chunk entry)
    // 0x539d2f8  mov ecx,0x1C0
    // 0x539d2fd  call 0x9BC830
    // 0x539d302  nop
    // 0x539d303  jmp 0x539CD4C
    {
        void* alloc = sub_9bc830(nullptr);
        (void)alloc;
        return;
    }

    // Cold path 0x539d308..0x539d313 (not reached via normal flow from chunk entry)
    // 0x539d308  mov ecx,0x18
    // 0x539d30d  call 0x9BC830
    // 0x539d312  nop
    // 0x539d313  jmp 0x539CDA0
    {
        void* alloc = sub_9bc830(nullptr);
        (void)alloc;
        return;
    }

loc_539d318:
    // 0x539d318  mov qword ptr [rsp+0x20],0
    // 0x539d321  xor ecx,ecx
    // 0x539d323  xor edx,edx
    // 0x539d325  xor r8d,r8d
    // 0x539d328  xor r9d,r9d
    // 0x539d32b  call qword ptr [0xF9A8C78]
    *reinterpret_cast<uint64_t*>(rsp + 0x20) = 0;
    (*sub_f9a8c78_ptr)();

    // 0x539d331..0x539d338
    // 0x539d331  lea rcx,[0x129C7308]
    // 0x539d338  call 0xE938CB0
    sub_e938cb0(reinterpret_cast<void*>(0x129C7308ULL + imageBase()));

    // 0x539d33d..0x539d344
    // 0x539d33d  cmp dword ptr [0x129C7308],0xFFFFFFFF
    // 0x539d344  jne 0x539C8D2
    {
        uint32_t* check = reinterpret_cast<uint32_t*>(0x129C7308ULL + imageBase());
        if (*check != 0xFFFFFFFF) return;
    }

    // 0x539d34a..0x539d358
    // 0x539d34a  lea rax,[0xF52E07A]
    // 0x539d351  mov [rbp+0x560],rax
    // 0x539d358  mov qword ptr [rbp+0x568],0x15
    *reinterpret_cast<void**>(rbp + Chunk539cf50FrameOffsets::SLOT_560) = reinterpret_cast<void*>(0xF52E07AULL + imageBase());
    *reinterpret_cast<uint64_t*>(rbp + Chunk539cf50FrameOffsets::SLOT_568) = 0x15;

    // 0x539d363..0x539d36a
    // 0x539d363  movups xmm0,[0xF0BCBF8]
    // 0x539d36a  movaps [rbp+0x4B0],xmm0
    {
        __m128 xmm0 = *reinterpret_cast<__m128*>(0xF0BCBF8ULL + imageBase());
        *reinterpret_cast<__m128*>(rbp + Chunk539cf50FrameOffsets::SLOT_4B0) = xmm0;
    }

    // 0x539d371..0x539d37d
    // 0x539d371  lea rax,[0xF2497F0]
    // 0x539d378  mov [rsp+0x28],rax
    // 0x539d37d  mov dword ptr [rsp+0x20],0
    *reinterpret_cast<void**>(rsp + 0x28) = reinterpret_cast<void*>(0xF2497F0ULL + imageBase());
    *reinterpret_cast<uint32_t*>(rsp + 0x20) = 0;

    // 0x539d385..0x539d39d
    // 0x539d385  lea rcx,[0x129C71D0]
    // 0x539d38c  lea rdx,[rbp+0x4B0]
    // 0x539d393  lea r9,[rbp+0x560]
    // 0x539d39a  mov r8b,1
    // 0x539d39d  call 0x2FE330
    {
        void* call_rcx = reinterpret_cast<void*>(0x129C71D0ULL + imageBase());
        void* call_rdx = rbp + Chunk539cf50FrameOffsets::SLOT_4B0;
        void* call_r9 = rbp + Chunk539cf50FrameOffsets::SLOT_560;
        uint8_t call_r8b = 1;
        sub_2fe330(call_rcx, call_rdx, reinterpret_cast<void*>(static_cast<uintptr_t>(call_r8b)), call_r9);
    }

    // 0x539d3a2..0x539d3aa
    // 0x539d3a2  nop
    // 0x539d3a3  lea rcx,[0x53EE170]
    // 0x539d3aa  call 0xE935740
    sub_e935740(reinterpret_cast<void*>(0x53EE170ULL + imageBase()));

    // 0x539d3af..0x539d3b6
    // 0x539d3af  lea rcx,[0x129C7308]
    // 0x539d3b6  call 0xE938D70
    sub_e938d70(reinterpret_cast<void*>(0x129C7308ULL + imageBase()));

    // 0x539d3bb  jmp 0x539C8D2
    return;
}

    // Registry entry for the chunk step function
    LIFT_FN(step_539cf50, "sub_539b7c0", 0x539b7c0, step_539cf50, nullptr);

} // namespace native
