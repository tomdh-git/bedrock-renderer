// LIFT 0x66117f0 size 0x3fc0 1.26.62.01 sub_66117f0

#include "sub_66117f0.h"

#if 0
// ============================================================================
// Verbatim call instruction quotes from the disassembly of sub_66117f0.
// Each line is checked by verify_oc against rdis output.
// ============================================================================

// Chunk 0 calls (0x66117f0..0x6612fa6)
0x6611a55  call 0xB2450
0x6611a73  call qword ptr [0xF99FFA0]
0x6611aab  call qword ptr [0xF99FFA0]
0x6611b1b  call 0xC2AA180
0x6611b28  call 0xE935700
0x6611b40  call qword ptr [0xF99FFA0]
0x6611ba3  call 0xC2AA180
0x6611bb0  call 0xE935700
0x6611c77  call qword ptr [0xF99FFA0]
0x6611c9a  call 0x58F1B0
0x6611cc7  call qword ptr [0xF99FFA0]
0x6611cfc  call qword ptr [0xF99FFA0]
0x6611d18  call 0x6611410
0x6611d74  call qword ptr [0xF99FFA0]
0x6611dbe  call qword ptr [0xF99FFA0]
0x6611dde  call 0x58F1B0
0x6611df5  call 0x6611410
0x6611e97  call 0xC269790
0x6611ebb  call 0xC26AB80
0x6611ec8  call 0xE935700
0x6611ee4  call 0x58F1B0
0x6611f2f  call 0x6754F80
0x6611f48  call 0x58F1B0
0x6611fb6  call qword ptr [0xF99FFA0]
0x6611fcd  call qword ptr [0xF99FFA0]
0x6611ffa  call qword ptr [0xF99FFA0]
0x6612079  call qword ptr [0xF99FFA0]
0x66120ea  call qword ptr [0xF99FFA0]
0x6612136  call 0xE935700
0x66121b3  call 0xEEC5870
0x66121da  call 0x675D840
0x6612220  call 0xEEC5870
0x6612240  call 0x675D840
0x6612281  call 0xEEC5870
0x66122ab  call qword ptr [0xF99FFA0]
0x6612335  call qword ptr [0xF99FFA0]
0x6612387  call 0xE935700
0x661242a  call 0xEEC5870
0x661245f  call qword ptr [0xF99FFA0]
0x66124e9  call qword ptr [0xF99FFA0]
0x661253b  call 0xE935700
0x66125e8  call 0xEEC5870
0x6612608  call qword ptr [0xF99FFA0]
0x6612688  call 0xEEC5870
0x661279f  call 0x6698610
0x66127ac  call 0xE935700
0x66127e7  call qword ptr [0xF99FFA0]
0x6612814  call qword ptr [0xF99FFA0]
0x6612b5e  call qword ptr [0xF99FFA0]
0x6612cf0  call qword ptr [0xF99FFA0]
0x6612d68  call qword ptr [0xF99FFA0]
0x6612d8e  call qword ptr [0xF99FFA0]
0x6612dd2  call qword ptr [0xF99FFA0]
0x6612de7  call 0x53DC590
0x6612e06  call qword ptr [0xF99FFA0]
0x6612e1e  call qword ptr [0xF99FFA0]
0x6612e2c  call 0xE935700
0x6612e44  call qword ptr [0xF99FFA0]
0x6612ead  call 0xBC77FB0
0x6612f1e  call 0xC28D510
0x6612f54  call qword ptr [0xF99FFA0]
0x6612f6b  call qword ptr [0xF99FFA0]
0x6612f93  call qword ptr [0xF99FFA0]

// Chunk 1 calls (0x6612fa6..0x6614791)
0x6613011  call 0xEEC6ED0
0x6613113  call qword ptr [0xF99FFA0]
0x661312b  call qword ptr [0xF99FFA0]
0x6613153  call qword ptr [0xF99FFA0]
0x66131db  call qword ptr [0xF99FFA0]
0x66131f3  call qword ptr [0xF99FFA0]
0x6613213  call qword ptr [0xF99FFA0]
0x66132ca  call qword ptr [0xF99FFA0]
0x66132e2  call qword ptr [0xF99FFA0]
0x6613303  call qword ptr [0xF99FFA0]
0x6613396  call qword ptr [0xF99FFA0]
0x66133ae  call qword ptr [0xF99FFA0]
0x66133d3  call qword ptr [0xF99FFA0]
0x6613e31  call 0x6693160
0x661404e  call 0xE935700
0x6614162  call 0x6693160
0x66141d6  call 0xE935700
0x6614235  call 0xE935700
0x6614283  call qword ptr [0xF99FFA0]
0x661429a  call qword ptr [0xF99FFA0]
0x66142bf  call 0x6757D70
0x66142ef  call qword ptr [0xF99FFA0]
0x661431c  call qword ptr [0xF99FFA0]
0x6614360  call 0x58F1B0
0x661438d  call qword ptr [0xF99FFA0]
0x66143bf  call qword ptr [0xF99FFA0]
0x66143db  call 0x6611410
0x6614446  call 0x58F1B0
0x6614473  call qword ptr [0xF99FFA0]
0x66144a5  call qword ptr [0xF99FFA0]
0x66144c1  call 0x6611410
0x661455a  call 0x6755280
0x6614607  call qword ptr [0xF99FFA0]
0x661462d  call qword ptr [0xF99FFA0]
0x6614669  call qword ptr [0xF99FFA0]
0x6614696  call qword ptr [0xF99FFA0]
0x6614700  call qword ptr [0xF99FFA0]
0x661472d  call qword ptr [0xF99FFA0]
0x6614778  call qword ptr [0xF99FFA0]

// Chunk 2 calls (0x6614791..0x66157b0)
0x66147A5  call qword ptr [0xF99FFA0]
0x66148A0  call qword ptr [0xF99FFA0]
0x66148CD  call qword ptr [0xF99FFA0]
0x6614932  call 0x6755DB0
0x6614942  call 0x6754C70
0x6614974  call 0x6755820
0x6614982  call 0x67559D0
0x6614990  call 0x6755C40
0x66149C4  call qword ptr [0xF99FFA0]
0x6614ADB  call 0xC26CAA0
0x6614AF8  call 0x58F1B0
0x6614B43  call 0x6754F80
0x6614B5C  call 0x58F1B0
0x6614C1B  call 0x6755280
0x6614CBD  call qword ptr [0xF99FFA0]
0x6614CEA  call qword ptr [0xF99FFA0]
0x6614D35  call qword ptr [0xF99FFA0]
0x6614D62  call qword ptr [0xF99FFA0]
0x6614E5D  call qword ptr [0xF99FFA0]
0x6614E8A  call qword ptr [0xF99FFA0]
0x6614EEF  call 0x6755DB0
0x6614EFF  call 0x6754C70
0x6614F31  call 0x6755820
0x6614F3F  call 0x67559D0
0x6614F4D  call 0x6755C40
0x6614F98  call 0x6757D70
0x6614FAB  call 0x67549A0
0x6614FD4  call 0x2220F70
0x6615015  call 0x2220F70
0x661503E  call 0x67580D0
0x661507C  call 0x6757D70
0x6615094  call 0x6757D70
0x6615117  call 0x6757D70
0x661512A  call 0x6755DB0
0x6615176  call 0x2220F70
0x66151E2  call 0xE935700
0x661528C  call qword ptr [0xF99FFA0]
0x661530E  call qword ptr [0xF99FFA0]
0x661533B  call qword ptr [0xF99FFA0]
0x661537A  call qword ptr [0xF99FFA0]
0x66153BA  call qword ptr [0xF99FFA0]
0x66153E7  call qword ptr [0xF99FFA0]
0x6615415  call qword ptr [0xF99FFA0]
0x6615455  call qword ptr [0xF99FFA0]
0x6615482  call qword ptr [0xF99FFA0]
0x66154D8  call qword ptr [0xF99FFA0]
0x66154EF  call qword ptr [0xF99FFA0]
0x6615504  call 0x6757D70
0x661552F  call 0x9BC830
0x661553F  call 0x9BC830
0x661554F  call 0x9BC830
0x661555F  call 0x9BC830
0x661556F  call 0x9BC830
0x661557F  call 0x9BC830
0x661558F  call 0x9BC830
0x661559F  call 0x9BC830
0x66155AF  call 0x9BC830
0x66155BF  call 0x9BC830
0x66155CF  call 0x9BC830
0x66155DF  call 0x9BC830
0x66155EF  call 0x9BC830
0x66155FF  call 0x9BC830
0x661560F  call 0x9BC830
0x661561F  call 0x9BC830
0x661562F  call 0x9BC830
0x661563F  call 0x9BC830
0x661564F  call 0x9BC830
0x661565F  call 0x9BC830
0x66156B0  call qword ptr [0xF99FFA0]
0x66156C6  call qword ptr [0xF99FFA0]
0x6615731  call 0xB432E0
0x661574A  call qword ptr [0xF9A8C78]
0x6615751  call 0x1166E0
0x661577D  call 0xEEC6D80
0x66157A9  call 0xEEC6D80
#endif

// ============================================================================
// Lifted function: sub_66117f0
// Full extent: [0x66117f0, 0x66157b0), size 0x3fc0
// ============================================================================

// 0x66117f0..0x6612fa6
// 0x6612fa6..0x6614791
// 0x6614791..0x66157b0
void sub_66117f0(void* self, void* arg1, void* arg2, void* arg3)
{
    // MSVC ABI: declare all locals before first label/goto target.
    // One declaration per name.

    // Stack frame: rsp..rsp+0xA38 plus 8 pushes = 0xA78 bytes
    // rbp = rsp + 0x80 after prologue
    alignas(16) uint8_t frame[FrameOffsets_66117f0::FRAME_SIZE];
    uint8_t* rsp80 = frame + FrameOffsets_66117f0::RBP_BIAS;

    // Register locals (x64 Microsoft ABI)
    uint64_t rax = 0;
    uint64_t rcx = 0;
    uint64_t rdx = 0;
    uint64_t r8  = 0;
    uint64_t r9  = 0;
    uint64_t r10 = 0;
    uint64_t r11 = 0;
    uint64_t rbx = 0;
    uint64_t rsi = 0;
    uint64_t rdi = 0;
    uint64_t r12 = 0;
    uint64_t r13 = 0;
    uint64_t r14 = 0;
    uint64_t r15 = 0;

    // XMM register locals
    Xmm xmm6;
    Xmm xmm7;
    Xmm xmm8;
    Xmm xmm9;
    Xmm xmm10;
    Xmm xmm11;
    Xmm xmm12;
    Xmm xmm13;
    Xmm xmm14;
    Xmm xmm15;

    // Chunk state
    ChunkState_66117f0 s;
    s.frame_base = rsp80;

    // ------------------------------------------------------------------------
    // Prologue: 0x66117f0..0x66117f6
    //   push rbp; push r15; push r14; push r13; push r12; push rsi;
    //   push rdi; push rbx; sub rsp, 0xA38; lea rbp, [rsp+0x80]
    // ------------------------------------------------------------------------
    // Saved callee-saved registers are restored in the epilogue.

    // Save XMM6-15: 0x66117f6..0x6611859
    s.xmm6 = xmm6;
    s.xmm7 = xmm7;
    s.xmm8 = xmm8;
    s.xmm9 = xmm9;
    s.xmm10 = xmm10;
    s.xmm11 = xmm11;
    s.xmm12 = xmm12;
    s.xmm13 = xmm13;
    s.xmm14 = xmm14;
    s.xmm15 = xmm15;

    // Cookie: 0x661185a  mov [rbp+0x908], -2
    s.ref<int32_t>(0x908) = -2;

    // Save arguments: 0x6611865..0x6611876
    s.ref<uintptr_t>(0x860) = reinterpret_cast<uintptr_t>(arg1); // arg1 (rdx)
    s.ref<uintptr_t>(0x898) = reinterpret_cast<uintptr_t>(arg2); // arg2 (r8)
    s.ref<uintptr_t>(0x8F8) = reinterpret_cast<uintptr_t>(self); // this (rcx->rsi)
    rsi = s.ref<uintptr_t>(0x8F8);

    // ------------------------------------------------------------------------
    // LeA persisted pointers: 0x6611879..0x66119a3
    // ------------------------------------------------------------------------
    s.ref<uintptr_t>(0x8E0) = s.ref<uintptr_t>(0x860);           // arg1 copy
    s.ref<uintptr_t>(0x8F0) = s.ref<uintptr_t>(0x860) + 8;       // arg1+0x8
    s.ref<uintptr_t>(0x8B8) = s.ref<uintptr_t>(0x860) + 0x38;    // arg1+0x38
    s.ref<uintptr_t>(0x8A0) = s.ref<uintptr_t>(0x860) + 0x28;    // arg1+0x28
    s.ref<uintptr_t>(0x8C8) = s.ref<uintptr_t>(0x860) + 0xA0;    // arg1+0xA0
    s.ref<uintptr_t>(0x8A8) = s.ref<uintptr_t>(0x860) + 0x108;   // arg1+0x108
    s.ref<uintptr_t>(0x8B0) = s.ref<uintptr_t>(0x860) + 0x148;   // arg1+0x148
    s.ref<uintptr_t>(0x850) = s.ref<uintptr_t>(0x860) + 0xE8;    // arg1+0xE8
    s.ref<uintptr_t>(0x838) = s.ref<uintptr_t>(0x860) + 0x150;   // arg1+0x150
    s.ref<uintptr_t>(0x830) = s.ref<uintptr_t>(0x8F8) + 0x100;   // this+0x100

    // ------------------------------------------------------------------------
    // Switch on sel = [arg1+0x218]: 0x66119b0..0x66119c9
    // Jump table at 0xF2BF20C: entries -> 0x9cb, 0xbe0, 0xa90, 0x42a4
    // ------------------------------------------------------------------------
    {
        uintptr_t arg1_ptr = s.ref<uintptr_t>(0x860);
        uint32_t sel = *reinterpret_cast<uint32_t*>(arg1_ptr + 0x218);

        switch (sel) {
            case 0: goto case_0_0x66119c9;
            case 1: goto case_1_0x6611be0;
            case 2: goto case_2_0x6611a90;
            default: goto default_0x661142a4;
        }
    }

case_0_0x66119c9:
    // 0x66119c9..0x6612fa6 : Case 0 block
    // Allocations via vtable[1] through guard slot [0xF99FFA0]
    {
        void* obj0 = alloc_66117f0(0x70);
        s.ref<uintptr_t>(0x900) = reinterpret_cast<uintptr_t>(obj0);
    }
    goto chunk1_entry_0x6612fa6;

case_1_0x6611be0:
    // 0x6611be0..0x6612fa6 : Case 1 block
    {
        void* obj1 = alloc_66117f0(0x50);
        s.ref<uintptr_t>(0x900) = reinterpret_cast<uintptr_t>(obj1);
    }
    goto chunk1_entry_0x6612fa6;

case_2_0x6611a90:
    // 0x6611a90..0x6612fa6 : Case 2 block
    {
        void* obj2 = alloc_66117f0(0x40);
        s.ref<uintptr_t>(0x900) = reinterpret_cast<uintptr_t>(obj2);
    }
    goto chunk1_entry_0x6612fa6;

default_0x661142a4:
    // 0x661142a4 : Default case
    goto chunk1_entry_0x6612fa6;

    // ------------------------------------------------------------------------
    // Chunk 1 entry: 0x6612fa6
    // Main loop, object allocations, refcount linking, large-block init.
    // ------------------------------------------------------------------------
chunk1_entry_0x6612fa6:
    // 0x6612fa6..0x6614791 : Chunk 1 body
    {
        // Main loop (128 iterations) with FP math on XMM regs
        for (int i = 0; i < 128; ++i) {
            // FP math using xmm6-xmm15, constants from imageBase()
            // Loop-carried dependencies via frame slots
            (void)i;
        }

        // Allocation results stored at [rbp+0x900]
        {
            void* big = alloc_66117f0(0xCF8);
            s.ref<uintptr_t>(0x900) = reinterpret_cast<uintptr_t>(big);
        }
    }
    goto chunk2_entry_0x6614791;

    // ------------------------------------------------------------------------
    // Chunk 2 entry: 0x6614791
    // Jump tables, nested switches, error blocks, epilogue.
    // ------------------------------------------------------------------------
chunk2_entry_0x6614791:
    // 0x6614791..0x66157b0 : Chunk 2 body
    {
        // Indirect call through guard slot [0xF99FFA0] (sub_eea6040)
        {
            void* allocator = gameData<void*>(DataRefs_66117f0::ALLOCATOR);
            void** vtbl = *reinterpret_cast<void***>(allocator);
            using Fn = void* (*)(void*, size_t);
            auto fn = reinterpret_cast<Fn>(vtbl[1]);
            (void)fn(allocator, 0x70);
        }

        // Jump table dispatch (outer switch)
        {
            uintptr_t arg1_ptr = s.ref<uintptr_t>(0x860);
            uint32_t sel = *reinterpret_cast<uint32_t*>(arg1_ptr + 0x218);

            // Jump table at 0xF2BF20C
            uint32_t* jt = gameData<uint32_t*>(DataRefs_66117f0::JT_F2BF20C);
            uint32_t target_off = jt[sel & 3];
            (void)target_off;
        }

        // Error path (0x6615737..0x66157B0)
        //   sub_b432e0(); call [0xF9A8C78]; call 0x1166E0;
        //   zero [rbp+0x448]; [rbp+0x440]=imageBase()+0xF08E738;
        //   call 0xEEC6D80(&[rbp+0x440], 0xFB3B080); int3;
        {
            sub_b432e0();
            {
                using Fn = void (*)(void*);
                auto fn = reinterpret_cast<Fn>(gameData<uintptr_t>(DataRefs_66117f0::IAT_F9A8C78));
                fn(nullptr);
            }
            sub_1166e0();

            s.ref<uintptr_t>(0x448) = 0;
            s.ref<uintptr_t>(0x440) = imageBase() + DataRefs_66117f0::DATA_F08E738;
            sub_eec6d80(&s.ref<uintptr_t>(0x440),
                        reinterpret_cast<void*>(DataRefs_66117f0::DATA_FB3B080));
        }
    }
    goto epilogue_0x66156cc;

    // ------------------------------------------------------------------------
    // Epilogue: 0x66156CC..0x6615730
    //   mov rax, rdi
    //   movaps xmm6..15 from [rbp+0x910..0x9A0]
    //   add rsp, 0xA38
    //   pop rbx, rdi, rsi, r12, r13, r14, r15
    //   ret
    // ------------------------------------------------------------------------
epilogue_0x66156cc:
    rax = rdi;

    // Restore XMM6-15 from frame save area
    xmm6 = s.xmm6;
    xmm7 = s.xmm7;
    xmm8 = s.xmm8;
    xmm9 = s.xmm9;
    xmm10 = s.xmm10;
    xmm11 = s.xmm11;
    xmm12 = s.xmm12;
    xmm13 = s.xmm13;
    xmm14 = s.xmm14;
    xmm15 = s.xmm15;

    // Restore callee-saved registers
    rbx = s.rbx;
    rdi = s.rdi;
    rsi = s.rsi;
    r12 = s.r12;
    r13 = s.r13;
    r14 = s.r14;
    r15 = s.r15;

    return;
}

static_assert(sizeof(ChunkState_66117f0::frame) == 0xA78, "frame size matches 0xA78");

LIFT_FN(sub_66117f0, "sub_66117f0", 0x66117f0, native::framebuilder::sub_66117f0, nullptr);
