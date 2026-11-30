#pragma once

// LIFT 0xe82dcc0 size 0x1cf 1.26.62.01


namespace native::d3d12 {

// Argument 0 (RCX): object with index at +0xA and flag at +0x13
struct alignas(2) Arg0Layout {
    char pad_0x00[0x0A];
    std::uint16_t index;      // +0x0A  R
    char pad_0x0C[0x07];
    std::uint8_t flag;        // +0x13  R (compared to 1)
};
static_assert(offsetof(Arg0Layout, index) == 0x0A, "Arg0Layout index at +0x0A");
static_assert(offsetof(Arg0Layout, flag) == 0x13, "Arg0Layout flag at +0x13");
static_assert(sizeof(Arg0Layout) >= 0x14, "Arg0Layout size");

// Argument 1 (RDX): large context object with two parallel table sets
// Only declare fields we directly access; arrays accessed via pointer arithmetic
struct alignas(8) Arg1Layout {
    char pad_0x00[0x30];
    void* field30;                    // +0x30  R  pointer to object with vtable at +0xD0
    void* field38;                    // +0x38  R  base pointer for set 0 (indexed by idx*0x78)
    std::uint16_t field40;            // +0x40  R/W  counter for set 0
    char pad_0x42[0x06];
    std::uint64_t bitmap48[64];       // +0x48  R/W  bitmap array[64] for set 0 (idx>>6)
    // +0x248: std::uint32_t status248[512]  (accessed via ptr)
    // +0x24C: std::uint32_t value24C[512]   (accessed via ptr)
    // +0x8248: std::uint16_t array8248[]    (accessed via ptr, dynamic size)
    char pad_0x248[0xA000];           // padding to +0xA248
    void* fieldA248;                  // +0xA248  R  base pointer for set 1 (indexed by idx<<7)
    std::uint16_t fieldA250;          // +0xA250  R/W  counter for set 1
    char pad_0xA252[0x06];
    std::uint64_t bitmapA258[64];     // +0xA258  R/W  bitmap array[64] for set 1 (idx>>6)
    // +0xA458: std::uint32_t statusA458[512] (accessed via ptr)
    // +0xA45C: std::uint32_t valueA45C[512]  (accessed via ptr)
    // +0x12458: std::uint16_t array12458[]   (accessed via ptr, dynamic size)
};
static_assert(offsetof(Arg1Layout, field30) == 0x30, "Arg1Layout field30 at +0x30");
static_assert(offsetof(Arg1Layout, field38) == 0x38, "Arg1Layout field38 at +0x38");
static_assert(offsetof(Arg1Layout, field40) == 0x40, "Arg1Layout field40 at +0x40");
static_assert(offsetof(Arg1Layout, bitmap48) == 0x48, "Arg1Layout bitmap48 at +0x48");
static_assert(offsetof(Arg1Layout, fieldA248) == 0xA248, "Arg1Layout fieldA248 at +0xA248");
static_assert(offsetof(Arg1Layout, fieldA250) == 0xA250, "Arg1Layout fieldA250 at +0xA250");
static_assert(offsetof(Arg1Layout, bitmapA258) == 0xA258, "Arg1Layout bitmapA258 at +0xA258");
static_assert(sizeof(Arg1Layout) >= 0xA298, "Arg1Layout size");

// Stack argument structure passed to the indirect call at 0xe82de61
// Layout at [rsp+0x28]:
struct CallArgs {
    std::uint64_t mode;       // +0x00  2 (set 0 path) or 0 (set 1 path)
    void* ptr;                // +0x08  pointer from [base + idx*0x78] or [base + idx<<7]
    std::uint32_t unk38;      // +0x10  0xFFFFFFFF (only on set 1 path)
    std::uint32_t prevValue;  // +0x14  previous value from status array
    std::uint32_t newValue;   // +0x18  new value (r8d)
    std::uint32_t pad_0x1C;   // +0x1C  padding to 0x20 (32 bytes total)
};
static_assert(offsetof(CallArgs, mode) == 0, "CallArgs mode at +0");
static_assert(offsetof(CallArgs, ptr) == 8, "CallArgs ptr at +8");
static_assert(offsetof(CallArgs, unk38) == 16, "CallArgs unk38 at +16");
static_assert(offsetof(CallArgs, prevValue) == 20, "CallArgs prevValue at +20");
static_assert(offsetof(CallArgs, newValue) == 24, "CallArgs newValue at +24");
static_assert(sizeof(CallArgs) == 32, "CallArgs size");

// Forward declaration of boundary callee via data slot 0xF99FFA0 -> sub_eea6040
namespace boundary {
void thunk_f99ffa0(void* a0, std::uint32_t a1, CallArgs* a2);
}

// Forward declaration of boundary callee sub_e951550 (__security_check_cookie)
namespace boundary {
void sub_e951550(void* a0, std::uint32_t a1, CallArgs* a2);
}

// Exact x64 Microsoft ABI signature: RCX=a0, RDX=a1, R8=a2 (value), R9=a3 (initially [a1+0x30])
extern "C" void sub_e82dcc0(void* a0, void* a1, std::uint32_t a2, void* a3);

} // namespace native::d3d12

static_assert(sizeof(void*) == 8, "x64 target");