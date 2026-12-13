#pragma once

// Layout constants for sub_bb487c0, derived from the disassembly of
// [0xbb487c0, 0xbb49a90). Offsets/widths come from the instruction operands.
// The frame is built on rbp = rsp+0x80 after 8 pushes + sub rsp,0xDB8, so
// stack slots are addressed as [rbp+off].


namespace native::helpers {

// ---- Frame (stack) slots, addressed as [rbp+off] --------------------------

constexpr std::ptrdiff_t kSlotSentinel = 0xD30;   // qword, =0xFFFFFFFFFFFFFFFE
constexpr std::ptrdiff_t kSlotArg1 = 0xD0C;       // dword, stored a1 (edx)

// "BlitHDR" string pair: [rbp+0x280]=ptr, [rbp+0x288]=len(7)
constexpr std::ptrdiff_t kSlotBHdrPtr = 0x280;
constexpr std::ptrdiff_t kSlotBHdrLen = 0x288;

// Shared pair copied into the object: [rbp+0xD10]=ptr,[rbp+0xD18]=ctrl
constexpr std::ptrdiff_t kSlotSharedPtr = 0xD10;
constexpr std::ptrdiff_t kSlotSharedCtrl = 0xD18;

// Aggregate constants block (single writes at each offset)
constexpr std::ptrdiff_t kSlotA88 = 0xA88;
constexpr std::ptrdiff_t kSlot974 = 0x974;
constexpr std::ptrdiff_t kSlot978 = 0x978;
constexpr std::ptrdiff_t kSlot988 = 0x988;
constexpr std::ptrdiff_t kSlot98C = 0x98C;
constexpr std::ptrdiff_t kSlot99C = 0x99C;
constexpr std::ptrdiff_t kSlot9A0 = 0x9A0;
constexpr std::ptrdiff_t kSlot9B0 = 0x9B0;
constexpr std::ptrdiff_t kSlot9B8 = 0x9B8;
constexpr std::ptrdiff_t kSlot9C8 = 0x9C8;
constexpr std::ptrdiff_t kSlot9CC = 0x9CC;
constexpr std::ptrdiff_t kSlot9DC = 0x9DC;
constexpr std::ptrdiff_t kSlot9E0 = 0x9E0;
constexpr std::ptrdiff_t kSlot9F0 = 0x9F0;
constexpr std::ptrdiff_t kSlot9F4 = 0x9F4;
constexpr std::ptrdiff_t kSlot9FC = 0x9FC;
constexpr std::ptrdiff_t kSlotA04 = 0xA04;
constexpr std::ptrdiff_t kSlotA0C = 0xA0C;
constexpr std::ptrdiff_t kSlotA1C = 0xA1C;
constexpr std::ptrdiff_t kSlotA20 = 0xA20;
constexpr std::ptrdiff_t kSlotA30 = 0xA30;
constexpr std::ptrdiff_t kSlotA34 = 0xA34;
constexpr std::ptrdiff_t kSlotA44 = 0xA44;
constexpr std::ptrdiff_t kSlotA4C = 0xA4C;
constexpr std::ptrdiff_t kSlotA5C = 0xA5C;
constexpr std::ptrdiff_t kSlotA60 = 0xA60;
constexpr std::ptrdiff_t kSlotA70 = 0xA70;
constexpr std::ptrdiff_t kSlotA74 = 0xA74;
constexpr std::ptrdiff_t kSlotA84 = 0xA84;
constexpr std::ptrdiff_t kSlotA98 = 0xA98;
constexpr std::ptrdiff_t kSlotA9C = 0xA9C;
constexpr std::ptrdiff_t kSlotAA0 = 0xAA0;
constexpr std::ptrdiff_t kSlotAA4 = 0xAA4;
constexpr std::ptrdiff_t kSlotAA6 = 0xAA6;
constexpr std::ptrdiff_t kSlotAA8 = 0xAA8;
constexpr std::ptrdiff_t kSlotAAC = 0xAAC;
constexpr std::ptrdiff_t kSlotABC = 0xABC;
constexpr std::ptrdiff_t kSlotAB0 = 0xAB0;
constexpr std::ptrdiff_t kSlotACC = 0xACC;
constexpr std::ptrdiff_t kSlotAD0 = 0xAD0;
constexpr std::ptrdiff_t kSlotAD8 = 0xAD8;
constexpr std::ptrdiff_t kSlotADC = 0xADC;
constexpr std::ptrdiff_t kSlotAE0 = 0xAE0;
constexpr std::ptrdiff_t kSlotAE6 = 0xAE6;
constexpr std::ptrdiff_t kSlotAEE = 0xAEE;

// key+0x08 string copied to [rbp+0x280]/[rbp+0x288]; [rbp+0x298]=0
constexpr std::ptrdiff_t kSlotStringPtr = 0x280;
constexpr std::ptrdiff_t kSlotStringLen = 0x288;
constexpr std::ptrdiff_t kSlot298 = 0x298;

// key+0x60 -> qword key60 at [rbp+0x9F4]/[rbp+0x9FC]
// key+0x10/0x18 range -> sub_56b8630 into [rbp+0x280] pair
// key+0x28 -> [rbp+0x2A0]
// key+0x40 tag byte -> [rbp+0x2B8]
// key+0x30/0x38 -> variant [rbp+0x2A8]/ctrl [rbp+0x2B0]
// key+0x58 -> [rbp+0x2D0]
// key+0xF0/0xF8 -> r9/rcx for sub_567c8b0

// Object header / descriptor block
constexpr std::ptrdiff_t kSlotC08 = 0xC08;   // name string object
constexpr std::ptrdiff_t kSlotC18 = 0xC18;   // qword 4
constexpr std::ptrdiff_t kSlotC20 = 0xC20;   // qword 0xF
constexpr std::ptrdiff_t kSlotC28 = 0xC28;   // qword 0
constexpr std::ptrdiff_t kSlotC34 = 0xC34;   // dword key+0x64
constexpr std::ptrdiff_t kSlotC38 = 0xC38;   // dword 2
constexpr std::ptrdiff_t kSlotC3C = 0xC3C;   // word 0
constexpr std::ptrdiff_t kSlotC40 = 0xC40;   // dword 0
constexpr std::ptrdiff_t kSlotC44 = 0xC44;   // byte 0
constexpr std::ptrdiff_t kSlotC48 = 0xC48;   // qword 0x300000001
constexpr std::ptrdiff_t kSlotC90 = 0xC90;   // qword [0x12ADE738]
constexpr std::ptrdiff_t kSlotC98 = 0xC98;   // qword rax (sub_5698290 ret)
constexpr std::ptrdiff_t kSlotCA2 = 0xCA2;   // byte 0
constexpr std::ptrdiff_t kSlotCA8 = 0xCA8;   // qword rsi (ctx)
constexpr std::ptrdiff_t kSlotCA0 = 0xCA0;   // qword -> packed record +0xB70
constexpr std::ptrdiff_t kSlotCB0 = 0xCB0;   // qword rbx (key)
constexpr std::ptrdiff_t kSlotCE8 = 0xCE8;   // qword "Build" bytes + byte 0x65 at +0xCF0
constexpr std::ptrdiff_t kSlotCF0 = 0xCF0;   // qword 0 then byte 0x65
constexpr std::ptrdiff_t kSlotCF8 = 0xCF8;   // qword 9
constexpr std::ptrdiff_t kSlotD00 = 0xD00;   // qword 0xF

constexpr std::ptrdiff_t kSlotName = 0xC20;  // name string object

// Descriptor constants block: [rbp+0xC34]..0xC48

// Variant slot
constexpr std::ptrdiff_t kSlotVariant = 0x2A8;   // qword pair ptr
constexpr std::ptrdiff_t kSlotVariantCtrl = 0x2B0; // qword ctrl
constexpr std::ptrdiff_t kSlotVariantTag = 0x2B8;  // byte tag

// 0x2D0 = key->f58
constexpr std::ptrdiff_t kSlot2D0 = 0x2D0;

// call / moved / string small-string objects
constexpr std::ptrdiff_t kSlotCall = 0x5B0;      // small-string object (ptr/len)
constexpr std::ptrdiff_t kSlotMoved = 0x5C0;     // small-string object (ptr/len)
constexpr std::ptrdiff_t kSlotMovedPtr = 0x5B0;
constexpr std::ptrdiff_t kSlotMovedLen = 0x5B8;
constexpr std::ptrdiff_t kSlotStringObj = 0x5C0; // small-string object
constexpr std::ptrdiff_t kSlotStringLen2 = 0x5C8;

// shared object header pair: [rbp+0xC90]=glob [0x12ADE738], [rbp+0xC98]=rax
constexpr std::ptrdiff_t kSlotObjPtr = 0xC90;
constexpr std::ptrdiff_t kSlotObjCtrl = 0xC98;

// build phase record
constexpr std::ptrdiff_t kSlotBB0 = 0xBB0;   // ptr
constexpr std::ptrdiff_t kSlotBB8 = 0xBB8;   // len
constexpr std::ptrdiff_t kSlotCB8 = 0xCB8;   // small-string object (in/out)
constexpr std::ptrdiff_t kSlotCC8 = 0xCC8;   // qword 0
constexpr std::ptrdiff_t kSlotCD0 = 0xCD0;   // qword 0xF
constexpr std::ptrdiff_t kSlotStage = 0x568; // qword A(0xF43F060), ptr at 0x5A0
constexpr std::ptrdiff_t kSlotStagePtr = 0x5A0;
constexpr std::ptrdiff_t kSlotCopy = 0x2A0;  // small-string object (sub_76a8a0 dst)
constexpr std::ptrdiff_t kSlotPhase = 0xCE8; // small-string object (sub_76a8a0 src)

// packed record (0xB08..0xB9A)
constexpr std::ptrdiff_t kSlotB08 = 0xB08;
constexpr std::ptrdiff_t kSlotB10 = 0xB10;
constexpr std::ptrdiff_t kSlotB18 = 0xB18;
constexpr std::ptrdiff_t kSlotB20 = 0xB20;
constexpr std::ptrdiff_t kSlotB28 = 0xB28;
constexpr std::ptrdiff_t kSlotB30 = 0xB30;
constexpr std::ptrdiff_t kSlotB38 = 0xB38;
constexpr std::ptrdiff_t kSlotB40 = 0xB40;
constexpr std::ptrdiff_t kSlotB44 = 0xB44;
constexpr std::ptrdiff_t kSlotB48 = 0xB48;
constexpr std::ptrdiff_t kSlotB50 = 0xB50;
constexpr std::ptrdiff_t kSlotB5A = 0xB5A;
constexpr std::ptrdiff_t kSlotB60 = 0xB60;
constexpr std::ptrdiff_t kSlotB70 = 0xB70;
constexpr std::ptrdiff_t kSlotB78 = 0xB78;
constexpr std::ptrdiff_t kSlotB80 = 0xB80;
constexpr std::ptrdiff_t kSlotB84 = 0xB84;
constexpr std::ptrdiff_t kSlotB88 = 0xB88;
constexpr std::ptrdiff_t kSlotB90 = 0xB90;
constexpr std::ptrdiff_t kSlotB9A = 0xB9A;

// packed record -> sub_56c9fc0([rbp+0x5C0] res, [rbp+0x2A8] variant)
constexpr std::ptrdiff_t kSlotRes = 0x5C0;

// aggregate copy block
constexpr std::ptrdiff_t kSlot900 = 0x900;
constexpr std::ptrdiff_t kSlot8E0 = 0x8E0;
constexpr std::ptrdiff_t kSlot8F0 = 0x8F0;
constexpr std::ptrdiff_t kSlot8D8 = 0x8D8;
constexpr std::ptrdiff_t kSlot928 = 0x928;
constexpr std::ptrdiff_t kSlot908 = 0x908;
constexpr std::ptrdiff_t kSlot918 = 0x918;
constexpr std::ptrdiff_t kSlot930 = 0x930;
constexpr std::ptrdiff_t kSlot940 = 0x940;
constexpr std::ptrdiff_t kSlot948 = 0x948;
constexpr std::ptrdiff_t kSlot958 = 0x958;
constexpr std::ptrdiff_t kSlot968 = 0x968;
constexpr std::ptrdiff_t kSlot8D0 = 0x8D0;

// output object (a4) fields
constexpr std::ptrdiff_t kSlotOutPair = 0xCD8;   // [rbp+0xCD8] = payload ptr
constexpr std::ptrdiff_t kSlotOutCtrl = 0xCE0;   // [rbp+0xCE0] = obj ctrl
constexpr std::ptrdiff_t kOutFlag = 0x60;        // [a4+0x60] byte = 1
constexpr std::ptrdiff_t kOutEnd = 0x10;         // [a4+0x10] end
constexpr std::ptrdiff_t kOutCap = 0x18;         // [a4+0x18] cap
constexpr std::ptrdiff_t kOutStringPtr = 0x58;   // [a4+0x58] string ptr

// misc frame
constexpr std::ptrdiff_t kSlotC50 = 0xC50;
constexpr std::ptrdiff_t kSlotC58 = 0xC58;
constexpr std::ptrdiff_t kSlotC60 = 0xC60;
constexpr std::ptrdiff_t kSlotC68 = 0xC68;
constexpr std::ptrdiff_t kSlotC70 = 0xC70;
constexpr std::ptrdiff_t kSlotD28 = 0xD28;      // qword: resource object ptr
constexpr std::ptrdiff_t kSlotDA0 = 0xDA0;      // qword: output object (a4) reloaded
constexpr std::ptrdiff_t kSlotC88 = 0xC88;      // qword: released at end

constexpr std::size_t kFrameSize = 0xDB8 + 0x80;

// ---- Game globals (read via native::gameData<T>(rva)) ----------------------

constexpr std::uint32_t kGateBlitHDR = 0x12ADE710;
constexpr std::uint32_t kGateBlitTexture = 0x12ADE720;
constexpr std::uint32_t kGateAverageLuminance = 0x12ADE730;
constexpr std::uint32_t kGateColor0 = 0x12ADE740;
constexpr std::uint32_t kTlsIndex = 0x128767C8;
constexpr std::uint32_t kHashBlitHDR = 0x12ADE718;
constexpr std::uint32_t kHashBlitTexture = 0x12ADE728;
constexpr std::uint32_t kHashColor0 = 0x12ADE738;
constexpr std::uint64_t kTimeData = 0xEFD3400;
constexpr std::uint64_t kAllocIf = 0x1233E1A8;
constexpr std::uint64_t kJumpTable = 0xF440AD0;
constexpr std::uint64_t kStageVTable = 0xF43F060;
constexpr std::uint64_t kResourceVTable = 0xF0EA4C0;

// ---- String literal globals (imageBase() + rva) ----------------------------

constexpr std::uint64_t kStrBlitHDR = 0xF7CA115;
constexpr std::uint64_t kStrBlitTexture = 0xF5C6B83;
constexpr std::uint64_t kStrAverageLuminance = 0xF5E7C75;
constexpr std::uint64_t kStrColor0 = 0xF7E41CA;

// ---- Callee forward declarations (lift set) --------------------------------

// shared_ptr control block layout (slot0=destroy dtor, slot1=delete dtor)
struct sub_bb487c0_ControlBlock {
    void** vtable;             // +0x00
    std::uint32_t strong;      // +0x08
    std::uint32_t weak;        // +0x0C
};

static_assert(sizeof(sub_bb487c0_ControlBlock) == 0x10, "control block layout");

void* sub_5668ac0(void*, void*, void*);
void* sub_567c8b0(void*, void*, void*, void*, void*, void*);
void* sub_568ad40(void*, void*);
void* sub_568c420(void*, void*);
void  sub_5693a80(void*, const void*);
void* sub_5698290(void*, void*, void*);
void* sub_56b8630(void*, void*, void*, void*);
void* sub_56c9080(void*, void*, void*, void*, void*);
void  sub_56c9570(void*);
void  sub_56c9740(void*);
void* sub_56c9fc0(void*, void*);
void* sub_56ca5e0(void*, void*, void*, void*);
void  sub_bb47e50(std::uint32_t, void*, std::uint32_t, void*, void*, void*);
void* sub_e86b370(void*, void*, void*);

// ---- Boundary / CRT callees (stay original) --------------------------------

void* sub_73150(void*);
void  sub_79580(void*, const void*);
void* sub_9d6d0(void*, std::uint64_t);
void* sub_2679a0(void*, void*, void*);
void  sub_76a8a0(void*, void*);
void* sub_9bc830(std::uint64_t);
void  sub_e938cb0(void*);
void  sub_e938d70(void*);
void  sub_e935700(void*, std::uint64_t);
void* sub_eec6de0(void*, const void*, std::size_t);

// ---- Lifted function signature (exact x64 ABI of the original) -----------

void sub_bb487c0(void* a0, std::uint32_t a1, void* a2, void* a3,
                 void* a4, void* a5, void* a6);

} // namespace native::helpers

static_assert(sizeof(void*) == 8, "x64 pointer width");
