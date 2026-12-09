#pragma once
#include <cstddef>
#include <cstdint>
#include <immintrin.h>

namespace native::helpers {

// Typed state layout(s) for sub_67db7a0, reverse-engineered from the disassembly
// of [0x67db7a0, 0x67dc252), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are derived from use.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) - vtable pointer
#pragma pack(push, 1)
struct FrameContext {
    void* vtable;   // +0x00: vtable pointer (R/W cited: 0x67db880:R, 0x67db8f6:R, 0x67db945:R)
};
#pragma pack(pop)

// Struct for base register rdx (a1) - input descriptor with flags
#pragma pack(push, 1)
struct InputDesc1 {
    std::uint8_t pad0x00[0x58];   // +0x00..+0x57 padding
    std::uint8_t flag58;          // +0x58: flag byte (R cited: 0x67db815:R)
};
#pragma pack(pop)

// Struct for base register r8 (a2) - render state / resource bundle
#pragma pack(push, 1)
struct RenderState {
    void* vtable;                 // +0x00: vtable pointer (R cited: 0x67db8a2:R, 0x67db96a:R, 0x67db9bd:R, 0x67dba53:R, 0x67dbaa6:R, 0x67dbb05:R, 0x67dbb58:R, 0x67dbba1:R, 0x67dbbe6:R, 0x67dbc28:R, 0x67dbc6f:R, 0x67dbcb1:R, 0x67dbcfd:R, 0x67dbe3f:R, 0x67dbe7a:R, 0x67dc03a:R, 0x67dc075:R)
    std::uint8_t pad0x08[0x1f];   // +0x08..+0x26 padding
    std::uint8_t allocFlag27;     // +0x27: allocation flag (R cited: 0x67dbe34:R, 0x67dc02f:R, 0x67dc201:R, 0x67dc210:R)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding
    void* resourcePtr80;          // +0x80: resource pointer (R/W cited: 0x67db8b6:R, 0x67db8c4:W)
    std::uint8_t flag88;          // +0x88: flag byte (R cited: 0x67db855:R, 0x67db870:R)
};
#pragma pack(pop)

// Struct for base register r9 (a3) - transform / vertex data
#pragma pack(push, 1)
struct TransformData {
    float f0[2];                  // +0x00: float[2] (R/W cited: 0x67db9e5:R, 0x67db9e8:W, 0x67dbac8:R, 0x67dbacc:W, 0x67dbb7a:R, 0x67dbb7d:W)
    std::uint8_t pad0x08[0x8];    // +0x08..+0x0f padding
    std::uint32_t flags10;        // +0x10: flags (R/W cited: 0x67db9df:R, 0x67db9e2:W)
    std::uint8_t flag14;          // +0x14: flag (R/W cited: 0x67db9eb:R, 0x67db9ef:W)
    std::uint8_t pad0x15[0x3];    // +0x15..+0x17 padding
    float f18;                    // +0x18: float (R/W cited: 0x67db9f2:R, 0x67db9f7:W)
    float f1c;                    // +0x1c: float (R/W cited: 0x67db9fc:R, 0x67dba01:W)
    float f20;                    // +0x20: float (R/W cited: 0x67dba06:R, 0x67dba0b:W)
    float f24;                    // +0x24: float (R/W cited: 0x67dba10:R, 0x67dba15:W)
    std::uint64_t data28[2];      // +0x28: uint64[2] (R/W cited: 0x67dba1a:R, 0x67dba26:W)
    std::uint64_t data38[2];      // +0x38: uint64[2] (R/W cited: 0x67dba1e:R, 0x67dba2a:W)
    std::uint64_t data48[2];      // +0x48: uint64[2] 16-byte field (R/W cited: 0x67dba22:R@0x47, 0x67dba2e:W@0x47; game reads unaligned at 0x47)
    std::uint8_t flag58;          // +0x58: flag (R cited: 0x67db9ac:R, 0x67db85e:R@a3+0x48 checks first byte of data48)
};
#pragma pack(pop)

// Struct for base register r14 (temporary pointer in block 6/7)
#pragma pack(push, 1)
struct TempBuffer {
    void* vtable;                 // +0x00: vtable (W cited: 0x67db8a5:W)
    std::uint8_t pad0x08[0x78];   // +0x08..+0x7f padding
    void* resourcePtr80;          // +0x80: resource pointer (W cited: 0x67db8bd:W)
};
#pragma pack(pop)

// Struct for base register rax (return value from sub_5aba5c0) - frame data block
#pragma pack(push, 1)
struct FrameData {
    void* vtable;                 // +0x00: vtable (R cited: 0x67dbd42:R, 0x67dbd8f:R, 0x67dbf60:R, 0x67dbfa2:R, 0x67dc154:R, 0x67dc18c:R, 0x67dc1db:R)
    void* allocator;              // +0x08: allocator vtable (R/RW cited: 0x67dbe42:R, 0x67dbe7d:R, 0x67dc03d:R, 0x67dc078:R, 0x67dc19e:R, 0x67dc1ba:RW)
    void* vtable10;               // +0x10: vtable slot 10 (R cited: 0x67db883:R, 0x67db8f9:R, 0x67db948:R, 0x67db96d:R, 0x67db9c0:R, 0x67dba56:R, 0x67dbaa9:R, 0x67dbb08:R, 0x67dbb5b:R, 0x67dbba4:R, 0x67dbbe9:R, 0x67dbc2b:R, 0x67dbc72:R, 0x67dbcb4:R, 0x67dbd00:R, 0x67dbd45:R, 0x67dbd92:R, 0x67dbf63:R, 0x67dbfa5:R, 0x67dc157:R, 0x67dc18f:R, 0x67dc1a2:R, 0x67dc1de:R)
    std::uint8_t pad0x18[0x3f0];  // +0x18..+0x407 padding
    std::uint32_t count408;       // +0x408: count (R cited: 0x67dbc9d:R, 0x67dbcd4:R)
    std::uint8_t pad0x40c[0x4];   // +0x40c..+0x40f padding
    std::uint64_t ptr410;         // +0x410: pointer (R/W cited: 0x67dbc81:R, 0x67dbc94:W, 0x67dbcdc:R)
    std::uint8_t flag418;         // +0x418: flag (R cited: 0x67dbc88:R)
    std::uint8_t pad0x419[0xaf];  // +0x419..+0x4c7 padding
    std::uint64_t base4c8;        // +0x4c8: base address (R/W cited: 0x67dbfd5:R, 0x67dc09d:R, 0x67dc0d9:R, 0x67dc0ee:R, 0x67dc12e:W, 0x67dc173:R)
    std::uint64_t cursor4d0;      // +0x4d0: cursor (R/W cited: 0x67dbfb3:R, 0x67dbfc6:W, 0x67dc063:R, 0x67dc08e:R, 0x67dc0b2:R, 0x67dc0d0:R, 0x67dc138:W, 0x67dc17b:R)
    std::uint64_t limit4d8;       // +0x4d8: limit (R/W cited: 0x67dbfba:R, 0x67dc0fa:R, 0x67dc142:W)
    std::uint64_t allocBase4e0;   // +0x4e0: allocation base (R/W cited: 0x67dbdda:R, 0x67dbea2:R, 0x67dbede:R, 0x67dbef3:R, 0x67dbf33:W, 0x67dbf7f:R)
    std::uint64_t allocCursor4e8; // +0x4e8: allocation cursor (R/W cited: 0x67dbda0:R, 0x67dbdb3:W, 0x67dbe68:R, 0x67dbe93:R, 0x67dbeb7:R, 0x67dbede:R, 0x67dbf3d:W, 0x67dbf87:R)
    std::uint64_t allocLimit4f0;  // +0x4f0: allocation limit (R/W cited: 0x67dbda7:R, 0x67dbeff:R, 0x67dbf47:W)
    std::uint8_t pad0x4f8[0x108]; // +0x4f8..+0x5ff padding
    std::uint32_t count600;       // +0x600: count (R cited: 0x67dbd5f:R)
    std::uint8_t pad0x604[0x4];   // +0x604..+0x607 padding
    std::uint64_t cursor608;      // +0x608: cursor (R/W cited: 0x67dbd0f:R, 0x67dbd22:W, 0x67dbd67:R)
    std::uint8_t flag610;         // +0x610: flag (R cited: 0x67dbd16:R)
    std::uint8_t pad0x611[0x37];  // +0x611..+0x647 padding
    std::uint8_t flag648;         // +0x648: flag (R cited: 0x67db937:R, 0x67db98d:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding
    std::uint32_t count650;       // +0x650: count (R cited: 0x67db987:R)
    std::uint8_t pad0x654[0x24];  // +0x654..+0x677 padding
    std::uint8_t flag678;         // +0x678: flag (R cited: 0x67dbaee:R, 0x67dbb28:R)
    std::uint8_t pad0x679[0x7];   // +0x679..+0x67f padding
    std::uint64_t cursor680;      // +0x680: cursor (R/RW cited: 0x67dbab8:R, 0x67dbae4:RW, 0x67dbb22:R)
    std::uint8_t flag688;         // +0x688: flag (R cited: 0x67dbabf:R)
    std::uint8_t pad0x689[0xc7];  // +0x689..+0x74f padding
    std::uint8_t flag750;         // +0x750: flag (R cited: 0x67dba3c:R, 0x67dba76:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding
    std::uint64_t cursor758;      // +0x758: cursor (R/RW cited: 0x67db9cf:R, 0x67dba32:RW, 0x67dba70:R)
    std::uint8_t flag760;         // +0x760: flag (R cited: 0x67db9d6:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding
    std::uint8_t flag768;         // +0x768: flag (R cited: 0x67db8dc:R, 0x67db919:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding
    std::uint64_t ptr770;         // +0x770: pointer (R/RW cited: 0x67db892:R, 0x67db8cf:RW, 0x67db913:R)
    std::uint8_t flag778;         // +0x778: flag (R cited: 0x67db899:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding
    std::uint8_t flag780;         // +0x780: flag (R cited: 0x67db820:R, 0x67db83a:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding
    std::uint32_t count788;       // +0x788: count (R cited: 0x67db834:R)
    std::uint8_t pad0x78c[0x9c];  // +0x78c..+0x827 padding
    std::uint32_t count828;       // +0x828: count (R cited: 0x67dbc14:R, 0x67dbc42:R)
    std::uint8_t pad0x82c[0x4];   // +0x82c..+0x82f padding
    std::uint64_t cursor830;      // +0x830: cursor (R/W cited: 0x67dbbf8:R, 0x67dbc0b:W, 0x67dbc4a:R)
    std::uint8_t flag838;         // +0x838: flag (R cited: 0x67dbbff:R)
    std::uint8_t pad0x839[0x67];  // +0x839..+0x89f padding
    std::uint8_t flag8a0;         // +0x8a0: flag (R cited: 0x67dbb8a:R, 0x67dbbc1:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding
    std::uint64_t cursor8a8;      // +0x8a8: cursor (R/RW cited: 0x67dbb6a:R, 0x67dbb80:RW, 0x67dbbbb:R)
    std::uint8_t flag8b0;         // +0x8b0: flag (R cited: 0x67dbb71:R)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame locals)
#pragma pack(push, 1)
struct StackFrame {
    __m128 xmmSave[6];            // +0x00..+0x5f: 6 xmm saves at [rbp-0x50] to [rbp+0x60]
    std::uint64_t val70;          // +0x60: actually at [rbp+0x70] but we use relative
    std::uint8_t pad0x68[0x17];   // +0x68..+0x7e padding
    std::uint8_t vtableSlot7f;    // +0x7f: vtable slot result (R/W cited: 0x67db88f:W, 0x67db8fd:R, ...)
    std::uint64_t cookie80;       // +0x80: stack cookie (W cited: 0x67db7bb:W)
    std::uint8_t pad0x88[0x68];   // +0x88..+0xef padding
    void* argF0;                  // +0xf0: saved r9 (a3) (R cited: 0x67db9a5:R)
    void* argF8;                  // +0xf8: saved stack arg 5 (R cited: 0x67dba8e:R)
    void* arg100;                 // +0x100: saved stack arg 6 (R cited: 0x67dbb40:R)
    void* arg108;                 // +0x108: saved stack arg 7 (R cited: 0x67dbbd2:R)
    void* arg110;                 // +0x110: saved stack arg 8 (R cited: 0x67dbc57:R)
    void* arg118;                 // +0x118: saved stack arg 9 (R cited: 0x67dbce9:R)
    void* arg120;                 // +0x120: saved stack arg 10 (R cited: 0x67dbd7b:R)
    std::uint64_t arg128;         // +0x128: saved stack arg 11 (R cited: 0x67dbd74:R, 0x67dbf4e:R)
    std::uint16_t val12;          // +0x138: at [rbp-0x28] relative to frame base
    std::uint16_t val26;          // +0x13a: at [rbp-0x26]
    std::uint16_t valE;           // +0x13c: at [rbp-0xE]
    std::uint16_t val10;          // +0x13e: at [rbp+0x10]
    std::uint16_t val12_2;        // +0x140: at [rbp+0x12]
    std::uint16_t val22;          // +0x142: at [rbp+0x22]
    std::uint16_t val24;          // +0x144: at [rbp-0x24]
    std::uint16_t val36;          // +0x146: at [rbp-0x36]
    std::uint16_t val40;          // +0x148: at [rbp-0x40]
    std::uint16_t val8;           // +0x14a: at [rbp-0x8]
};
#pragma pack(pop)

// Struct for base register rsp (stack accesses in exception handlers)
#pragma pack(push, 1)
struct ExceptionFrame {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding
    std::uint64_t zero20;         // +0x20: zero (W cited: 0x67dc22b:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding
    std::uint8_t cookie80;        // +0x80: cookie (R cited: 0x67db7b3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(FrameContext, vtable) == 0x0, "FrameContext vtable offset");
static_assert(sizeof(FrameContext) >= 0x8, "FrameContext sizeof lower bound");

static_assert(offsetof(InputDesc1, flag58) == 0x58, "InputDesc1 flag58 offset");
static_assert(sizeof(InputDesc1) >= 0x59, "InputDesc1 sizeof lower bound");

static_assert(offsetof(RenderState, vtable) == 0x0, "RenderState vtable offset");
static_assert(offsetof(RenderState, allocFlag27) == 0x27, "RenderState allocFlag27 offset");
static_assert(offsetof(RenderState, resourcePtr80) == 0x80, "RenderState resourcePtr80 offset");
static_assert(offsetof(RenderState, flag88) == 0x88, "RenderState flag88 offset");
static_assert(sizeof(RenderState) >= 0x89, "RenderState sizeof lower bound");

static_assert(offsetof(TransformData, f0) == 0x0, "TransformData f0 offset");
static_assert(offsetof(TransformData, flags10) == 0x10, "TransformData flags10 offset");
static_assert(offsetof(TransformData, flag14) == 0x14, "TransformData flag14 offset");
static_assert(offsetof(TransformData, f18) == 0x18, "TransformData f18 offset");
static_assert(offsetof(TransformData, f1c) == 0x1c, "TransformData f1c offset");
static_assert(offsetof(TransformData, f20) == 0x20, "TransformData f20 offset");
static_assert(offsetof(TransformData, f24) == 0x24, "TransformData f24 offset");
static_assert(offsetof(TransformData, data28) == 0x28, "TransformData data28 offset");
static_assert(offsetof(TransformData, data38) == 0x38, "TransformData data38 offset");
static_assert(offsetof(TransformData, data48) == 0x48, "TransformData data48 offset");
static_assert(offsetof(TransformData, flag58) == 0x58, "TransformData flag58 offset");
static_assert(sizeof(TransformData) >= 0x59, "TransformData sizeof lower bound");

static_assert(offsetof(TempBuffer, vtable) == 0x0, "TempBuffer vtable offset");
static_assert(offsetof(TempBuffer, resourcePtr80) == 0x80, "TempBuffer resourcePtr80 offset");
static_assert(sizeof(TempBuffer) >= 0x88, "TempBuffer sizeof lower bound");

static_assert(offsetof(FrameData, vtable) == 0x0, "FrameData vtable offset");
static_assert(offsetof(FrameData, allocator) == 0x8, "FrameData allocator offset");
static_assert(offsetof(FrameData, vtable10) == 0x10, "FrameData vtable10 offset");
static_assert(offsetof(FrameData, count408) == 0x408, "FrameData count408 offset");
static_assert(offsetof(FrameData, ptr410) == 0x410, "FrameData ptr410 offset");
static_assert(offsetof(FrameData, flag418) == 0x418, "FrameData flag418 offset");
static_assert(offsetof(FrameData, base4c8) == 0x4c8, "FrameData base4c8 offset");
static_assert(offsetof(FrameData, cursor4d0) == 0x4d0, "FrameData cursor4d0 offset");
static_assert(offsetof(FrameData, limit4d8) == 0x4d8, "FrameData limit4d8 offset");
static_assert(offsetof(FrameData, allocBase4e0) == 0x4e0, "FrameData allocBase4e0 offset");
static_assert(offsetof(FrameData, allocCursor4e8) == 0x4e8, "FrameData allocCursor4e8 offset");
static_assert(offsetof(FrameData, allocLimit4f0) == 0x4f0, "FrameData allocLimit4f0 offset");
static_assert(offsetof(FrameData, count600) == 0x600, "FrameData count600 offset");
static_assert(offsetof(FrameData, cursor608) == 0x608, "FrameData cursor608 offset");
static_assert(offsetof(FrameData, flag610) == 0x610, "FrameData flag610 offset");
static_assert(offsetof(FrameData, flag648) == 0x648, "FrameData flag648 offset");
static_assert(offsetof(FrameData, count650) == 0x650, "FrameData count650 offset");
static_assert(offsetof(FrameData, flag678) == 0x678, "FrameData flag678 offset");
static_assert(offsetof(FrameData, cursor680) == 0x680, "FrameData cursor680 offset");
static_assert(offsetof(FrameData, flag688) == 0x688, "FrameData flag688 offset");
static_assert(offsetof(FrameData, flag750) == 0x750, "FrameData flag750 offset");
static_assert(offsetof(FrameData, cursor758) == 0x758, "FrameData cursor758 offset");
static_assert(offsetof(FrameData, flag760) == 0x760, "FrameData flag760 offset");
static_assert(offsetof(FrameData, flag768) == 0x768, "FrameData flag768 offset");
static_assert(offsetof(FrameData, ptr770) == 0x770, "FrameData ptr770 offset");
static_assert(offsetof(FrameData, flag778) == 0x778, "FrameData flag778 offset");
static_assert(offsetof(FrameData, flag780) == 0x780, "FrameData flag780 offset");
static_assert(offsetof(FrameData, count788) == 0x788, "FrameData count788 offset");
static_assert(offsetof(FrameData, count828) == 0x828, "FrameData count828 offset");
static_assert(offsetof(FrameData, cursor830) == 0x830, "FrameData cursor830 offset");
static_assert(offsetof(FrameData, flag838) == 0x838, "FrameData flag838 offset");
static_assert(offsetof(FrameData, flag8a0) == 0x8a0, "FrameData flag8a0 offset");
static_assert(offsetof(FrameData, cursor8a8) == 0x8a8, "FrameData cursor8a8 offset");
static_assert(offsetof(FrameData, flag8b0) == 0x8b0, "FrameData flag8b0 offset");
static_assert(sizeof(FrameData) >= 0x8b1, "FrameData sizeof lower bound");
static_assert(offsetof(FrameData, count408) == 0x408, "FrameData count408 offset check");
static_assert(offsetof(FrameData, count600) == 0x600, "FrameData count600 offset check");
static_assert(offsetof(FrameData, cursor608) == 0x608, "FrameData cursor608 offset check");
static_assert(offsetof(FrameData, cursor680) == 0x680, "FrameData cursor680 offset check");
static_assert(offsetof(FrameData, cursor758) == 0x758, "FrameData cursor758 offset check");
static_assert(offsetof(FrameData, cursor830) == 0x830, "FrameData cursor830 offset check");
static_assert(offsetof(FrameData, cursor8a8) == 0x8a8, "FrameData cursor8a8 offset check");

static_assert(offsetof(StackFrame, xmmSave) == 0x0, "StackFrame xmmSave offset");
static_assert(offsetof(StackFrame, val70) == 0x60, "StackFrame val70 offset");
static_assert(offsetof(StackFrame, vtableSlot7f) == 0x7f, "StackFrame vtableSlot7f offset");
static_assert(offsetof(StackFrame, cookie80) == 0x80, "StackFrame cookie80 offset");
static_assert(offsetof(StackFrame, argF0) == 0xf0, "StackFrame argF0 offset");
static_assert(offsetof(StackFrame, argF8) == 0xf8, "StackFrame argF8 offset");
static_assert(offsetof(StackFrame, arg100) == 0x100, "StackFrame arg100 offset");
static_assert(offsetof(StackFrame, arg108) == 0x108, "StackFrame arg108 offset");
static_assert(offsetof(StackFrame, arg110) == 0x110, "StackFrame arg110 offset");
static_assert(offsetof(StackFrame, arg118) == 0x118, "StackFrame arg118 offset");
static_assert(offsetof(StackFrame, arg120) == 0x120, "StackFrame arg120 offset");
static_assert(offsetof(StackFrame, arg128) == 0x128, "StackFrame arg128 offset");
static_assert(sizeof(StackFrame) >= 0x14c, "StackFrame sizeof lower bound");

static_assert(offsetof(ExceptionFrame, zero20) == 0x20, "ExceptionFrame zero20 offset");
static_assert(offsetof(ExceptionFrame, cookie80) == 0x80, "ExceptionFrame cookie80 offset");
static_assert(sizeof(ExceptionFrame) >= 0x81, "ExceptionFrame sizeof lower bound");

// Forward declarations for callees in lift set
extern "C" FrameData* sub_5aba5c0(FrameContext* self);
extern "C" void sub_675f3b0(void* rcx, void* rdx);
extern "C" void sub_675fb30(void* rcx, TransformData* rdx);
extern "C" void sub_6760710(void* rcx, void* rdx, RenderState* r8);
extern "C" void sub_6760a80(void* rcx, void* rdx, TransformData* r8);
extern "C" void sub_6760e60(void* rcx);
extern "C" void* sub_e869ff0(void* rcx, void* rdx);

// Forward declarations for callees not in lift set
extern "C" void sub_75740();
extern "C" void sub_75b60();
extern "C" void* sub_9bc830(std::uint64_t size);
extern "C" void sub_1770a70(void* rcx, void* rdx, void* r8);
extern "C" void sub_1ef6f90(void* rcx, void* rdx, void* r8);
extern "C" void sub_5aba6d0(void* rcx, void* rdx, void* r8);
extern "C" void sub_e935700(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void* sub_eec6de0(void* dst, void* src, std::uint64_t count);
extern "C" void* sub_eec6ec0(void* dst, void* src, std::uint64_t count);

// Signature: sub_67db7a0(FrameContext* self, InputDesc1* a1, RenderState* a2, TransformData* a3, ...stack args...)
std::uint64_t sub_67db7a0(FrameContext* self, InputDesc1* a1, RenderState* a2, TransformData* a3,
                          void* stackArg5, void* stackArg6, void* stackArg7, void* stackArg8,
                          void* stackArg9, void* stackArg10, void* stackArg11, std::uint64_t stackArg12);

} // namespace native::helpers
