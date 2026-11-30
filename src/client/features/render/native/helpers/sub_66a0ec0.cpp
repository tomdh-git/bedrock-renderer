// LIFT 0x66a0ec0 size 0x9f 1.26.62.01 sub_66a0ec0
#include "client/features/render/native/Lift.h"


namespace native::helpers {

// Typed state layout(s) for sub_66a0ec0 (self-contained in .cpp for cppsyntax; see .h for documentation)

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_66a0ec0_rcx {
    std::uint8_t pad0x00[0x38];   // +0x00..+0x37 padding (no observed access)
    void* elements;               // +0x38: void* R  (R/W cited: 0x66a0ee4:R)
    std::uint8_t pad0x40[0x2];    // +0x40..+0x41 padding (no observed access)
    std::uint16_t elementCount;   // +0x42: std::uint16_t R  (R/W cited: 0x66a0ee8:R)
};
#pragma pack(pop)

// Struct for base register rdx (initial value = arg2, output buffer) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_66a0ec0_rdx {
    std::uint16_t index;          // +0x00: std::uint16_t W  (R/W cited: 0x66a0f38:W)
    std::uint8_t found;           // +0x02: std::uint8_t W  (R/W cited: 0x66a0f3c:W, 0x66a0f55:W)
    std::uint8_t pad0x03[0x5];    // +0x03..+0x07 padding to 8 bytes (original void* size)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_66a0ec0_r8 {
    std::uint64_t searchKey;      // +0x00: std::uint64_t R  (R/W cited: 0x66a0efc:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_66a0ec0_r9 {
    std::uint64_t data[2];        // +0x00: std::uint64_t[2] R  (R/W cited: 0x66a0ec8:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in loop) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_66a0ec0_rsi {
    std::uint8_t pad0x00[0x28];   // +0x00..+0x27 padding (no observed access)
    std::uint64_t key;            // +0x28: std::uint64_t R  (R/W cited: 0x66a0f13:R)
};
#pragma pack(pop)

// Struct for stack frame at rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_66a0ec0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t count;          // +0x20: std::uint64_t R/W  (R/W cited: 0x66a0ed1:W, 0x66a0f40:R)
    std::uint64_t dataPtr;        // +0x28: std::uint64_t W  (R/W cited: 0x66a0edf:W)
    std::uint64_t data[2];        // +0x30: std::uint64_t[2] R/W  (R/W cited: 0x66a0ecc:W, 0x66a0eda:R)
};
#pragma pack(pop)

// Array entry struct (pointed to by r9 during loop iteration)
// Each entry is 16 bytes; first 8 bytes is a pointer to Element (sub_66a0ec0_rsi)
#pragma pack(push, 1)
struct sub_66a0ec0_array_entry {
    sub_66a0ec0_rsi* element;     // +0x00: pointer to element
    std::uint8_t pad0x08[0x8];    // +0x08..+0x0f padding (stride 0x10)
};
#pragma pack(pop)

// Layout assertions for liftcheck
static_assert(offsetof(sub_66a0ec0_rcx, elements) == 0x38, "sub_0x66a0ec0 rcx+0x38 field");
static_assert(offsetof(sub_66a0ec0_rcx, elementCount) == 0x42, "sub_0x66a0ec0 rcx+0x42 field");
static_assert(sizeof(sub_66a0ec0_rcx) >= 0x44, "sub_0x66a0ec0 rcx sizeof lower bound");

static_assert(offsetof(sub_66a0ec0_rdx, index) == 0x0, "sub_0x66a0ec0 rdx+0x0 field");
static_assert(offsetof(sub_66a0ec0_rdx, found) == 0x2, "sub_0x66a0ec0 rdx+0x2 field");
static_assert(sizeof(sub_66a0ec0_rdx) >= 0x8, "sub_0x66a0ec0 rdx sizeof lower bound");

static_assert(offsetof(sub_66a0ec0_r8, searchKey) == 0x0, "sub_0x66a0ec0 r8+0x0 field");
static_assert(sizeof(sub_66a0ec0_r8) >= 0x8, "sub_0x66a0ec0 r8 sizeof lower bound");

static_assert(offsetof(sub_66a0ec0_r9, data) == 0x0, "sub_0x66a0ec0 r9+0x0 field");
static_assert(sizeof(sub_66a0ec0_r9) >= 0x10, "sub_0x66a0ec0 r9 sizeof lower bound");

static_assert(offsetof(sub_66a0ec0_rsi, key) == 0x28, "sub_0x66a0ec0 rsi+0x28 field");
static_assert(sizeof(sub_66a0ec0_rsi) >= 0x30, "sub_0x66a0ec0 rsi sizeof lower bound");

static_assert(offsetof(sub_66a0ec0_rsp, count) == 0x20, "sub_0x66a0ec0 rsp+0x20 field");
static_assert(offsetof(sub_66a0ec0_rsp, dataPtr) == 0x28, "sub_0x66a0ec0 rsp+0x28 field");
static_assert(offsetof(sub_66a0ec0_rsp, data) == 0x30, "sub_0x66a0ec0 rsp+0x30 field");
static_assert(sizeof(sub_66a0ec0_rsp) >= 0x40, "sub_0x66a0ec0 rsp sizeof lower bound");

static_assert(offsetof(sub_66a0ec0_array_entry, element) == 0x0, "sub_0x66a0ec0 array_entry+0x0 field");
static_assert(sizeof(sub_66a0ec0_array_entry) == 0x10, "sub_0x66a0ec0 array_entry sizeof");

// Forward declaration of callee in the lift set (UniformBlock::setUniform)
extern "C" void sub_5679db0(void* contextPlus8, sub_66a0ec0_rdx* output, const sub_66a0ec0_rsp* stackStruct, const sub_66a0ec0_array_entry* arrayEntry);

// Ranges: every instruction of [0x66a0ec0, 0x66a0f5f) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

sub_66a0ec0_rdx* sub_66a0ec0(sub_66a0ec0_rcx* context, sub_66a0ec0_rdx* output, const sub_66a0ec0_r8* searchKey, const sub_66a0ec0_r9* data) {
    // Variable declarations at function scope to avoid goto initialization skipping errors
    sub_66a0ec0_rsp stack;
    const sub_66a0ec0_array_entry* entries = nullptr;
    uint16_t count = 0;
    uint32_t byteCount = 0;
    const sub_66a0ec0_array_entry* current = nullptr;
    uint64_t key = 0;
    uint32_t remainingBytes = 0;
    const sub_66a0ec0_array_entry* end = nullptr;
    uint32_t index = 0;

    // 0x66a0ec0..0x66a0efc: basic block 0
    // 0x66a0ec0  push rsi
    // 0x66a0ec1  sub rsp,0x40
    // 0x66a0ec5  mov rax,rdx
    // 0x66a0ec8  movups xmm0,[r9]
    // 0x66a0ecc  movaps [rsp+0x30],xmm0
    // 0x66a0ed1  mov qword ptr [rsp+0x20],1
    // 0x66a0eda  lea rdx,[rsp+0x30]
    // 0x66a0edf  mov [rsp+0x28],rdx
    // 0x66a0ee4  mov rdx,[rcx+0x38]
    // 0x66a0ee8  movzx r11d,word ptr [rcx+0x42]
    // 0x66a0eed  mov r10d,r11d
    // 0x66a0ef0  shl r10d,4
    // 0x66a0ef4  mov r9,rdx
    // 0x66a0ef7  test r11d,r11d
    // 0x66a0efa  je short 0x66A0F25
    // -> if context->elementCount == 0 goto L_0x66a0f25
    // -> if context->elementCount != 0 goto L_0x66a0efc
    // [0x66a0ec0..0x66a0efc] translated
    __m128i xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(data));
    _mm_store_si128(reinterpret_cast<__m128i*>(stack.data), xmm0);
    stack.count = 1;
    stack.dataPtr = reinterpret_cast<uintptr_t>(stack.data);

    entries = reinterpret_cast<const sub_66a0ec0_array_entry*>(context->elements);
    count = context->elementCount;
    byteCount = count * 16;
    current = entries;
    key = searchKey->searchKey;

    if (count == 0) {
        goto L_0x66a0f25;
    }

    // 0x66a0efc..0x66a0f10: basic block 1
    // 0x66a0efc  mov r8,[r8]
    // 0x66a0eff  mov r11,r10
    // 0x66a0f02  mov r9,rdx
    // 0x66a0f05  nop [rax+rax]
    // -> if fallthrough goto L_0x66a0f10
    // [0x66a0efc..0x66a0f10] translated
    // (key already loaded, byteCount in r11, current in r9)
    remainingBytes = byteCount;

L_0x66a0f10:
    // 0x66a0f10..0x66a0f19: basic block 2
    // 0x66a0f10  mov rsi,[r9]
    // 0x66a0f13  cmp [rsi+0x28],r8
    // 0x66a0f17  je short 0x66A0F25
    // -> if current->element->key == key goto L_0x66a0f25
    // -> if current->element->key != key goto L_0x66a0f19
    // [0x66a0f10..0x66a0f19] translated
    {
        const sub_66a0ec0_rsi* element = current->element;
        if (element->key == key) {
            goto L_0x66a0f25;
        }
    }

    // 0x66a0f19..0x66a0f23: basic block 3
    // 0x66a0f19  add r9,0x10
    // 0x66a0f1d  add r11,0xFFFFFFFFFFFFFFF0
    // 0x66a0f21  jne short 0x66A0F10
    // -> if (remainingBytes - 16) != 0 goto L_0x66a0f10
    // -> if (remainingBytes - 16) == 0 goto L_0x66a0f23
    // [0x66a0f19..0x66a0f23] translated
    current++;
    remainingBytes -= 16;
    if (remainingBytes != 0) {
        goto L_0x66a0f10;
    }

    // 0x66a0f23..0x66a0f25: basic block 4
    // 0x66a0f23  jmp short 0x66A0F55
    // -> if jmp goto L_0x66a0f55
    // [0x66a0f23..0x66a0f25] translated
    goto L_0x66a0f55;

L_0x66a0f25:
    // 0x66a0f25..0x66a0f2d: basic block 5
    // 0x66a0f25  add r10,rdx
    // 0x66a0f28  cmp r9,r10
    // 0x66a0f2b  jae short 0x66A0F55
    // -> if current >= entries + count goto L_0x66a0f55
    // -> if current < entries + count goto L_0x66a0f2d
    // [0x66a0f25..0x66a0f2d] translated
    end = entries + count;
    if (current >= end) {
        goto L_0x66a0f55;
    }

    // 0x66a0f2d..0x66a0f55: basic block 6
    // 0x66a0f2d  add rcx,8
    // 0x66a0f31  sub r9d,edx
    // 0x66a0f34  shr r9d,4
    // 0x66a0f38  mov [rax],r9w
    // 0x66a0f3c  mov byte ptr [rax+2],1
    // 0x66a0f40  lea r8,[rsp+0x20]
    // 0x66a0f45  mov rsi,rax
    // 0x66a0f48  mov rdx,rax
    // 0x66a0f4b  call 0x5679DB0
    // 0x66a0f50  mov rax,rsi
    // 0x66a0f53  jmp short 0x66A0F59
    // -> if jmp goto L_0x66a0f59
    // [0x66a0f2d..0x66a0f55] translated
    {
        index = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(current) - reinterpret_cast<uintptr_t>(entries)) / 16;
        output->index = static_cast<uint16_t>(index);
        output->found = 1;

        void* contextPlus8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(context) + 8);
        sub_5679db0(contextPlus8, output, &stack, current);
    }
    goto L_0x66a0f59;

L_0x66a0f55:
    // 0x66a0f55..0x66a0f59: basic block 7
    // 0x66a0f55  mov byte ptr [rax+2],0
    // -> if fallthrough goto L_0x66a0f59
    // [0x66a0f55..0x66a0f59] translated
    output->found = 0;

L_0x66a0f59:
    // 0x66a0f59..0x66a0f5f: basic block 8
    // 0x66a0f59  add rsp,0x40
    // 0x66a0f5d  pop rsi
    // 0x66a0f5e  ret
    // -> (fall-through / ret / end)
    // [0x66a0f59..0x66a0f5f] translated
    return output;
}

LIFT_FN(sub_66a0ec0, "sub_66a0ec0", 0x66a0ec0, sub_66a0ec0, nullptr);

} // namespace native::helpers