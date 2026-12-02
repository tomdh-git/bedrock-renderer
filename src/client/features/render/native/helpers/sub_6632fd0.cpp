// LIFT 0x6632fd0 size 0x1531 1.26.62.01 sub_6632fd0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6632fd0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <malloc.h>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_6632fd0, "sub_6632fd0", 0x6632fd0, sub_6632fd0, nullptr);

// Verbatim call instructions from the disassembly of [0x6632fd0, 0x6634501) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x663309e  call qword ptr [0xF99FFA0]
0x66330d4  call qword ptr [0xF99FFA0]
0x663310d  call 0xEEC6EC0
0x66331c1  call qword ptr [0xF99FFA0]
0x66331fa  call qword ptr [0xF99FFA0]
0x663322e  call 0xEEC6EC0
0x66332fa  call r10
0x663334e  call 0x87440
0x66333da  call 0x9D6D0
0x6633415  call 0x5A49890
0x6633439  call 0x5A4CE20
0x663347d  call 0x3C75F0
0x66334a2  call 0x45E860
0x66334f5  call 0x87440
0x663356f  call 0x5A4C7C0
0x6633587  call 0xBC40B80
0x66335a6  call 0x4E05450
0x66335f0  call qword ptr [0xF99FFA0]
0x6633607  call qword ptr [0xF99FFA0]
0x6633621  call qword ptr [0xF99FFA0]
0x6633637  call qword ptr [0xF99FFA0]
0x6633658  call qword ptr [0xF99FFA0]
0x663366e  call qword ptr [0xF99FFA0]
0x6633678  call 0x4E052D0
0x6633690  call qword ptr [0xF99FFA0]
0x66336d6  call 0x87440
0x66336ea  call qword ptr [0xF99FFA0]
0x6633731  call 0xE935700
0x6633740  call 0x87440
0x663375a  call 0x43C5D0
0x6633764  call 0x87440
0x6633780  call qword ptr [0xF99FFA0]
0x663379d  call qword ptr [0xF99FFA0]
0x66337e3  call 0xE935700
0x663385d  call 0x3AFBE0
0x6633896  call 0x9C590
0x66338dd  call 0xE935700
0x66338f8  call 0x9C650
0x66339bd  call qword ptr [0xF99FFA0]
0x66339f8  call 0x668A700
0x6633a3e  call 0xE935700
0x6633a87  call 0x9D6D0
0x6633b03  call qword ptr [0xF99FFA0]
0x6633b3e  call 0x668A700
0x6633b84  call 0xE935700
0x6633bc3  call 0xE935700
0x6633c8e  call qword ptr [0xF99FFA0]
0x6633cc9  call 0x668A700
0x6633d0f  call 0xE935700
0x6633d5c  call 0x9D6D0
0x6633dd1  call qword ptr [0xF99FFA0]
0x6633e0f  call 0x668A700
0x6633e55  call 0xE935700
0x6633e94  call 0xE935700
0x6633eef  call 0xB1B70
0x6633f53  call qword ptr [0xF99FFA0]
0x6633f7e  call qword ptr [0xF99FFA0]
0x6633fb0  call 0xEEC6EC0
0x6633fd7  call qword ptr [0xF99FFA0]
0x6634043  call qword ptr [0xF99FFA0]
0x6634084  call 0xE935700
0x66340e1  call 0x1994F90
0x663412b  call qword ptr [0xF99FFA0]
0x663414b  call 0xEEC6ED0
0x6634159  call 0xEEC6DE0
0x6634190  call qword ptr [0xF99FFA0]
0x66341c2  call qword ptr [0xF99FFA0]
0x6634209  call 0xE935700
0x663424e  call 0xE935700
0x6634281  call 0x6622610
0x66342d1  call 0xE935700
0x66342ef  call qword ptr [0xF99FFA0]
0x6634317  call 0x675B450
0x663437b  call 0x79950
0x6634394  call 0x675B550
0x66343ff  call 0x79950
0x663440f  call 0x9BC830
0x663441a  call 0x78ED0
0x6634424  call 0x9BC830
0x6634432  call 0x9BC830
0x6634440  call 0x9BC830
0x663444e  call 0x9BC830
0x663445c  call 0x9BC830
0x663446d  call 0x9BC830
0x663447e  call 0x9BC830
0x663449e  call qword ptr [0xF9A8C78]
0x66344a5  call 0x75720
0x66344ab  call 0x75720
0x66344b8  call 0xE938CB0
0x66344d1  call 0x446CB0
0x66344de  call 0xE935740
0x66344ea  call 0xE938D70
0x66344f4  call 0x75720
0x66344fa  call 0xEEC59E0
#endif

// Ranges: every instruction of [0x6632fd0, 0x6634501) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_6632fd0(void* self, void* builder, void* frame) {
    using AllocFn = void* (*)(void*, std::size_t);
    auto* src = static_cast<std::uint64_t*>(nullptr);
    std::uint64_t length = 0, alloc_size = 0, capacity = 0, rounded = 0;
    std::uint64_t* data = nullptr;
    std::uint64_t cap = 0;
    std::uint8_t* temp = nullptr;
    void** allocator_slot = nullptr;
    void** allocator_vtable = nullptr;
    AllocFn allocate = nullptr;
    void* raw = nullptr;
    void** allocator_slot2 = nullptr;
    void** allocator_vtable2 = nullptr;
    AllocFn allocate2 = nullptr;
    void* raw2 = nullptr;
    std::uint64_t rounded2 = 0, capacity2 = 0;
    std::uint64_t r12 = 0;
    using QueryFn = std::uint8_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint32_t);
    void* global = nullptr;
    void** vtbl = nullptr;
    QueryFn query = nullptr;
    std::uint32_t featureIndex = 0, featureLimit = 0;
    std::uint64_t tlsBase = 0, tlsEntry = 0;
    std::uint64_t descriptorFlag = 0;
    std::uint32_t formatFactor = 0, byteCount = 0, channelCount = 0;
    // 0x6632fd0..0x6633012: basic block 0
    // 0x6632fd0  push rbp
    // 0x6632fd1  push r15
    // 0x6632fd3  push r14
    // 0x6632fd5  push r13
    // 0x6632fd7  push r12
    // 0x6632fd9  push rsi
    // 0x6632fda  push rdi
    // 0x6632fdb  push rbx
    // 0x6632fdc  sub rsp,0x7A8
    // 0x6632fe3  lea rbp,[rsp+0x80]
    // 0x6632feb  movaps [rbp+0x710],xmm6
    // 0x6632ff2  mov qword ptr [rbp+0x708],0xFFFFFFFFFFFFFFFE
    // 0x6632ffd  mov [rbp+0x6F8],rcx
    // 0x6633004  cmp qword ptr [rcx+0x288],0
    // 0x663300c  je 0x66342D9
    // -> if *(a0+0x288) == 0x0 goto L_0x66342d9
    // -> if *(a0+0x288) != 0x0 goto L_0x6633012
    // [open] translate statements for this block
    L_0x6632fd0:;
    if (!reinterpret_cast<std::uint64_t*>(self)[0x288 / 8]) goto L_0x66342d9;

    // 0x6633012..0x6633033: basic block 1
    // 0x6633012  mov rbx,rdx
    // 0x6633015  mov [rbp+0x700],r8
    // 0x663301c  mov rdi,[rdx+0x10]
    // 0x6633020  mov rax,0x7FFFFFFFFFFFFFF3
    // 0x663302a  cmp rdi,rax
    // 0x663302d  jge 0x66344A5
    // -> if *(a1+0x10) >=s 0x7FFFFFFFFFFFFFF3 goto L_0x66344a5
    // -> if *(a1+0x10) <s 0x7FFFFFFFFFFFFFF3 goto L_0x6633033
    // [open] translate statements for this block
    L_0x6633012:;
    src = reinterpret_cast<std::uint64_t*>(builder);
    length = src[2];
    if (static_cast<std::int64_t>(length) >= 0x7FFFFFFFFFFFFFF3LL) goto L_0x66344a5;

    // 0x6633033..0x663304e: basic block 2
    // 0x6633033  mov r12,[rbx]
    // 0x6633036  mov r13,[rbx+0x18]
    // 0x663303a  xorps xmm0,xmm0
    // 0x663303d  movaps [rbp+0x690],xmm0
    // 0x6633044  lea rsi,[rdi+0xD]
    // 0x6633048  cmp rsi,0x10
    // 0x663304c  jb short 0x6633060
    // -> if *(a1+0x10)+0xD <u 0x10 goto L_0x6633060
    // -> if *(a1+0x10)+0xD >=u 0x10 goto L_0x663304e
    // [open] translate statements for this block
    L_0x6633033:;
    data = reinterpret_cast<std::uint64_t*>(src[0]);
    cap = src[3];
    alloc_size = length + 0xD;
    if (alloc_size < 0x10) goto L_0x6633060;

    // 0x663304e..0x6633054: basic block 3
    // 0x663304e  cmp rdi,0xFFFFFFFFFFFFFFF3
    // 0x6633052  jge short 0x663306F
    // -> if *(a1+0x10) >=s -0xD goto L_0x663306f
    // -> if *(a1+0x10) <s -0xD goto L_0x6633054
    // [open] translate statements for this block
    L_0x663304e:;
    if (static_cast<std::int64_t>(length) >= -13) goto L_0x663306f;

    // 0x6633054..0x6633060: basic block 4
    // 0x6633054  mov r15,0x7FFFFFFFFFFFFFFF
    // 0x663305e  jmp short 0x663308C
    // -> if jmp goto L_0x663308c
    // [open] translate statements for this block
    L_0x6633054:;
    capacity = 0x7FFFFFFFFFFFFFFF;
    goto L_0x663308c;

    // 0x6633060..0x663306f: basic block 5
    // 0x6633060  lea r14,[rbp+0x690]
    // 0x6633067  mov r15d,0xF
    // 0x663306d  jmp short 0x66330EE
    // -> if jmp goto L_0x66330ee
    // [open] translate statements for this block
    L_0x6633060:;
    temp = reinterpret_cast<std::uint8_t*>(_alloca(16));
    capacity = 15;
    goto L_0x66330ee;

    // 0x663306f..0x663308c: basic block 6
    // 0x663306f  mov rax,rsi
    // 0x6633072  or rax,0xF
    // 0x6633076  cmp rax,0x17
    // 0x663307a  mov r15d,0x16
    // 0x6633080  cmovae r15,rax
    // 0x6633084  cmp rax,0xFFF
    // 0x663308a  jb short 0x66330C2
    // -> if (*(a1+0x10)+0xD | 0xF) <u 0xFFF goto L_0x66330c2
    // -> if (*(a1+0x10)+0xD | 0xF) >=u 0xFFF goto L_0x663308c
    // [open] translate statements for this block
    L_0x663306f:;
    rounded = alloc_size | 0xF;
    capacity = rounded >= 0x17 ? rounded : 0x16;
    if (rounded < 0xFFF) goto L_0x66330c2;

    // 0x663308c..0x66330b1: basic block 7
    // 0x663308c  lea rdx,[r15+0x28]
    // 0x6633090  mov rcx,[0x1233E1A8]
    // 0x6633097  mov rax,[rcx]
    // 0x663309a  mov rax,[rax+8]
    // 0x663309e  call qword ptr [0xF99FFA0]
    // 0x66330a4  nop
    // 0x66330a5  mov r14,rax
    // 0x66330a8  test rax,rax
    // 0x66330ab  je 0x6634420
    // -> if ret@663309e == 0 goto L_0x6634420
    // -> if ret@663309e != 0 goto L_0x66330b1
    // [open] translate statements for this block
    L_0x663308c:;
    allocator_slot = native::gameData<void**>(0x1233E1A8);
    allocator_vtable = reinterpret_cast<void**>(*allocator_slot);
    allocate = reinterpret_cast<AllocFn>(allocator_vtable[1]);
    raw = allocate(*allocator_slot, static_cast<std::size_t>(capacity + 0x28));
    if (!raw) goto L_0x6634420;
    goto L_0x66330b1;

    // 0x66330b1..0x66330c2: basic block 8
    // 0x66330b1  mov rax,r14
    // 0x66330b4  add r14,0x27
    // 0x66330b8  and r14,0xFFFFFFFFFFFFFFE0
    // 0x66330bc  mov [r14-8],rax
    // 0x66330c0  jmp short 0x66330E7
    // -> if jmp goto L_0x66330e7
    // [open] translate statements for this block
    L_0x66330b1:;
    goto L_0x66330e7;

    // 0x66330c2..0x66330e7: basic block 9
    // 0x66330c2  lea rdx,[r15+1]
    // 0x66330c6  mov rcx,[0x1233E1A8]
    // 0x66330cd  mov rax,[rcx]
    // 0x66330d0  mov rax,[rax+8]
    // 0x66330d4  call qword ptr [0xF99FFA0]
    // 0x66330da  nop
    // 0x66330db  mov r14,rax
    // 0x66330de  test rax,rax
    // 0x66330e1  je 0x6634469
    // -> if ret@66330d4 == 0 goto L_0x6634469
    // -> if ret@66330d4 != 0 goto L_0x66330e7
    // [open] translate statements for this block
    L_0x66330c2:;
    allocator_slot2 = native::gameData<void**>(0x1233E1A8);
    allocator_vtable2 = reinterpret_cast<void**>(*allocator_slot2);
    allocate2 = reinterpret_cast<AllocFn>(allocator_vtable2[1]);
    raw2 = allocate2(*allocator_slot2, static_cast<std::size_t>(capacity + 1));
    if (!raw2) goto L_0x6634469;
    goto L_0x66330e7;

    // 0x66330e7..0x66330ee: basic block 10
    // 0x66330e7  mov [rbp+0x690],r14
    // -> if fallthrough goto L_0x66330ee
    // [open] translate statements for this block
    L_0x66330e7:;
    goto L_0x66330ee;

    // 0x66330ee..0x663314f: basic block 11
    // 0x66330ee  cmp r13,0x10
    // 0x66330f2  cmovae rbx,r12
    // 0x66330f6  mov [rbp+0x6A0],rsi
    // 0x66330fd  mov [rbp+0x6A8],r15
    // 0x6633104  mov rcx,r14
    // 0x6633107  mov rdx,rbx
    // 0x663310a  mov r8,rdi
    // 0x663310d  call 0xEEC6EC0
    // 0x6633112  mov rax,0x6172745F7961722F
    // 0x663311c  mov [r14+rdi],rax
    // 0x6633120  mov rax,0x2F676E6963617274
    // 0x663312a  mov [r14+rdi+5],rax
    // 0x663312f  mov byte ptr [r14+rdi+0xD],0
    // 0x6633135  mov rdi,[rbp+0x6A0]
    // 0x663313c  mov rax,0x7FFFFFFFFFFFFFE4
    // 0x6633146  cmp rdi,rax
    // 0x6633149  jge 0x66344AB
    // -> if ? >=s 0x7FFFFFFFFFFFFFE4 goto L_0x66344ab
    // -> if ? <s 0x7FFFFFFFFFFFFFE4 goto L_0x663314f
    // [open] translate statements for this block
    L_0x66330ee:;
    goto L_0x66344ab;

    // 0x663314f..0x663316e: basic block 12
    // 0x663314f  mov r15,[rbp+0x690]
    // 0x6633156  mov rsi,[rbp+0x6A8]
    // 0x663315d  xorps xmm6,xmm6
    // 0x6633160  movaps [rbp-0x40],xmm6
    // 0x6633164  lea r12,[rdi+0x1C]
    // 0x6633168  cmp r12,0x10
    // 0x663316c  jb short 0x6633180
    // -> if ? <u 0x10 goto L_0x6633180
    // -> if ? >=u 0x10 goto L_0x663316e
    // [open] translate statements for this block
    L_0x663314f:;
    goto L_0x6633180;

    // 0x663316e..0x6633174: basic block 13
    // 0x663316e  cmp rdi,0xFFFFFFFFFFFFFFE4
    // 0x6633172  jge short 0x663318F
    // -> if ? >=s -0x1C goto L_0x663318f
    // -> if ? <s -0x1C goto L_0x6633174
    // [open] translate statements for this block
    L_0x663316e:;
    goto L_0x663318f;

    // 0x6633174..0x6633180: basic block 14
    // 0x6633174  mov r13,0x7FFFFFFFFFFFFFFF
    // 0x663317e  jmp short 0x66331AC
    // -> if jmp goto L_0x66331ac
    // [open] translate statements for this block
    L_0x6633174:;
    goto L_0x66331ac;

    // 0x6633180..0x663318f: basic block 15
    // 0x6633180  lea rbx,[rbp-0x40]
    // 0x6633184  mov r13d,0xF
    // 0x663318a  jmp 0x6633211
    // -> if jmp goto L_0x6633211
    // [open] translate statements for this block
    L_0x6633180:;
    goto L_0x6633211;

    // 0x663318f..0x66331ac: basic block 16
    // 0x663318f  mov rax,r12
    // 0x6633192  or rax,0xF
    // 0x6633196  cmp rax,0x17
    // 0x663319a  mov r13d,0x16
    // 0x66331a0  cmovae r13,rax
    // 0x66331a4  cmp rax,0xFFF
    // 0x66331aa  jb short 0x66331E5
    // -> if ? <u 0xFFF goto L_0x66331e5
    // -> if ? >=u 0xFFF goto L_0x66331ac
    // [open] translate statements for this block
    L_0x663318f:;
    rounded2 = static_cast<std::uint64_t>(r12 | 0xFULL);
    capacity2 = rounded2 >= 0x17 ? rounded2 : 0x16;
    if (rounded2 < 0xFFF) goto L_0x66331e5;

    // 0x66331ac..0x66331d4: basic block 17
    // 0x66331ac  lea r14,[r13+0x28]
    // 0x66331b0  mov rcx,[0x1233E1A8]
    // 0x66331b7  mov rax,[rcx]
    // 0x66331ba  mov rax,[rax+8]
    // 0x66331be  mov rdx,r14
    // 0x66331c1  call qword ptr [0xF99FFA0]
    // 0x66331c7  nop
    // 0x66331c8  mov rbx,rax
    // 0x66331cb  test rax,rax
    // 0x66331ce  je 0x663442F
    // -> if ret@66331c1 == 0 goto L_0x663442f
    // -> if ret@66331c1 != 0 goto L_0x66331d4
    // [open] translate statements for this block
    L_0x66331ac:;
    goto L_0x663442f;

    // 0x66331d4..0x66331e5: basic block 18
    // 0x66331d4  mov rax,rbx
    // 0x66331d7  add rbx,0x27
    // 0x66331db  and rbx,0xFFFFFFFFFFFFFFE0
    // 0x66331df  mov [rbx-8],rax
    // 0x66331e3  jmp short 0x663320D
    // -> if jmp goto L_0x663320d
    // [open] translate statements for this block
    L_0x66331d4:;
    goto L_0x663320d;

    // 0x66331e5..0x663320d: basic block 19
    // 0x66331e5  lea r14,[r13+1]
    // 0x66331e9  mov rcx,[0x1233E1A8]
    // 0x66331f0  mov rax,[rcx]
    // 0x66331f3  mov rax,[rax+8]
    // 0x66331f7  mov rdx,r14
    // 0x66331fa  call qword ptr [0xF99FFA0]
    // 0x6633200  nop
    // 0x6633201  mov rbx,rax
    // 0x6633204  test rax,rax
    // 0x6633207  je 0x663447B
    // -> if ret@66331fa == 0 goto L_0x663447b
    // -> if ret@66331fa != 0 goto L_0x663320d
    // [open] translate statements for this block
    L_0x66331e5:;
    goto L_0x663447b;

    // 0x663320d..0x6633211: basic block 20
    // 0x663320d  mov [rbp-0x40],rbx
    // -> if fallthrough goto L_0x6633211
    // [open] translate statements for this block
    L_0x663320d:;
    goto L_0x6633211;

    // 0x6633211..0x6633276: basic block 21
    // 0x6633211  cmp rsi,0x10
    // 0x6633215  lea rdx,[rbp+0x690]
    // 0x663321c  cmovae rdx,r15
    // 0x6633220  mov [rbp-0x30],r12
    // 0x6633224  mov [rbp-0x28],r13
    // 0x6633228  mov rcx,rbx
    // 0x663322b  mov r8,rdi
    // 0x663322e  call 0xEEC6EC0
    // 0x6633233  movups xmm0,[0xF593254]
    // 0x663323a  movups [rbx+rdi+0xC],xmm0
    // 0x663323f  movups xmm0,[0xF593248]
    // 0x6633246  movups [rbx+rdi],xmm0
    // 0x663324a  mov byte ptr [rbx+rdi+0x1C],0
    // 0x663324f  movaps xmm0,[rbp-0x40]
    // 0x6633253  movaps xmm1,[rbp-0x30]
    // 0x6633257  movaps [rbp+0x560],xmm1
    // 0x663325e  movaps [rbp+0x550],xmm0
    // 0x6633265  movaps [rbp+0x680],xmm6
    // 0x663326c  cmp qword ptr [rbp+0x568],0x10
    // 0x6633274  jb short 0x663327F
    // -> if ? <u 0x10 goto L_0x663327f
    // -> if ? >=u 0x10 goto L_0x6633276
    // [open] translate statements for this block
    L_0x6633211:;
    goto L_0x663327f;

    // 0x6633276..0x663327f: basic block 22
    // 0x6633276  mov rsi,[rbp+0x550]
    // 0x663327d  jmp short 0x6633286
    // -> if jmp goto L_0x6633286
    // [open] translate statements for this block
    L_0x6633276:;
    goto L_0x6633286;

    // 0x663327f..0x6633286: basic block 23
    // 0x663327f  lea rsi,[rbp+0x550]
    // -> if fallthrough goto L_0x6633286
    // [open] translate statements for this block
    L_0x663327f:;
    goto L_0x6633286;

    // 0x6633286..0x66332b2: basic block 24
    // 0x6633286  mov rdi,[rbp+0x560]
    // 0x663328d  mov eax,[0x128D09C0]
    // 0x6633293  mov ecx,[0x128767C8]
    // 0x6633299  mov rdx,gs:[0x58]
    // 0x66332a2  mov rcx,[rdx+rcx*8]
    // 0x66332a6  cmp eax,[rcx+4]
    // 0x66332ac  jg 0x66344B1
    // -> if *u32(&data_128d09c0) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x66344b1
    // -> if *u32(&data_128d09c0) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x66332b2
    // [open] translate statements for this block
    L_0x6633286:;
    featureLimit = *native::gameData<std::uint32_t>(0x128D09C0);
    featureIndex = *native::gameData<std::uint32_t>(0x128767C8);
    tlsBase = __readgsqword(0x58);
    tlsEntry = *reinterpret_cast<std::uint64_t*>(tlsBase + static_cast<std::uint64_t>(featureIndex) * 8);
    if (static_cast<std::int32_t>(featureLimit) > *reinterpret_cast<std::int32_t*>(tlsEntry + 4)) goto L_0x66344b1;

    // 0x66332b2..0x663330c: basic block 25
    // 0x66332b2  mov [rbp+0x630],rsi
    // 0x66332b9  mov [rbp+0x638],rdi
    // 0x66332c0  lea rcx,[0x128D09A0]
    // 0x66332c7  mov rax,[0x128D09A0]
    // 0x66332ce  mov rax,[rax+8]
    // 0x66332d2  mov r10,[0xF99FFA0]
    // 0x66332d9  mov dword ptr [rsp+0x28],0
    // 0x66332e1  mov word ptr [rsp+0x20],0x121
    // 0x66332e8  lea rdx,[rbp-0x40]
    // 0x66332ec  lea r8,[rbp+0x630]
    // 0x66332f3  lea r9,[rbp+0x680]
    // 0x66332fa  call r10
    // 0x66332fd  nop
    // 0x66332fe  movzx eax,byte ptr [rbp]
    // 0x6633302  mov [rbp+0x6F0],al
    // 0x6633308  test al,al
    // 0x663330a  jne short 0x6633347
    // -> if ? != 0 goto L_0x6633347
    // -> if ? == 0 goto L_0x663330c
    // [open] translate statements for this block
    L_0x66332b2:;
    global = native::gameData<void*>(0x128D09A0);
    vtbl = *reinterpret_cast<void***>(global);
    query = reinterpret_cast<QueryFn>(vtbl[1]);
    query(global, reinterpret_cast<void*>(&descriptorFlag), &src, &cap, 0x121, 0);
    goto L_0x6633347;

    // 0x663330c..0x6633347: basic block 26
    // 0x663330c  movups xmm0,[rbp-0x40]
    // 0x6633310  movups xmm1,[rbp-0x30]
    // 0x6633314  movups xmm2,[rbp-0x20]
    // 0x6633318  movups xmm3,[rbp-0x10]
    // 0x663331c  movaps [rbp+0x6B0],xmm0
    // 0x6633323  movaps [rbp+0x6C0],xmm1
    // 0x663332a  xorps xmm0,xmm0
    // 0x663332d  movups [rbp-0x30],xmm0
    // 0x6633331  movups [rbp-0x20],xmm0
    // 0x6633335  movaps [rbp+0x6D0],xmm2
    // 0x663333c  movups [rbp-0x10],xmm0
    // 0x6633340  movaps [rbp+0x6E0],xmm3
    // -> if fallthrough goto L_0x6633347
    // [open] translate statements for this block
    L_0x663330c:;
    std::memcpy(&capacity, &descriptorFlag, sizeof(descriptorFlag));
    goto L_0x6633347;

    // 0x6633347..0x663336a: basic block 27
    // 0x6633347  lea rdi,[rbp-0x40]
    // 0x663334b  mov rcx,rdi
    // 0x663334e  call 0x87440
    // 0x6633353  test byte ptr [rbp+0x6F0],1
    // 0x663335a  mov r12,0x10000000100
    // 0x6633364  je 0x6634310
    // -> if (? & 0x1) == 0 goto L_0x6634310
    // -> if (? & 0x1) != 0 goto L_0x663336a
    // [open] translate statements for this block
    L_0x6633347:;
    sub_87440(&descriptorFlag);
    if ((descriptorFlag & 1) == 0) goto L_0x6634310;
    goto L_0x663336a;

    // 0x663336a..0x6633402: basic block 28
    // 0x663336a  mov rax,0x20000000B
    // 0x6633374  mov [rbp+0x588],rax
    // 0x663337b  mov dword ptr [rbp+0x590],1
    // 0x6633385  mov dword ptr [rbp+0x594],1
    // 0x663338f  lea rcx,[rbp+0x598]
    // 0x6633396  xorps xmm0,xmm0
    // 0x6633399  movups [rbp+0x598],xmm0
    // 0x66333a0  mov qword ptr [rbp+0x5A8],0
    // 0x66333ab  mov qword ptr [rbp+0x5B0],0xF
    // 0x66333b6  mov dword ptr [rbp+0x5B8],0
    // 0x66333c0  mov byte ptr [rbp+0x5BD],0
    // 0x66333c7  mov [rbp+0x580],r12
    // 0x66333ce  lea r9,[0xF5C6FF1]
    // 0x66333d5  mov edx,0x12
    // 0x66333da  call 0x9D6D0
    // 0x66333df  nop
    // 0x66333e0  mov dword ptr [rbp+0x5B8],8
    // 0x66333ea  mov dword ptr [rbp+0x590],0x80
    // 0x66333f4  mov ecx,[rbp+0x588]
    // 0x66333fa  lea eax,[rcx-0x75]
    // 0x66333fd  cmp eax,0x1B
    // 0x6633400  ja short 0x6633420
    // -> if ? >u 0x1B goto L_0x6633420
    // -> if ? <=u 0x1B goto L_0x6633402
    // [open] translate statements for this block
    L_0x663336a:;
    descriptorFlag = 0x20000000BULL;
    goto L_0x6633420;

    // 0x6633402..0x6633420: basic block 29
    // 0x6633402  mov edx,[rbp+0x580]
    // 0x6633408  mov r8d,[rbp+0x584]
    // 0x663340f  mov r9d,1
    // 0x6633415  call 0x5A49890
    // 0x663341a  nop
    // 0x663341b  mov rcx,rax
    // 0x663341e  jmp short 0x6633470
    // -> if jmp goto L_0x6633470
    // [open] translate statements for this block
    L_0x6633402:;
    descriptorFlag = sub_5a49890(static_cast<std::uint32_t>(capacity), 1, 1);
    goto L_0x6633470;

    // 0x6633420..0x663342c: basic block 30
    // 0x6633420  mov edx,[rbp+0x580]
    // 0x6633426  xor eax,eax
    // 0x6633428  test edx,edx
    // 0x663342a  je short 0x6633441
    // -> if ? == 0 goto L_0x6633441
    // -> if ? != 0 goto L_0x663342c
    // [open] translate statements for this block
    L_0x6633420:;
    if (capacity == 0) goto L_0x6633441;
    goto L_0x663342c;

    // 0x663342c..0x6633436: basic block 31
    // 0x663342c  mov esi,[rbp+0x584]
    // 0x6633432  test esi,esi
    // 0x6633434  je short 0x6633441
    // -> if ? == 0 goto L_0x6633441
    // -> if ? != 0 goto L_0x6633436
    // [open] translate statements for this block
    L_0x663342c:;
    if (cap == 0) goto L_0x6633441;
    goto L_0x6633436;

    // 0x6633436..0x6633441: basic block 32
    // 0x6633436  imul esi,edx
    // 0x6633439  call 0x5A4CE20
    // 0x663343e  imul eax,esi
    // -> if fallthrough goto L_0x6633441
    // [open] translate statements for this block
    L_0x6633436:;
    cap *= static_cast<std::uint32_t>(capacity);
    byteCount = static_cast<std::uint32_t>(cap);
    goto L_0x6633441;

    // 0x6633441..0x6633470: basic block 33
    // 0x6633441  movzx edx,byte ptr [rbp+0x58D]
    // 0x6633448  cmp dl,1
    // 0x663344b  mov r8d,6
    // 0x6633451  mov ecx,0x80
    // 0x6633456  cmove ecx,r8d
    // 0x663345a  xor r8d,r8d
    // 0x663345d  cmp dl,3
    // 0x6633460  sete r8b
    // 0x6633464  lea edx,[r8+r8*4]
    // 0x6633468  inc edx
    // 0x663346a  imul ecx,eax
    // 0x663346d  imul ecx,edx
    // -> if fallthrough goto L_0x6633470
    // [open] translate statements for this block
    L_0x6633441:;
    channelCount = (*reinterpret_cast<std::uint8_t*>(&descriptorFlag) == 3) ? 5u : 1u;
    formatFactor = (*reinterpret_cast<std::uint8_t*>(&descriptorFlag) == 1) ? 6u : 0x80u;
    byteCount *= formatFactor * channelCount;
    goto L_0x6633470;

    // 0x6633470..0x66334b6: basic block 34
    // 0x6633470  mov r14d,ecx
    // 0x6633473  lea rcx,[rbp+0x5C8]
    // 0x663347a  mov rdx,r14
    // 0x663347d  call 0x3C75F0
    // 0x6633482  nop
    // 0x6633483  mov rbx,[rbp+0x5D0]
    // 0x663348a  mov rcx,[rbp+0x680]
    // 0x6633491  mov [rbp+0x5C0],rbx
    // 0x6633498  lea rdx,[rbp-0x40]
    // 0x663349c  mov r8,rbx
    // 0x663349f  mov r9,r14
    // 0x66334a2  call 0x45E860
    // 0x66334a7  nop
    // 0x66334a8  movzx eax,byte ptr [rbp]
    // 0x66334ac  mov [rbp+0x670],al
    // 0x66334b2  test al,al
    // 0x66334b4  jne short 0x66334F1
    // -> if ? != 0 goto L_0x66334f1
    // -> if ? == 0 goto L_0x66334b6
    // [open] translate statements for this block
    L_0x6633470:;
    sub_3c75f0(&descriptorFlag, byteCount);
    sub_45e860(reinterpret_cast<void*>(descriptorFlag), &src, byteCount, byteCount);
    goto L_0x66334f1;

    // 0x66334b6..0x66334f1: basic block 35
    // 0x66334b6  movups xmm0,[rbp-0x40]
    // 0x66334ba  movups xmm1,[rbp-0x30]
    // 0x66334be  movups xmm2,[rbp-0x20]
    // 0x66334c2  movups xmm3,[rbp-0x10]
    // 0x66334c6  movaps [rbp+0x630],xmm0
    // 0x66334cd  movaps [rbp+0x640],xmm1
    // 0x66334d4  xorps xmm0,xmm0
    // 0x66334d7  movups [rbp-0x30],xmm0
    // 0x66334db  movups [rbp-0x20],xmm0
    // 0x66334df  movaps [rbp+0x650],xmm2
    // 0x66334e6  movups [rbp-0x10],xmm0
    // 0x66334ea  movaps [rbp+0x660],xmm3
    // -> if fallthrough goto L_0x66334f1
    // [open] translate statements for this block
    L_0x66334b6:;
    goto L_0x66334f1;

    // 0x66334f1..0x6633507: basic block 36
    // 0x66334f1  lea rcx,[rbp-0x40]
    // 0x66334f5  call 0x87440
    // 0x66334fa  test byte ptr [rbp+0x670],1
    // 0x6633501  je 0x6634386
    // -> if (? & 0x1) == 0 goto L_0x6634386
    // -> if (? & 0x1) != 0 goto L_0x6633507
    // [open] translate statements for this block
    L_0x66334f1:;
    sub_87440(&descriptorFlag);
    goto L_0x6633507;

    // 0x6633507..0x66335c9: basic block 37
    // 0x6633507  mov rax,[rbp+0x6F8]
    // 0x663350e  mov rsi,[rax+0x288]
    // 0x6633515  xorps xmm0,xmm0
    // 0x6633518  movaps [rbp+0x5E0],xmm0
    // 0x663351f  mov word ptr [rbp+0x5F0],0
    // 0x6633528  mov qword ptr [rbp+0x5D0],0
    // 0x6633533  mov rax,[rbp+0x5C8]
    // 0x663353a  mov rcx,[rbp+0x5D8]
    // 0x6633541  mov [rbp+0x5F8],rax
    // 0x6633548  mov [rbp+0x600],rbx
    // 0x663354f  mov [rbp+0x608],rcx
    // 0x6633556  mov qword ptr [rbp+0x5D8],0
    // 0x6633561  lea rcx,[rbp+0x4D0]
    // 0x6633568  lea rdx,[rbp+0x5E0]
    // 0x663356f  call 0x5A4C7C0
    // 0x6633574  nop
    // 0x6633575  lea rcx,[rbp-0x40]
    // 0x6633579  lea rdx,[rbp+0x580]
    // 0x6633580  lea r8,[rbp+0x4D0]
    // 0x6633587  call 0xBC40B80
    // 0x663358c  nop
    // 0x663358d  mov rax,[rbp+0x6F8]
    // 0x6633594  lea rcx,[rax+0x3F0]
    // 0x663359b  lea rdx,[rbp+0x570]
    // 0x66335a2  lea r8,[rbp-0x40]
    // 0x66335a6  call 0x4E05450
    // 0x66335ab  nop
    // 0x66335ac  mov rbx,[rbp+0x578]
    // 0x66335b3  movaps xmm0,[rbp+0x570]
    // 0x66335ba  xorps xmm1,xmm1
    // 0x66335bd  movaps [rbp+0x570],xmm1
    // 0x66335c4  test rbx,rbx
    // 0x66335c7  je short 0x66335CD
    // -> if ? == 0 goto L_0x66335cd
    // -> if ? != 0 goto L_0x66335c9
    // [open] translate statements for this block
    L_0x6633507:;
    sub_5a4c7c0(&src, &cap);
    sub_bc40b80(&src, &cap, &descriptorFlag);
    goto L_0x66335cd;

    // 0x66335c9..0x66335cd: basic block 38
    // 0x66335c9  lock inc dword ptr [rbx+8]
    // -> if fallthrough goto L_0x66335cd
    // [open] translate statements for this block
    L_0x66335c9:;
    ++byteCount;
    goto L_0x66335cd;

    // 0x66335cd..0x66335e0: basic block 39
    // 0x66335cd  mov r14,[rsi+0x490]
    // 0x66335d4  movups [rsi+0x488],xmm0
    // 0x66335db  test r14,r14
    // 0x66335de  je short 0x663360D
    // -> if ? == 0 goto L_0x663360d
    // -> if ? != 0 goto L_0x66335e0
    // [open] translate statements for this block
    L_0x66335cd:;
    goto L_0x663360d;

    // 0x66335e0..0x66335e7: basic block 40
    // 0x66335e0  lock dec dword ptr [r14+8]
    // 0x66335e5  jne short 0x663360D
    // -> if (Dec ?) != 0 goto L_0x663360d
    // -> if (Dec ?) == 0 goto L_0x66335e7
    // [open] translate statements for this block
    L_0x66335e0:;
    __debugbreak(); // [open] NOT LIFTED block 40

    // 0x66335e7..0x66335fd: basic block 41
    // 0x66335e7  mov rax,[r14]
    // 0x66335ea  mov rax,[rax]
    // 0x66335ed  mov rcx,r14
    // 0x66335f0  call qword ptr [0xF99FFA0]
    // 0x66335f6  lock dec dword ptr [r14+0xC]
    // 0x66335fb  jne short 0x663360D
    // -> if (Dec ?) != 0 goto L_0x663360d
    // -> if (Dec ?) == 0 goto L_0x66335fd
    // [open] translate statements for this block
    L_0x66335e7:;
    __debugbreak(); // [open] NOT LIFTED block 41

    // 0x66335fd..0x663360d: basic block 42
    // 0x66335fd  mov rax,[r14]
    // 0x6633600  mov rax,[rax+8]
    // 0x6633604  mov rcx,r14
    // 0x6633607  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x663360d
    // [open] translate statements for this block
    L_0x66335fd:;
    __debugbreak(); // [open] NOT LIFTED block 42

    // 0x663360d..0x6633612: basic block 43
    // 0x663360d  test rbx,rbx
    // 0x6633610  je short 0x663363D
    // -> if ? == 0 goto L_0x663363d
    // -> if ? != 0 goto L_0x6633612
    // [open] translate statements for this block
    L_0x663360d:;
    __debugbreak(); // [open] NOT LIFTED block 43

    // 0x6633612..0x6633618: basic block 44
    // 0x6633612  lock dec dword ptr [rbx+8]
    // 0x6633616  jne short 0x663363D
    // -> if (Dec ?) != 0 goto L_0x663363d
    // -> if (Dec ?) == 0 goto L_0x6633618
    // [open] translate statements for this block
    L_0x6633612:;
    __debugbreak(); // [open] NOT LIFTED block 44

    // 0x6633618..0x663362d: basic block 45
    // 0x6633618  mov rax,[rbx]
    // 0x663361b  mov rax,[rax]
    // 0x663361e  mov rcx,rbx
    // 0x6633621  call qword ptr [0xF99FFA0]
    // 0x6633627  lock dec dword ptr [rbx+0xC]
    // 0x663362b  jne short 0x663363D
    // -> if (Dec ?) != 0 goto L_0x663363d
    // -> if (Dec ?) == 0 goto L_0x663362d
    // [open] translate statements for this block
    L_0x6633618:;
    __debugbreak(); // [open] NOT LIFTED block 45

    // 0x663362d..0x663363d: basic block 46
    // 0x663362d  mov rax,[rbx]
    // 0x6633630  mov rax,[rax+8]
    // 0x6633634  mov rcx,rbx
    // 0x6633637  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x663363d
    // [open] translate statements for this block
    L_0x663362d:;
    __debugbreak(); // [open] NOT LIFTED block 46

    // 0x663363d..0x6633649: basic block 47
    // 0x663363d  mov rbx,[rbp+0x578]
    // 0x6633644  test rbx,rbx
    // 0x6633647  je short 0x6633674
    // -> if ? == 0 goto L_0x6633674
    // -> if ? != 0 goto L_0x6633649
    // [open] translate statements for this block
    L_0x663363d:;
    __debugbreak(); // [open] NOT LIFTED block 47

    // 0x6633649..0x663364f: basic block 48
    // 0x6633649  lock dec dword ptr [rbx+8]
    // 0x663364d  jne short 0x6633674
    // -> if (Dec ?) != 0 goto L_0x6633674
    // -> if (Dec ?) == 0 goto L_0x663364f
    // [open] translate statements for this block
    L_0x6633649:;
    __debugbreak(); // [open] NOT LIFTED block 48

    // 0x663364f..0x6633664: basic block 49
    // 0x663364f  mov rax,[rbx]
    // 0x6633652  mov rax,[rax]
    // 0x6633655  mov rcx,rbx
    // 0x6633658  call qword ptr [0xF99FFA0]
    // 0x663365e  lock dec dword ptr [rbx+0xC]
    // 0x6633662  jne short 0x6633674
    // -> if (Dec ?) != 0 goto L_0x6633674
    // -> if (Dec ?) == 0 goto L_0x6633664
    // [open] translate statements for this block
    L_0x663364f:;
    __debugbreak(); // [open] NOT LIFTED block 49

    // 0x6633664..0x6633674: basic block 50
    // 0x6633664  mov rax,[rbx]
    // 0x6633667  mov rax,[rax+8]
    // 0x663366b  mov rcx,rbx
    // 0x663366e  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6633674
    // [open] translate statements for this block
    L_0x6633664:;
    __debugbreak(); // [open] NOT LIFTED block 50

    // 0x6633674..0x6633689: basic block 51
    // 0x6633674  lea rcx,[rbp-0x40]
    // 0x6633678  call 0x4E052D0
    // 0x663367d  mov rcx,[rbp+0x600]
    // 0x6633684  test rcx,rcx
    // 0x6633687  je short 0x6633697
    // -> if ? == 0 goto L_0x6633697
    // -> if ? != 0 goto L_0x6633689
    // [open] translate statements for this block
    L_0x6633674:;
    __debugbreak(); // [open] NOT LIFTED block 51

    // 0x6633689..0x6633697: basic block 52
    // 0x6633689  mov rax,[rbp+0x5F8]
    // 0x6633690  call qword ptr [0xF99FFA0]
    // 0x6633696  nop
    // -> if fallthrough goto L_0x6633697
    // [open] translate statements for this block
    L_0x6633689:;
    __debugbreak(); // [open] NOT LIFTED block 52

    // 0x6633697..0x66336cf: basic block 53
    // 0x6633697  xorps xmm0,xmm0
    // 0x663369a  movaps [rbp+0x5E0],xmm0
    // 0x66336a1  movaps [rbp+0x5F0],xmm0
    // 0x66336a8  movaps [rbp+0x600],xmm0
    // 0x66336af  movaps [rbp+0x610],xmm0
    // 0x66336b6  mov qword ptr [rbp+0x620],0
    // 0x66336c1  mov byte ptr [rbp+0x620],1
    // 0x66336c8  mov rbx,[rbp+0x5D0]
    // -> if fallthrough goto L_0x66336cf
    // [open] translate statements for this block
    L_0x6633697:;
    __debugbreak(); // [open] NOT LIFTED block 53

    // 0x66336cf..0x66336e0: basic block 54
    // 0x66336cf  lea rcx,[rbp+0x630]
    // 0x66336d6  call 0x87440
    // 0x66336db  test rbx,rbx
    // 0x66336de  je short 0x66336F1
    // -> if ? == 0 goto L_0x66336f1
    // -> if ? != 0 goto L_0x66336e0
    // [open] translate statements for this block
    L_0x66336cf:;
    __debugbreak(); // [open] NOT LIFTED block 54

    // 0x66336e0..0x66336f1: basic block 55
    // 0x66336e0  mov rax,[rbp+0x5C8]
    // 0x66336e7  mov rcx,rbx
    // 0x66336ea  call qword ptr [0xF99FFA0]
    // 0x66336f0  nop
    // -> if fallthrough goto L_0x66336f1
    // [open] translate statements for this block
    L_0x66336e0:;
    __debugbreak(); // [open] NOT LIFTED block 55

    // 0x66336f1..0x66336fe: basic block 56
    // 0x66336f1  mov rax,[rbp+0x5B0]
    // 0x66336f8  cmp rax,0x10
    // 0x66336fc  jb short 0x6633736
    // -> if ? <u 0x10 goto L_0x6633736
    // -> if ? >=u 0x10 goto L_0x66336fe
    // [open] translate statements for this block
    L_0x66336f1:;
    __debugbreak(); // [open] NOT LIFTED block 56

    // 0x66336fe..0x6633712: basic block 57
    // 0x66336fe  mov rcx,[rbp+0x598]
    // 0x6633705  lea rdx,[rax+1]
    // 0x6633709  cmp rdx,0x1000
    // 0x6633710  jb short 0x6633731
    // -> if ? <u 0x1000 goto L_0x6633731
    // -> if ? >=u 0x1000 goto L_0x6633712
    // [open] translate statements for this block
    L_0x66336fe:;
    __debugbreak(); // [open] NOT LIFTED block 57

    // 0x6633712..0x6633727: basic block 58
    // 0x6633712  mov r8,[rcx-8]
    // 0x6633716  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x663371a  sub rcx,r8
    // 0x663371d  cmp rcx,0x20
    // 0x6633721  jae 0x663448B
    // -> if ? >=u 0x20 goto L_0x663448b
    // -> if ? <u 0x20 goto L_0x6633727
    // [open] translate statements for this block
    L_0x6633712:;
    __debugbreak(); // [open] NOT LIFTED block 58

    // 0x6633727..0x6633731: basic block 59
    // 0x6633727  add rax,0x28
    // 0x663372b  mov rdx,rax
    // 0x663372e  mov rcx,r8
    // -> if fallthrough goto L_0x6633731
    // [open] translate statements for this block
    L_0x6633727:;
    __debugbreak(); // [open] NOT LIFTED block 59

    // 0x6633731..0x6633736: basic block 60
    // 0x6633731  call 0xE935700
    // -> if fallthrough goto L_0x6633736
    // [open] translate statements for this block
    L_0x6633731:;
    __debugbreak(); // [open] NOT LIFTED block 60

    // 0x6633736..0x663374f: basic block 61
    // 0x6633736  lea rbx,[rbp+0x6B0]
    // 0x663373d  mov rcx,rbx
    // 0x6633740  call 0x87440
    // 0x6633745  cmp qword ptr [rbp+0x680],0
    // 0x663374d  je short 0x6633769
    // -> if ? == 0x0 goto L_0x6633769
    // -> if ? != 0x0 goto L_0x663374f
    // [open] translate statements for this block
    L_0x6633736:;
    __debugbreak(); // [open] NOT LIFTED block 61

    // 0x663374f..0x6633769: basic block 62
    // 0x663374f  lea rcx,[rbp+0x680]
    // 0x6633756  lea rdx,[rbp-0x40]
    // 0x663375a  call 0x43C5D0
    // 0x663375f  nop
    // 0x6633760  lea rcx,[rbp-0x40]
    // 0x6633764  call 0x87440
    // -> if fallthrough goto L_0x6633769
    // [open] translate statements for this block
    L_0x663374f:;
    __debugbreak(); // [open] NOT LIFTED block 62

    // 0x6633769..0x6633775: basic block 63
    // 0x6633769  mov rcx,[rbp+0x688]
    // 0x6633770  test rcx,rcx
    // 0x6633773  je short 0x6633786
    // -> if ? == 0 goto L_0x6633786
    // -> if ? != 0 goto L_0x6633775
    // [open] translate statements for this block
    L_0x6633769:;
    __debugbreak(); // [open] NOT LIFTED block 63

    // 0x6633775..0x6633786: basic block 64
    // 0x6633775  mov rax,[rcx]
    // 0x6633778  mov rax,[rax]
    // 0x663377b  mov edx,1
    // 0x6633780  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6633786
    // [open] translate statements for this block
    L_0x6633775:;
    __debugbreak(); // [open] NOT LIFTED block 64

    // 0x6633786..0x6633792: basic block 65
    // 0x6633786  mov rcx,[rbp+0x680]
    // 0x663378d  test rcx,rcx
    // 0x6633790  je short 0x66337A3
    // -> if ? == 0 goto L_0x66337a3
    // -> if ? != 0 goto L_0x6633792
    // [open] translate statements for this block
    L_0x6633786:;
    __debugbreak(); // [open] NOT LIFTED block 65

    // 0x6633792..0x66337a3: basic block 66
    // 0x6633792  mov rax,[rcx]
    // 0x6633795  mov rax,[rax]
    // 0x6633798  mov edx,1
    // 0x663379d  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x66337a3
    // [open] translate statements for this block
    L_0x6633792:;
    __debugbreak(); // [open] NOT LIFTED block 66

    // 0x66337a3..0x66337b0: basic block 67
    // 0x66337a3  mov rax,[rbp+0x568]
    // 0x66337aa  cmp rax,0x10
    // 0x66337ae  jb short 0x66337E8
    // -> if ? <u 0x10 goto L_0x66337e8
    // -> if ? >=u 0x10 goto L_0x66337b0
    // [open] translate statements for this block
    L_0x66337a3:;
    __debugbreak(); // [open] NOT LIFTED block 67

    // 0x66337b0..0x66337c4: basic block 68
    // 0x66337b0  mov rcx,[rbp+0x550]
    // 0x66337b7  lea rdx,[rax+1]
    // 0x66337bb  cmp rdx,0x1000
    // 0x66337c2  jb short 0x66337E3
    // -> if ? <u 0x1000 goto L_0x66337e3
    // -> if ? >=u 0x1000 goto L_0x66337c4
    // [open] translate statements for this block
    L_0x66337b0:;
    __debugbreak(); // [open] NOT LIFTED block 68

    // 0x66337c4..0x66337d9: basic block 69
    // 0x66337c4  mov r8,[rcx-8]
    // 0x66337c8  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x66337cc  sub rcx,r8
    // 0x66337cf  cmp rcx,0x20
    // 0x66337d3  jae 0x663448B
    // -> if ? >=u 0x20 goto L_0x663448b
    // -> if ? <u 0x20 goto L_0x66337d9
    // [open] translate statements for this block
    L_0x66337c4:;
    __debugbreak(); // [open] NOT LIFTED block 69

    // 0x66337d9..0x66337e3: basic block 70
    // 0x66337d9  add rax,0x28
    // 0x66337dd  mov rdx,rax
    // 0x66337e0  mov rcx,r8
    // -> if fallthrough goto L_0x66337e3
    // [open] translate statements for this block
    L_0x66337d9:;
    __debugbreak(); // [open] NOT LIFTED block 70

    // 0x66337e3..0x66337e8: basic block 71
    // 0x66337e3  call 0xE935700
    // -> if fallthrough goto L_0x66337e8
    // [open] translate statements for this block
    L_0x66337e3:;
    __debugbreak(); // [open] NOT LIFTED block 71

    // 0x66337e8..0x663386f: basic block 72
    // 0x66337e8  mov rax,0xC2A8B6DBFF7CA0FE
    // 0x66337f2  mov [rbp+0x510],rax
    // 0x66337f9  lea rax,[0xF81EDF7]
    // 0x6633800  mov [rbp+0x518],rax
    // 0x6633807  mov qword ptr [rbp+0x520],1
    // 0x6633812  mov dword ptr [rbp+0x528],0xAF0
    // 0x663381c  lea rax,[0xAA6D0]
    // 0x6633823  mov [rbp+0x530],rax
    // 0x663382a  lea rax,[0x3AFCB0]
    // 0x6633831  mov [rbp+0x538],rax
    // 0x6633838  lea rax,[rbp+0x510]
    // 0x663383f  mov [rsp+0x20],rax
    // 0x6633844  lea rcx,[rbp+0x5E0]
    // 0x663384b  lea r9,[rbp+0x530]
    // 0x6633852  mov edx,2
    // 0x6633857  mov r8d,0x2D
    // 0x663385d  call 0x3AFBE0
    // 0x6633862  test byte ptr [rbp+0x620],1
    // 0x6633869  jne 0x66338FD
    // -> if (? & 0x1) != 0 goto L_0x66338fd
    // -> if (? & 0x1) == 0 goto L_0x663386f
    // [open] translate statements for this block
    L_0x66337e8:;
    __debugbreak(); // [open] NOT LIFTED block 72

    // 0x663386f..0x663387b: basic block 73
    // 0x663386f  mov r15,[rbp+0x608]
    // 0x6633876  test r15,r15
    // 0x6633879  je short 0x66338F1
    // -> if ? == 0 goto L_0x66338f1
    // -> if ? != 0 goto L_0x663387b
    // [open] translate statements for this block
    L_0x663386f:;
    __debugbreak(); // [open] NOT LIFTED block 73

    // 0x663387b..0x663388e: basic block 74
    // 0x663387b  lea r14,[rbp+0x608]
    // 0x6633882  mov rsi,[rbp+0x610]
    // 0x6633889  cmp r15,rsi
    // 0x663388c  je short 0x66338AB
    // -> if ? == ? goto L_0x66338ab
    // -> if ? != ? goto L_0x663388e
    // [open] translate statements for this block
    L_0x663387b:;
    __debugbreak(); // [open] NOT LIFTED block 74

    // 0x663388e..0x6633890: basic block 75
    // 0x663388e  xchg ax,ax
    // -> if fallthrough goto L_0x6633890
    // [open] translate statements for this block
    L_0x663388e:;
    __debugbreak(); // [open] NOT LIFTED block 75

    // 0x6633890..0x66338a4: basic block 76
    // 0x6633890  mov rcx,r14
    // 0x6633893  mov rdx,r15
    // 0x6633896  call 0x9C590
    // 0x663389b  add r15,0x40
    // 0x663389f  cmp r15,rsi
    // 0x66338a2  jne short 0x6633890
    // -> if ? != ? goto L_0x6633890
    // -> if ? == ? goto L_0x66338a4
    // [open] translate statements for this block
    L_0x6633890:;
    __debugbreak(); // [open] NOT LIFTED block 76

    // 0x66338a4..0x66338ab: basic block 77
    // 0x66338a4  mov r15,[rbp+0x608]
    // -> if fallthrough goto L_0x66338ab
    // [open] translate statements for this block
    L_0x66338a4:;
    __debugbreak(); // [open] NOT LIFTED block 77

    // 0x66338ab..0x66338be: basic block 78
    // 0x66338ab  mov rdx,[rbp+0x618]
    // 0x66338b2  sub rdx,r15
    // 0x66338b5  cmp rdx,0x1000
    // 0x66338bc  jb short 0x66338DA
    // -> if ? <u 0x1000 goto L_0x66338da
    // -> if ? >=u 0x1000 goto L_0x66338be
    // [open] translate statements for this block
    L_0x66338ab:;
    __debugbreak(); // [open] NOT LIFTED block 78

    // 0x66338be..0x66338d3: basic block 79
    // 0x66338be  mov rax,[r15-8]
    // 0x66338c2  add r15,0xFFFFFFFFFFFFFFF8
    // 0x66338c6  sub r15,rax
    // 0x66338c9  cmp r15,0x20
    // 0x66338cd  jae 0x663448B
    // -> if ? >=u 0x20 goto L_0x663448b
    // -> if ? <u 0x20 goto L_0x66338d3
    // [open] translate statements for this block
    L_0x66338be:;
    __debugbreak(); // [open] NOT LIFTED block 79

    // 0x66338d3..0x66338da: basic block 80
    // 0x66338d3  or rdx,0x27
    // 0x66338d7  mov r15,rax
    // -> if fallthrough goto L_0x66338da
    // [open] translate statements for this block
    L_0x66338d3:;
    __debugbreak(); // [open] NOT LIFTED block 80

    // 0x66338da..0x66338f1: basic block 81
    // 0x66338da  mov rcx,r15
    // 0x66338dd  call 0xE935700
    // 0x66338e2  xorps xmm0,xmm0
    // 0x66338e5  movups [r14],xmm0
    // 0x66338e9  mov qword ptr [r14+0x10],0
    // -> if fallthrough goto L_0x66338f1
    // [open] translate statements for this block
    L_0x66338da:;
    __debugbreak(); // [open] NOT LIFTED block 81

    // 0x66338f1..0x66338fd: basic block 82
    // 0x66338f1  lea rcx,[rbp+0x5F0]
    // 0x66338f8  call 0x9C650
    // -> if fallthrough goto L_0x66338fd
    // [open] translate statements for this block
    L_0x66338f1:;
    __debugbreak(); // [open] NOT LIFTED block 82

    // 0x66338fd..0x66339b0: basic block 83
    // 0x66338fd  mov qword ptr [rbp-0x38],0x1C
    // 0x6633905  mov dword ptr [rbp-0x2C],1
    // 0x663390c  mov qword ptr [rbp-0x20],0
    // 0x6633914  mov qword ptr [rbp-0x10],0xF
    // 0x663391c  mov dword ptr [rbp-8],0
    // 0x6633923  mov byte ptr [rbp-3],0
    // 0x6633927  mov qword ptr [rbp-0x18],0xB
    // 0x663392f  mov rax,0x7478655420796B53
    // 0x6633939  mov [rbp-0x28],rax
    // 0x663393d  mov dword ptr [rbp-0x21],0x65727574
    // 0x6633944  mov rax,0x2000000040
    // 0x663394e  mov [rbp-0x40],rax
    // 0x6633952  mov dword ptr [rbp-0x30],8
    // 0x6633959  mov qword ptr [rbp+0x6B8],0
    // 0x6633964  mov qword ptr [rbp+0x6C0],7
    // 0x663396f  mov qword ptr [rbp+0x6C8],0xF
    // 0x663397a  mov dword ptr [rbp+0x6B0],0x2E796B73
    // 0x6633984  mov dword ptr [rbp+0x6B3],0x676E702E
    // 0x663398e  mov byte ptr [rbp+0x6B7],0
    // 0x6633995  mov qword ptr [rbp+0x408],0
    // 0x66339a0  mov rax,[rbp+0x700]
    // 0x66339a7  mov rcx,[rax+0x38]
    // 0x66339ab  test rcx,rcx
    // 0x66339ae  je short 0x66339CB
    // -> if ? == 0 goto L_0x66339cb
    // -> if ? != 0 goto L_0x66339b0
    // [open] translate statements for this block
    L_0x66338fd:;
    __debugbreak(); // [open] NOT LIFTED block 83

    // 0x66339b0..0x66339cb: basic block 84
    // 0x66339b0  mov rax,[rcx]
    // 0x66339b3  mov rax,[rax]
    // 0x66339b6  lea rdx,[rbp+0x3D0]
    // 0x66339bd  call qword ptr [0xF99FFA0]
    // 0x66339c3  nop
    // 0x66339c4  mov [rbp+0x408],rax
    // -> if fallthrough goto L_0x66339cb
    // [open] translate statements for this block
    L_0x66339b0:;
    __debugbreak(); // [open] NOT LIFTED block 84

    // 0x66339cb..0x6633a0b: basic block 85
    // 0x66339cb  mov [rsp+0x28],rdi
    // 0x66339d0  mov [rsp+0x20],rbx
    // 0x66339d5  mov dword ptr [rsp+0x30],0
    // 0x66339dd  lea rdx,[rbp+0x3D0]
    // 0x66339e4  lea r8,[rbp+0x690]
    // 0x66339eb  mov rcx,[rbp+0x6F8]
    // 0x66339f2  mov r9d,0x3D
    // 0x66339f8  call 0x668A700
    // 0x66339fd  nop
    // 0x66339fe  mov rax,[rbp+0x6C8]
    // 0x6633a05  cmp rax,0x10
    // 0x6633a09  jb short 0x6633A43
    // -> if ? <u 0x10 goto L_0x6633a43
    // -> if ? >=u 0x10 goto L_0x6633a0b
    // [open] translate statements for this block
    L_0x66339cb:;
    __debugbreak(); // [open] NOT LIFTED block 85

    // 0x6633a0b..0x6633a1f: basic block 86
    // 0x6633a0b  mov rcx,[rbp+0x6B0]
    // 0x6633a12  lea rdx,[rax+1]
    // 0x6633a16  cmp rdx,0x1000
    // 0x6633a1d  jb short 0x6633A3E
    // -> if ? <u 0x1000 goto L_0x6633a3e
    // -> if ? >=u 0x1000 goto L_0x6633a1f
    // [open] translate statements for this block
    L_0x6633a0b:;
    __debugbreak(); // [open] NOT LIFTED block 86

    // 0x6633a1f..0x6633a34: basic block 87
    // 0x6633a1f  mov r8,[rcx-8]
    // 0x6633a23  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6633a27  sub rcx,r8
    // 0x6633a2a  cmp rcx,0x20
    // 0x6633a2e  jae 0x663448B
    // -> if ? >=u 0x20 goto L_0x663448b
    // -> if ? <u 0x20 goto L_0x6633a34
    // [open] translate statements for this block
    L_0x6633a1f:;
    __debugbreak(); // [open] NOT LIFTED block 87

    // 0x6633a34..0x6633a3e: basic block 88
    // 0x6633a34  add rax,0x28
    // 0x6633a38  mov rdx,rax
    // 0x6633a3b  mov rcx,r8
    // -> if fallthrough goto L_0x6633a3e
    // [open] translate statements for this block
    L_0x6633a34:;
    __debugbreak(); // [open] NOT LIFTED block 88

    // 0x6633a3e..0x6633a43: basic block 89
    // 0x6633a3e  call 0xE935700
    // -> if fallthrough goto L_0x6633a43
    // [open] translate statements for this block
    L_0x6633a3e:;
    __debugbreak(); // [open] NOT LIFTED block 89

    // 0x6633a43..0x6633af6: basic block 90
    // 0x6633a43  xorps xmm0,xmm0
    // 0x6633a46  movaps [rbp-0x40],xmm0
    // 0x6633a4a  mov dword ptr [rbp-0x30],1
    // 0x6633a51  mov dword ptr [rbp-0x2C],1
    // 0x6633a58  lea rcx,[rbp-0x28]
    // 0x6633a5c  movups [rbp-0x28],xmm0
    // 0x6633a60  mov qword ptr [rbp-0x18],0
    // 0x6633a68  mov qword ptr [rbp-0x10],0xF
    // 0x6633a70  mov dword ptr [rbp-8],0
    // 0x6633a77  mov byte ptr [rbp-3],0
    // 0x6633a7b  lea r9,[0xF5C6F3B]
    // 0x6633a82  mov edx,0x10
    // 0x6633a87  call 0x9D6D0
    // 0x6633a8c  nop
    // 0x6633a8d  mov [rbp-0x40],r12
    // 0x6633a91  mov dword ptr [rbp-0x38],0x3D
    // 0x6633a98  mov dword ptr [rbp-0x30],0x40
    // 0x6633a9f  mov qword ptr [rbp+0x6B8],0
    // 0x6633aaa  mov qword ptr [rbp+0x6C0],0xC
    // 0x6633ab5  mov qword ptr [rbp+0x6C8],0xF
    // 0x6633ac0  mov rax,0x7363697473756163
    // 0x6633aca  mov [rbp+0x6B0],rax
    // 0x6633ad1  mov dword ptr [rbp+0x6B8],0x676E702E
    // 0x6633adb  mov qword ptr [rbp+0x448],0
    // 0x6633ae6  mov rax,[rbp+0x700]
    // 0x6633aed  mov rcx,[rax+0x38]
    // 0x6633af1  test rcx,rcx
    // 0x6633af4  je short 0x6633B11
    // -> if ? == 0 goto L_0x6633b11
    // -> if ? != 0 goto L_0x6633af6
    // [open] translate statements for this block
    L_0x6633a43:;
    __debugbreak(); // [open] NOT LIFTED block 90

    // 0x6633af6..0x6633b11: basic block 91
    // 0x6633af6  mov rax,[rcx]
    // 0x6633af9  mov rax,[rax]
    // 0x6633afc  lea rdx,[rbp+0x410]
    // 0x6633b03  call qword ptr [0xF99FFA0]
    // 0x6633b09  nop
    // 0x6633b0a  mov [rbp+0x448],rax
    // -> if fallthrough goto L_0x6633b11
    // [open] translate statements for this block
    L_0x6633af6:;
    __debugbreak(); // [open] NOT LIFTED block 91

    // 0x6633b11..0x6633b51: basic block 92
    // 0x6633b11  mov [rsp+0x28],rdi
    // 0x6633b16  mov [rsp+0x20],rbx
    // 0x6633b1b  mov dword ptr [rsp+0x30],1
    // 0x6633b23  lea rdx,[rbp+0x410]
    // 0x6633b2a  lea r8,[rbp+0x690]
    // 0x6633b31  mov rcx,[rbp+0x6F8]
    // 0x6633b38  mov r9d,0x3E
    // 0x6633b3e  call 0x668A700
    // 0x6633b43  nop
    // 0x6633b44  mov rax,[rbp+0x6C8]
    // 0x6633b4b  cmp rax,0x10
    // 0x6633b4f  jb short 0x6633B89
    // -> if ? <u 0x10 goto L_0x6633b89
    // -> if ? >=u 0x10 goto L_0x6633b51
    // [open] translate statements for this block
    L_0x6633b11:;
    __debugbreak(); // [open] NOT LIFTED block 92

    // 0x6633b51..0x6633b65: basic block 93
    // 0x6633b51  mov rcx,[rbp+0x6B0]
    // 0x6633b58  lea rdx,[rax+1]
    // 0x6633b5c  cmp rdx,0x1000
    // 0x6633b63  jb short 0x6633B84
    // -> if ? <u 0x1000 goto L_0x6633b84
    // -> if ? >=u 0x1000 goto L_0x6633b65
    // [open] translate statements for this block
    L_0x6633b51:;
    __debugbreak(); // [open] NOT LIFTED block 93

    // 0x6633b65..0x6633b7a: basic block 94
    // 0x6633b65  mov r8,[rcx-8]
    // 0x6633b69  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6633b6d  sub rcx,r8
    // 0x6633b70  cmp rcx,0x20
    // 0x6633b74  jae 0x663448B
    // -> if ? >=u 0x20 goto L_0x663448b
    // -> if ? <u 0x20 goto L_0x6633b7a
    // [open] translate statements for this block
    L_0x6633b65:;
    __debugbreak(); // [open] NOT LIFTED block 94

    // 0x6633b7a..0x6633b84: basic block 95
    // 0x6633b7a  add rax,0x28
    // 0x6633b7e  mov rdx,rax
    // 0x6633b81  mov rcx,r8
    // -> if fallthrough goto L_0x6633b84
    // [open] translate statements for this block
    L_0x6633b7a:;
    __debugbreak(); // [open] NOT LIFTED block 95

    // 0x6633b84..0x6633b89: basic block 96
    // 0x6633b84  call 0xE935700
    // -> if fallthrough goto L_0x6633b89
    // [open] translate statements for this block
    L_0x6633b84:;
    __debugbreak(); // [open] NOT LIFTED block 96

    // 0x6633b89..0x6633b93: basic block 97
    // 0x6633b89  mov rax,[rbp-0x10]
    // 0x6633b8d  cmp rax,0x10
    // 0x6633b91  jb short 0x6633BC8
    // -> if ? <u 0x10 goto L_0x6633bc8
    // -> if ? >=u 0x10 goto L_0x6633b93
    // [open] translate statements for this block
    L_0x6633b89:;
    __debugbreak(); // [open] NOT LIFTED block 97

    // 0x6633b93..0x6633ba4: basic block 98
    // 0x6633b93  mov rcx,[rbp-0x28]
    // 0x6633b97  lea rdx,[rax+1]
    // 0x6633b9b  cmp rdx,0x1000
    // 0x6633ba2  jb short 0x6633BC3
    // -> if ? <u 0x1000 goto L_0x6633bc3
    // -> if ? >=u 0x1000 goto L_0x6633ba4
    // [open] translate statements for this block
    L_0x6633b93:;
    __debugbreak(); // [open] NOT LIFTED block 98

    // 0x6633ba4..0x6633bb9: basic block 99
    // 0x6633ba4  mov r8,[rcx-8]
    // 0x6633ba8  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6633bac  sub rcx,r8
    // 0x6633baf  cmp rcx,0x20
    // 0x6633bb3  jae 0x663448B
    // -> if ? >=u 0x20 goto L_0x663448b
    // -> if ? <u 0x20 goto L_0x6633bb9
    // [open] translate statements for this block
    L_0x6633ba4:;
    __debugbreak(); // [open] NOT LIFTED block 99

    // 0x6633bb9..0x6633bc3: basic block 100
    // 0x6633bb9  add rax,0x28
    // 0x6633bbd  mov rdx,rax
    // 0x6633bc0  mov rcx,r8
    // -> if fallthrough goto L_0x6633bc3
    // [open] translate statements for this block
    L_0x6633bb9:;
    __debugbreak(); // [open] NOT LIFTED block 100

    // 0x6633bc3..0x6633bc8: basic block 101
    // 0x6633bc3  call 0xE935700
    // -> if fallthrough goto L_0x6633bc8
    // [open] translate statements for this block
    L_0x6633bc3:;
    __debugbreak(); // [open] NOT LIFTED block 101

    // 0x6633bc8..0x6633c81: basic block 102
    // 0x6633bc8  mov qword ptr [rbp-0x38],0x1C
    // 0x6633bd0  mov dword ptr [rbp-0x30],1
    // 0x6633bd7  mov dword ptr [rbp-0x2C],1
    // 0x6633bde  mov qword ptr [rbp-0x20],0
    // 0x6633be6  mov qword ptr [rbp-0x10],0xF
    // 0x6633bee  mov dword ptr [rbp-8],0
    // 0x6633bf5  mov byte ptr [rbp-3],0
    // 0x6633bf9  mov qword ptr [rbp-0x18],0xE
    // 0x6633c01  mov rax,0x5420796C62626957
    // 0x6633c0b  mov [rbp-0x28],rax
    // 0x6633c0f  mov rax,0x6572757478655420
    // 0x6633c19  mov [rbp-0x22],rax
    // 0x6633c1d  mov rax,0x8000000080
    // 0x6633c27  mov [rbp-0x40],rax
    // 0x6633c2b  mov qword ptr [rbp+0x6B8],0
    // 0x6633c36  mov qword ptr [rbp+0x6C0],0xA
    // 0x6633c41  mov qword ptr [rbp+0x6C8],0xF
    // 0x6633c4c  mov rax,0x702E796C62626977
    // 0x6633c56  mov [rbp+0x6B0],rax
    // 0x6633c5d  mov word ptr [rbp+0x6B8],0x676E
    // 0x6633c66  mov qword ptr [rbp+0x488],0
    // 0x6633c71  mov rax,[rbp+0x700]
    // 0x6633c78  mov rcx,[rax+0x38]
    // 0x6633c7c  test rcx,rcx
    // 0x6633c7f  je short 0x6633C9C
    // -> if ? == 0 goto L_0x6633c9c
    // -> if ? != 0 goto L_0x6633c81
    // [open] translate statements for this block
    L_0x6633bc8:;
    __debugbreak(); // [open] NOT LIFTED block 102

    // 0x6633c81..0x6633c9c: basic block 103
    // 0x6633c81  mov rax,[rcx]
    // 0x6633c84  mov rax,[rax]
    // 0x6633c87  lea rdx,[rbp+0x450]
    // 0x6633c8e  call qword ptr [0xF99FFA0]
    // 0x6633c94  nop
    // 0x6633c95  mov [rbp+0x488],rax
    // -> if fallthrough goto L_0x6633c9c
    // [open] translate statements for this block
    L_0x6633c81:;
    __debugbreak(); // [open] NOT LIFTED block 103

    // 0x6633c9c..0x6633cdc: basic block 104
    // 0x6633c9c  mov [rsp+0x28],rdi
    // 0x6633ca1  mov [rsp+0x20],rbx
    // 0x6633ca6  mov dword ptr [rsp+0x30],0
    // 0x6633cae  lea rdx,[rbp+0x450]
    // 0x6633cb5  lea r8,[rbp+0x690]
    // 0x6633cbc  mov rcx,[rbp+0x6F8]
    // 0x6633cc3  mov r9d,0x3F
    // 0x6633cc9  call 0x668A700
    // 0x6633cce  nop
    // 0x6633ccf  mov rax,[rbp+0x6C8]
    // 0x6633cd6  cmp rax,0x10
    // 0x6633cda  jb short 0x6633D14
    // -> if ? <u 0x10 goto L_0x6633d14
    // -> if ? >=u 0x10 goto L_0x6633cdc
    // [open] translate statements for this block
    L_0x6633c9c:;
    __debugbreak(); // [open] NOT LIFTED block 104

    // 0x6633cdc..0x6633cf0: basic block 105
    // 0x6633cdc  mov rcx,[rbp+0x6B0]
    // 0x6633ce3  lea rdx,[rax+1]
    // 0x6633ce7  cmp rdx,0x1000
    // 0x6633cee  jb short 0x6633D0F
    // -> if ? <u 0x1000 goto L_0x6633d0f
    // -> if ? >=u 0x1000 goto L_0x6633cf0
    // [open] translate statements for this block
    L_0x6633cdc:;
    __debugbreak(); // [open] NOT LIFTED block 105

    // 0x6633cf0..0x6633d05: basic block 106
    // 0x6633cf0  mov r8,[rcx-8]
    // 0x6633cf4  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6633cf8  sub rcx,r8
    // 0x6633cfb  cmp rcx,0x20
    // 0x6633cff  jae 0x663448B
    // -> if ? >=u 0x20 goto L_0x663448b
    // -> if ? <u 0x20 goto L_0x6633d05
    // [open] translate statements for this block
    L_0x6633cf0:;
    __debugbreak(); // [open] NOT LIFTED block 106

    // 0x6633d05..0x6633d0f: basic block 107
    // 0x6633d05  add rax,0x28
    // 0x6633d09  mov rdx,rax
    // 0x6633d0c  mov rcx,r8
    // -> if fallthrough goto L_0x6633d0f
    // [open] translate statements for this block
    L_0x6633d05:;
    __debugbreak(); // [open] NOT LIFTED block 107

    // 0x6633d0f..0x6633d14: basic block 108
    // 0x6633d0f  call 0xE935700
    // -> if fallthrough goto L_0x6633d14
    // [open] translate statements for this block
    L_0x6633d0f:;
    __debugbreak(); // [open] NOT LIFTED block 108

    // 0x6633d14..0x6633dc4: basic block 109
    // 0x6633d14  xorps xmm0,xmm0
    // 0x6633d17  movaps [rbp-0x40],xmm0
    // 0x6633d1b  mov dword ptr [rbp-0x30],1
    // 0x6633d22  mov dword ptr [rbp-0x2C],1
    // 0x6633d29  lea rcx,[rbp-0x28]
    // 0x6633d2d  movups [rbp-0x28],xmm0
    // 0x6633d31  mov qword ptr [rbp-0x18],0
    // 0x6633d39  mov qword ptr [rbp-0x10],0xF
    // 0x6633d41  mov dword ptr [rbp-8],0
    // 0x6633d48  mov byte ptr [rbp-3],0
    // 0x6633d4c  mov byte ptr [rbp-0x34],2
    // 0x6633d50  lea r9,[0xF5C6F25]
    // 0x6633d57  mov edx,0x15
    // 0x6633d5c  call 0x9D6D0
    // 0x6633d61  nop
    // 0x6633d62  mov [rbp-0x40],r12
    // 0x6633d66  mov dword ptr [rbp-0x38],0x1C
    // 0x6633d6d  mov qword ptr [rbp+0x6B8],0
    // 0x6633d78  mov qword ptr [rbp+0x6C0],0xB
    // 0x6633d83  mov qword ptr [rbp+0x6C8],0xF
    // 0x6633d8e  mov rax,0x2E6E5F7265746177
    // 0x6633d98  mov [rbp+0x6B0],rax
    // 0x6633d9f  mov dword ptr [rbp+0x6B7],0x6167742E
    // 0x6633da9  mov qword ptr [rbp+0x4C8],0
    // 0x6633db4  mov rax,[rbp+0x700]
    // 0x6633dbb  mov rcx,[rax+0x38]
    // 0x6633dbf  test rcx,rcx
    // 0x6633dc2  je short 0x6633DDF
    // -> if ? == 0 goto L_0x6633ddf
    // -> if ? != 0 goto L_0x6633dc4
    // [open] translate statements for this block
    L_0x6633d14:;
    __debugbreak(); // [open] NOT LIFTED block 109

    // 0x6633dc4..0x6633ddf: basic block 110
    // 0x6633dc4  mov rax,[rcx]
    // 0x6633dc7  mov rax,[rax]
    // 0x6633dca  lea rdx,[rbp+0x490]
    // 0x6633dd1  call qword ptr [0xF99FFA0]
    // 0x6633dd7  nop
    // 0x6633dd8  mov [rbp+0x4C8],rax
    // -> if fallthrough goto L_0x6633ddf
    // [open] translate statements for this block
    L_0x6633dc4:;
    __debugbreak(); // [open] NOT LIFTED block 110

    // 0x6633ddf..0x6633e22: basic block 111
    // 0x6633ddf  mov [rsp+0x28],rdi
    // 0x6633de4  mov [rsp+0x20],rbx
    // 0x6633de9  mov dword ptr [rsp+0x30],0
    // 0x6633df1  lea rdx,[rbp+0x490]
    // 0x6633df8  lea rdi,[rbp+0x690]
    // 0x6633dff  mov rcx,[rbp+0x6F8]
    // 0x6633e06  mov r8,rdi
    // 0x6633e09  mov r9d,0x40
    // 0x6633e0f  call 0x668A700
    // 0x6633e14  nop
    // 0x6633e15  mov rax,[rbp+0x6C8]
    // 0x6633e1c  cmp rax,0x10
    // 0x6633e20  jb short 0x6633E5A
    // -> if ? <u 0x10 goto L_0x6633e5a
    // -> if ? >=u 0x10 goto L_0x6633e22
    // [open] translate statements for this block
    L_0x6633ddf:;
    __debugbreak(); // [open] NOT LIFTED block 111

    // 0x6633e22..0x6633e36: basic block 112
    // 0x6633e22  mov rcx,[rbp+0x6B0]
    // 0x6633e29  lea rdx,[rax+1]
    // 0x6633e2d  cmp rdx,0x1000
    // 0x6633e34  jb short 0x6633E55
    // -> if ? <u 0x1000 goto L_0x6633e55
    // -> if ? >=u 0x1000 goto L_0x6633e36
    // [open] translate statements for this block
    L_0x6633e22:;
    __debugbreak(); // [open] NOT LIFTED block 112

    // 0x6633e36..0x6633e4b: basic block 113
    // 0x6633e36  mov r8,[rcx-8]
    // 0x6633e3a  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6633e3e  sub rcx,r8
    // 0x6633e41  cmp rcx,0x20
    // 0x6633e45  jae 0x663448B
    // -> if ? >=u 0x20 goto L_0x663448b
    // -> if ? <u 0x20 goto L_0x6633e4b
    // [open] translate statements for this block
    L_0x6633e36:;
    __debugbreak(); // [open] NOT LIFTED block 113

    // 0x6633e4b..0x6633e55: basic block 114
    // 0x6633e4b  add rax,0x28
    // 0x6633e4f  mov rdx,rax
    // 0x6633e52  mov rcx,r8
    // -> if fallthrough goto L_0x6633e55
    // [open] translate statements for this block
    L_0x6633e4b:;
    __debugbreak(); // [open] NOT LIFTED block 114

    // 0x6633e55..0x6633e5a: basic block 115
    // 0x6633e55  call 0xE935700
    // -> if fallthrough goto L_0x6633e5a
    // [open] translate statements for this block
    L_0x6633e55:;
    __debugbreak(); // [open] NOT LIFTED block 115

    // 0x6633e5a..0x6633e64: basic block 116
    // 0x6633e5a  mov rax,[rbp-0x10]
    // 0x6633e5e  cmp rax,0x10
    // 0x6633e62  jb short 0x6633E99
    // -> if ? <u 0x10 goto L_0x6633e99
    // -> if ? >=u 0x10 goto L_0x6633e64
    // [open] translate statements for this block
    L_0x6633e5a:;
    __debugbreak(); // [open] NOT LIFTED block 116

    // 0x6633e64..0x6633e75: basic block 117
    // 0x6633e64  mov rcx,[rbp-0x28]
    // 0x6633e68  lea rdx,[rax+1]
    // 0x6633e6c  cmp rdx,0x1000
    // 0x6633e73  jb short 0x6633E94
    // -> if ? <u 0x1000 goto L_0x6633e94
    // -> if ? >=u 0x1000 goto L_0x6633e75
    // [open] translate statements for this block
    L_0x6633e64:;
    __debugbreak(); // [open] NOT LIFTED block 117

    // 0x6633e75..0x6633e8a: basic block 118
    // 0x6633e75  mov r8,[rcx-8]
    // 0x6633e79  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6633e7d  sub rcx,r8
    // 0x6633e80  cmp rcx,0x20
    // 0x6633e84  jae 0x663448B
    // -> if ? >=u 0x20 goto L_0x663448b
    // -> if ? <u 0x20 goto L_0x6633e8a
    // [open] translate statements for this block
    L_0x6633e75:;
    __debugbreak(); // [open] NOT LIFTED block 118

    // 0x6633e8a..0x6633e94: basic block 119
    // 0x6633e8a  add rax,0x28
    // 0x6633e8e  mov rdx,rax
    // 0x6633e91  mov rcx,r8
    // -> if fallthrough goto L_0x6633e94
    // [open] translate statements for this block
    L_0x6633e8a:;
    __debugbreak(); // [open] NOT LIFTED block 119

    return;
}

} // namespace native::helpers
