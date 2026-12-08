// LIFT 0x6765870 size 0x370 1.26.62.01 sub_6765870
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6765870.h"
#include "client/features/render/native/helpers/sub_6764990.h"


namespace native::helpers {

namespace {
// sub_e935700 (0xe935700, lift, tail jump to sub_392960): frees buffer base. void* (void*).
extern "C" void* sub_e935700(void* base);
// sub_9bc830 (0x9bc830, boundary/alloc): OOM handler, noreturn in practice.
extern "C" void* sub_9bc830(std::uintptr_t size);
// sub_75740 (0x75740, boundary/stl): bad_array_new_length, noreturn.
extern "C" void sub_75740();
}

static_assert(offsetof(sub_6765870_rcx, begin) == 0x0, "layout rcx+0x0");
static_assert(offsetof(sub_6765870_rcx, end) == 0x8, "layout rcx+0x8");
static_assert(offsetof(sub_6765870_rcx, cap_end) == 0x10, "layout rcx+0x10");
static_assert(offsetof(sub_6765870_r14, data) == 0x0, "layout r14+0x0");
static_assert(offsetof(sub_6765870_r14, count) == 0x8, "layout r14+0x8");
static_assert(offsetof(sub_6765870_r14, cap) == 0xc, "layout r14+0xc");
static_assert(offsetof(sub_6765870_r14, inline_buf) == 0x10, "layout r14+0x10");

LIFT_FN(sub_6765870, "sub_6765870", 0x6765870, sub_6765870, nullptr);

#if 0
0x676593b  call qword ptr [0xF99FFA0]
0x6765972  call qword ptr [0xF99FFA0]
0x6765986  call 0x9BC830
0x67659b8  call 0x6764990
0x67659f1  call 0x6764990
0x6765a31  call 0x6764990
0x6765a71  call 0x6764990
0x6765af0  call qword ptr [0xF99FFA0]
0x6765b22  call qword ptr [0xF99FFA0]
0x6765b5d  call 0xE935700
0x6765bb4  call 0x9BC830
0x6765bc1  call 0x75740
0x6765bd9  call qword ptr [0xF9A8C78]
#endif

using release_fn = void (*)(void*);
using free_fn    = void (*)(void*, void*);
using alloc_fn   = void* (*)(void*, std::uintptr_t);
using FailHandlerFn = void (__cdecl*)(void*, void*, void*, void*);

std::uintptr_t sub_6765870(void* a0, void* a1, void* a2) {
    // Register mirrors.
    std::uintptr_t self = reinterpret_cast<std::uintptr_t>(a0);
    void* const insert_pos = a1;
    void* const src_elem  = a2;

    std::uintptr_t r14 = 0, r15 = 0, rbx = 0, rdi = 0, rsi = 0, r12 = 0, r8 = 0, rcx = 0, rax = 0, rdx = 0;
    std::uintptr_t r10 = 0, r13 = 0, r9 = 0;

    // 0x6765870..0x676588d prologue: frame setup handled by compiler.
    // 0x676588d  mov r14,[rcx]  ; r14 = begin
    auto* V = reinterpret_cast<sub_6765870_rcx*>(a0);
    r14 = reinterpret_cast<std::uintptr_t>(V->begin);
    // 0x6765890  mov r10,[rcx+8]  ; r10 = end
    r10 = V->end;
    // 0x6765894  sub r10,r14
    r10 = r10 - r14;
    // 0x6765897  sar r10,4  (arithmetic shift on the wrapped byte difference)
    r10 = static_cast<std::uintptr_t>(static_cast<std::int64_t>(r10) >> 4);
    // 0x676589b  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAABULL;
    // 0x67658a5  imul r10,rax  (low 64)
    r10 = r10 * rax;
    // 0x67658a9  inc r10  ; r10 = req_size = old_count + 1
    r10 = r10 + 1;
    // 0x67658ac  mov [rbp-8],rcx  (saved self)
    // 0x67658b0  mov rcx,[rcx+0x10]  ; rcx = cap_end
    rcx = reinterpret_cast<std::uintptr_t>(V->cap_end);
    // 0x67658b4  sub rcx,r14
    rcx = rcx - r14;
    // 0x67658b7  sar rcx,4  (arithmetic shift on the wrapped byte difference)
    rcx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rcx) >> 4);
    // 0x67658bb  imul rcx,rax
    rcx = rcx * 0xAAAAAAAAAAAAAAABULL;
    // 0x67658bf  mov r13,rcx  ; r13 = old capacity
    r13 = rcx;
    // 0x67658c2  shr r13,1
    r13 = r13 >> 1;
    // 0x67658c5  mov rax,0x555555555555555
    rax = 0x555555555555555ULL;
    // 0x67658cf  mov r9,rax
    r9 = rax;
    // 0x67658d2  sub r9,r13
    r9 = r9 - r13;
    // 0x67658d5  add r13,rcx  ; r13 = 1.5x capacity
    r13 = r13 + rcx;
    // 0x67658d8  cmp r13,r10 ; cmovbe r13,r10
    if (r13 <= r10) r13 = r10;
    // 0x67658df  cmp rcx,r9 ; cmova r13,rax
    if (rcx > r9) r13 = rax;
    // 0x67658e6  mov rcx,0x555555555555556
    // 0x67658f0  cmp r13,rcx ; jae 0x6765BC1
    if (r13 >= 0x555555555555556ULL) goto L_6765bc1;

    // 0x67658f9  mov rbx,rdx  ; rbx = a1 (insert_pos)
    rbx = reinterpret_cast<std::uintptr_t>(insert_pos);
    // 0x67658fc  test r13,r13
    // 0x67658ff  mov [rbp-0x10],r10
    // 0x6765903  je 0x676598E
    if (r13 == 0) goto L_676598e;

    // 0x6765909  mov rcx,r13
    // 0x676590c  shl rcx,4
    rcx = r13 << 4;
    // 0x6765910  lea r15,[rcx+rcx*2]  ; r15 = new_cap*48
    r15 = rcx + rcx * 2;
    // 0x6765914  cmp r13,0x56 ; jb 0x676595E
    if (r13 < 0x56) goto L_676595e;
    // 0x676591a  cmp r13,rax ; je 0x6765BC1
    if (r13 == 0x555555555555555ULL) goto L_6765bc1;

    // 0x6765923  mov r12,r8
    r12 = reinterpret_cast<std::uintptr_t>(src_elem);
    // 0x6765926  add r15,0x27
    r15 = r15 + 0x27;
    // 0x676592a  mov rcx,[0x1233E1A8]
    // 0x6765931  mov rax,[rcx]
    // 0x6765934  mov rax,[rax+8]
    // 0x6765938  mov rdx,r15
    rcx = reinterpret_cast<std::uintptr_t>(native::gameData<void*>(0x1233E1A8));
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rdx = r15;
    // 0x676593b  call qword ptr [0xF99FFA0]  ; alloc
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<alloc_fn>(rax)(reinterpret_cast<void*>(rcx), rdx));
    // 0x6765941  test rax,rax ; je 0x6765BAE
    if (rax == 0) goto L_6765bae;
    // 0x676594a  mov rdi,rax
L_676594a:
    rdi = rax;
    // 0x676594d  add rdi,0x27
    rdi = rdi + 0x27;
    // 0x6765951  and rdi,0xFFFFFFFFFFFFFFE0
    rdi = rdi & ~0x1FULL;
    // 0x6765955  mov [rdi-8],rax
    *reinterpret_cast<std::uintptr_t*>(rdi - 8) = rax;
    // 0x6765959  mov r8,r12
    r8 = r12;
    // 0x676595c  jmp 0x6765990
    goto L_6765990;

L_676595e:  // small alloc path
    // 0x676595e  mov rcx,[0x1233E1A8]
    rcx = reinterpret_cast<std::uintptr_t>(native::gameData<void*>(0x1233E1A8));
    // 0x6765965  mov rax,[rcx]
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    // 0x6765968  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0x676596c  mov rdx,r15
    rdx = r15;
    // 0x676596f  mov rsi,r8
    rsi = reinterpret_cast<std::uintptr_t>(src_elem);
    // 0x6765972  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<alloc_fn>(rax)(reinterpret_cast<void*>(rcx), rdx));
    // 0x6765978  mov r8,rsi
    r8 = rsi;
    // 0x676597b  mov rdi,rax
    rdi = rax;
    // 0x676597e  test rax,rax ; jne 0x6765990
    if (rax != 0) goto L_6765990;
    // 0x6765983  mov rcx,r15
    // 0x6765986  call 0x9BC830
    sub_9bc830(r15);
    // 0x676598b  mov r8,rsi
    r8 = rsi;
    // fall through 0x676598e

L_676598e:  // 0x676598e  xor edi,edi
    rdi = 0;

L_6765990:  // construct inserted element + copy loops
    // 0x6765990  mov r12,rbx  ; r12 = insert_pos (byte offset base)
    r12 = reinterpret_cast<std::uintptr_t>(insert_pos);
    // 0x6765993  sub r12,r14  ; r12 = insert_pos - begin
    r12 = r12 - r14;
    // 0x6765996  lea rcx,[rdi+r12]  ; rcx = new_buf + offset
    rcx = rdi + r12;
    // 0x676599a  lea rax,[rdi+r12]
    rax = rdi + r12;
    // 0x676599e  add rax,0x10
    rax = rax + 0x10;
    // 0x67659a2  mov [rdi+r12],rax  ; elem.data = elem+0x10
    *reinterpret_cast<std::uintptr_t*>(rdi + r12) = rax;
    // 0x67659a6  mov rsi,0x100000000
    rsi = 0x100000000ULL;
    // 0x67659b0  mov [rdi+r12+8],rsi  ; elem.count=0, elem.cap=1
    *reinterpret_cast<std::uintptr_t*>(rdi + r12 + 8) = rsi;
    // 0x67659b5  mov rdx,r8  ; rdx = a2
    rdx = r8;
    // 0x67659b8  call 0x6764990
    sub_6764990(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x67659bd  mov rax,[rbp-8]  ; self
    rax = self;
    // 0x67659c1  mov r14,[rax]  ; begin
    r14 = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0x67659c4  mov r15,[rax+8]  ; end
    r15 = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0x67659c8  cmp rbx,r15  ; insert_pos == end?
    // 0x67659cb  je 0x6765A45
    if (rbx == r15) goto L_6765a45;
    // 0x67659cd  cmp r14,rbx  ; begin == insert_pos?
    // 0x67659d0  je 0x6765A0B
    if (r14 == rbx) goto L_6765a0b;
    // 0x67659d2  mov r15,rdi
    r15 = rdi;
    // 0x67659d5  nop
    // 0x67659e0 loop: copy [begin, insert_pos)
L_67659e0:
    // 0x67659e0  lea rax,[r15+0x10]
    rax = r15 + 0x10;
    // 0x67659e4  mov [r15],rax
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    // 0x67659e7  mov [r15+8],rsi
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rsi;
    // 0x67659eb  mov rcx,r15
    rcx = r15;
    // 0x67659ee  mov rdx,r14
    rdx = r14;
    // 0x67659f1  call 0x6764990
    sub_6764990(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x67659f6  add r15,0x30
    r15 = r15 + 0x30;
    // 0x67659fa  add r14,0x30
    r14 = r14 + 0x30;
    // 0x67659fe  cmp r14,rbx ; jne 0x67659E0
    if (r14 != rbx) goto L_67659e0;
    // 0x6765a03  mov rax,[rbp-8]
    rax = self;
    // 0x6765a07  mov r15,[rax+8]  ; end
    r15 = *reinterpret_cast<std::uintptr_t*>(rax + 8);

L_6765a0b:
    // 0x6765a0b  cmp rbx,r15 ; je 0x6765A83
    if (rbx == r15) goto L_6765a83;
    // 0x6765a10  lea r14,[r12+rdi]
    r14 = r12 + rdi;
    // 0x6765a14  add r14,0x30
    r14 = r14 + 0x30;
    // 0x6765a18  nop
    // 0x6765a20 loop: copy [insert_pos, end)
L_6765a20:
    // 0x6765a20  lea rax,[r14+0x10]
    rax = r14 + 0x10;
    // 0x6765a24  mov [r14],rax
    *reinterpret_cast<std::uintptr_t*>(r14) = rax;
    // 0x6765a27  mov [r14+8],rsi
    *reinterpret_cast<std::uintptr_t*>(r14 + 8) = rsi;
    // 0x6765a2b  mov rcx,r14
    rcx = r14;
    // 0x6765a2e  mov rdx,rbx
    rdx = rbx;
    // 0x6765a31  call 0x6764990
    sub_6764990(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6765a36  add rbx,0x30
    rbx = rbx + 0x30;
    // 0x6765a3a  add r14,0x30
    r14 = r14 + 0x30;
    // 0x6765a3e  cmp rbx,r15 ; jne 0x6765A20
    if (rbx != r15) goto L_6765a20;
    // 0x6765a43  jmp 0x6765A83
    goto L_6765a83;

L_6765a45:  // insert at end
    // 0x6765a45  cmp r14,rbx  ; begin == insert_pos (empty)?
    // 0x6765a48  je 0x6765B9F
    if (r14 == rbx) goto L_6765b9f;
    // 0x6765a4e  mov r15,rdi
    r15 = rdi;
    // 0x6765a51  nop
    // 0x6765a60 loop: copy [begin, end)
L_6765a60:
    // 0x6765a60  lea rax,[r15+0x10]
    rax = r15 + 0x10;
    // 0x6765a64  mov [r15],rax
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    // 0x6765a67  mov [r15+8],rsi
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rsi;
    // 0x6765a6b  mov rcx,r15
    rcx = r15;
    // 0x6765a6e  mov rdx,r14
    rdx = r14;
    // 0x6765a71  call 0x6764990
    sub_6764990(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6765a76  add r15,0x30
    r15 = r15 + 0x30;
    // 0x6765a7a  add r14,0x30
    r14 = r14 + 0x30;
    // 0x6765a7e  cmp r14,rbx ; jne 0x6765A60
    if (r14 != rbx) goto L_6765a60;
    // fall through 0x6765a83

L_6765a83:
    // 0x6765a83  mov rbx,[rbp-8]  ; self
    rbx = self;
    // 0x6765a87  mov r14,[rbx]  ; begin
    r14 = *reinterpret_cast<std::uintptr_t*>(rbx);
    // 0x6765a8a  test r14,r14 ; je 0x6765B62
    if (r14 == 0) goto L_6765b62;
    // 0x6765a93  mov rsi,[rbx+8]  ; end
L_6765a93:
    rsi = *reinterpret_cast<std::uintptr_t*>(rbx + 8);
    // 0x6765a97  cmp r14,rsi ; jne 0x6765AB9
    // 0x6765a9c  jmp 0x6765B32
    if (r14 == rsi) goto L_6765b32;

    // 0x6765ab9 loop: destroy old elements
L_6765ab9:
    // 0x6765ab9  mov rbx,[r14]  ; data ptr
    rbx = *reinterpret_cast<std::uintptr_t*>(r14);
    // 0x6765abc  mov r15d,[r14+8]  ; count
    r15 = *reinterpret_cast<std::uint32_t*>(r14 + 8);
    // 0x6765ac0  test r15,r15 ; je 0x6765B03
    if (r15 == 0) goto L_6765b03;
    // 0x6765ac5  shl r15,5
    r15 = r15 << 5;
    // 0x6765ac9  xor r12d,r12d
    r12 = 0;
    // 0x6765acc  jmp 0x6765AD9
    goto L_6765ad9;

L_6765ad0:  // increment / next subobject
    // 0x6765ad0  add r12,0x20
    r12 = r12 + 0x20;
    // 0x6765ad4  cmp r15,r12 ; je 0x6765B00
    if (r15 == r12) goto L_6765b00;

L_6765ad9:  // body
    // 0x6765ad9  mov rcx,[rbx+r12+8]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbx + r12 + 8);
    // 0x6765ade  test rcx,rcx ; je 0x6765AD0
    if (rcx == 0) goto L_6765ad0;
    // 0x6765ae3  lock dec dword ptr [rcx+0xC]
    {
        long decr = _InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC));
        // 0x6765ae7  jne 0x6765AD0
        if (decr != 0) goto L_6765ad0;
    }
    // 0x6765ae9  mov rax,[rcx]
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    // 0x6765aec  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0x6765af0  call qword ptr [0xF99FFA0]  ; release subobject
    reinterpret_cast<release_fn>(rax)(reinterpret_cast<void*>(rcx));
    // 0x6765af6  jmp 0x6765AD0
    goto L_6765ad0;

L_6765b00:  // reload data ptr
    // 0x6765b00  mov rbx,[r14]
    rbx = *reinterpret_cast<std::uintptr_t*>(r14);

L_6765b03:
    // 0x6765b03  lea rax,[r14+0x10]
    rax = r14 + 0x10;
    // 0x6765b07  cmp rax,rbx ; je 0x6765AB0
    if (rax == rbx) goto L_6765ab0;
    // 0x6765b0c  mov rcx,[0x1233E1A8]
    rcx = reinterpret_cast<std::uintptr_t>(native::gameData<void*>(0x1233E1A8));
    // 0x6765b13  test rbx,rbx ; je 0x6765AB0
    if (rbx == 0) goto L_6765ab0;
    // 0x6765b18  mov rax,[rcx]
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    // 0x6765b1b  mov rax,[rax+0x10]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x10);
    // 0x6765b1f  mov rdx,rbx
    rdx = rbx;
    // 0x6765b22  call qword ptr [0xF99FFA0]  ; free data buffer
    reinterpret_cast<free_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rbx));

L_6765ab0:  // next element
    // 0x6765ab0  add r14,0x30
    r14 = r14 + 0x30;
    // 0x6765ab4  cmp r14,rsi ; je 0x6765B2B
    if (r14 == rsi) goto L_6765b2b;
    // 0x6765ab7  jne 0x6765AB9  (loop)
    goto L_6765ab9;

L_6765b2b:
    // 0x6765b2b  mov rbx,[rbp-8]  ; self
    rbx = self;
    // 0x6765b2f  mov r14,[rbx]  ; begin
    r14 = *reinterpret_cast<std::uintptr_t*>(rbx);
    // fall through 0x6765b32

L_6765b32:
    // 0x6765b32  mov rdx,[rbx+0x10]  ; cap_end
    rdx = *reinterpret_cast<std::uintptr_t*>(rbx + 0x10);
    // 0x6765b36  sub rdx,r14
    rdx = rdx - r14;
    // 0x6765b39  cmp rdx,0x1000 ; jb 0x6765B5A
    if (rdx < 0x1000) goto L_6765b5a;
    // 0x6765b42  mov rax,[r14-8]
    rax = *reinterpret_cast<std::uintptr_t*>(r14 - 8);
    // 0x6765b46  add r14,0xFFFFFFFFFFFFFFF8
    r14 = r14 - 8;
    // 0x6765b4a  sub r14,rax
    r14 = r14 - rax;
    // 0x6765b4d  cmp r14,0x20 ; jae 0x6765BC6
    if (r14 >= 0x20) goto L_6765bc6;
    // 0x6765b53  add rdx,0x27
    rdx = rdx + 0x27;
    // 0x6765b57  mov r14,rax
    r14 = rax;

L_6765b5a:
    // 0x6765b5a  mov rcx,r14
    rcx = r14;
    // 0x6765b5d  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx));

L_6765b62:  // store new pointers
    // 0x6765b62  mov [rbx],rdi
    *reinterpret_cast<void**>(rbx) = reinterpret_cast<void*>(rdi);
    // 0x6765b65  mov rax,[rbp-0x10]  ; req_size
    rax = r10;
    // 0x6765b69  lea rax,[rax+rax*2]
    rax = rax + rax * 2;
    // 0x6765b6d  shl rax,4
    rax = rax << 4;
    // 0x6765b71  add rax,rdi
    rax = rax + rdi;
    // 0x6765b74  mov [rbx+8],rax
    *reinterpret_cast<std::uintptr_t*>(rbx + 8) = rax;
    // 0x6765b78  lea rax,[r13*2]
    rax = r13 * 2;
    // 0x6765b80  add rax,r13
    rax = rax + r13;
    // 0x6765b83  shl rax,4
    rax = rax << 4;
    // 0x6765b87  add rax,rdi
    rax = rax + rdi;
    // 0x6765b8a  mov [rbx+0x10],rax
    *reinterpret_cast<std::uintptr_t*>(rbx + 0x10) = rax;
    // 0x6765b8e.. epilogue
    return rax;

L_6765b9f:  // block44
    // 0x6765b9f  mov rbx,[rbp-8]
    rbx = self;
    // 0x6765ba3  test r14,r14 ; jne 0x6765A93
    if (r14 != 0) goto L_6765a93;
    // 0x6765bac  jmp 0x6765B62
    goto L_6765b62;

L_6765bae:  // block46 large alloc fail
    // 0x6765bae  mov rcx,r15
    rcx = r15;
    // 0x6765bb1  mov rsi,rax
    rsi = rax;
    // 0x6765bb4  call 0x9BC830
    sub_9bc830(r15);
    // 0x6765bb9  mov rax,rsi
    rax = rsi;
    // 0x6765bbc  jmp 0x676594A
    goto L_676594a;

L_6765bc1:  // block47 length_error
    // 0x6765bc1  call 0x75740
    sub_75740();
    __assume(false);

L_6765bc6:  // block48 fail handler
    // 0x6765bc6  mov qword ptr [rsp+0x20],0
    // 0x6765bcf  xor ecx,ecx ; xor edx,edx ; xor r8d,r8d ; xor r9d,r9d
    // 0x6765bd9  call qword ptr [0xF9A8C78]
    native::gameData<FailHandlerFn>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr);
    __assume(false);
}

} // namespace native::helpers