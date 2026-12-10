// LIFT 0x567b570 size 0x2d6 1.26.62.01 sub_567b570
#include "client/features/render/native/passes/sub_567b570.h"


#include "client/features/render/native/Lift.h"

namespace native {

namespace {

using element = ::native::helpers::sub_567bce0_element;

static_assert(sizeof(element) == 0x48, "sub_567b570: element is 0x48 bytes");
static_assert(offsetof(element, f10) == 0x10, "sub_567b570: element f10 +0x10");
static_assert(offsetof(element, f30) == 0x30, "sub_567b570: element f30 +0x30");
static_assert(sizeof(sub_567b570_scratch) == 0x30, "sub_567b570: scratch is 0x30 bytes");

// The exe's frame: the 0x48-byte temp record at [rbp-0x50] and the six-word scratch
// record at [rbp+0x08]..[rbp+0x30]. The pad puts every scratch field at least rsp+0x28
// above the frame base, the range a callee's write through a stack pointer argument
// covers in the differential test (the exe has s0 at rsp+0x88, s1 at rsp+0x90,
// s5 at rsp+0xa0).
struct Frame {
    volatile std::uint64_t pad[0x20];
    sub_567b570_scratch scratch;
    element temp;
};

// 0x567b9d0 dispatches on its second argument and clears the payload of the element
// whose address is *rdx (0x567b9d0 mov rax,[rdx], then the byte at *(a1)+0x20 selects
// one of the two jump tables at 0xF25CE40/0xF25CF24; the common tail stores 0xFF at
// [rax+0x20]). It is listed neither in docs/data/native_functions.tsv nor in
// docs/data/native_boundary.tsv; the result file records the address. Call shape at
// 0x567b747: rcx=1, rdx=&slot, r8=&temp.f10, xmm0=temp.f0.
using Sub567b9d0Fn = void (*)(std::int64_t, void*, void*, __m128);
constexpr std::uint64_t kSub567b9d0Rva = 0x567b9d0ull;

// 0x78ed0 and 0x1166e0 are boundary crt (docs/data/native_boundary.tsv).
Boundary<void> sub_78ed0("sub_78ed0");
Boundary<void> sub_1166e0("sub_1166e0");

} // namespace

void sub_567b570(void* a0, void* a1, void* a2)
{
    // ---- Locals declared before the first label/goto target (C2362) ----
    std::uint8_t keyByte = 0;
    void* keyPtr = nullptr;
    void* vec = nullptr;
    element* cur = nullptr;
    element* endp = nullptr;
    std::uint64_t count = 0;
    std::uint64_t span = 0;
    void* hashBase = nullptr;
    void* hashEnd = nullptr;
    void* hashCursor = nullptr;
    std::uint64_t hashState = 0;
    element* slotEnd = nullptr;
    element* slotCap = nullptr;

    constexpr std::uint64_t kFnvOffset = 0xCBF29CE484222325ull;
    constexpr std::uint64_t kFnvPrime = 0x100000001B3ull;
    constexpr std::uint64_t kGolden = 0x9E3779B9ull;

    Frame frame;

    // 0x567b597..0x567b5a0: rsi=a0, rbx=a1, r14=a2, then the first call.
    // 0x567b5a0  call 0xBC5DFE0
    ::native::bgfx::sub_bc5dfe0(a0);

    // 0x567b5a5..0x567b5ad: the vector is *(a0+0x08); begin/end come from it. These
    // loads must stay after the call: sub_bc5dfe0 installs the vector contents.
    vec = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(a0) + 0x08);
    cur = *reinterpret_cast<element**>(static_cast<std::uint8_t*>(vec) + 0x08);
    endp = *reinterpret_cast<element**>(static_cast<std::uint8_t*>(vec) + 0x10);

    // 0x567b5b1..0x567b5b4: empty vector -> straight to the count test.
    if (cur == endp) goto loc_567b605;

    // 0x567b5b6..0x567b5bd: key byte 0xFF selects the FF-only scan.
    keyByte = *reinterpret_cast<const std::uint8_t*>(static_cast<std::uint8_t*>(a1) + 0x08);
    if (keyByte == 0xFF) goto loc_567b5f9;

    // 0x567b5bf..0x567b5c2: key pointer.
    keyPtr = *reinterpret_cast<void**>(a1);
    goto loc_567b5d9;

loc_567b5d0:  // 0x567b5d0..0x567b5d7
    cur = reinterpret_cast<element*>(reinterpret_cast<std::uint8_t*>(cur) + 0x48);
    if (cur == endp) goto loc_567b602;

loc_567b5d9:  // 0x567b5d9..0x567b5e4: byte then pointer, both must match
    if (*reinterpret_cast<const std::uint8_t*>(
            reinterpret_cast<std::uint8_t*>(cur) + 0x08) != keyByte)
        goto loc_567b5d0;
    if (*reinterpret_cast<void**>(cur) != keyPtr) goto loc_567b5d0;
    goto loc_567b605;

loc_567b5f0:  // 0x567b5f0..0x567b5f7
    cur = reinterpret_cast<element*>(reinterpret_cast<std::uint8_t*>(cur) + 0x48);
    if (cur == endp) goto loc_567b602;

loc_567b5f9:  // 0x567b5f9..0x567b600: scan for the 0xFF key byte only
    if (*reinterpret_cast<const std::uint8_t*>(
            reinterpret_cast<std::uint8_t*>(cur) + 0x08) != 0xFF)
        goto loc_567b5f0;
    goto loc_567b605;

loc_567b602:  // 0x567b602: not found
    cur = endp;

loc_567b605:  // 0x567b605..0x567b60b
    count = *reinterpret_cast<std::uint64_t*>(a2);
    if (count == 0) goto loc_567b83b;

    // 0x567b611..0x567b615: the key byte is loaded again here (not the earlier cl).
    if (*reinterpret_cast<const std::uint8_t*>(static_cast<std::uint8_t*>(a1) + 0x08) == 0xFF)
        goto loc_567b840;

    // 0x567b623..0x567b62e
    hashBase = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(a2) + 0x08);
    span = count << 4;
    hashEnd = static_cast<std::uint8_t*>(hashBase) + span;

    // 0x567b632..0x567b638: the hash state starts at a1+0x00.
    hashState = reinterpret_cast<std::uint64_t>(*reinterpret_cast<void**>(a1));
    if (span == 0) goto loc_567b6b6;
    hashCursor = hashBase;

    // 0x567b63a..0x567b6b4: two bytes per step; the 64-bit state is rsi.
    for (;;) {
        std::uint64_t h0 = (static_cast<std::uint64_t>(
                                *reinterpret_cast<const std::uint8_t*>(hashCursor)) ^
                            kFnvOffset) * kFnvPrime;
        std::uint64_t p = ((hashState << 6) + (hashState >> 2) + kGolden + h0) ^ hashState;
        std::uint64_t h1 = (static_cast<std::uint64_t>(
                                *(reinterpret_cast<const std::uint8_t*>(hashCursor) + 1)) ^
                            kFnvOffset) * kFnvPrime;
        hashState = ((p << 6) + (p >> 2) + kGolden + h1) ^ p;
        hashCursor = reinterpret_cast<std::uint8_t*>(hashCursor) + 2;
        if (hashCursor == hashEnd) break;
    }

loc_567b6b6:  // 0x567b6b6..0x567b6b9
    if (cur == endp) goto loc_567b761;

    // ---- MATCH PATH ----
    // 0x567b6bf..0x567b6c2
    std::memcpy(frame.temp.f0, a1, 16);

    // 0x567b6ca..0x567b6d4: s1 = [[a0]]
    frame.scratch.s1 = *reinterpret_cast<std::uint64_t*>(*reinterpret_cast<void**>(a0));

    // 0x567b6d8..0x567b6df
    frame.scratch.s2 = 0;
    frame.scratch.s3 = 0;
    frame.scratch.s4 = 0;

    // 0x567b6e7..0x567b6eb
    frame.scratch.s5 = reinterpret_cast<std::uint64_t>(hashBase);
    frame.scratch.s0 = reinterpret_cast<std::uint64_t>(hashEnd);

    // 0x567b6fb  call 0x567B890
    ::native::helpers::sub_567b890(&frame.scratch.s1, count,
                                   &frame.scratch.s5, &frame.scratch.s0);

    // 0x567b700..0x567b724: the record is built from the post-call scratch words.
    frame.temp.f10 = frame.scratch.s1;
    frame.temp.f18 = frame.scratch.s2;
    frame.temp.f20 = frame.scratch.s3;
    frame.temp.f28 = frame.scratch.s4;
    frame.temp.f30 = 0;
    frame.temp.f38 = hashState;
    frame.temp.f40 = 0;

    // 0x567b72c..0x567b734: element head, then the slot that receives &element->f10.
    cur->f0[0] = frame.temp.f0[0];
    cur->f0[1] = frame.temp.f0[1];
    frame.scratch.s5 = reinterpret_cast<std::uint64_t>(&cur->f10);

    // 0x567b738..0x567b747: rcx=1 (sign-extended byte 0 at [rbp-0x20] plus one),
    // rdx=&slot, r8=&temp.f10, xmm0=temp.f0.
    __m128 head;
    std::memcpy(&head, frame.temp.f0, 16);
    reinterpret_cast<Sub567b9d0Fn>(::native::imageBase() + kSub567b9d0Rva)(
        1, &frame.scratch.s5, &frame.temp.f10, head);

    // 0x567b74c..0x567b758: the two bytes/words the callee left in the record tail.
    cur->f40 = frame.temp.f40;
    cur->f38 = frame.temp.f38;
    goto loc_567b823;

    // ---- INSERT PATH ----
loc_567b761:  // 0x567b761..0x567b764
    std::memcpy(frame.temp.f0, a1, 16);

    // 0x567b768..0x567b772: s1 = [[a0]]
    frame.scratch.s1 = *reinterpret_cast<std::uint64_t*>(*reinterpret_cast<void**>(a0));

    // 0x567b776..0x567b77d
    frame.scratch.s2 = 0;
    frame.scratch.s3 = 0;
    frame.scratch.s4 = 0;

    // 0x567b785..0x567b789
    frame.scratch.s5 = reinterpret_cast<std::uint64_t>(hashBase);
    frame.scratch.s0 = reinterpret_cast<std::uint64_t>(hashEnd);

    // 0x567b799  call 0x567B890
    ::native::helpers::sub_567b890(&frame.scratch.s1, count,
                                   &frame.scratch.s5, &frame.scratch.s0);

    // 0x567b79e..0x567b7d2: temp.f0 stays [a1]; f10..f28 come from the scratch words.
    frame.temp.f10 = frame.scratch.s1;
    frame.temp.f18 = frame.scratch.s2;
    frame.temp.f20 = frame.scratch.s3;
    frame.temp.f28 = frame.scratch.s4;
    frame.temp.f30 = 0;
    frame.temp.f38 = hashState;
    frame.temp.f40 = 0;

    // 0x567b7d6..0x567b7e2
    slotEnd = *reinterpret_cast<element**>(reinterpret_cast<std::uint8_t*>(vec) + 0x10);
    slotCap = *reinterpret_cast<element**>(reinterpret_cast<std::uint8_t*>(vec) + 0x18);
    if (slotEnd == slotCap) goto loc_567b819;

    // 0x567b7e4..0x567b817: write the 0x48-byte record field by field (the exe leaves
    // the padding bytes at +0x31..+0x37 and +0x41..+0x47 untouched).
    slotEnd->f0[0] = frame.temp.f0[0];
    slotEnd->f0[1] = frame.temp.f0[1];
    slotEnd->f10 = frame.temp.f10;
    slotEnd->f18 = frame.temp.f18;
    slotEnd->f20 = frame.temp.f20;
    slotEnd->f28 = frame.temp.f28;
    slotEnd->f30 = 0;
    slotEnd->f38 = frame.temp.f38;
    slotEnd->f40 = 0;
    *reinterpret_cast<element**>(reinterpret_cast<std::uint8_t*>(vec) + 0x10) =
        reinterpret_cast<element*>(reinterpret_cast<std::uint8_t*>(slotEnd) + 0x48);
    goto loc_567b823;

loc_567b819:  // 0x567b819..0x567b81d: grow, source record is the temp itself
    ::native::helpers::sub_567bce0(
        reinterpret_cast<::native::helpers::sub_567bce0_vector*>(vec),
        slotEnd, &frame.temp);

loc_567b823:  // 0x567b823..0x567b83a
    return;

loc_567b83b:  // 0x567b83b  call 0x78ED0
    sub_78ed0();

loc_567b840:  // 0x567b840  call 0x1166E0
    sub_1166e0();
    // 0x567b845  int3
    __debugbreak();
}

static native::Footprint sub_567b570_footprint(void*, void*, void*) {
    return {};
}

LIFT_FN(sub_567b570, "sub_567b570", 0x567b570, ::native::sub_567b570, sub_567b570_footprint);

// Verbatim instructions of [0x567b570, 0x567b846) (rdis dis 0x567b570 800);
// machine-checked by tools/sigs/verify_oc.py against the exe.
// Calls within this range:
//   0x567b5a0  call 0xBC5DFE0
//   0x567b6fb  call 0x567B890
//   0x567b747  call 0x567B9D0    (0x567b9d0 is in neither data table; result file records it)
//   0x567b799  call 0x567B890
//   0x567b81d  call 0x567BCE0
//   0x567b83b  call 0x78ED0     (crt boundary)
//   0x567b840  call 0x1166E0    (crt boundary)
#if 0
0x567b570  push rbp
0x567b571  push r15
0x567b573  push r14
0x567b575  push r13
0x567b577  push r12
0x567b579  push rsi
0x567b57a  push rdi
0x567b57b  push rbx
0x567b57c  sub rsp,0xD8
0x567b583  lea rbp,[rsp+0x80]
0x567b58b  movaps [rbp+0x40],xmm6
0x567b58f  mov qword ptr [rbp+0x38],0xFFFFFFFFFFFFFFFE
0x567b597  mov r14,r8
0x567b59a  mov rbx,rdx
0x567b59d  mov rsi,rcx
0x567b5a0  call 0xBC5DFE0
0x567b5a5  mov r8,[rsi+8]
0x567b5a9  mov r15,[r8+8]
0x567b5ad  mov rax,[r8+0x10]
0x567b5b1  cmp r15,rax
0x567b5b4  je short 0x567B605
0x567b5b6  movzx ecx,byte ptr [rbx+8]
0x567b5ba  cmp cl,0xFF
0x567b5bd  je short 0x567B5F9
0x567b5bf  mov rdx,[rbx]
0x567b5c2  jmp short 0x567B5D9
0x567b5c4  nop [rax+rax]
0x567b5d0  add r15,0x48
0x567b5d4  cmp r15,rax
0x567b5d7  je short 0x567B602
0x567b5d9  cmp [r15+8],cl
0x567b5dd  jne short 0x567B5D0
0x567b5df  cmp [r15],rdx
0x567b5e2  jne short 0x567B5D0
0x567b5e4  jmp short 0x567B605
0x567b5e6  nop [rax+rax]
0x567b5f0  add r15,0x48
0x567b5f4  cmp r15,rax
0x567b5f7  je short 0x567B602
0x567b5f9  cmp byte ptr [r15+8],0xFF
0x567b5fe  jne short 0x567B5F0
0x567b600  jmp short 0x567B605
0x567b602  mov r15,rax
0x567b605  mov rdx,[r14]
0x567b608  test rdx,rdx
0x567b60b  je 0x567B83B
0x567b611  cmp byte ptr [rbx+8],0xFF
0x567b615  je 0x567B840
0x567b61b  mov [rbp],rsi
0x567b61f  mov [rbp-0x58],r8
0x567b623  mov rcx,[r14+8]
0x567b627  mov r9,rdx
0x567b62a  shl r9,4
0x567b62e  lea r8,[rcx+r9]
0x567b632  mov rsi,[rbx]
0x567b635  test r9,r9
0x567b638  je short 0x567B6B6
0x567b63a  mov r9,0xCBF29CE484222325
0x567b644  mov r10,0x100000001B3
0x567b64e  mov r11d,0x9E3779B9
0x567b654  mov r12,rcx
0x567b657  nop [rax+rax]
0x567b660  movzx r13d,byte ptr [r12]
0x567b665  xor r13,r9
0x567b668  imul r13,r10
0x567b66c  mov rdi,rsi
0x567b66f  shl rdi,6
0x567b673  mov r14,rsi
0x567b676  shr r14,2
0x567b67a  add r14,rdi
0x567b67d  add r14,r11
0x567b680  add r14,r13
0x567b683  xor r14,rsi
0x567b686  movzx esi,byte ptr [r12+1]
0x567b68c  xor rsi,r9
0x567b68f  imul rsi,r10
0x567b693  mov rdi,r14
0x567b696  shl rdi,6
0x567b69a  mov r13,r14
0x567b69d  shr r13,2
0x567b6a1  add r13,rdi
0x567b6a4  add rsi,r11
0x567b6a7  add rsi,r13
0x567b6aa  xor rsi,r14
0x567b6ad  add r12,2
0x567b6b1  cmp r12,r8
0x567b6b4  jne short 0x567B660
0x567b6b6  cmp r15,rax
0x567b6b9  je 0x567B761
0x567b6bf  movups xmm0,[rbx]
0x567b6c2  movaps [rbp-0x50],xmm0
0x567b6c6  lea rbx,[rbp-0x40]
0x567b6ca  mov rax,[rbp]
0x567b6ce  mov rax,[rax]
0x567b6d1  mov rax,[rax]
0x567b6d4  mov [rbp+0x10],rax
0x567b6d8  xorps xmm6,xmm6
0x567b6db  movups [rbp+0x18],xmm6
0x567b6df  mov qword ptr [rbp+0x28],0
0x567b6e7  mov [rbp+0x30],rcx
0x567b6eb  mov [rbp+8],r8
0x567b6ef  lea rcx,[rbp+0x10]
0x567b6f3  lea r8,[rbp+0x30]
0x567b6f7  lea r9,[rbp+8]
0x567b6fb  call 0x567B890
0x567b700  movaps xmm0,[rbp+0x10]
0x567b704  movaps xmm1,[rbp+0x20]
0x567b708  mov qword ptr [rbp+0x18],0
0x567b710  movaps [rbp-0x40],xmm0
0x567b714  movaps [rbp+0x20],xmm6
0x567b718  movaps [rbp-0x30],xmm1
0x567b71c  mov byte ptr [rbp-0x20],0
0x567b720  mov [rbp-0x18],rsi
0x567b724  mov byte ptr [rbp-0x10],0
0x567b728  movaps xmm0,[rbp-0x50]
0x567b72c  movups [r15],xmm0
0x567b730  lea rax,[r15+0x10]
0x567b734  mov [rbp+0x30],rax
0x567b738  movsx rcx,byte ptr [rbp-0x20]
0x567b73d  inc rcx
0x567b740  lea rdx,[rbp+0x30]
0x567b744  mov r8,rbx
0x567b747  call 0x567B9D0
0x567b74c  movzx eax,byte ptr [rbp-0x10]
0x567b750  mov [r15+0x40],al
0x567b754  mov rax,[rbp-0x18]
0x567b758  mov [r15+0x38],rax
0x567b75c  jmp 0x567B823
0x567b761  movups xmm0,[rbx]
0x567b764  movaps [rbp-0x50],xmm0
0x567b768  mov rax,[rbp]
0x567b76c  mov rax,[rax]
0x567b76f  mov rax,[rax]
0x567b772  mov [rbp+0x10],rax
0x567b776  xorps xmm6,xmm6
0x567b779  movups [rbp+0x18],xmm6
0x567b77d  mov qword ptr [rbp+0x28],0
0x567b785  mov [rbp+0x30],rcx
0x567b789  mov [rbp+8],r8
0x567b78d  lea rcx,[rbp+0x10]
0x567b791  lea r8,[rbp+0x30]
0x567b795  lea r9,[rbp+8]
0x567b799  call 0x567B890
0x567b79e  mov rax,[rbp+0x28]
0x567b7a2  mov qword ptr [rbp+0x28],0
0x567b7aa  mov r11,[rbp+0x20]
0x567b7ae  mov r9,[rbp+0x10]
0x567b7b2  mov r8,[rbp+0x18]
0x567b7b6  movups [rbp+0x18],xmm6
0x567b7ba  mov [rbp-0x40],r9
0x567b7be  mov [rbp-0x38],r8
0x567b7c2  mov [rbp-0x30],r11
0x567b7c6  mov [rbp-0x28],rax
0x567b7ca  mov byte ptr [rbp-0x20],0
0x567b7ce  mov [rbp-0x18],rsi
0x567b7d2  mov byte ptr [rbp-0x10],0
0x567b7d6  mov rcx,[rbp-0x58]
0x567b7da  mov rdx,[rcx+0x10]
0x567b7de  cmp rdx,[rcx+0x18]
0x567b7e2  je short 0x567B819
0x567b7e4  lea r10,[rbp-0x18]
0x567b7e8  movaps xmm0,[rbp-0x50]
0x567b7ec  movups [rdx],xmm0
0x567b7ef  mov [rdx+0x10],r9
0x567b7f3  mov [rdx+0x18],r8
0x567b7f7  mov [rdx+0x20],r11
0x567b7fb  mov [rdx+0x28],rax
0x567b7ff  mov byte ptr [rdx+0x30],0
0x567b803  mov rax,[r10]
0x567b806  mov [rdx+0x38],rax
0x567b80a  movzx eax,byte ptr [r10+8]
0x567b80f  mov [rdx+0x40],al
0x567b812  add qword ptr [rcx+0x10],0x48
0x567b817  jmp short 0x567B823
0x567b819  lea r8,[rbp-0x50]
0x567b81d  call 0x567BCE0
0x567b822  nop
0x567b823  movaps xmm6,[rbp+0x40]
0x567b827  add rsp,0xD8
0x567b82e  pop rbx
0x567b82f  pop rdi
0x567b830  pop rsi
0x567b831  pop r12
0x567b833  pop r13
0x567b835  pop r14
0x567b837  pop r15
0x567b839  pop rbp
0x567b83a  ret
0x567b83b  call 0x78ED0
0x567b840  call 0x1166E0
0x567b845  int3
#endif

} // namespace native
