// LIFT header for sub_bb7efb0 0xbb7efb0..0xbb807dc (assembled, 0x182c bytes)
// Unit U-EX7.bb7efb0 -- sub_bb7efb0, 1.26.62.01
#pragma once


namespace native { namespace helpers {

// --- Lifted callees used by this function (forward declarations) ----------------
// These are classified `lift`; each will be lifted by its own unit and links
// at the milestone gate. Call them directly through their native symbol.
void sub_567c8b0(void* rcx, void* rdx, void* r8, void* r9);
void sub_e86b370(void* rcx, void* rdx, void* r8);
void sub_c4bba0(void* self, void* a1, void* a2, void* a3);
void sub_e935700(void* ptr);
void sub_56b8630(void* self, void* a2, void* a3, void* a4);
void sub_e869ff0(uint8_t* dest, uint8_t* src);
void sub_568ad40(void* rcx, void* rdx);
void sub_bc2e890(void* dest, void* src);
void* sub_eec6ec0(void* dst, const void* src, std::size_t n);  // returns dst (like memcpy)
void sub_130ee0(void* self, std::uintptr_t arg2, std::uintptr_t arg3, std::uintptr_t arg4);
void sub_568c420(void* self, void* a1);
void sub_568cb30(void* self, const void* input);
void sub_5693a80(void* self, const void* arg);
void sub_56939c0(void* self, const void* input);
void sub_eec6de0(void* rcx, void* rdx, std::size_t r8);
void sub_56adbb0(void* rcx);
void sub_655cea0(void* rcx);
void sub_5668ac0(void* rcx, void* rdx, void* r8);
void sub_79580(void* rcx, const char* rdx);
void sub_73150(void* rcx);
void sub_75720();
void sub_75740();

// --- Boundary callees used by this function -------------------------------------
// Per docs/data/native_boundary.tsv.
namespace native::boundary {
    void* sub_76a8a0(void* rcx, void* rdx);
    void sub_9d6d0(void* rcx, void* rdx);
    void sub_9bc830(void* rcx, void* rdx);
    void sub_78ed0();
    void sub_e938cb0(void* rcx);
    void sub_e938d70(void* rcx);
    // 0xF9A8C78 is a data slot holding a fatal-error handler; call the pointer stored there.
    // Not a direct boundary wrapper.
}

// --- Layout constants --------------------------------------------------------
static constexpr std::uintptr_t kFuncStart = 0xBB7EFB0;
static constexpr std::uintptr_t kFuncEnd   = 0xBB807DC;
static constexpr std::uintptr_t kFuncSize  = 0x182C;

// Frame layout (rbp-relative, from the disassembly prologue):
//   push rbp/r15/r14/r13/r12/rsi/rdi/rbx  (8 pushes = 0x40)
//   sub rsp, 0xD78
//   lea rbp, [rsp+0x80]
// rsp_inside = entry_rsp - 0xDB8, rbp = entry_rsp - 0xD38
// Locals span rbp-0x80 .. rbp+0xCE8; caller shadow at rbp+0xD38..0xD58; retaddr at rbp+0xDA0
// Stack args 5..12 homes at rbp+0xD60..0xD98

// Globals referenced
static constexpr std::uintptr_t kData_12ADEC38 = 0x12ADEC38;
static constexpr std::uintptr_t kData_12ADEC48 = 0x12ADEC48;
static constexpr std::uintptr_t kData_12ADEC50 = 0x12ADEC50;
static constexpr std::uintptr_t kData_12ADEC58 = 0x12ADEC58;
static constexpr std::uintptr_t kData_12ADEC60 = 0x12ADEC60;
static constexpr std::uintptr_t kData_12ADEC68 = 0x12ADEC68;
static constexpr std::uintptr_t kData_128767C8 = 0x128767C8;
static constexpr std::uintptr_t kData_F589E41  = 0xF589E41;  // "WaterExtinction"
static constexpr std::uintptr_t kData_F5ADE70  = 0xF5ADE70;  // "SceneDepth"
static constexpr std::uintptr_t kData_F5ADDFD  = 0xF5ADDFD;  // "WaterDepth"
static constexpr std::uintptr_t kData_F99FFA0  = 0xF99FFA0;   // allocator dispatch slot
static constexpr std::uintptr_t kData_F9A8C78  = 0xF9A8C78;   // fatal error handler slot
static constexpr std::uintptr_t kData_1233E1A8 = 0x1233E1A8;  // allocator vtable global
static constexpr std::uintptr_t kData_F440BD8  = 0xF440BD8;   // jump table base
static constexpr std::uintptr_t kData_F43FB90  = 0xF43FB90;   // 0x130 object vtable
static constexpr std::uintptr_t kData_F09A740  = 0xF09A740;   // render item vtable 1
static constexpr std::uintptr_t kData_F25BF10  = 0xF25BF10;   // render item vtable 2

// Frame slot offsets (rbp-relative) used across the function
static constexpr std::ptrdiff_t kSlot_Arg1_Home   = 0xC40;  // r12 home
static constexpr std::ptrdiff_t kSlot_Sentinel    = 0xC48;  // -2 sentinel
static constexpr std::ptrdiff_t kSlot_XMM6        = 0xC50;  // saved xmm6
static constexpr std::ptrdiff_t kSlot_XMM15       = 0xCE8;  // saved xmm15
static constexpr std::ptrdiff_t kSlot_StackArg5   = 0xD60;  // stack arg 5
static constexpr std::ptrdiff_t kSlot_StackArg6   = 0xD68;  // stack arg 6
static constexpr std::ptrdiff_t kSlot_StackArg7   = 0xD70;  // stack arg 7
static constexpr std::ptrdiff_t kSlot_StackArg8   = 0xD78;  // stack arg 8
static constexpr std::ptrdiff_t kSlot_StackArg9   = 0xD80;  // stack arg 9
static constexpr std::ptrdiff_t kSlot_StackArg10  = 0xD88;  // stack arg 10
static constexpr std::ptrdiff_t kSlot_StackArg11  = 0xD90;  // stack arg 11
static constexpr std::ptrdiff_t kSlot_StackArg12  = 0xD98;  // stack arg 12 (byte)

// Key working slots (from the dossier)
static constexpr std::ptrdiff_t kSlot_Key1_Hash   = 0x330;
static constexpr std::ptrdiff_t kSlot_Key1_Name   = 0x338;
static constexpr std::ptrdiff_t kSlot_Key1_Size   = 0x348;
static constexpr std::ptrdiff_t kSlot_Key1_Cap    = 0x350;
static constexpr std::ptrdiff_t kSlot_Key2_Hash   = 0xB50;
static constexpr std::ptrdiff_t kSlot_Key2_Name   = 0xB58;
static constexpr std::ptrdiff_t kSlot_Key2_Size   = 0xB68;
static constexpr std::ptrdiff_t kSlot_Key2_Cap    = 0xB70;

static constexpr std::ptrdiff_t kSlot_Obj130_Ptr  = 0x2A0;  // 0x130-byte object
static constexpr std::ptrdiff_t kSlot_Obj130_Out  = 0x2A8;  // output block ptr
static constexpr std::ptrdiff_t kSlot_Obj130_Out2 = 0x2B0;  // output block
static constexpr std::ptrdiff_t kSlot_R14_Saved   = 0x328;  // r14 = [rsi+0x518]

static constexpr std::ptrdiff_t kSlot_TempStr_Buf = -0x50;  // temp string buffer
static constexpr std::ptrdiff_t kSlot_TempStr_Size= -0x40;  // temp string size
static constexpr std::ptrdiff_t kSlot_TempStr_Cap = -0x38;  // temp string cap

static constexpr std::ptrdiff_t kSlot_Arg2_Obj    = 0x718;  // arg2 object copy
static constexpr std::ptrdiff_t kSlot_Arg4_Struct = 0x750;  // arg4 + shared_ptr
static constexpr std::ptrdiff_t kSlot_SwitchByte  = 0x788;

static constexpr std::ptrdiff_t kSlot_Input_E869FF0 = 0x790;
static constexpr std::ptrdiff_t kSlot_Input_E869FF0_B = 0x7A0;
static constexpr std::ptrdiff_t kSlot_Input_E869FF0_C = 0x7A8;
static constexpr std::ptrdiff_t kSlot_Input_E869FF0_D = 0x7B0;

static constexpr std::ptrdiff_t kSlot_Arg3_Copy   = 0x828;  // 0x12c-byte copy

static constexpr std::ptrdiff_t kSlot_Desc_Flags  = 0x954;  // descriptor flags
static constexpr std::ptrdiff_t kSlot_Emit1_Ptr   = 0x9C8;  // first emit descriptor
static constexpr std::ptrdiff_t kSlot_Emit1_Buf   = 0x9D0;  // emit1 string buf
static constexpr std::ptrdiff_t kSlot_Emit1_Size  = 0x9E0;  // emit1 string size
static constexpr std::ptrdiff_t kSlot_Emit1_Cap   = 0x9E8;  // emit1 string cap

static constexpr std::ptrdiff_t kSlot_Emit2_Base  = 0x9F8;  // second emit descriptor
static constexpr std::ptrdiff_t kSlot_Emit2_A38   = 0xA38;  // r12
static constexpr std::ptrdiff_t kSlot_Emit2_A40   = 0xA40;  // 0x540
static constexpr std::ptrdiff_t kSlot_Emit2_A50   = 0xA50;  // r14
static constexpr std::ptrdiff_t kSlot_Emit2_A60   = 0xA60;  // r13
static constexpr std::ptrdiff_t kSlot_Emit2_A78   = 0xA78;  // r15

static constexpr std::ptrdiff_t kSlot_VecEntry    = 0xA88;  // 16-byte vector entry
static constexpr std::ptrdiff_t kSlot_76A8A0_Out  = 0xB80;  // 0x76A8A0 string result
static constexpr std::ptrdiff_t kSlot_SP_Release  = 0xBB0;  // 16-byte shared_ptr out
static constexpr std::ptrdiff_t kSlot_SP_CtrlBlk  = 0xBB8;  // control block ptr

static constexpr std::ptrdiff_t kSlot_Str_Out     = 0xBC0;  // 0x568AD40 string out

static constexpr std::ptrdiff_t kSlot_SSO_Temp    = 0xBE0;  // "ntinction" temp

static constexpr std::ptrdiff_t kSlot_RenderItem_Ptr = 0xC38; // 0x340 object ptr
static constexpr std::ptrdiff_t kSlot_RenderItem_VecPtr = 0xC00;
static constexpr std::ptrdiff_t kSlot_RenderItem_Grow = 0xC10;
static constexpr std::ptrdiff_t kSlot_RenderItem_NewEnd = 0xC20;


// Frame slot offsets used by chunk 2 (kSlot_0x* names from the chunk header):
static constexpr std::ptrdiff_t kSlot_0x2A0 = 0x2A0;  // 0x130 object pointer (published here)
static constexpr std::ptrdiff_t kSlot_0x330 = 0x330;  // key struct {hash, name} (16 bytes)
static constexpr std::ptrdiff_t kSlot_0x340 = 0x340;  // key struct continuation (16 bytes)
static constexpr std::ptrdiff_t kSlot_0x350 = 0x350;  // arg2 object sub-pointer
static constexpr std::ptrdiff_t kSlot_0x5E8 = 0x5E8;  // render item base
static constexpr std::ptrdiff_t kSlot_0x620 = 0x620;  // shared_ptr / object pointer
static constexpr std::ptrdiff_t kSlot_0x628 = 0x628;  // std::string
static constexpr std::ptrdiff_t kSlot_0x630 = 0x630;  // std::string SSO buf
static constexpr std::ptrdiff_t kSlot_0x648 = 0x648;  // std::string size/cap
static constexpr std::ptrdiff_t kSlot_0x658 = 0x658;  // render item descriptor
static constexpr std::ptrdiff_t kSlot_0x668 = 0x668;  // render item descriptor
static constexpr std::ptrdiff_t kSlot_0x678 = 0x678;  // render item descriptor
static constexpr std::ptrdiff_t kSlot_0x680 = 0x680;  // render item flag byte
static constexpr std::ptrdiff_t kSlot_0x688 = 0x688;  // render item descriptor
static constexpr std::ptrdiff_t kSlot_0x698 = 0x698;  // render item descriptor
static constexpr std::ptrdiff_t kSlot_0x6A8 = 0x6A8;  // render item descriptor
static constexpr std::ptrdiff_t kSlot_0x6B8 = 0x6B8;  // render item descriptor
static constexpr std::ptrdiff_t kSlot_0x6C0 = 0x6C0;  // render item descriptor
static constexpr std::ptrdiff_t kSlot_0x6D0 = 0x6D0;  // render item descriptor
static constexpr std::ptrdiff_t kSlot_0x6E0 = 0x6E0;  // render item descriptor
static constexpr std::ptrdiff_t kSlot_0x6E8 = 0x6E8;  // render item descriptor
static constexpr std::ptrdiff_t kSlot_0x6F8 = 0x6F8;  // render item descriptor
static constexpr std::ptrdiff_t kSlot_0x708 = 0x708;  // render item descriptor
static constexpr std::ptrdiff_t kSlot_0x750 = 0x750;  // arg2 object
static constexpr std::ptrdiff_t kSlot_0x788 = 0x788;  // switch case byte
static constexpr std::ptrdiff_t kSlot_0x790 = 0x790;  // input struct for 0xE869FF0
static constexpr std::ptrdiff_t kSlot_0x7A0 = 0x7A0;  // input struct
static constexpr std::ptrdiff_t kSlot_0x7A8 = 0x7A8;  // input struct
static constexpr std::ptrdiff_t kSlot_0x7B0 = 0x7B0;  // input struct
static constexpr std::ptrdiff_t kSlot_0x9C8 = 0x9C8;  // first emit descriptor
static constexpr std::ptrdiff_t kSlot_0x9D0 = 0x9D0;  // emit descriptor string buf
static constexpr std::ptrdiff_t kSlot_0x9D8 = 0x9D8;  // emit descriptor
static constexpr std::ptrdiff_t kSlot_0x9E0 = 0x9E0;  // emit descriptor string size
static constexpr std::ptrdiff_t kSlot_0x9E8 = 0x9E8;  // emit descriptor string cap
static constexpr std::ptrdiff_t kSlot_0x9F0 = 0x9F0;  // second emit descriptor
static constexpr std::ptrdiff_t kSlot_0x9F8 = 0x9F8;  // second emit descriptor (arg 11 q0)
static constexpr std::ptrdiff_t kSlot_0xA08 = 0xA08;  // second emit descriptor
static constexpr std::ptrdiff_t kSlot_0xA18 = 0xA18;  // second emit descriptor
static constexpr std::ptrdiff_t kSlot_0xA28 = 0xA28;  // second emit descriptor
static constexpr std::ptrdiff_t kSlot_0xA38 = 0xA38;  // second emit descriptor (= r12)
static constexpr std::ptrdiff_t kSlot_0xA40 = 0xA40;  // second emit descriptor
static constexpr std::ptrdiff_t kSlot_0xA44 = 0xA44;  // second emit descriptor
static constexpr std::ptrdiff_t kSlot_0xA48 = 0xA48;  // second emit descriptor
static constexpr std::ptrdiff_t kSlot_0xA50 = 0xA50;  // second emit descriptor (= r14)
static constexpr std::ptrdiff_t kSlot_0xA5A = 0xA5A;  // second emit descriptor
static constexpr std::ptrdiff_t kSlot_0xA60 = 0xA60;  // second emit descriptor (= r13)
static constexpr std::ptrdiff_t kSlot_0xA68 = 0xA68;  // second emit descriptor
static constexpr std::ptrdiff_t kSlot_0xA6C = 0xA6C;  // second emit descriptor
static constexpr std::ptrdiff_t kSlot_0xA70 = 0xA70;  // second emit descriptor
static constexpr std::ptrdiff_t kSlot_0xA78 = 0xA78;  // second emit descriptor (= r15)
static constexpr std::ptrdiff_t kSlot_0xA82 = 0xA82;  // second emit descriptor
static constexpr std::ptrdiff_t kSlot_0xA88 = 0xA88;  // vector entry (16 bytes from arg 6)
static constexpr std::ptrdiff_t kSlot_0xA98 = 0xA98;  // arg3 copy part 1 (16 bytes from [r10])
static constexpr std::ptrdiff_t kSlot_0xAA8 = 0xAA8;  // arg3 copy part 2 (8 bytes from [r10+0x10])
static constexpr std::ptrdiff_t kSlot_0xAB0 = 0xAB0;  // 0x56ADBB0 input part
static constexpr std::ptrdiff_t kSlot_0xAB8 = 0xAB8;  // 0x56ADBB0 input part
static constexpr std::ptrdiff_t kSlot_0xAC0 = 0xAC0;  // (unused in this chunk)
static constexpr std::ptrdiff_t kSlot_0xB20 = 0xB20;  // 0x76A8A0 out pair
static constexpr std::ptrdiff_t kSlot_0xB28 = 0xB28;  // 0x76A8A0 out pair
static constexpr std::ptrdiff_t kSlot_0xB30 = 0xB30;  // 0x76A8A0 string buf
static constexpr std::ptrdiff_t kSlot_0xB38 = 0xB38;  // 0x76A8A0 string size
static constexpr std::ptrdiff_t kSlot_0xB40 = 0xB40;  // 0x76A8A0 string cap
static constexpr std::ptrdiff_t kSlot_0xB48 = 0xB48;  // zeroed
static constexpr std::ptrdiff_t kSlot_0xB50 = 0xB50;  // second key struct hash
static constexpr std::ptrdiff_t kSlot_0xB58 = 0xB58;  // second key struct name buf
static constexpr std::ptrdiff_t kSlot_0xB68 = 0xB68;  // second key struct name size
static constexpr std::ptrdiff_t kSlot_0xB70 = 0xB70;  // second key struct name cap
static constexpr std::ptrdiff_t kSlot_0xB80 = 0xB80;  // 0x76A8A0 string result buf
static constexpr std::ptrdiff_t kSlot_0xB88 = 0xB88;  // 0x76A8A0 string result size
static constexpr std::ptrdiff_t kSlot_0xB90 = 0xB90;  // 0x76A8A0 string result cap
static constexpr std::ptrdiff_t kSlot_0xBA0 = 0xBA0;  // temp (set to 0xF)
static constexpr std::ptrdiff_t kSlot_0xBE0 = 0xBE0;  // SSO string buffer temp
static constexpr std::ptrdiff_t kSlot_0xBF0 = 0xBF0;  // SSO string size
static constexpr std::ptrdiff_t kSlot_0xBF8 = 0xBF8;  // SSO string cap
static constexpr std::ptrdiff_t kSlot_0xC00 = 0xC00;  // &0xBE0 (ptr to SSO temp)
static constexpr std::ptrdiff_t kSlot_0xC10 = 0xC10;  // &rsi+0x10 (ptr to render item +0x10)
static constexpr std::ptrdiff_t kSlot_0xC20 = 0xC20;  // grow: new end pointer
static constexpr std::ptrdiff_t kSlot_0xC38 = 0xC38;  // render item base pointer
static constexpr std::ptrdiff_t kSlot_0xC40 = 0xC40;  // arg1 (r12 home)
static constexpr std::ptrdiff_t kSlot_0xC48 = 0xC48;  // -2 sentinel
static constexpr std::ptrdiff_t kSlot_0xC50 = 0xC50;  // saved xmm6
static constexpr std::ptrdiff_t kSlot_0xCE8 = 0xCE8;  // saved xmm15
static constexpr std::ptrdiff_t kSlot_0xD60 = 0xD60;  // stack arg 5 home
static constexpr std::ptrdiff_t kSlot_0xD68 = 0xD68;  // stack arg 6 home
static constexpr std::ptrdiff_t kSlot_0xD70 = 0xD70;  // stack arg 7 home
static constexpr std::ptrdiff_t kSlot_0xD88 = 0xD88;  // stack arg 8 home
static constexpr std::ptrdiff_t kSlot_0xD90 = 0xD90;  // stack arg 10 home
static constexpr std::uintptr_t kSlot_F99FFA0 = 0xF99FFA0;    // allocator dispatch slot

// --- Function signature ------------------------------------------------------
// 12 parameters per the argument map (MSVC x64):
//   rcx = arg1 (vector owner)
//   rdx = arg2 (input struct)
//   r8  = arg3 (0x11c-byte param block)
//   r9  = arg4 (complex struct with many fields)
//   [rbp+0xD60] = arg5 (object with +0x518 field)
//   [rbp+0xD68] = arg6 (16-byte block)
//   [rbp+0xD70] = arg7 (0x30-byte block)
//   [rbp+0xD78] = arg8 (pointer to object with +8 field)
//   [rbp+0xD80] = arg9 (pointer to object)
//   [rbp+0xD88] = arg10 (16-byte block)
//   [rbp+0xD90] = arg11 (0x30-byte block)
//   [rbp+0xD98] = arg12 (byte)
// Returns void.

extern "C" void sub_bb7efb0(
    void* arg1,       // rcx
    void* arg2,       // rdx
    void* arg3,       // r8
    void* arg4,       // r9
    void* arg5,       // [rbp+0xD60]
    void* arg6,       // [rbp+0xD68]
    void* arg7,       // [rbp+0xD70]
    void* arg8,       // [rbp+0xD78]
    void* arg9,       // [rbp+0xD80]
    void* arg10,      // [rbp+0xD88]
    void* arg11,      // [rbp+0xD90]
    std::uint8_t arg12 // [rbp+0xD98]
);

static_assert(kFuncSize == kFuncEnd - kFuncStart, "function size");
static_assert(kSlot_Sentinel == 0xC48, "sentinel slot");
static_assert(kSlot_StackArg5 == 0xD60, "stack arg5 home");
static_assert(kSlot_StackArg12 == 0xD98, "stack arg12 home");

// --- Live state (all registers persist across the joined chunk bodies) -------
struct SubBb7efb0FullState {
    void* rbp;
    void* rsp;
    void* r12;
    void* r13;
    void* r14;
    void* r15;
    void* rbx;
    void* rcx;
    void* rdx;
    void* r8;
    void* r9;
    void* r10;
    void* r11;
    void* rsi;
    void* rdi;
};

static_assert(sizeof(SubBb7efb0FullState) == 15 * 8, "full state layout");
static_assert(offsetof(SubBb7efb0FullState, rbp) == 0, "rbp at +0x0");

// Registry entry per docs/OPENCODE_BRIEF.md (defined in the .cpp TU):
// LIFT_FN(sub_bb7efb0, "sub_bb7efb0", 0xbb7efb0, ::native::helpers::sub_bb7efb0, nullptr);

} } // namespace native::helpers