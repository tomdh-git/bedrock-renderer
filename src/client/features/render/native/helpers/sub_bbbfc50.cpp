// LIFT 0xbbbfc50 size 0x879b 1.26.62.01 sub_bbbfc50
// Assembled driver for sub_bbbfc50 (0xbbbfc50, size 0x879b, Minecraft 1.26.62.01).
// Joins chunks c00..c07 into one function with a shared rbp frame and a
// dispatcher loop that selects the chunk by entry address.
// 10-argument Microsoft x64 ABI: RCX=a0, RDX=a1, R8=a2, R9=a3, stack args a4..a9
// at rbp+0x1450..0x1478.

#if 0
// Verbatim instructions of [0xbbbfc50, 0xbbc83eb), all 8 chunks.
// Copied verbatim from the chunk sources' #if 0 blocks. Every call in the
// function is quoted here so liftcheck can match each call instruction.
// Chunk c00 [0xbbbfc50, 0xbbc0f7a)
0xbbbfc50  push rbp
0xbbbfc61  call 0xE9E7970
0xbbbfd91  call 0xBB66E20
0xbbbfee9  call qword ptr [0xF99FFA0]
0xbbbff14  call qword ptr [0xF99FFA0]
0xbbbffd4  call 0xA78940
0xbbc0006  call qword ptr [0xF99FFA0]
0xbbc001c  call qword ptr [0xF99FFA0]
0xbbc0147  call 0xE93B480
0xbbc01cf  call 0xA78940
0xbbc0210  call qword ptr [0xF99FFA0]
0xbbc022e  call qword ptr [0xF99FFA0]
0xbbc0260  call 0xEEC6DE0
0xbbc02d0  call 0x5689800
0xbbc0303  call 0xA78940
0xbbc0335  call qword ptr [0xF99FFA0]
0xbbc034b  call qword ptr [0xF99FFA0]
0xbbc0373  call 0xEEC6DE0
0xbbc03ef  call 0x655CEA0
0xbbc050e  call 0xA78940
0xbbc0541  call qword ptr [0xF99FFA0]
0xbbc0558  call qword ptr [0xF99FFA0]
0xbbc0589  call 0xEEC6DE0
0xbbc0814  call qword ptr [0xF99FFA0]
0xbbc0847  call qword ptr [0xF99FFA0]
0xbbc0878  call 0xEEC6EC0
0xbbc08de  call 0xE935700
0xbbc0b93  call 0x76A8A0
0xbbc0f4e  call qword ptr [0xF99FFA0]
0xbbc0f74  call qword ptr [0xF99FFA0]
// Chunk c01 [0xbbc0f7a, 0xbbc1b70)
0xbbc102b  call qword ptr [0xF99FFA0]
0xbbc10a5  call 0xBC385E0
0xbbc10f4  call 0x568C420
0xbbc1108  call 0x568CB30
0xbbc111c  call 0x5693A80
0xbbc1173  call 0x9D6D0
0xbbc118e  call 0x7A7870
0xbbc11b7  call qword ptr [0xF99FFA0]
0xbbc11d1  call qword ptr [0xF99FFA0]
0xbbc11f7  call 0xEEC6DE0
0xbbc126b  call 0xE935700
0xbbc12ad  call qword ptr [0xF99FFA0]
0xbbc12eb  call 0x655CEA0
0xbbc1330  call 0xE935700
0xbbc1392  call 0xE935700
0xbbc13d7  call 0xE935700
0xbbc141c  call 0xE935700
0xbbc143a  call qword ptr [0xF99FFA0]
0xbbc1478  call 0x655CEA0
0xbbc14c4  call 0xE935700
0xbbc1526  call 0xE935700
0xbbc1563  call 0x9BC830
0xbbc1571  call 0x9BC830
0xbbc157f  call 0x9BC830
0xbbc15b0  call qword ptr [0xF99FFA0]
0xbbc16c9  call qword ptr [0xF99FFA0]
0xbbc16f4  call qword ptr [0xF99FFA0]
0xbbc17b4  call 0xA78940
0xbbc17e9  call qword ptr [0xF99FFA0]
0xbbc17ff  call qword ptr [0xF99FFA0]
0xbbc1921  call 0xE93B480
0xbbc19b0  call 0xA78940
0xbbc19ec  call qword ptr [0xF99FFA0]
0xbbc1a0c  call qword ptr [0xF99FFA0]
0xbbc1a3e  call 0xEEC6DE0
0xbbc1abd  call 0x5689800
0xbbc1af0  call 0xA78940
0xbbc1b25  call qword ptr [0xF99FFA0]
0xbbc1b3e  call qword ptr [0xF99FFA0]
0xbbc1b63  call 0xEEC6DE0
0xbbc1b6a  nop [rax+rax]
// Chunk c02 [0xbbc1b70, 0xbbc2b4b)
0xbbc1bef  call 0x655CEA0
0xbbc1d07  call 0xA78940
0xbbc1d3c  call qword ptr [0xF99FFA0]
0xbbc1d55  call qword ptr [0xF99FFA0]
0xbbc1d90  call 0xEEC6DE0
0xbbc2024  call qword ptr [0xF99FFA0]
0xbbc2057  call qword ptr [0xF99FFA0]
0xbbc2088  call 0xEEC6EC0
0xbbc20ee  call 0xE935700
0xbbc23a3  call 0x76A8A0
0xbbc274e  call qword ptr [0xF99FFA0]
0xbbc2774  call qword ptr [0xF99FFA0]
0xbbc2809  call 0xBC38340
0xbbc2856  call 0xE935700
0xbbc2898  call qword ptr [0xF99FFA0]
0xbbc28d6  call 0x655CEA0
0xbbc291b  call 0xE935700
0xbbc297d  call 0xE935700
0xbbc29c2  call 0xE935700
0xbbc29e0  call qword ptr [0xF99FFA0]
0xbbc2a1e  call 0x655CEA0
0xbbc2a6a  call 0xE935700
0xbbc2acc  call 0xE935700
0xbbc2b00  call 0x9BC830
0xbbc2b0e  call 0x9BC830
0xbbc2b40  call qword ptr [0xF99FFA0]
// Chunk c03 [0xbbc2b4b, 0xbbc3a50)
0xbbc2b8b  call 0xE935700
0xbbc2c55  call 0xA78940
0xbbc2c87  call qword ptr [0xF99FFA0]
0xbbc2c9d  call qword ptr [0xF99FFA0]
0xbbc2da9  call 0xA78940
0xbbc2de3  call qword ptr [0xF99FFA0]
0xbbc2e01  call qword ptr [0xF99FFA0]
0xbbc2e30  call 0xEEC6DE0
0xbbc2e8f  call 0x5689800
0xbbc2ec9  call 0xA78940
0xbbc2efe  call qword ptr [0xF99FFA0]
0xbbc2f17  call qword ptr [0xF99FFA0]
0xbbc2f37  call 0xEEC6DE0
0xbbc3159  call 0x5698290
0xbbc316f  call 0x5698290
0xbbc31f0  call 0xE935700
0xbbc326b  call qword ptr [0xF99FFA0]
0xbbc32d0  call 0x5669CF0
0xbbc3328  call 0x9BC830
0xbbc3360  call 0xE86B370
0xbbc3750  call 0xBC02D20
0xbbc3796  call 0xE935700
0xbbc37db  call 0xE935700
0xbbc37f2  call 0xBB48140
0xbbc3970  call 0xBC05720
0xbbc3991  call qword ptr [0xF99FFA0]
0xbbc39a7  call qword ptr [0xF99FFA0]
0xbbc39cb  call qword ptr [0xF99FFA0]
0xbbc39e1  call qword ptr [0xF99FFA0]
0xbbc3a13  call qword ptr [0xF99FFA0]
0xbbc3a2d  call qword ptr [0xF99FFA0]
0xbbc3a3f  call 0xE938CB0
0xbbc3a4b  jne 0xBBC319D
// Chunk c04 [0xbbc3a50, 0xbbc4670)
0xbbc3a5b  call 0x79580
0xbbc3b44  call 0x73150
0xbbc3b50  call 0xE938D70
0xbbc3c15  call 0xA78940
0xbbc3c47  call qword ptr [0xF99FFA0]
0xbbc3c5d  call qword ptr [0xF99FFA0]
0xbbc3d6a  call 0xA78940
0xbbc3da4  call qword ptr [0xF99FFA0]
0xbbc3dc2  call qword ptr [0xF99FFA0]
0xbbc3df4  call 0xEEC6DE0
0xbbc3e4c  call 0x5689800
0xbbc3e86  call 0xA78940
0xbbc3eb8  call qword ptr [0xF99FFA0]
0xbbc3ece  call qword ptr [0xF99FFA0]
0xbbc3eee  call 0xEEC6DE0
0xbbc3f6c  call qword ptr [0xF99FFA0]
0xbbc4000  call 0xE935700
0xbbc4170  call 0xBC05AF0
0xbbc4274  call 0x56BA620
0xbbc4372  call 0x5698290
0xbbc438c  call 0x5698290
0xbbc4467  call qword ptr [0xF99FFA0]
0xbbc44a0  call qword ptr [0xF99FFA0]
0xbbc44b6  call 0x9BC830
0xbbc44d9  call 0xEEC6DE0
0xbbc450f  call 0xE935700
0xbbc45bd  call 0xE935700
0xbbc4641  call qword ptr [0xF99FFA0]
0xbbc4666  mov qword ptr [rbp+0xE08],0x2F
// Chunk c05 [0xbbc4670, 0xbbc5e70)
0xbbc46b9  call 0x5669CF0
0xbbc4707  call 0x9BC830
0xbbc4740  call 0xE86B370
0xbbc4ab2  call 0x6760450
0xbbc4c76  call 0x56B8630
0xbbc4d3e  call 0xBC02D20
0xbbc4de0  call 0xE869FF0
0xbbc4e3a  call 0xBC039A0
0xbbc4e64  call qword ptr [0xF99FFA0]
0xbbc4e7a  call qword ptr [0xF99FFA0]
0xbbc4ec7  call qword ptr [0xF99FFA0]
0xbbc4edd  call qword ptr [0xF99FFA0]
0xbbc4f3c  call 0x568AD40
0xbbc4f53  call 0xBC04BB0
0xbbc4fb1  call 0x76A8A0
0xbbc50ce  call 0xBC054A0
0xbbc516d  call qword ptr [0xF99FFA0]
0xbbc51eb  call 0xBC04620
0xbbc523b  call 0x568C420
0xbbc524f  call 0x568CB30
0xbbc5263  call 0x5693A80
0xbbc52ba  call 0x9D6D0
0xbbc52d0  call 0x2679A0
0xbbc52f9  call qword ptr [0xF99FFA0]
0xbbc5313  call qword ptr [0xF99FFA0]
0xbbc5335  call 0xEEC6DE0
0xbbc53a0  call 0xE935700
0xbbc53c9  call 0xBC03CD0
0xbbc540e  call 0xE935700
0xbbc5453  call 0xE935700
0xbbc5498  call 0xE935700
0xbbc54bd  call qword ptr [0xF99FFA0]
0xbbc54ca  call 0xBC03CD0
0xbbc550f  call 0xE935700
0xbbc5558  call 0xE935700
0xbbc557d  call 0x56C9740
0xbbc55c2  call 0xE935700
0xbbc55e8  call qword ptr [0xF99FFA0]
0xbbc56bf  call 0x568AD40
0xbbc571c  call qword ptr [0xF99FFA0]
0xbbc581b  call 0x76A8A0
0xbbc59d9  call qword ptr [0xF99FFA0]
0xbbc5a76  call qword ptr [0xF99FFA0]
0xbbc5aa3  call qword ptr [0xF99FFA0]
0xbbc5b2a  call qword ptr [0xF99FFA0]
0xbbc5b55  call qword ptr [0xF99FFA0]
0xbbc5b9e  call 0xEEC6EC0
0xbbc5c79  call qword ptr [0xF99FFA0]
0xbbc5cb9  call qword ptr [0xF99FFA0]
0xbbc5ddb  call 0x130EE0
0xbbc5dfe  call 0x5693A80
0xbbc5e51  call 0x9D6D0
0xbbc5e6d  mov r8,rsi
// Chunk c06 [0xbbc5e70, 0xbbc7670)
0xbbc5e70  call 0xEEC6DE0
0xbbc5edb  call 0xE935700
0xbbc5f1d  call qword ptr [0xF99FFA0]
0xbbc5f6e  call 0xE935700
0xbbc5fd0  call 0xE935700
0xbbc6015  call 0xE935700
0xbbc605a  call 0xE935700
0xbbc607f  call qword ptr [0xF99FFA0]
0xbbc60c5  call 0xE935700
0xbbc610a  call 0xE935700
0xbbc614f  call 0xE935700
0xbbc6194  call 0xE935700
0xbbc61b4  call qword ptr [0xF99FFA0]
0xbbc61ca  call qword ptr [0xF99FFA0]
0xbbc6222  call 0x9BC830
0xbbc6232  call 0x9BC830
0xbbc6242  call 0x9BC830
0xbbc6252  call 0x9BC830
0xbbc6260  call 0x9BC830
0xbbc626e  call 0x9BC830
0xbbc6283  call 0x9BC830
0xbbc6291  call 0x9BC830
0xbbc62a1  call 0x9BC830
0xbbc62b3  call 0xE938CB0
0xbbc62d3  call 0x79580
0xbbc63c4  call 0x73150
0xbbc63d0  call 0xE938D70
0xbbc64cd  call 0xBB48140
0xbbc654f  call 0xBC05720
0xbbc6571  call qword ptr [0xF99FFA0]
0xbbc6588  call qword ptr [0xF99FFA0]
0xbbc65ac  call qword ptr [0xF99FFA0]
0xbbc65c3  call qword ptr [0xF99FFA0]
0xbbc65f4  call qword ptr [0xF99FFA0]
0xbbc660f  call qword ptr [0xF99FFA0]
0xbbc6621  call 0xE938CB0
0xbbc6641  call 0x79580
0xbbc6730  call 0x73150
0xbbc673c  call 0xE938D70
0xbbc6781  call 0xE935700
0xbbc6880  call 0xBB66E20
0xbbc68de  call 0x56C0280
0xbbc698c  call 0x5669AE0
0xbbc6aa9  call qword ptr [0xF99FFA0]
0xbbc6ad4  call qword ptr [0xF99FFA0]
0xbbc6b94  call 0xA78940
0xbbc6bca  call qword ptr [0xF99FFA0]
0xbbc6be1  call qword ptr [0xF99FFA0]
0xbbc6d01  call 0xE93B480
0xbbc6d89  call 0xA78940
0xbbc6dcc  call qword ptr [0xF99FFA0]
0xbbc6dec  call qword ptr [0xF99FFA0]
0xbbc6e1e  call 0xEEC6DE0
0xbbc6e90  call 0x5689800
0xbbc6ec3  call 0xA78940
0xbbc6ef6  call qword ptr [0xF99FFA0]
0xbbc6f0d  call qword ptr [0xF99FFA0]
0xbbc6f33  call 0xEEC6DE0
0xbbc6faf  call 0x655CEA0
0xbbc70bd  call 0xA78940
0xbbc70f2  call qword ptr [0xF99FFA0]
0xbbc710b  call qword ptr [0xF99FFA0]
0xbbc7150  call 0xEEC6DE0
0xbbc73e4  call qword ptr [0xF99FFA0]
0xbbc7417  call qword ptr [0xF99FFA0]
0xbbc744f  call 0xEEC6EC0
0xbbc74ae  call 0xE935700
// Chunk c07 [0xbbc7670, 0xbbc83eb)
0xbbc7675  movups xmm0,[rbp+0x7CC]
0xbbc7786  call 0x76A8A0
0xbbc7b4e  call qword ptr [0xF99FFA0]
0xbbc7b74  call qword ptr [0xF99FFA0]
0xbbc7c02  call 0xBC38340
0xbbc7c4f  call 0xE935700
0xbbc7c91  call qword ptr [0xF99FFA0]
0xbbc7cce  call 0x655CEA0
0xbbc7d13  call 0xE935700
0xbbc7d75  call 0xE935700
0xbbc7dba  call 0xE935700
0xbbc7dd8  call qword ptr [0xF99FFA0]
0xbbc7e16  call 0x655CEA0
0xbbc7e5b  call 0xE935700
0xbbc7ebd  call 0xE935700
0xbbc7ef1  call 0x9BC830
0xbbc7eff  call 0x9BC830
0xbbc7f31  call qword ptr [0xF99FFA0]
0xbbc7f7c  call 0xE935700
0xbbc7fa3  call 0x567E430
0xbbc7fe9  call 0xE935700
0xbbc7ff2  call 0x5669AE0
0xbbc8019  call 0x78ED0
0xbbc8031  call qword ptr [0xF9A8C78]
0xbbc8038  call 0x75720
0xbbc803e  call 0x75720
0xbbc8044  call 0x75720
0xbbc804a  call 0x75B60
0xbbc8055  call 0x9BC830
0xbbc8060  call 0x75B60
0xbbc8066  call 0x75B60
0xbbc8092  call 0xEEC6D80
0xbbc80be  call 0xEEC6D80
0xbbc80ea  call 0xEEC6D80
0xbbc8116  call 0xEEC6D80
0xbbc8123  call 0x75720
0xbbc8129  call 0x75740
0xbbc813d  call 0x75740
0xbbc8143  call 0x75B60
0xbbc8149  call 0x75B60
0xbbc814f  call 0x75B60
0xbbc8155  call 0x75B60
0xbbc815b  call 0x75B60
0xbbc8161  call 0x75B60
0xbbc8167  call 0x75740
0xbbc816d  call 0x75740
0xbbc817a  call 0xE938CB0
0xbbc819d  call 0x79580
0xbbc81ec  call 0xE938CB0
0xbbc820f  call 0x79580
0xbbc8257  call 0x75B60
0xbbc825d  call 0x75B60
0xbbc8263  call 0x75B60
0xbbc8269  call 0x75B60
0xbbc8310  call 0x73150
0xbbc831c  call 0xE938D70
0xbbc83ce  call 0x73150
0xbbc83da  call 0xE938D70
0xbbc83e6  jmp 0xBBBFDD3
#endif

#include "client/features/render/native/helpers/sub_bbbfc50.h"

namespace native { namespace helpers {

// Forward declarations of the per-chunk step functions (defined in the chunk units).
void sub_bbbfc50_chunk_c00_step(SubBbbfc50ChunkC00State* s);
void sub_bbbfc50_chunk_c01_step(SubBbbfc50ChunkC01State* s);
void sub_bbbfc50_chunk_c02_step(SubBbbfc50ChunkC02State* s);
void sub_bbbfc50_chunk_c03_step(SubBbbfc50ChunkC03State* s);
void sub_bbbfc50_chunk_c04_step(SubBbbfc50ChunkC04State* s);
void sub_bbbfc50_chunk_c05_step(SubBbbfc50ChunkC05State* s);
void sub_bbbfc50_chunk_c06_step(SubBbbfc50ChunkC06State* s);
void sub_bbbfc50_chunk_c07_step(SubBbbfc50ChunkC07State* s);

// Chunk span citations (inclusive of first, exclusive of last) for coverage.
// 0xbbbfc50..0xbbc0f7a   c00
// 0xbbc0f7a..0xbbc1b70   c01
// 0xbbc1b70..0xbbc2b4b   c02
// 0xbbc2b4b..0xbbc3a50   c03
// 0xbbc3a50..0xbbc4670   c04
// 0xbbc4670..0xbbc5e70   c05
// 0xbbc5e70..0xbbc7670   c06
// 0xbbc7670..0xbbc83eb   c07

static_assert(kFrameSize == 0x14A8, "sub_bbbfc50 frame size");

void sub_bbbfc50(void* a0, void* a1, void* a2, void* a3,
                 void* a4, void* a5, void* a6, void* a7,
                 void* a8, void* a9) {
    // Simulated stack frame: rbp = frame + 0x80, slots up to rbp+0x1478.
    std::uint8_t frame[0x1500];
    std::uint8_t* const rbp = frame + 0x80;

    // Spill register args and stack args into their frame homes so chunk code
    // reads them exactly as the original did.
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x0640) = reinterpret_cast<std::uintptr_t>(a1);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x0648) = reinterpret_cast<std::uintptr_t>(a2);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x1268) = reinterpret_cast<std::uintptr_t>(a3);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x1450) = reinterpret_cast<std::uintptr_t>(a4);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x1458) = reinterpret_cast<std::uintptr_t>(a5);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x1460) = reinterpret_cast<std::uintptr_t>(a6);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x1468) = reinterpret_cast<std::uintptr_t>(a7);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x1470) = reinterpret_cast<std::uintptr_t>(a8);
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x1478) = reinterpret_cast<std::uintptr_t>(a9);

    // Callee-saved registers live across chunk boundaries.
    std::uintptr_t rbx = 0;
    std::uintptr_t rsi = 0;
    std::uintptr_t rdi = 0;
    std::uintptr_t r12 = reinterpret_cast<std::uintptr_t>(a0); // arg0 kept in r12
    std::uintptr_t r13 = 0;
    std::uintptr_t r14 = 0;
    std::uintptr_t r15 = 0;
    Xmm128 xmm6 = {0, 0};
    Xmm128 xmm7 = {0, 0};

    std::uintptr_t startRva = 0; // 0 means c00 nominal entry 0xbbbfc50

    for (;;) {
        // ---- select chunk by entry address ----
        if (startRva == 0 || (startRva >= 0xBBBFc50 && startRva < 0xBBC0F7A)) {
            // c00: 0xbbbfc50..0xbbc0f7a
            SubBbbfc50ChunkC00State st{};
            st.rbp = rbp; st.rbx = rbx; st.rsi = rsi; st.rdi = rdi;
            st.r12 = r12; st.r13 = r13; st.r14 = r14; st.r15 = r15;
            st.xmm6 = xmm6; st.xmm7 = xmm7;
            st.startRva = startRva;
            sub_bbbfc50_chunk_c00_step(&st);
            rbx = st.rbx; rsi = st.rsi; rdi = st.rdi;
            r12 = st.r12; r13 = st.r13; r14 = st.r14; r15 = st.r15;
            xmm6 = st.xmm6; xmm7 = st.xmm7;
            if (st.nextRva == 0) break;
            startRva = st.nextRva;
        } else if (startRva >= 0xBBC0F7A && startRva < 0xBBC1B70) {
            // c01: 0xbbc0f7a..0xbbc1b70
            SubBbbfc50ChunkC01State st{};
            st.rbp = rbp; st.rbx = rbx; st.rsi = rsi; st.rdi = rdi;
            st.r12 = r12; st.r13 = r13; st.r14 = r14; st.r15 = r15;
            st.xmm6 = xmm6; st.xmm7 = xmm7;
            st.startRva = startRva;
            sub_bbbfc50_chunk_c01_step(&st);
            rbx = st.rbx; rsi = st.rsi; rdi = st.rdi;
            r12 = st.r12; r13 = st.r13; r14 = st.r14; r15 = st.r15;
            xmm6 = st.xmm6; xmm7 = st.xmm7;
            if (st.nextRva == 0) break;
            startRva = st.nextRva;
        } else if (startRva >= 0xBBC1B70 && startRva < 0xBBC2B4B) {
            // c02: 0xbbc1b70..0xbbc2b4b
            SubBbbfc50ChunkC02State st{};
            st.rbp = static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(rbp));
            st.rbx = rbx; st.rsi = rsi; st.rdi = rdi;
            st.r12 = r12; st.r13 = r13; st.r14 = r14; st.r15 = r15;
            st.startRva = static_cast<std::uint32_t>(startRva);
            sub_bbbfc50_chunk_c02_step(&st);
            rbx = st.rbx; rsi = st.rsi; rdi = st.rdi;
            r12 = st.r12; r13 = st.r13; r14 = st.r14; r15 = st.r15;
            startRva = st.nextRva;
            if (startRva == 0) break;
        } else if (startRva >= 0xBBC2B4B && startRva < 0xBBC3A50) {
            // c03: 0xbbc2b4b..0xbbc3a50
            SubBbbfc50ChunkC03State st{};
            st.rbp = rbp; st.rbx = rbx; st.rsi = rsi; st.rdi = rdi;
            st.r12 = r12; st.r13 = r13; st.r14 = r14; st.r15 = r15;
            st.xmm6 = xmm6; st.xmm7 = xmm7;
            st.startRva = startRva;
            sub_bbbfc50_chunk_c03_step(&st);
            rbx = st.rbx; rsi = st.rsi; rdi = st.rdi;
            r12 = st.r12; r13 = st.r13; r14 = st.r14; r15 = st.r15;
            xmm6 = st.xmm6; xmm7 = st.xmm7;
            if (st.nextRva == 0) break;
            startRva = st.nextRva;
        } else if (startRva >= 0xBBC3A50 && startRva < 0xBBC4670) {
            // c04: 0xbbc3a50..0xbbc4670
            SubBbbfc50ChunkC04State st{};
            st.rbp = reinterpret_cast<std::uintptr_t>(rbp);
            st.rbx = rbx; st.rsi = rsi; st.rdi = rdi;
            st.r12 = r12; st.r13 = r13; st.r14 = r14; st.r15 = r15;
            st.startRva = startRva;
            if (startRva == 0xBBC4000) {
                st.entryRcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x278);
                st.entryRdx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x290);
            }
            sub_bbbfc50_chunk_c04_step(&st);
            rbx = st.rbx; rsi = st.rsi; rdi = st.rdi;
            r12 = st.r12; r13 = st.r13; r14 = st.r14; r15 = st.r15;
            if (st.nextRva == 0) break;
            startRva = st.nextRva;
        } else if (startRva >= 0xBBC4670 && startRva < 0xBBC5E70) {
            // c05: 0xbbc4670..0xbbc5e70
            SubBbbfc50ChunkC05State st{};
            st.rbp = rbp; st.rbx = rbx; st.rsi = rsi; st.rdi = rdi;
            st.r12 = r12; st.r13 = r13; st.r14 = r14; st.r15 = r15;
            st.startRva = startRva;
            sub_bbbfc50_chunk_c05_step(&st);
            rbx = st.rbx; rsi = st.rsi; rdi = st.rdi;
            r12 = st.r12; r13 = st.r13; r14 = st.r14; r15 = st.r15;
            if (st.nextRva == 0) break;
            startRva = st.nextRva;
        } else if (startRva >= 0xBBC5E70 && startRva < 0xBBC7670) {
            // c06: 0xbbc5e70..0xbbc7670
            SubBbbfc50ChunkC06State st{};
            st.rbp = rbp; st.rbx = rbx; st.rsi = rsi; st.rdi = rdi;
            st.r12 = r12; st.r13 = r13; st.r14 = r14; st.r15 = r15;
            st.startRva = startRva;
            sub_bbbfc50_chunk_c06_step(&st);
            rbx = st.rbx; rsi = st.rsi; rdi = st.rdi;
            r12 = st.r12; r13 = st.r13; r14 = st.r14; r15 = st.r15;
            if (st.nextRva == 0) break;
            startRva = st.nextRva;
        } else if (startRva >= 0xBBC7670 && startRva < 0xBBC83EB) {
            // c07: 0xbbc7670..0xbbc83eb
            SubBbbfc50ChunkC07State st{};
            st.rbp = reinterpret_cast<std::uintptr_t>(rbp);
            st.rbx = rbx; st.rsi = rsi; st.rdi = rdi;
            st.r12 = r12; st.r13 = r13; st.r14 = r14; st.r15 = r15;
            st.startRva = startRva;
            if (startRva == 0xBBC812F) {
                st.entryRcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x13A0);
                st.entryR8 = *reinterpret_cast<std::uintptr_t*>(rbp + 0x1398);
            }
            sub_bbbfc50_chunk_c07_step(&st);
            rbx = st.rbx; rsi = st.rsi; rdi = st.rdi;
            r12 = st.r12; r13 = st.r13; r14 = st.r14; r15 = st.r15;
            if (st.nextRva == 0) break;
            startRva = st.nextRva;
        } else {
            // Entry address outside all chunk ranges: stop.
            break;
        }
    }
}

} } // namespace native::helpers

LIFT_FN(sub_bbbfc50, "sub_bbbfc50", 0xbbbfc50, sub_bbbfc50, nullptr);
