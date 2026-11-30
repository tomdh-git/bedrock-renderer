#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_67bf5b0, reverse-engineered from the disassembly
// of [0x67bf5b0, 0x67bfa59), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// Overlapping accesses (e.g. 8-byte field at +0x8 and 4-byte refcount at +0xC)
// are subsumed by the wider 16-byte field; no separate field is declared for them.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// rcx = self: pointer to a 16-byte output context. [self] receives the final destination
// cursor, [self+8] receives the consumed-element count. Saved to stack at rsp+0x48, read
// back at epilogue as the return value.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct sub_67bf5b0_rcx {
    std::uint64_t f0;   // +0x00: std::uint64_t W  (W cited: 0x67bf979:W, 0x67bfa39:W)  destination cursor
    std::uint64_t f8;   // +0x08: std::uint64_t W  (W cited: 0x67bf97c:W, 0x67bfa3c:W)  consumed count
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// rdx = source object pointer (from [rsp+0xE0]); used as the base of a 16-byte element array
// and also as a signed index value (divided by 2). Header: f0[2] = first 16 bytes of element,
// f10 = 2-byte flag word, f18 = tail/next pointer.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it.
#pragma pack(push, 1)
struct sub_67bf5b0_rdx {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x67bf633:R, 0x67bf642:W, 0x67bf65c:RW, 0x67bf660:W, 0x67bf667:W, 0x67bf6ae:R, 0x67bf6cd:R, 0x67bf6d0:R, 0x67bf6e2:R, 0x67bf709:R, 0x67bf70e:W, 0x67bf718:W, 0x67bf728:R, 0x67bf790:R, 0x67bf7b1:R, 0x67bf7b5:R, 0x67bf7c9:R, 0x67bf844:R)
    // +0x01: std::uint8_t R  (subsumed by f0[2]; overlapping access, no separate field)
    // +0x08: std::uint64_t R/RW/W  (subsumed by f0[2]; overlapping access, no separate field)
    // +0x0c: std::uint32_t RW  (subsumed by f0[2]; overlapping access, no separate field)
    std::uint8_t f10;   // +0x10: std::uint8_t R  (R cited: 0x67bf64a:R)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint64_t f18;   // +0x18: std::uint64_t R  (R cited: 0x67bf66a:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// r8 = destination cursor into an array of 16-byte elements. f0 = first field, f8 = second field (refcounted pointer).
#pragma pack(push, 1)
struct sub_67bf5b0_r8 {
    std::uint64_t f0;   // +0x00: std::uint64_t R/W  (R/W cited: 0x67bf822:R, 0x67bf8e6:R, 0x67bf8e9:W)
    std::uint64_t f8;   // +0x08: std::uint64_t R  (R cited: 0x67bf7f8:R, 0x67bf825:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// r13 = element cursor being copied/consumed: f0 = first field (pointer), f8 = second field (refcounted pointer),
// f10 = byte flag, f18 = tail pointer (stored in r15 after element moves).
#pragma pack(push, 1)
struct sub_67bf5b0_r13 {
    std::uint64_t f0;   // +0x00: std::uint64_t R/W  (R/W cited: 0x67bf663:R, 0x67bf672:W, 0x67bf841:R, 0x67bf861:R, 0x67bf8f1:W, 0x67bf901:R, 0x67bf943:R, 0x67bf958:R, 0x67bf9ac:R)
    std::uint64_t f8;   // +0x08: std::uint64_t R/RW  (R/RW cited: 0x67bf83a:RW, 0x67bf8ec:R)
    // +0x0c: std::uint32_t RW  (subsumed by f8; overlapping access, no separate field)
    std::uint8_t f10;   // +0x10: std::uint8_t R  (R cited: 0x67bf67b:R, 0x67bf90e:R)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint64_t f18;   // +0x18: std::uint64_t R  (R cited: 0x67bf68e:R, 0x67bf6b2:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// r14 = element being decref'd: f10 = 2-byte flag word (xchg ax,0).
#pragma pack(push, 1)
struct sub_67bf5b0_r14 {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    std::uint8_t f10;   // +0x10: std::uint8_t RW  (R/W cited: 0x67bf6bd:RW, 0x67bf79f:RW, 0x67bf830:RW)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// rbp = output element buffer (16-byte elements).
#pragma pack(push, 1)
struct sub_67bf5b0_rbp {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x67bf62f:W, 0x67bf636:W, 0x67bf93d:R, 0x67bf940:W, 0x67bf979:W, 0x67bfa39:W)
    // +0x08: std::uint64_t R/W  (subsumed by f0[2]; overlapping access, no separate field)
    std::uint8_t f10;   // +0x10: std::uint8_t R  (R cited: 0x67bf646:R)
};
#pragma pack(pop)

// Stack frame slots accessed via [rsp+off] (post-prologue rsp, after sub rsp,0x78 and 8 pushes):
//   rsp+0x20: sub-call arg (remaining count / index)      W  (0x67bf8bf:W, 0x67bf9cd:W, 0x67bfa19:W)
//   rsp+0x28: sub-call arg (output buffer rbp)            W  (0x67bf8ba:W, 0x67bf9c8:W, 0x67bfa14:W)
//   rsp+0x30: sub-call arg (count r14)                    W  (0x67bf8b5:W, 0x67bf9c3:W, 0x67bfa0f:W)
//   rsp+0x38: caller's r8 (saved cursor)                  R/W (0x67bf619:W, 0x67bf7e2:R, 0x67bf9ec:R, 0x67bfa21:R)
//   rsp+0x40: r8 save slot across calls                   R/W (0x67bf84a:W, 0x67bf855:R, 0x67bf871:R)
//   rsp+0x48: caller's self (rcx)                         R/W (0x67bf5e7:W, 0x67bf974:R, 0x67bfa34:R)
//   rsp+0x50: recursive call return (new cursor rdi)      R   (0x67bf8c4:R, 0x67bf8d4:R, 0x67bf9d2:R, 0x67bf9e2:R)
//   rsp+0x58: recursive call returned count delta         R   (0x67bf8d9:R, 0x67bf9e7:R)
//   rsp+0x60: xmm6 save slot                              R/W (0x67bf5c0:W, 0x67bfa43:R)
//   rsp+0xe0: caller's rdx (source object pointer)        R   (0x67bf5d3:R, 0x67bf89f:R, 0x67bf916:R)
//   rsp+0xe8: caller's rbp (output element buffer)        R   (0x67bf5cb:R)
//   rsp+0xf0: caller's r9w (element count)                R   (0x67bf5df:R, 0x67bf8ad:R, 0x67bf9bb:R, 0x67bfa04:R)

struct StackFrame {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;   // +0x20
    std::uint64_t f28;   // +0x28
    std::uint64_t f30;   // +0x30
    std::uint64_t f38;   // +0x38
    std::uint64_t f40;   // +0x40
    std::uint64_t f48;   // +0x48
    std::uint64_t f50;   // +0x50
    std::uint64_t f58;   // +0x58
    std::uint8_t f60;    // +0x60
    std::uint8_t pad0x61[0x7f];
    std::uint64_t fe0;   // +0xe0
    std::uint64_t fe8;   // +0xe8
    std::uint64_t ff0;   // +0xf0
};
static_assert(offsetof(StackFrame, f20) == 0x20, "frame+0x20 field");
static_assert(offsetof(StackFrame, f28) == 0x28, "frame+0x28 field");
static_assert(offsetof(StackFrame, f30) == 0x30, "frame+0x30 field");
static_assert(offsetof(StackFrame, f38) == 0x38, "frame+0x38 field");
static_assert(offsetof(StackFrame, f40) == 0x40, "frame+0x40 field");
static_assert(offsetof(StackFrame, f48) == 0x48, "frame+0x48 field");
static_assert(offsetof(StackFrame, f50) == 0x50, "frame+0x50 field");
static_assert(offsetof(StackFrame, f58) == 0x58, "frame+0x58 field");
static_assert(offsetof(StackFrame, f60) == 0x60, "frame+0x60 field");
static_assert(offsetof(StackFrame, fe0) == 0xe0, "frame+0xe0 field");
static_assert(offsetof(StackFrame, fe8) == 0xe8, "frame+0xe8 field");
static_assert(offsetof(StackFrame, ff0) == 0xf0, "frame+0xf0 field");

// RefrPtr: pointer into a heap element managed by a strong count at +8 and a
// second count at +0xc. Slot 0 (vtable[0]) releases the strong count; slot 1
// (vtable[1]) destroys the element when the second count reaches zero.
// The indirect call `call qword ptr [0xF99FFA0]` is the compiler's guarded
// indirect call: the target is the value in RAX (the vtable slot), so we call
// that function pointer directly with the object as `this`.
template <typename T>
struct RefrPtr {
    T* ptr;
    void releaseStrong() {
        using Fn = void(__cdecl*)(T*);
        void** vtable = *reinterpret_cast<void***>(ptr);
        reinterpret_cast<Fn>(vtable[0])(ptr);
    }
    void destroy() {
        using Fn = void(__cdecl*)(T*);
        void** vtable = *reinterpret_cast<void***>(ptr);
        reinterpret_cast<Fn>(vtable[1])(ptr);
    }
};

// Boundary atomic helpers, matching the generated code sequence exactly.
static void atomicInc32(volatile long* p) {
    _InterlockedExchangeAdd(p, 1);
}
static bool atomicCmpXchg32(volatile long* p, long expected, long desired) {
    return _InterlockedCompareExchange(p, desired, expected) == expected;
}
static long atomicDec32(volatile long* p) {
    return _InterlockedDecrement(p);
}

// Signature (x64 Microsoft ABI).
// Args: rcx=self (16-byte output context), rdx=srcObj (source object base), r8=destCursor,
// r9=unused, stack+0x20=outBuf (output element buffer), stack+0x28=index (signed, /2),
// stack+0x30=count (element count). Returns rax=self.
// The function processes elements from srcObj, writes them to outBuf, decrements
// refcounts on consumed elements, and updates [self]=[destCursor], [self+8]=count.
uintptr_t sub_67bf5b0(void* self, void* srcObj, void* destCursor, std::uint16_t r9w,
                      void* outBuf, std::int64_t index, std::uint64_t count);

} // namespace native::helpers
