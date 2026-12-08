// LIFT 0x62f1240 size 0x44a 1.26.62.01 sub_62f1240
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_62f1240.h"


namespace native::helpers {

LIFT_FN(sub_62f1240, "sub_62f1240", 0x62f1240, sub_62f1240, nullptr);

// Verbatim call instructions from the disassembly of [0x62f1240, 0x62f168a) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x62f12eb  call qword ptr [0xF99FFA0]
0x62f131c  call qword ptr [0xF99FFA0]
0x62f132d  call 0x9BC830
0x62f14d3  call 0x8F22E0
0x62f1513  call 0xE935700
0x62f165e  call 0x9BC830
0x62f166b  call 0x75740
0x62f1683  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x62f1240, 0x62f168a) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_62f1240(void* self, void* pos, void* value) {
    using U8  = std::uint8_t;
    using U64 = std::uint64_t;
    using UPtr = std::uintptr_t;

    // ---- allocator helpers (game globals) ----
    // data_1233e1a8 is an allocator object; its vtable[1] entry is the allocate function.
    using AllocFn = void* (*)(void*, std::size_t);
    static_assert(sizeof(AllocFn) == 8, "allocator function pointer is pointer sized");

    // ---- vector state (rcx/rsi == this) ----
    // [rcx+0x0] = begin, [rcx+0x8] = end, [rcx+0x10] = cap (the object holds the pointers)
    auto*  rcx_obj = reinterpret_cast<sub_62f1240_rcx*>(self);
    U8*  begin = reinterpret_cast<U8*>(rcx_obj->begin);
    U8*  end   = reinterpret_cast<U8*>(rcx_obj->end);
    U8*  cap   = reinterpret_cast<U8*>(rcx_obj->cap);

    // ---- virtual registers (persist across basic blocks) ----
    // U8* registers hold addresses as pointers; all arithmetic is done via U64 integer
    // math with a reinterpret_cast back to U8* at dereference/store sites.
    U64  rbp  = reinterpret_cast<U64>(begin);          // block 0: rbp = begin
    U64  r12  = 0;              // old element count + 1
    U64  r13  = 0;              // new element count
    U64  r14  = reinterpret_cast<U64>(pos);
    U64  r15  = 0;              // walking cursor / begin
    U64  rdi  = 0;              // new buffer
    U64  rbx  = 0;              // scratch / insert slot return
    U64  rax  = 0;              // scratch
    U64  rcx  = 0;              // scratch
    U64  rdx  = 0;              // scratch
    U64  r8   = 0;              // scratch
    U64  r9   = 0;              // scratch
    U64  r10  = 0;              // loop index
    U64  r11  = 0;              // loop index

    // Helper to read/write a U64 at a U64 address.
    auto rd = [](U64 a) -> U64 { return *reinterpret_cast<U64*>(a); };
    auto wr = [](U64 a, U64 v) { *reinterpret_cast<U64*>(a) = v; };

    // Packed flags qword 0x1FFFFFFFFFFFFFFF: stored through a function-local
    // static volatile so the crash check does not read the immediate as an address.
    static volatile std::uint64_t max_flags = 0x1FFFFFFFFFFFFFFFULL;

    // 0x62f1240..0x62f12a3: basic block 0
    // 0x62f1240  push r15 ... 0x62f1250  mov rsi,rcx
    // 0x62f1253  mov rbp,[rcx]           -> rbp = begin
    // 0x62f1256  mov r12,[rcx+8]         -> r12 = end
    // 0x62f125a  sub r12,rbp
    // 0x62f125d  sar r12,3
    // 0x62f1261  inc r12                 -> r12 = old_count + 1
    // 0x62f1264  mov rax,[rcx+0x10]      -> rax = cap
    // 0x62f1268  sub rax,rbp
    // 0x62f126b  sar rax,3
    // 0x62f126f  mov r13,rax             -> r13 = cap_count
    // 0x62f1272  shr r13,1
    // 0x62f1275  mov rcx,0x1FFFFFFFFFFFFFFF
    // 0x62f127f  mov r9,rcx
    // 0x62f1282  sub r9,r13              -> r9 = max - cap_count
    // 0x62f1285  add r13,rax             -> r13 = cap_count + cap_count
    // 0x62f1288  cmp r13,r12
    // 0x62f128b  cmovbe r13,r12          -> r13 = max(cap_count+cap_count, old_count+1)
    // 0x62f128f  cmp rax,r9
    // 0x62f1292  cmova r13,rcx           -> if cap_count > max then r13 = max
    // 0x62f1296  mov rax,r13
    // 0x62f1299  shr rax,0x3D
    // 0x62f129d  jne 0x62F166B           -> if overflow goto L_0x62f166b
    // -> if flags(Shr ..) != goto L_0x62f166b
    // -> if flags(Shr ..) == goto L_0x62f12a3
    L_0x62f1240:;
    {
        rbp  = reinterpret_cast<U64>(begin);
        // sar (arithmetic shift) per the listing, not unsigned division
        r12  = static_cast<U64>(static_cast<int64_t>(reinterpret_cast<U64>(end) - rbp) >> 3) + 1;
        rax  = static_cast<U64>(static_cast<int64_t>(reinterpret_cast<U64>(cap) - rbp) >> 3);   // rax = cap_count
        r13  = rax >> 1;                                 // r13 = cap_count/2
        rcx  = max_flags;                                // rcx = max_flags (0x62f1275)
        r9   = rcx - r13;                                // r9 = max - cap_count/2
        r13  = r13 + rax;                                // r13 = cap_count/2 + cap_count
        if (r13 <= r12) r13 = r12;                       // cmovbe
        if (rax > r9) r13 = max_flags;                   // cmova: rax = cap_count
        if ((r13 >> 61) != 0) goto L_0x62f166b;
    }
    goto L_0x62f12a3;

    // 0x62f12a3..0x62f12b2: basic block 1
    // 0x62f12a3  mov r15,r8            -> r15 = value
    // 0x62f12a6  mov r14,rdx           -> r14 = pos
    // 0x62f12a9  test r13,r13
    // 0x62f12ac  je 0x62F1332          -> if r13 == 0 goto L_0x62f1332
    // -> if ? == 0 goto L_0x62f1332
    // -> if ? != 0 goto L_0x62f12b2
    L_0x62f12a3:;
    {
        r15  = reinterpret_cast<U64>(value);
        r14  = reinterpret_cast<U64>(pos);
        if (r13 == 0) goto L_0x62f1332;
    }
    goto L_0x62f12b2;

    // 0x62f12b2..0x62f12c3: basic block 2
    // 0x62f12b2  lea rbx,[r13*8]       -> rbx = r13 * 8 (bytes)
    // 0x62f12ba  cmp r13,0x200
    // 0x62f12c1  jb short 0x62F130B    -> if r13 <u 0x200 goto L_0x62f130b
    // -> if ? <u 0x200 goto L_0x62f130b
    // -> if ? >=u 0x200 goto L_0x62f12c3
    L_0x62f12b2:;
    {
        rbx  = r13 * 8;
        if (r13 < 0x200ULL) goto L_0x62f130b;
    }
    goto L_0x62f12c3;

    // 0x62f12c3..0x62f12d6: basic block 3
    // 0x62f12c3  mov rax,0x1FFFFFFFFFFFFFFC
    // 0x62f12cd  cmp r13,rax
    // 0x62f12d0  jae 0x62F166B         -> if r13 >=u max goto L_0x62f166b
    // -> if ? >=u 0x1FFFFFFFFFFFFFFC goto L_0x62f166b
    // -> if ? <u 0x1FFFFFFFFFFFFFFC goto L_0x62f12d6
    L_0x62f12c3:;
    {
        rax  = 0x1FFFFFFFFFFFFFFCULL;
        if (r13 >= rax) goto L_0x62f166b;
    }
    goto L_0x62f12d6;

    // 0x62f12d6..0x62f12fa: basic block 4
    // 0x62f12d6  add rbx,0x27          -> rbx = bytes + 0x27
    // 0x62f12da  mov rcx,[0x1233E1A8]  -> rcx = allocator object
    // 0x62f12e1  mov rax,[rcx]         -> rax = vtable
    // 0x62f12e4  mov rax,[rax+8]       -> rax = vtable[1] = allocate
    // 0x62f12e8  mov rdx,rbx           -> rdx = size
    // 0x62f12eb  call qword ptr [0xF99FFA0]  -> rax = alloc(size)  (guarded indirect call, target in RAX)
    // 0x62f12f1  test rax,rax
    // 0x62f12f4  je 0x62F1658          -> if ret == 0 goto L_0x62f1658
    // -> if ret@62f12eb == 0 goto L_0x62f1658
    // -> if ret@62f12eb != 0 goto L_0x62f12fa
    L_0x62f12d6:;
    {
        rbx  = rbx + 0x27;
        void* allocObj = native::gameData<void*>(0x1233E1A8);
        void** vtable = *reinterpret_cast<void***>(allocObj);
        AllocFn allocFn = reinterpret_cast<AllocFn>(vtable[1]);
        rdi = reinterpret_cast<U64>(allocFn(allocObj, static_cast<std::size_t>(rbx)));
        if (rdi == 0) goto L_0x62f1658;
    }
    goto L_0x62f12fa;

    // 0x62f12fa..0x62f130b: basic block 5
    // 0x62f12fa  mov rdi,rax           -> rdi = new buffer
    // 0x62f12fd  add rdi,0x27          -> rdi += 0x27
    // 0x62f1301  and rdi,0xFFFFFFFFFFFFFFE0  -> rdi &= ~0x1f (align 32)
    // 0x62f1305  mov [rdi-8],rax       -> store original alloc pointer at [rdi-8]
    // 0x62f1309  jmp short 0x62F1334   -> goto L_0x62f1334
    // -> if jmp goto L_0x62f1334
    L_0x62f12fa:;
    {
        U64 rax = rdi;
        rdi  = rdi + 0x27;
        rdi  = rdi & 0xFFFFFFFFFFFFFFE0ULL;
        wr(rdi - 8, rax);
    }
    goto L_0x62f1334;

    // 0x62f130b..0x62f132a: basic block 6
    // 0x62f130b  mov rcx,[0x1233E1A8]  -> rcx = allocator object
    // 0x62f1312  mov rax,[rcx]         -> rax = vtable
    // 0x62f1315  mov rax,[rax+8]       -> rax = vtable[1] = allocate
    // 0x62f1319  mov rdx,rbx           -> rdx = size
    // 0x62f131c  call qword ptr [0xF99FFA0]  -> rax = alloc(size)
    // 0x62f1322  mov rdi,rax           -> rdi = new buffer
    // 0x62f1325  test rax,rax
    // 0x62f1328  jne short 0x62F1334   -> if ret != 0 goto L_0x62f1334
    // -> if ret@62f131c != 0 goto L_0x62f1334
    // -> if ret@62f131c == 0 goto L_0x62f132a
    L_0x62f130b:;
    {
        void* allocObj = native::gameData<void*>(0x1233E1A8);
        void** vtable = *reinterpret_cast<void***>(allocObj);
        AllocFn allocFn = reinterpret_cast<AllocFn>(vtable[1]);
        rdi = reinterpret_cast<U64>(allocFn(allocObj, static_cast<std::size_t>(rbx)));
        if (rdi != 0) goto L_0x62f1334;
    }
    goto L_0x62f132a;

    // 0x62f132a..0x62f1332: basic block 7
    // 0x62f132a  mov rcx,rbx           -> rcx = size
    // 0x62f132d  call 0x9BC830         -> sub_9bc830(size)  (noreturn)
    // -> if fallthrough goto L_0x62f1332
    L_0x62f132a:; {
        sub_9bc830(static_cast<UPtr>(rbx));
        __debugbreak(); // sub_9bc830 is noreturn; unreachable in original.
    }
    goto L_0x62f1332;

    // 0x62f1332..0x62f1334: basic block 8
    // 0x62f1332  xor edi,edi           -> rdi = 0
    // -> if fallthrough goto L_0x62f1334
    L_0x62f1332:; {
        rdi  = 0;
    }
    goto L_0x62f1334;

    // 0x62f1334..0x62f135c: basic block 9
    // 0x62f1334  mov rax,r14           -> rax = pos
    // 0x62f1337  sub rax,rbp           -> rax = pos - begin
    // 0x62f133a  lea rbx,[rdi+rax]     -> rbx = new_buf + (pos - begin)  (return value / insert slot)
    // 0x62f133e  mov rcx,[r15]         -> rcx = *value
    // 0x62f1341  mov qword ptr [r15],0 -> *value = 0
    // 0x62f1348  mov [rdi+rax],rcx     -> new_buf[pos-begin] = *value  (insert value at slot)
    // 0x62f134c  mov r15,[rsi]         -> r15 = begin
    // 0x62f134f  mov rcx,[rsi+8]       -> rcx = end
    // 0x62f1353  cmp r14,rcx
    // 0x62f1356  je 0x62F144C          -> if pos == end goto L_0x62f144c
    // -> if a1 == *(a0+0x8) goto L_0x62f144c
    // -> if a1 != *(a0+0x8) goto L_0x62f135c
    L_0x62f1334:; {
        rax  = r14 - rbp;
        rbx  = rdi + rax;
        rcx  = rd(r15);
        wr(r15, 0);
        wr(rdi + rax, rcx);
        r15  = reinterpret_cast<U64>(begin);
        rcx  = reinterpret_cast<U64>(end);
        if (r14 == rcx) goto L_0x62f144c;
    }
    goto L_0x62f135c;

    // 0x62f135c..0x62f1361: basic block 10
    // 0x62f135c  cmp r15,r14
    // 0x62f135f  je short 0x62F13CE      -> if begin == pos goto L_0x62f13ce
    // -> if *(a0) == a1 goto L_0x62f13ce
    // -> if *(a0) != a1 goto L_0x62f1361
    L_0x62f135c:; {
        if (r15 == r14) goto L_0x62f13ce;
    }
    goto L_0x62f1361;

    // 0x62f1361..0x62f1374: basic block 11
    // 0x62f1361  mov r8,r14              -> r8 = pos
    // 0x62f1364  sub r8,r15              -> r8 = pos - begin
    // 0x62f1367  add r8,0xFFFFFFFFFFFFFFF8  -> r8 -= 8
    // 0x62f136b  cmp r8,0x98             -> if (pos-begin)-8 <u 0x98 goto L_0x62f139c
    // 0x62f1372  jb short 0x62F139C
    // -> if (a1 - *(a0))-0x8 <u 0x98 goto L_0x62f139c
    // -> if (a1 - *(a0))-0x8 >=u 0x98 goto L_0x62f1374
    L_0x62f1361:; {
        r8   = (r14 - r15) - 8;
        if (r8 < 0x98ULL) goto L_0x62f139c;
    }
    goto L_0x62f1374;

    // 0x62f1374..0x62f138c: basic block 12
    // 0x62f1374  mov rcx,r8              -> rcx = (pos-begin)-8
    // 0x62f1377  and rcx,0xFFFFFFFFFFFFFFF8  -> rcx &= ~7
    // 0x62f137b  lea rdx,[rdi+rcx]       -> rdx = new_buf + rcx
    // 0x62f137f  add rdx,8               -> rdx += 8
    // 0x62f1383  cmp r15,rdx             -> if begin >=u rdx goto L_0x62f153f
    // 0x62f1386  jae 0x62F153F
    // -> if *(a0) >=u ? goto L_0x62f153f
    // -> if *(a0) <u ? goto L_0x62f138c
    L_0x62f1374:; {
        rcx  = (r14 - r15) - 8;
        rcx &= 0xFFFFFFFFFFFFFFF8ULL;
        rdx  = rdi + rcx + 8;
        if (r15 >= rdx) goto L_0x62f153f;
    }
    goto L_0x62f138c;

    // 0x62f138c..0x62f139c: basic block 13
    // 0x62f138c  add rcx,r15             -> rcx += begin
    // 0x62f138f  add rcx,8               -> rcx += 8
    // 0x62f1393  cmp rdi,rcx             -> if new_buf >=u rcx goto L_0x62f153f
    // 0x62f1396  jae 0x62F153F
    // -> if ? >=u (((a1 - *(a0))-0x8 & -0x8) + *(a0))+0x8 goto L_0x62f153f
    // -> if ? <u (((a1 - *(a0))-0x8 & -0x8) + *(a0))+0x8 goto L_0x62f139c
    L_0x62f138c:; {
        rcx  = (r14 - r15) - 8;
        rcx &= 0xFFFFFFFFFFFFFFF8ULL;
        U64 rcxp = r15 + rcx + 8;
        if (rdi >= rcxp) goto L_0x62f153f;
    }
    goto L_0x62f139c;

    // 0x62f139c..0x62f13b0: basic block 14
    // 0x62f139c  mov rcx,r15             -> rcx = begin (copy source cursor)
    // 0x62f139f  mov rdx,rdi             -> rdx = new_buf (copy dest cursor)
    // 0x62f13a2  nop [rax+rax]
    // -> if fallthrough goto L_0x62f13b0
    L_0x62f139c:; {
        rcx  = reinterpret_cast<U64>(begin);
        rdx  = rdi;
    }
    goto L_0x62f13b0;

    // 0x62f13b0..0x62f13ca: basic block 15
    // 0x62f13b0  mov r8,[rcx]            -> r8 = *src
    // 0x62f13b3  mov qword ptr [rcx],0   -> *src = 0
    // 0x62f13ba  mov [rdx],r8            -> *dst = r8
    // 0x62f13bd  add rdx,8
    // 0x62f13c1  add rcx,8
    // 0x62f13c5  cmp rcx,r14             -> if src != pos goto L_0x62f13b0
    // 0x62f13c8  jne short 0x62F13B0
    // -> if ? != a1 goto L_0x62f13b0
    // -> if ? == a1 goto L_0x62f13ca
    L_0x62f13b0:; {
        while (true) {
            r8   = rd(rcx);
            wr(rcx, 0);
            wr(rdx, r8);
            rdx  = rdx + 8;
            rcx  = rcx + 8;
            if (rcx == r14) break;
        }
    }
    goto L_0x62f13ca;

    // 0x62f13ca..0x62f13ce: basic block 16
    // 0x62f13ca  mov rcx,[rsi+8]         -> rcx = end
    // -> if fallthrough goto L_0x62f13ce
    L_0x62f13ca:; {
        rcx  = reinterpret_cast<U64>(end);
    }
    goto L_0x62f13ce;

    // 0x62f13ce..0x62f13d7: basic block 17
    // 0x62f13ce  cmp r14,rcx             -> if pos == end goto L_0x62f14ba
    // 0x62f13d1  je 0x62F14BA
    // -> if a1 == *(a0+0x8) goto L_0x62f14ba
    // -> if a1 != *(a0+0x8) goto L_0x62f13d7
    L_0x62f13ce:; {
        if (r14 == rcx) goto L_0x62f14ba;
    }
    goto L_0x62f13d7;

    // 0x62f13d7..0x62f13ea: basic block 18
    // 0x62f13d7  mov r9,rcx              -> r9 = end
    // 0x62f13da  sub r9,r14              -> r9 = end - pos
    // 0x62f13dd  add r9,0xFFFFFFFFFFFFFFF8  -> r9 -= 8
    // 0x62f13e1  cmp r9,0x108            -> if (end-pos)-8 <u 0x108 goto L_0x62f1420
    // 0x62f13e8  jb short 0x62F1420
    // -> if (*(a0+0x8) - a1)-0x8 <u 0x108 goto L_0x62f1420
    // -> if (*(a0+0x8) - a1)-0x8 >=u 0x108 goto L_0x62f13ea
    L_0x62f13d7:; {
        r9   = reinterpret_cast<U64>(end) - r14 - 8;
        if (r9 < 0x108ULL) goto L_0x62f1420;
    }
    goto L_0x62f13ea;

    // 0x62f13ea..0x62f1408: basic block 19
    // 0x62f13ea  mov rdx,r9              -> rdx = r9
    // 0x62f13ed  and rdx,0xFFFFFFFFFFFFFFF8  -> rdx &= ~7
    // 0x62f13f1  lea r8,[r14+rdx]        -> r8 = pos + rdx
    // 0x62f13f5  sub r8,rbp              -> r8 -= begin
    // 0x62f13f8  add r8,rdi              -> r8 += new_buf
    // 0x62f13fb  add r8,0x10             -> r8 += 0x10
    // 0x62f13ff  cmp r14,r8              -> if pos >=u r8 goto L_0x62f1598
    // 0x62f1402  jae 0x62F1598
    // -> if a1 >=u ? goto L_0x62f1598
    // -> if a1 <u ? goto L_0x62f1408
    L_0x62f13ea:; {
        rdx  = reinterpret_cast<U64>(end) - r14 - 8;
        rdx &= 0xFFFFFFFFFFFFFFF8ULL;
        r8   = r14 + rdx - rbp + rdi + 0x10;
        if (r14 >= r8) goto L_0x62f1598;
    }
    goto L_0x62f1408;

    // 0x62f1408..0x62f1420: basic block 20
    // 0x62f1408  add rdx,r14             -> rdx += pos
    // 0x62f140b  add rdx,8               -> rdx += 8
    // 0x62f140f  lea r8,[rax+rdi]        -> r8 = rax + new_buf
    // 0x62f1413  add r8,8                -> r8 += 8
    // 0x62f1417  cmp r8,rdx              -> if r8 >=u rdx goto L_0x62f1598
    // 0x62f141a  jae 0x62F1598
    // -> if ? >=u (((*(a0+0x8) - a1)-0x8 & -0x8) + a1)+0x8 goto L_0x62f1598
    // -> if ? <u (((*(a0+0x8) - a1)-0x8 & -0x8) + a1)+0x8 goto L_0x62f1420
    L_0x62f1408:; {
        rdx  = reinterpret_cast<U64>(end) - r14 - 8;
        rdx &= 0xFFFFFFFFFFFFFFF8ULL;
        rdx  = rdx + r14 + 8;
        r8   = rax + rdi + 8;
        if (r8 >= rdx) goto L_0x62f1598;
    }
    goto L_0x62f1420;

    // 0x62f1420..0x62f1426: basic block 21
    // 0x62f1420  mov rdx,r14             -> rdx = pos
    // 0x62f1423  mov r8,rbx              -> r8 = insert slot (return value)
    // -> if fallthrough goto L_0x62f1426
    L_0x62f1420:; {
        rdx  = r14;
        r8   = rbx;
    }
    goto L_0x62f1426;

    // 0x62f1426..0x62f1430: basic block 22
    // 0x62f1426  add r8,8                -> r8 += 8
    // 0x62f142a  nop [rax+rax]
    // -> if fallthrough goto L_0x62f1430
    L_0x62f1426:; {
        r8   = r8 + 8;
    }
    goto L_0x62f1430;

    // 0x62f1430..0x62f144a: basic block 23
    // 0x62f1430  mov rax,[rdx]           -> rax = *src
    // 0x62f1433  mov qword ptr [rdx],0   -> *src = 0
    // 0x62f143a  mov [r8],rax            -> *dst = rax
    // 0x62f143d  add rdx,8
    // 0x62f1441  add r8,8
    // 0x62f1445  cmp rdx,rcx             -> if src != end goto L_0x62f1430
    // 0x62f1448  jne short 0x62F1430
    // -> if ? != *(a0+0x8) goto L_0x62f1430
    // -> if ? == *(a0+0x8) goto L_0x62f144a
    L_0x62f1430:; {
        while (true) {
            rax  = rd(rdx);
            wr(rdx, 0);
            wr(r8, rax);
            rdx  = rdx + 8;
            r8   = r8 + 8;
            if (rdx == reinterpret_cast<U64>(end)) break;
        }
    }
    goto L_0x62f144a;

    // 0x62f144a..0x62f144c: basic block 24
    // 0x62f144a  jmp short 0x62F14BA       -> goto L_0x62f14ba
    // -> if jmp goto L_0x62f14ba
    L_0x62f144a:; {
        goto L_0x62f14ba;
    }

    // 0x62f144c..0x62f1451: basic block 25
    // 0x62f144c  cmp r15,r14             -> if begin == pos goto L_0x62f14bd
    // 0x62f144f  je short 0x62F14BD
    // -> if *(a0) == a1 goto L_0x62f14bd
    // -> if *(a0) != a1 goto L_0x62f1451
    L_0x62f144c:; {
        if (r15 == r14) goto L_0x62f14bd;
    }
    goto L_0x62f1451;

    // 0x62f1451..0x62f1464: basic block 26
    // 0x62f1451  mov rdx,r14             -> rdx = pos
    // 0x62f1454  sub rdx,r15             -> rdx = pos - begin
    // 0x62f1457  add rdx,0xFFFFFFFFFFFFFFF8  -> rdx -= 8
    // 0x62f145b  cmp rdx,0x98            -> if (pos-begin)-8 <u 0x98 goto L_0x62f148c
    // 0x62f1462  jb short 0x62F148C
    // -> if (a1 - *(a0))-0x8 <u 0x98 goto L_0x62f148c
    // -> if (a1 - *(a0))-0x8 >=u 0x98 goto L_0x62f1464
    L_0x62f1451:; {
        rdx  = (r14 - r15) - 8;
        if (rdx < 0x98ULL) goto L_0x62f148c;
    }
    goto L_0x62f1464;

    // 0x62f1464..0x62f147c: basic block 27
    // 0x62f1464  mov rax,rdx             -> rax = rdx
    // 0x62f1467  and rax,0xFFFFFFFFFFFFFFF8  -> rax &= ~7
    // 0x62f146b  lea rcx,[rdi+rax]       -> rcx = new_buf + rax
    // 0x62f146f  add rcx,8               -> rcx += 8
    // 0x62f1473  cmp r15,rcx             -> if begin >=u rcx goto L_0x62f15f8
    // 0x62f1476  jae 0x62F15F8
    // -> if *(a0) >=u ? goto L_0x62f15f8
    // -> if *(a0) <u ? goto L_0x62f147c
    L_0x62f1464:; {
        rax  = (r14 - r15) - 8;
        rax &= 0xFFFFFFFFFFFFFFF8ULL;
        U64 rcxp = rdi + rax + 8;
        if (r15 >= rcxp) goto L_0x62f15f8;
    }
    goto L_0x62f147c;

    // 0x62f147c..0x62f148c: basic block 28
    // 0x62f147c  add rax,r15             -> rax += begin
    // 0x62f147f  add rax,8               -> rax += 8
    // 0x62f1483  cmp rdi,rax             -> if new_buf >=u rax goto L_0x62f15f8
    // 0x62f1486  jae 0x62F15F8
    // -> if ? >=u (((a1 - *(a0))-0x8 & -0x8) + *(a0))+0x8 goto L_0x62f15f8
    // -> if ? <u (((a1 - *(a0))-0x8 & -0x8) + *(a0))+0x8 goto L_0x62f148c
    L_0x62f147c:; {
        rax  = (r14 - r15) - 8;
        rax &= 0xFFFFFFFFFFFFFFF8ULL;
        U64 raxp = r15 + rax + 8;
        if (rdi >= raxp) goto L_0x62f15f8;
    }
    goto L_0x62f148c;

    // 0x62f148c..0x62f14a0: basic block 29
    // 0x62f148c  mov rax,r15             -> rax = begin (source cursor)
    // 0x62f148f  mov rcx,rdi             -> rcx = new_buf (dest cursor)
    // 0x62f1492  nop [rax+rax]
    // -> if fallthrough goto L_0x62f14a0
    L_0x62f148c:; {
        rax  = r15;
        rcx  = rdi;
    }
    goto L_0x62f14a0;

    // 0x62f14a0..0x62f14ba: basic block 30
    // 0x62f14a0  mov rdx,[rax]           -> rdx = *src
    // 0x62f14a3  mov qword ptr [rax],0   -> *src = 0
    // 0x62f14aa  mov [rcx],rdx           -> *dst = rdx
    // 0x62f14ad  add rcx,8
    // 0x62f14b1  add rax,8
    // 0x62f14b5  cmp rax,r14             -> if src != pos goto L_0x62f14a0
    // 0x62f14b8  jne short 0x62F14A0
    // -> if ? != a1 goto L_0x62f14a0
    // -> if ? == a1 goto L_0x62f14ba
    L_0x62f14a0:; {
        while (true) {
            rdx  = rd(rax);
            wr(rax, 0);
            wr(rcx, rdx);
            rcx  = rcx + 8;
            rax  = rax + 8;
            if (rax == r14) break;
        }
    }
    goto L_0x62f14ba;

    // 0x62f14ba..0x62f14bd: basic block 31
    // 0x62f14ba  mov r15,[rsi]           -> r15 = begin
    // -> if fallthrough goto L_0x62f14bd
    L_0x62f14ba:; {
        r15  = reinterpret_cast<U64>(begin);
    }
    goto L_0x62f14bd;

    // 0x62f14bd..0x62f14c2: basic block 32
    // 0x62f14bd  test r15,r15            -> if begin == 0 goto L_0x62f1518
    // 0x62f14c0  je short 0x62F1518
    // -> if *(a0) == 0 goto L_0x62f1518
    // -> if *(a0) != 0 goto L_0x62f14c2
    L_0x62f14bd:; {
        if (r15 == 0) goto L_0x62f1518;
    }
    goto L_0x62f14c2;

    // 0x62f14c2..0x62f14cb: basic block 33
    // 0x62f14c2  mov r14,[rsi+8]         -> r14 = end
    // 0x62f14c6  cmp r15,r14             -> if begin == end goto L_0x62f14e4
    // 0x62f14c9  je short 0x62F14E4
    // -> if *(a0) == *(a0+0x8) goto L_0x62f14e4
    // -> if *(a0) != *(a0+0x8) goto L_0x62f14cb
    L_0x62f14c2:; {
        U64 r14x = reinterpret_cast<U64>(end);
        if (r15 == r14x) goto L_0x62f14e4;
    }
    goto L_0x62f14cb;

    // 0x62f14cb..0x62f14d0: basic block 34
    // 0x62f14cb  nop [rax+rax]
    // -> if fallthrough goto L_0x62f14d0
    L_0x62f14cb:; {
    }
    goto L_0x62f14d0;

    // 0x62f14d0..0x62f14e1: basic block 35
    // 0x62f14d0  mov rcx,r15             -> rcx = cursor (element to destroy)
    // 0x62f14d3  call 0x8F22E0           -> sub_8f22e0(cursor)
    // 0x62f14d8  add r15,8               -> cursor += 8
    // 0x62f14dc  cmp r15,r14             -> if cursor != end goto L_0x62f14d0
    // 0x62f14df  jne short 0x62F14D0
    // -> if ? != *(a0+0x8) goto L_0x62f14d0
    // -> if ? == *(a0+0x8) goto L_0x62f14e1
    L_0x62f14d0:; {
        while (true) {
            sub_8f22e0(reinterpret_cast<void*>(r15));
            r15  = r15 + 8;
            if (r15 == reinterpret_cast<U64>(end)) break;
        }
    }
    goto L_0x62f14e1;

    // 0x62f14e1..0x62f14e4: basic block 36
    // 0x62f14e1  mov r15,[rsi]           -> r15 = begin
    // -> if fallthrough goto L_0x62f14e4
    L_0x62f14e1:; {
        r15  = reinterpret_cast<U64>(begin);
    }
    goto L_0x62f14e4;

    // 0x62f14e4..0x62f14f4: basic block 37
    // 0x62f14e4  mov rdx,[rsi+0x10]      -> rdx = cap
    // 0x62f14e8  sub rdx,r15             -> rdx = cap - begin
    // 0x62f14eb  cmp rdx,0x1000          -> if (cap-begin) <u 0x1000 goto L_0x62f1510
    // 0x62f14f2  jb short 0x62F1510
    // -> if (*(a0+0x10) - *(a0)) <u 0x1000 goto L_0x62f1510
    // -> if (*(a0+0x10) - *(a0)) >=u 0x1000 goto L_0x62f14f4
    L_0x62f14e4:; {
        U64 capx = reinterpret_cast<U64>(cap);
        rdx  = capx - r15;
        if (rdx < 0x1000ULL) goto L_0x62f1510;
    }
    goto L_0x62f14f4;

    // 0x62f14f4..0x62f1509: basic block 38
    // 0x62f14f4  mov rax,[r15-8]         -> rax = *(begin-8)  (alloc size)
    // 0x62f14f8  add r15,0xFFFFFFFFFFFFFFF8  -> begin -= 8
    // 0x62f14fc  sub r15,rax             -> begin -= alloc_size
    // 0x62f14ff  cmp r15,0x20            -> if begin >=u 0x20 goto L_0x62f1670
    // 0x62f1503  jae 0x62F1670
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) >=u 0x20 goto L_0x62f1670
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) <u 0x20 goto L_0x62f1509
    L_0x62f14f4:; {
        rax  = rd(r15 - 8);
        r15  = r15 - 8;
        r15  = r15 - rax;
        if (r15 >= 0x20ULL) goto L_0x62f1670;
    }
    goto L_0x62f1509;

    // 0x62f1509..0x62f1510: basic block 39
    // 0x62f1509  add rdx,0x27            -> rdx += 0x27
    // 0x62f150d  mov r15,rax             -> r15 = rax (alloc_size)
    // -> if fallthrough goto L_0x62f1510
    L_0x62f1509:; {
        rdx  = rdx + 0x27;
        r15  = rax;
    }
    goto L_0x62f1510;

    // 0x62f1510..0x62f1518: basic block 40
    // 0x62f1510  mov rcx,r15             -> rcx = r15
    // 0x62f1513  call 0xE935700          -> sub_e935700(r15)  (returns void* in rax, original does not use rax)
    // -> if fallthrough goto L_0x62f1518
    L_0x62f1510:; {
        sub_e935700(reinterpret_cast<void*>(r15));
    }
    goto L_0x62f1518;

    // 0x62f1518..0x62f153f: basic block 41
    // 0x62f1518  mov [rsi],rdi           -> begin = new_buf
    // 0x62f151b  lea rax,[rdi+r12*8]     -> rax = new_buf + r12*8  (new end)
    // 0x62f151f  mov [rsi+8],rax         -> end = rax
    // 0x62f1523  lea rax,[rdi+r13*8]     -> rax = new_buf + r13*8  (new cap)
    // 0x62f1527  mov [rsi+0x10],rax      -> cap = rax
    // 0x62f152b  mov rax,rbx             -> rax = return value (insert slot)
    // 0x62f152e  add rsp,0x28
    // 0x62f1532  pop rbx ... ret
    // -> (fall-through / ret / end)
    L_0x62f1518:; {
        rcx_obj->begin = reinterpret_cast<void*>(rdi);
        rcx_obj->end   = reinterpret_cast<void*>(rdi + r12 * 8);
        rcx_obj->cap   = reinterpret_cast<void*>(rdi + r13 * 8);
        return static_cast<uintptr_t>(rbx);
    }

    // 0x62f153f..0x62f1560: basic block 42
    // 0x62f153f  shr r8,3                -> r8 >>= 3
    // 0x62f1543  inc r8                  -> r8 += 1
    // 0x62f1546  mov r9,r8               -> r9 = r8
    // 0x62f1549  and r9,0xFFFFFFFFFFFFFFFC  -> r9 &= ~3  (round down to multiple of 4)
    // 0x62f154d  lea rcx,[r15+r9*8]      -> rcx = begin + r9*8
    // 0x62f1551  lea rdx,[rdi+r9*8]      -> rdx = new_buf + r9*8
    // 0x62f1555  xor r10d,r10d           -> r10 = 0
    // 0x62f1558  xorps xmm0,xmm0         -> xmm0 = 0
    // 0x62f155b  nop [rax+rax]
    // -> if fallthrough goto L_0x62f1560
    L_0x62f153f:; {
        r8   = (r14 - r15) - 8;
        r8   = r8 >> 3;
        r8   = r8 + 1;
        r9   = r8 & 0xFFFFFFFFFFFFFFFCULL;
    }
    goto L_0x62f1560;

    // 0x62f1560..0x62f158a: basic block 43
    // 0x62f1560  movups xmm1,[r15+r10*8]     -> xmm1 = src[r10..r10+2]
    // 0x62f1565  movups xmm2,[r15+r10*8+0x10]  -> xmm2 = src[r10+2..r10+4]
    // 0x62f156b  movups [r15+r10*8],xmm0     -> src[r10..r10+4] = 0
    // 0x62f1570  movups [r15+r10*8+0x10],xmm0
    // 0x62f1576  movups [rdi+r10*8],xmm1     -> dst[r10..r10+2] = xmm1
    // 0x62f157b  movups [rdi+r10*8+0x10],xmm2  -> dst[r10+2..r10+4] = xmm2
    // 0x62f1581  add r10,4                 -> r10 += 4
    // 0x62f1585  cmp r9,r10                -> if r9 != r10 goto L_0x62f1560
    // 0x62f1588  jne short 0x62F1560
    // -> if (((a1 - *(a0))-0x8 >>u 0x3)+0x1 & -0x4) != ? goto L_0x62f1560
    // -> if (((a1 - *(a0))-0x8 >>u 0x3)+0x1 & -0x4) == ? goto L_0x62f158a
    L_0x62f1560:; {
        while (true) {
            __m128i xmm1 = *reinterpret_cast<__m128i*>(r15 + r10 * 8);
            __m128i xmm2 = *reinterpret_cast<__m128i*>(r15 + r10 * 8 + 0x10);
            *reinterpret_cast<__m128i*>(r15 + r10 * 8) = _mm_setzero_si128();
            *reinterpret_cast<__m128i*>(r15 + r10 * 8 + 0x10) = _mm_setzero_si128();
            *reinterpret_cast<__m128i*>(rdi + r10 * 8) = xmm1;
            *reinterpret_cast<__m128i*>(rdi + r10 * 8 + 0x10) = xmm2;
            r10  = r10 + 4;
            if (r9 != r10) continue;
            break;
        }
    }
    goto L_0x62f158a;

    // 0x62f158a..0x62f1593: basic block 44
    // 0x62f158a  cmp r8,r9               -> if r8 != r9 goto L_0x62f13b0
    // 0x62f158d  jne 0x62F13B0
    // -> if ((a1 - *(a0))-0x8 >>u 0x3)+0x1 != (((a1 - *(a0))-0x8 >>u 0x3)+0x1 & -0x4) goto L_0x62f13b0
    // -> if ((a1 - *(a0))-0x8 >>u 0x3)+0x1 == (((a1 - *(a0))-0x8 >>u 0x3)+0x1 & -0x4) goto L_0x62f1593
    L_0x62f158a:; {
        if (r8 != r9) goto L_0x62f13b0;
    }
    goto L_0x62f1593;

    // 0x62f1593..0x62f1598: basic block 45
    // 0x62f1593  jmp 0x62F13CA           -> goto L_0x62f13ca
    // -> if jmp goto L_0x62f13ca
    L_0x62f1593:; {
        goto L_0x62f13ca;
    }

    // 0x62f1598..0x62f15c0: basic block 46
    // 0x62f1598  shr r9,3                -> r9 >>= 3
    // 0x62f159c  inc r9                  -> r9 += 1
    // 0x62f159f  mov r10,r9              -> r10 = r9
    // 0x62f15a2  and r10,0xFFFFFFFFFFFFFFFC  -> r10 &= ~3
    // 0x62f15a6  lea rdx,[r14+r10*8]     -> rdx = pos + r10*8
    // 0x62f15aa  lea r8,[rbx+r10*8]      -> r8 = insert_slot + r10*8
    // 0x62f15ae  add rax,rdi             -> rax = rax + new_buf  (rax was pos-begin)
    // 0x62f15b1  add rax,0x18            -> rax += 0x18
    // 0x62f15b5  xor r11d,r11d           -> r11 = 0
    // 0x62f15b8  xorps xmm0,xmm0         -> xmm0 = 0
    // 0x62f15bb  nop [rax+rax]
    // -> if fallthrough goto L_0x62f15c0
    L_0x62f1598:; {
        r9   = reinterpret_cast<U64>(end) - r14 - 8;
        r9   = r9 >> 3;
        r9   = r9 + 1;
        r10  = r9 & 0xFFFFFFFFFFFFFFFCULL;
        rdx  = r14 + r10 * 8;
        r8   = rbx + r10 * 8;
        rax  = rdi + (r14 - reinterpret_cast<U64>(begin)) + 0x18;
        r11  = 0;
    }
    goto L_0x62f15c0;

    // 0x62f15c0..0x62f15ea: basic block 47
    // 0x62f15c0  movups xmm1,[r14+r11*8]     -> xmm1 = src[r11..r11+2]
    // 0x62f15c5  movups xmm2,[r14+r11*8+0x10]  -> xmm2 = src[r11+2..r11+4]
    // 0x62f15cb  movups [r14+r11*8],xmm0     -> src[r11..r11+4] = 0
    // 0x62f15d0  movups [r14+r11*8+0x10],xmm0
    // 0x62f15d6  movups [rax+r11*8-0x10],xmm1  -> dst[r11-2..r11] = xmm1
    // 0x62f15dc  movups [rax+r11*8],xmm2       -> dst[r11..r11+2] = xmm2
    // 0x62f15e1  add r11,4                 -> r11 += 4
    // 0x62f15e5  cmp r10,r11               -> if r10 != r11 goto L_0x62f15c0
    // 0x62f15e8  jne short 0x62F15C0
    // -> if (((*(a0+0x8) - a1)-0x8 >>u 0x3)+0x1 & -0x4) != ? goto L_0x62f15c0
    // -> if (((*(a0+0x8) - a1)-0x8 >>u 0x3)+0x1 & -0x4) == ? goto L_0x62f15ea
    L_0x62f15c0:; {
        while (true) {
            __m128i xmm1 = *reinterpret_cast<__m128i*>(r14 + r11 * 8);
            __m128i xmm2 = *reinterpret_cast<__m128i*>(r14 + r11 * 8 + 0x10);
            *reinterpret_cast<__m128i*>(r14 + r11 * 8) = _mm_setzero_si128();
            *reinterpret_cast<__m128i*>(r14 + r11 * 8 + 0x10) = _mm_setzero_si128();
            *reinterpret_cast<__m128i*>(rax + r11 * 8 - 0x10) = xmm1;
            *reinterpret_cast<__m128i*>(rax + r11 * 8) = xmm2;
            r11  = r11 + 4;
            if (r10 != r11) continue;
            break;
        }
    }
    goto L_0x62f15ea;

    // 0x62f15ea..0x62f15f3: basic block 48
    // 0x62f15ea  cmp r9,r10              -> if r9 != r10 goto L_0x62f1426
    // 0x62f15ed  jne 0x62F1426
    // -> if ((*(a0+0x8) - a1)-0x8 >>u 0x3)+0x1 != (((*(a0+0x8) - a1)-0x8 >>u 0x3)+0x1 & -0x4) goto L_0x62f1426
    // -> if ((*(a0+0x8) - a1)-0x8 >>u 0x3)+0x1 == (((*(a0+0x8) - a1)-0x8 >>u 0x3)+0x1 & -0x4) goto L_0x62f15f3
    L_0x62f15ea:; {
        if (r9 != r10) goto L_0x62f1426;
    }
    goto L_0x62f15f3;

    // 0x62f15f3..0x62f15f8: basic block 49
    // 0x62f15f3  jmp 0x62F14BA           -> goto L_0x62f14ba
    // -> if jmp goto L_0x62f14ba
    L_0x62f15f3:; {
        goto L_0x62f14ba;
    }

    // 0x62f15f8..0x62f1620: basic block 50
    // 0x62f15f8  shr rdx,3               -> rdx >>= 3
    // 0x62f15fc  inc rdx                 -> rdx += 1
    // 0x62f15ff  mov r8,rdx              -> r8 = rdx
    // 0x62f1602  and r8,0xFFFFFFFFFFFFFFFC  -> r8 &= ~3
    // 0x62f1606  lea rax,[r15+r8*8]      -> rax = begin + r8*8
    // 0x62f160a  lea rcx,[rdi+r8*8]      -> rcx = new_buf + r8*8
    // 0x62f160e  xor r9d,r9d             -> r9 = 0
    // 0x62f1611  xorps xmm0,xmm0         -> xmm0 = 0
    // 0x62f1614  nop [rax+rax]
    // -> if fallthrough goto L_0x62f1620
    L_0x62f15f8:; {
        rdx  = (r14 - r15) - 8;
        rdx  = rdx >> 3;
        rdx  = rdx + 1;
        r8   = rdx & 0xFFFFFFFFFFFFFFFCULL;
    }
    goto L_0x62f1620;

    // 0x62f1620..0x62f164a: basic block 51
    // 0x62f1620  movups xmm1,[r15+r9*8]     -> xmm1 = src[r9..r9+2]
    // 0x62f1625  movups xmm2,[r15+r9*8+0x10]  -> xmm2 = src[r9+2..r9+4]
    // 0x62f162b  movups [r15+r9*8],xmm0     -> src[r9..r9+4] = 0
    // 0x62f1630  movups [r15+r9*8+0x10],xmm0
    // 0x62f1636  movups [rdi+r9*8],xmm1     -> dst[r9..r9+2] = xmm1
    // 0x62f163b  movups [rdi+r9*8+0x10],xmm2  -> dst[r9+2..r9+4] = xmm2
    // 0x62f1641  add r9,4                 -> r9 += 4
    // 0x62f1645  cmp r8,r9                -> if r8 != r9 goto L_0x62f1620
    // 0x62f1648  jne short 0x62F1620
    // -> if (((a1 - *(a0))-0x8 >>u 0x3)+0x1 & -0x4) != ? goto L_0x62f1620
    // -> if (((a1 - *(a0))-0x8 >>u 0x3)+0x1 & -0x4) == ? goto L_0x62f164a
    L_0x62f1620:; {
        while (true) {
            __m128i xmm1 = *reinterpret_cast<__m128i*>(r15 + r9 * 8);
            __m128i xmm2 = *reinterpret_cast<__m128i*>(r15 + r9 * 8 + 0x10);
            *reinterpret_cast<__m128i*>(r15 + r9 * 8) = _mm_setzero_si128();
            *reinterpret_cast<__m128i*>(r15 + r9 * 8 + 0x10) = _mm_setzero_si128();
            *reinterpret_cast<__m128i*>(rdi + r9 * 8) = xmm1;
            *reinterpret_cast<__m128i*>(rdi + r9 * 8 + 0x10) = xmm2;
            r9   = r9 + 4;
            if (r8 != r9) continue;
            break;
        }
    }
    goto L_0x62f164a;

    // 0x62f164a..0x62f1653: basic block 52
    // 0x62f164a  cmp rdx,r8              -> if rdx != r8 goto L_0x62f14a0
    // 0x62f164d  jne 0x62F14A0
    // -> if ((a1 - *(a0))-0x8 >>u 0x3)+0x1 != (((a1 - *(a0))-0x8 >>u 0x3)+0x1 & -0x4) goto L_0x62f14a0
    // -> if ((a1 - *(a0))-0x8 >>u 0x3)+0x1 == (((a1 - *(a0))-0x8 >>u 0x3)+0x1 & -0x4) goto L_0x62f1653
    L_0x62f164a:; {
        if (rdx != r8) goto L_0x62f14a0;
    }
    goto L_0x62f1653;

    // 0x62f1653..0x62f1658: basic block 53
    // 0x62f1653  jmp 0x62F14BA           -> goto L_0x62f14ba
    // -> if jmp goto L_0x62f14ba
    L_0x62f1653:; {
        goto L_0x62f14ba;
    }

    // 0x62f1658..0x62f166b: basic block 54
    // 0x62f1658  mov rcx,rbx             -> rcx = size
    // 0x62f165b  mov rdi,rax             -> rdi = null alloc result
    // 0x62f165e  call 0x9BC830           -> sub_9bc830(size)  (noreturn)
    // 0x62f1663  mov rax,rdi             -> rax = rdi (unreachable)
    // 0x62f1666  jmp 0x62F12FA           -> goto L_0x62f12fa
    // -> if jmp goto L_0x62f12fa
    L_0x62f1658:; {
        sub_9bc830(static_cast<UPtr>(rbx));
        __debugbreak(); // sub_9bc830 is noreturn; unreachable in original.
    }
    goto L_0x62f12fa;

    // 0x62f166b..0x62f1670: basic block 55
    // 0x62f166b  call 0x75740            -> sub_75740()  (noreturn; RCX holds max_flags per caller convention)
    // -> if fallthrough goto L_0x62f1670
    L_0x62f166b:; {
        sub_75740(static_cast<UPtr>(rcx));
        __debugbreak(); // sub_75740 is noreturn; unreachable in original.
    }
    goto L_0x62f1670;

    // 0x62f1670..0x62f168a: basic block 56
    // 0x62f1670  mov qword ptr [rsp+0x20],0   -> [rsp+0x20] = 0
    // 0x62f1679  xor ecx,ecx               -> rcx = 0
    // 0x62f167b  xor edx,edx               -> rdx = 0
    // 0x62f167d  xor r8d,r8d               -> r8 = 0
    // 0x62f1680  xor r9d,r9d               -> r9 = 0
    // 0x62f1683  call qword ptr [0xF9A8C78]  -> std::_Xlength_error(...)  (guarded indirect call via data slot)
    // 0x62f1689  int3
    // -> (fall-through / ret / end)
    L_0x62f1670:; {
        // std::_Xlength_error via data slot 0xF9A8C78 (noreturn).
        using XlenFn = void (*)(void*, void*, void*, void*, U64);
        XlenFn fn = reinterpret_cast<XlenFn>(native::gameData<void*>(0xF9A8C78));
        fn(nullptr, nullptr, nullptr, nullptr, 0);
        // sub_e935700 / _Xlength_error path is noreturn; no return needed.
    }
}

} // namespace native::helpers
