// LIFT 0x67d0750 size 0x3a2 1.26.62.01 sub_67d0750
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67d0750.h"


namespace native::helpers {

// Layout assertions (mirror the header) so liftcheck sees them in the translation unit.
static_assert(offsetof(sub_67d0750_rcx, f58) == 0x58, "sub_67d0750 rcx+0x58");
static_assert(offsetof(sub_67d0750_rdx, f38) == 0x38, "sub_67d0750 rdx+0x38");
static_assert(offsetof(sub_67d0750_rbx, f0c) == 0x0C, "sub_67d0750 rbx+0x0C");

LIFT_FN(sub_67d0750, "sub_67d0750", 0x67d0750, sub_67d0750, nullptr);

// Verbatim call instructions from the disassembly of [0x67d0750, 0x67d0af2) (rdis `fn` output).
// Preprocessor-excluded so the skeleton stays valid C++.
#if 0
0x67d07bc  call qword ptr [0xF99FFA0]
0x67d07d2  call qword ptr [0xF99FFA0]
0x67d08cb  call qword ptr [0xF99FFA0]
0x67d08e1  call qword ptr [0xF99FFA0]
0x67d09af  call qword ptr [0xF99FFA0]
0x67d09c5  call qword ptr [0xF99FFA0]
0x67d0a1d  call qword ptr [0xF99FFA0]
0x67d0a33  call qword ptr [0xF99FFA0]
0x67d0a66  call qword ptr [0xF99FFA0]
0x67d0a7c  call qword ptr [0xF99FFA0]
0x67d0ab8  call qword ptr [0xF99FFA0]
0x67d0ace  call qword ptr [0xF99FFA0]
#endif

// Copy/move-assignment of a variant-like value. a0 (rcx) is the destination, a1 (rdx)
// the source. Control-block releases invoke vtable slots 0 and 1 through RAX, exactly as
// the original guarded indirect call `call qword ptr [0xF99FFA0]` does.
// Jump targets were verified against the exe's tables at 0xF2C001C (move path) and
// 0xF2C002C (copy path): both are dense case 0..3 tables in natural order.

void sub_67d0750(void* self, void* src) {
    char* a0 = reinterpret_cast<char*>(self);   // rsi (dest)
    char* a1 = reinterpret_cast<char*>(src);    // rdi (src)
    char* r14 = nullptr;
    char* r12 = nullptr;
    char* r15 = nullptr;
    char* rbx = nullptr;
    char* cbx = nullptr;                        // control-block copy, keeps rax live
    std::uint64_t rax = 0;
    std::uint64_t t0 = 0, t1 = 0, t2 = 0, t3 = 0;
    std::uint8_t srcTag = 0;
    std::uint8_t destTag = 0;

    // 0x67d0750..0x67d0769: prologue + initialized-flag test
    if (*reinterpret_cast<std::uint8_t*>(a0 + 0x58) != 1) goto L_0x67d07da;

    // 0x67d0769..0x67d0772: self-assignment test
    if (a0 == a1) goto L_0x67d0871;

    // 0x67d0772..0x67d077f: load array begin / end
    r14 = *reinterpret_cast<char**>(a0 + 0x08);
    if (r14 == nullptr) goto L_0x67d0844;
    // 0x67d077f..0x67d0789
    r15 = a0 + 0x08;
    r12 = *reinterpret_cast<char**>(a0 + 0x10);
    goto L_0x67d0794;

    // 0x67d0789..0x67d0790
L_0x67d0789:;
    // 0x67d0790..0x67d0794: advance to next element
L_0x67d0790:;
    r14 = r14 + 0x28;

    // 0x67d0794..0x67d079d: end test
L_0x67d0794:;
    if (r14 == r12) goto L_0x67d0835;

    // 0x67d079d..0x67d07a4: element type test
    if (*reinterpret_cast<std::uint8_t*>(r14 + 0x18) != 2) goto L_0x67d0790;

    // 0x67d07a4..0x67d07ad: load element control block
    rbx = *reinterpret_cast<char**>(r14 + 0x08);
    if (rbx == nullptr) goto L_0x67d0790;

    // 0x67d07ad..0x67d07b3: decrement strong count
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0x08)) != 0) goto L_0x67d0790;

    // 0x67d07b3..0x67d07c8: destroy (vtable slot 0), decrement weak count
    rax = *reinterpret_cast<std::uint64_t*>(rbx);
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    reinterpret_cast<void (*)(void*)>(rax)(rbx);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0x0C)) != 0) goto L_0x67d0790;

    // 0x67d07c8..0x67d07da: delete this (vtable slot 1)
    rax = *reinterpret_cast<std::uint64_t*>(rbx);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    reinterpret_cast<void (*)(void*)>(rax)(rbx);
    goto L_0x67d0790;

    // 0x67d07da..0x67d0811: move 32-byte payload src->dest, clear src, read src tag
L_0x67d07da:;
    t0 = *reinterpret_cast<std::uint64_t*>(a1 + 0x00);
    t1 = *reinterpret_cast<std::uint64_t*>(a1 + 0x08);
    t2 = *reinterpret_cast<std::uint64_t*>(a1 + 0x10);
    t3 = *reinterpret_cast<std::uint64_t*>(a1 + 0x18);
    *reinterpret_cast<std::uint64_t*>(a1 + 0x08) = 0;
    *reinterpret_cast<std::uint64_t*>(a1 + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(a1 + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(a0 + 0x00) = t0;
    *reinterpret_cast<std::uint64_t*>(a0 + 0x08) = t1;
    *reinterpret_cast<std::uint64_t*>(a0 + 0x10) = t2;
    *reinterpret_cast<std::uint64_t*>(a0 + 0x18) = t3;
    *reinterpret_cast<std::uint64_t*>(a0 + 0x20) = *reinterpret_cast<std::uint64_t*>(a1 + 0x20);
    *reinterpret_cast<std::uint8_t*>(a0 + 0x38) = 0xFF;
    rax = *reinterpret_cast<std::uint8_t*>(a1 + 0x38);
    if (rax > 3) goto L_0x67d093d;

    // 0x67d0811..0x67d082a: dispatch on src tag (table 0xF2C001C: 0->93a, 1->82a, 2->8f0, 3->917)
L_0x67d0811:;
    switch (rax) {
        case 1: goto L_0x67d082a;
        case 2: goto L_0x67d08f0;
        case 3: goto L_0x67d0917;
        default: goto L_0x67d093a; // tag 0
    }

    // 0x67d082a..0x67d0835: tag 1 -> copy one word
L_0x67d082a:;
    *reinterpret_cast<std::uint64_t*>(a0 + 0x28) = *reinterpret_cast<std::uint64_t*>(a1 + 0x28);
    goto L_0x67d093a;

    // 0x67d0835..0x67d0844: clear array storage in dest
L_0x67d0835:;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x00) = 0;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x08) = 0;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x10) = 0;

    // 0x67d0844..0x67d0871: copy 32-byte payload src->dest, clear src
L_0x67d0844:;
    *reinterpret_cast<std::uint64_t*>(a0 + 0x00) = *reinterpret_cast<std::uint64_t*>(a1 + 0x00);
    *reinterpret_cast<std::uint64_t*>(a0 + 0x08) = *reinterpret_cast<std::uint64_t*>(a1 + 0x08);
    *reinterpret_cast<std::uint64_t*>(a0 + 0x10) = *reinterpret_cast<std::uint64_t*>(a1 + 0x10);
    *reinterpret_cast<std::uint64_t*>(a0 + 0x18) = *reinterpret_cast<std::uint64_t*>(a1 + 0x18);
    *reinterpret_cast<std::uint64_t*>(a1 + 0x08) = 0;
    *reinterpret_cast<std::uint64_t*>(a1 + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(a1 + 0x18) = 0;

    // 0x67d0871..0x67d088b: copy word 0x20, read both tags
L_0x67d0871:;
    *reinterpret_cast<std::uint64_t*>(a0 + 0x20) = *reinterpret_cast<std::uint64_t*>(a1 + 0x20);
    srcTag = *reinterpret_cast<std::uint8_t*>(a1 + 0x38);
    destTag = *reinterpret_cast<std::uint8_t*>(a0 + 0x38);
    if (srcTag > 3) goto L_0x67d0992;

    // 0x67d088b..0x67d08a6: dispatch on src tag (table 0xF2C002C: 0->8a6, 1->975, 2->8f8, 3->956)
L_0x67d088b:;
    r15 = a0 + 0x28;
    r14 = a1 + 0x28;
    switch (srcTag) {
        case 0: goto L_0x67d08a6;
        case 1: goto L_0x67d0975;
        case 2: goto L_0x67d08f8;
        case 3: goto L_0x67d0956;
        default: goto L_0x67d0992;
    }

    // 0x67d08a6..0x67d08ae: src tag 0, dest tag 0 -> done
L_0x67d08a6:;
    if (destTag == 0) goto L_0x67d0ad4;
    if (destTag != 3) goto L_0x67d08e7;

    // 0x67d08b3..0x67d08bc: release dest control block
    rbx = *reinterpret_cast<char**>(a0 + 0x30);
    if (rbx == nullptr) goto L_0x67d08e7;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0x08)) != 0) goto L_0x67d08e7;
    rax = *reinterpret_cast<std::uint64_t*>(rbx);
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    reinterpret_cast<void (*)(void*)>(rax)(rbx);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0x0C)) != 0) goto L_0x67d08e7;
    rax = *reinterpret_cast<std::uint64_t*>(rbx);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    reinterpret_cast<void (*)(void*)>(rax)(rbx);

    // 0x67d08e7..0x67d08f0: clear dest tag
L_0x67d08e7:;
    *reinterpret_cast<std::uint8_t*>(a0 + 0x38) = 0;
    goto L_0x67d0ad4;

    // 0x67d08f0..0x67d08f8: tag 2 (first switch) -> copy 16 bytes
L_0x67d08f0:;
    *reinterpret_cast<std::uint64_t*>(a0 + 0x28) = *reinterpret_cast<std::uint64_t*>(a1 + 0x28);
    *reinterpret_cast<std::uint64_t*>(a0 + 0x30) = *reinterpret_cast<std::uint64_t*>(a1 + 0x30);
    goto L_0x67d093a;

    // 0x67d08f8..0x67d0901: src tag 2
L_0x67d08f8:;
    if (destTag == 3) goto L_0x67d0a05;
    if (destTag != 2) goto L_0x67d0a39;
    *reinterpret_cast<std::uint64_t*>(a0 + 0x28) = *reinterpret_cast<std::uint64_t*>(a1 + 0x28);
    *reinterpret_cast<std::uint64_t*>(a0 + 0x30) = *reinterpret_cast<std::uint64_t*>(a1 + 0x30);
    goto L_0x67d0ad4;

    // 0x67d0917..0x67d0926: tag 3 (first switch) -> clear then transfer
    // rax must stay the source tag here: the original only touches RCX between the tag
    // load and the `mov [rsi+0x38],al` at 0x67d093a.
L_0x67d0917:;
    *reinterpret_cast<std::uint64_t*>(a0 + 0x28) = 0;
    *reinterpret_cast<std::uint64_t*>(a0 + 0x30) = 0;
    cbx = reinterpret_cast<char*>(*reinterpret_cast<std::uint64_t*>(a1 + 0x30));
    if (cbx == nullptr) goto L_0x67d092a;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(cbx + 0x08));

    // 0x67d092a..0x67d093a
L_0x67d092a:;
    *reinterpret_cast<std::uint64_t*>(a0 + 0x28) = *reinterpret_cast<std::uint64_t*>(a1 + 0x28);
    *reinterpret_cast<std::uint64_t*>(a0 + 0x30) = *reinterpret_cast<std::uint64_t*>(a1 + 0x30);

    // 0x67d093a..0x67d093d: store tag from al
L_0x67d093a:;
    *reinterpret_cast<std::uint8_t*>(a0 + 0x38) = static_cast<std::uint8_t>(rax);

    // 0x67d093d..0x67d0956: copy trailing bytes, set initialized flag
L_0x67d093d:;
    *reinterpret_cast<std::uint64_t*>(a0 + 0x50) = *reinterpret_cast<std::uint64_t*>(a1 + 0x50);
    *reinterpret_cast<std::uint64_t*>(a0 + 0x40) = *reinterpret_cast<std::uint64_t*>(a1 + 0x40);
    *reinterpret_cast<std::uint64_t*>(a0 + 0x48) = *reinterpret_cast<std::uint64_t*>(a1 + 0x48);
    *reinterpret_cast<std::uint8_t*>(a0 + 0x58) = 1;
    goto L_0x67d0ae4;

    // 0x67d0956..0x67d095b: src tag 3
L_0x67d0956:;
    if (destTag != 3) goto L_0x67d09d4;
    rax = *reinterpret_cast<std::uint64_t*>(a1 + 0x30);
    if (rax == 0) goto L_0x67d0a93;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 0x08));
    rax = *reinterpret_cast<std::uint64_t*>(a1 + 0x30);
    goto L_0x67d0a95;

    // 0x67d0975..0x67d097e: src tag 1
L_0x67d0975:;
    if (destTag == 3) goto L_0x67d0a4e;
    if (destTag != 1) goto L_0x67d0a82;
    *reinterpret_cast<std::uint64_t*>(a0 + 0x28) = *reinterpret_cast<std::uint64_t*>(a1 + 0x28);
    goto L_0x67d0ad4;

    // 0x67d0992..0x67d0995: src tag out of range
L_0x67d0992:;
    if (destTag != 3) goto L_0x67d09cb;
    rbx = *reinterpret_cast<char**>(a0 + 0x30);
    if (rbx == nullptr) goto L_0x67d09cb;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0x08)) != 0) goto L_0x67d09cb;
    rax = *reinterpret_cast<std::uint64_t*>(rbx);
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    reinterpret_cast<void (*)(void*)>(rax)(rbx);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0x0C)) != 0) goto L_0x67d09cb;
    rax = *reinterpret_cast<std::uint64_t*>(rbx);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    reinterpret_cast<void (*)(void*)>(rax)(rbx);

    // 0x67d09cb..0x67d09d4
L_0x67d09cb:;
    *reinterpret_cast<std::uint8_t*>(a0 + 0x38) = 0xFF;
    goto L_0x67d0ad4;

    // 0x67d09d4..0x67d09e8: src tag 3, dest not tag 3
L_0x67d09d4:;
    *reinterpret_cast<std::uint8_t*>(a0 + 0x38) = 0xFF;
    *reinterpret_cast<std::uint64_t*>(a0 + 0x28) = 0;
    *reinterpret_cast<std::uint64_t*>(a0 + 0x30) = 0;
    rax = *reinterpret_cast<std::uint64_t*>(a1 + 0x30);
    if (rax == 0) goto L_0x67d09ec;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 0x08));

    // 0x67d09ec..0x67d0a05
L_0x67d09ec:;
    *reinterpret_cast<std::uint64_t*>(a0 + 0x28) = *reinterpret_cast<std::uint64_t*>(a1 + 0x28);
    *reinterpret_cast<std::uint64_t*>(a0 + 0x30) = *reinterpret_cast<std::uint64_t*>(a1 + 0x30);
    *reinterpret_cast<std::uint8_t*>(a0 + 0x38) = 3;
    goto L_0x67d0ad4;

    // 0x67d0a05..0x67d0a0e: src tag 2, dest tag 3 -> release dest
L_0x67d0a05:;
    rbx = *reinterpret_cast<char**>(a0 + 0x30);
    if (rbx == nullptr) goto L_0x67d0a39;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0x08)) != 0) goto L_0x67d0a39;
    rax = *reinterpret_cast<std::uint64_t*>(rbx);
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    reinterpret_cast<void (*)(void*)>(rax)(rbx);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0x0C)) != 0) goto L_0x67d0a39;
    rax = *reinterpret_cast<std::uint64_t*>(rbx);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    reinterpret_cast<void (*)(void*)>(rax)(rbx);

    // 0x67d0a39..0x67d0a4e: src tag 2 store
L_0x67d0a39:;
    *reinterpret_cast<std::uint8_t*>(a0 + 0x38) = 0xFF;
    *reinterpret_cast<std::uint64_t*>(a0 + 0x28) = *reinterpret_cast<std::uint64_t*>(a1 + 0x28);
    *reinterpret_cast<std::uint64_t*>(a0 + 0x30) = *reinterpret_cast<std::uint64_t*>(a1 + 0x30);
    *reinterpret_cast<std::uint8_t*>(a0 + 0x38) = 2;
    goto L_0x67d0ad4;

    // 0x67d0a4e..0x67d0a57: src tag 1, dest tag 3 -> release dest
L_0x67d0a4e:;
    rbx = *reinterpret_cast<char**>(a0 + 0x30);
    if (rbx == nullptr) goto L_0x67d0a82;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0x08)) != 0) goto L_0x67d0a82;
    rax = *reinterpret_cast<std::uint64_t*>(rbx);
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    reinterpret_cast<void (*)(void*)>(rax)(rbx);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0x0C)) != 0) goto L_0x67d0a82;
    rax = *reinterpret_cast<std::uint64_t*>(rbx);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    reinterpret_cast<void (*)(void*)>(rax)(rbx);

    // 0x67d0a82..0x67d0a93: src tag 1 store
L_0x67d0a82:;
    *reinterpret_cast<std::uint8_t*>(a0 + 0x38) = 0xFF;
    *reinterpret_cast<std::uint64_t*>(a0 + 0x28) = *reinterpret_cast<std::uint64_t*>(a1 + 0x28);
    *reinterpret_cast<std::uint8_t*>(a0 + 0x38) = 1;
    goto L_0x67d0ad4;

    // 0x67d0a93..0x67d0a95
L_0x67d0a93:;
    rax = 0;

    // 0x67d0a95..0x67d0aa9: transfer value + control block, release old
L_0x67d0a95:;
    *reinterpret_cast<std::uint64_t*>(a0 + 0x28) = *reinterpret_cast<std::uint64_t*>(a1 + 0x28);
    rbx = *reinterpret_cast<char**>(a0 + 0x30);
    *reinterpret_cast<std::uint64_t*>(a0 + 0x30) = rax;
    if (rbx == nullptr) goto L_0x67d0ad4;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0x08)) != 0) goto L_0x67d0ad4;
    rax = *reinterpret_cast<std::uint64_t*>(rbx);
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    reinterpret_cast<void (*)(void*)>(rax)(rbx);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0x0C)) != 0) goto L_0x67d0ad4;
    rax = *reinterpret_cast<std::uint64_t*>(rbx);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    reinterpret_cast<void (*)(void*)>(rax)(rbx);

    // 0x67d0ad4..0x67d0ae4: copy trailing bytes
L_0x67d0ad4:;
    *reinterpret_cast<std::uint64_t*>(a0 + 0x50) = *reinterpret_cast<std::uint64_t*>(a1 + 0x50);
    *reinterpret_cast<std::uint64_t*>(a0 + 0x40) = *reinterpret_cast<std::uint64_t*>(a1 + 0x40);
    *reinterpret_cast<std::uint64_t*>(a0 + 0x48) = *reinterpret_cast<std::uint64_t*>(a1 + 0x48);

    // 0x67d0ae4..0x67d0af2: epilogue
L_0x67d0ae4:;
    return;
}

} // namespace native::helpers
