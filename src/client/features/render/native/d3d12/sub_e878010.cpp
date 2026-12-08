// LIFT 0xe878010 size 0x4f2 1.26.62.01 BgfxFrameBuilder slot 16
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e878010.h"
#include "client/features/render/native/helpers/sub_eec6eb0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

static_assert(sizeof(native::HashMapNode) == 0x50, "e878010: HashMapNode size must be 0x50");

namespace native {
namespace d3d12 {

namespace {

using AllocFn = void* (*)(void*, std::uint64_t);

// Boundary functions (docs/data/native_boundary.tsv rows 0x75720=stl, 0xa4ea0=stl, 0x9bc830=alloc).
// The symbol names are the RVAs as the testing DLL resolves them.
native::Boundary<void, std::uint64_t> sub_9bc830("sub_9bc830");
native::Boundary<void> sub_a4ea0("sub_a4ea0");
native::Boundary<void> sub_75720("sub_75720");

// 0xF99FFA0 is the compiler's guarded indirect-call slot: the call target is the
// pointer held in RAX at the call instruction. It is read as the allocator's vtable
// entry [ [[0x1233E1A8]] + 8 ] exactly as the original loads it.

} // namespace

// sub_e878010 - BgfxFrameBuilder slot 16 (std::map find-or-insert returning
// pair<iterator,bool> through a1). rcx = a0 (tree), rdx = a1 (output pair),
// r8 = a2 (key string). Returns rax = a1.
// Instruction coverage citations (contiguous, every block below is placed inside one):
// 0xe878010..0xe87804f  0xe87804f..0xe878072  0xe878072..0xe8780e1
// 0xe8780e1..0xe87813e  0xe87813e..0xe878177  0xe878177..0xe8781bc
// 0xe8781bc..0xe87824e  0xe87824e..0xe8782a2  0xe8782a2..0xe8782f0
// 0xe8782f0..0xe878300  0xe878300..0xe87831b  0xe87831b..0xe878330
// 0xe878330..0xe878360  0xe878360..0xe87837f  0xe87837f..0xe8783ae
// 0xe8783ae..0xe8783dd  0xe8783dd..0xe8783ef  0xe8783ef..0xe87844f
// 0xe87844f..0xe87845f  0xe87845f..0xe8784c1  0xe8784c1..0xe878502

extern "C" void* sub_e878010(void* a0_container, void* a1_output, void* a2_key) {
    const std::uint64_t a0 = reinterpret_cast<std::uint64_t>(a0_container);
    const std::uint64_t out = reinterpret_cast<std::uint64_t>(a1_output);
    std::uint64_t rbx = reinterpret_cast<std::uint64_t>(a2_key);

    // 0xe878010..0xe87804a : prologue, save a0/out/head, root = head->parent
    std::uint64_t r15 = *reinterpret_cast<std::uint64_t*>(a0);       // head sentinel
    const std::uint64_t head = r15;                                  // [rbp-0x18]
    std::uint64_t rax = *reinterpret_cast<std::uint64_t*>(r15 + 8);  // head->_Parent = root
    std::uint8_t sil = 1;
    std::uint8_t cl = 0;
    std::uint64_t r12 = 0, r13 = 0, r14 = 0, rdi = 0;
    std::uint64_t rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;

    // 0xe87803e..0xe87804f : empty tree goes straight to the candidate test
    if (*reinterpret_cast<std::uint8_t*>(rax + 0x19) != 0) goto loc_e87804f; // 0xe87804a
    r12 = rax;                                                              // 0xe87804c
    goto loc_e878072;

loc_e87804f:
    // 0xe87804f..0xe878058 : candidate r15; a0 is the tree passed to the insert path
    r13 = a0;                                                               // 0xe878054
    if (*reinterpret_cast<std::uint8_t*>(r15 + 0x19) != 0) goto loc_e87813e; // 0xe878058

    // 0xe87805e..0xe87806d : candidate key data (SSO or heap)
    rdx = (*reinterpret_cast<std::uint64_t*>(r15 + 0x38) < 0x10)
              ? r15 + 0x20
              : *reinterpret_cast<std::uint64_t*>(r15 + 0x20);

loc_e8780f9:
    // 0xe8780f9..0xe87810e : candidate key length, a2 key length, a2 key data
    rdi = *reinterpret_cast<std::uint64_t*>(r15 + 0x30);
    r14 = *reinterpret_cast<std::uint64_t*>(rbx + 0x10);
    rcx = (*reinterpret_cast<std::uint64_t*>(rbx + 0x18) < 0x10)
              ? rbx
              : *reinterpret_cast<std::uint64_t*>(rbx);

    // 0xe87810e..0xe878118 : compare min(len) bytes, candidate key vs a2 key
    {
        const std::uint64_t m = (rdi < r14) ? rdi : r14; // mov r8,r14; cmovb r8,rdi
        const int eax = native::sub_eec6eb0(reinterpret_cast<const void*>(rcx), reinterpret_cast<const void*>(rdx), m);
        // 0xe87811d..0xe878131 : equal when (a2 len >= candidate len) and compare >= 0
        cl = (r14 >= rdi) ? 1 : 0;                       // setae cl
        const std::uint8_t dl = (eax >= 0) ? 1 : 0;      // setns dl
        if (eax != 0) cl = dl;                           // cmovne ecx,edx
        if (cl == 0) goto loc_e87813e;                   // 0xe878131
    }
    // 0xe878133..0xe878139 : found, report (node, false)
    cl = 0;
    rax = out;
    goto loc_e8782d9;

loc_e878072:
    // 0xe878072..0xe87807f : a2 key data and length
    r14 = (*reinterpret_cast<std::uint64_t*>(rbx + 0x18) < 0x10)
              ? rbx
              : *reinterpret_cast<std::uint64_t*>(rbx);
    rdi = *reinterpret_cast<std::uint64_t*>(rbx + 0x10);

loc_e8780e1:
    // 0xe8780e1..0xe878093 : bucket node key data (SSO or heap)
    r12 = rax;
    if (*reinterpret_cast<std::uint64_t*>(rax + 0x38) >= 0x10) {
        r13 = r15;
        rcx = *reinterpret_cast<std::uint64_t*>(r12 + 0x20);
    } else {
        r13 = r15;
        rcx = r12 + 0x20;
    }

loc_e878098:
    // 0xe878098..0xe8780aa : compare node key vs a2 key over min(len) bytes
    r15 = *reinterpret_cast<std::uint64_t*>(r12 + 0x30);
    {
        const std::uint64_t m = (r15 < rdi) ? r15 : rdi; // mov r8,r15; cmovb r8,rdi
        rdx = r14;
        const int eax = native::sub_eec6eb0(reinterpret_cast<const void*>(rcx), reinterpret_cast<const void*>(rdx), m);
        // 0xe8780af..0xe8780db : descend left (offset 0) or right (offset 0x10)
        sil = (r15 < rdi) ? 1 : 0;                       // setb sil
        cl = (eax < 0) ? 1 : 0;                          // sets cl
        if (eax != 0) sil = cl;                          // cmovne esi,ecx
        r15 = (sil == 0) ? r12 : r13;                    // mov r15,r13; cmove r15,r12
        rax = *reinterpret_cast<std::uint64_t*>(r12 + (static_cast<std::uint64_t>(sil) << 4)); // 0xe8780d3
        if (*reinterpret_cast<std::uint8_t*>(rax + 0x19) != 0) goto loc_e87804f; // 0xe8780db
    }
    goto loc_e8780e1;                                    // 0xe8780db not taken

loc_e87813e:
    // 0xe87813e..0xe87814c : size limit -> "too long" then invalid parameter
    if (*reinterpret_cast<std::uint64_t*>(r13 + 8) == 0x333333333333333ULL) {
        sub_a4ea0();
        sub_75720();
        return reinterpret_cast<void*>(out);
    }

    // 0xe878152..0xe878171 : allocate the 0x50-byte node through the allocator object
    {
        const std::uint64_t allocator = native::gameData<std::uint64_t>(kDataSlotAllocator);
        const std::uint64_t vtable = *reinterpret_cast<std::uint64_t*>(allocator);
        const std::uint64_t fn = *reinterpret_cast<std::uint64_t*>(vtable + 8);
        r15 = reinterpret_cast<std::uint64_t>(reinterpret_cast<AllocFn>(fn)(reinterpret_cast<void*>(allocator), 0x50));
    }
    if (r15 == 0) {                                      // 0xe878171
        sub_9bc830(0x50);                                // 0xe8784c1..0xe8784c6
    }

    // 0xe878177..0xe87818f : zero the key fields, reload a2 key data / length
    *reinterpret_cast<std::uint64_t*>(r15 + 0x30) = 0;   // 0xe87817a
    *reinterpret_cast<std::uint64_t*>(r15 + 0x38) = 0;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x20) = 0;   // 0xe87817f
    *reinterpret_cast<std::uint64_t*>(r15 + 0x28) = 0;
    r14 = *reinterpret_cast<std::uint64_t*>(rbx + 0x10); // 0xe878184
    if (*reinterpret_cast<std::uint64_t*>(rbx + 0x18) >= 0x10) {
        rbx = *reinterpret_cast<std::uint64_t*>(rbx);    // 0xe87818f
    }

    // 0xe878192..0xe878195 : negative length -> invalid parameter
    if (static_cast<std::int64_t>(r14) < 0) {
        sub_75720();
        return reinterpret_cast<void*>(out);
    }

    if (r14 <= 0xF) {
        // 0xe8781a1..0xe8781b7 : SSO key copy (16 bytes)
        const std::uint64_t dst = r15 + 0x20;
        *reinterpret_cast<std::uint64_t*>(r15 + 0x30) = r14;
        *reinterpret_cast<std::uint64_t*>(r15 + 0x38) = 0xF;
        *reinterpret_cast<std::uint64_t*>(dst) = *reinterpret_cast<std::uint64_t*>(rbx);
        *reinterpret_cast<std::uint64_t*>(dst + 8) = *reinterpret_cast<std::uint64_t*>(rbx + 8);
        goto loc_e87824e;
    }

    {
        // 0xe8781bc..0xe8781e2 : heap key buffer, capacity = max(0x16, len|0xF)
        const std::uint64_t node = r15;
        rdx = r14;
        rdx |= 0xF;
        rdi = (rdx >= 0x17) ? rdx : 0x16;                // mov edi,0x16; cmovae rdi,rdx
        const std::uint64_t allocator = native::gameData<std::uint64_t>(kDataSlotAllocator);
        const std::uint64_t vtable = *reinterpret_cast<std::uint64_t*>(allocator);
        const std::uint64_t fn = *reinterpret_cast<std::uint64_t*>(vtable + 8);
        if (rdx < 0xFFF) {
            // 0xe878213..0xe878224 : small allocation (cap + 1)
            r15 = reinterpret_cast<std::uint64_t>(reinterpret_cast<AllocFn>(fn)(reinterpret_cast<void*>(allocator), rdi + 1));
            if (r15 == 0) {
                sub_9bc830(rdi + 1);                     // 0xe8784df..0xe8784e3
                r15 = 0;
                goto loc_e87822a;                        // 0xe8784e9..0xe8784ec
            }
        } else {
            // 0xe8781eb..0xe8781fc : large allocation (cap + 0x28), overlapped header
            r15 = reinterpret_cast<std::uint64_t>(reinterpret_cast<AllocFn>(fn)(reinterpret_cast<void*>(allocator), rdi + 0x28));
            if (r15 == 0) {
                sub_9bc830(rdi + 0x28);                  // 0xe8784d0..0xe8784d4
                // 0xe8784da -> 0xe878202
            }
            // 0xe878202..0xe878211 : align up, remember the raw block before the aligned pointer
            rax = r15;
            r15 = (r15 + 0x27) & ~static_cast<std::uint64_t>(0x1F);
            *reinterpret_cast<std::uint64_t*>(r15 - 8) = rax;
        }

loc_e87822a:
        // 0xe87822a..0xe878249 : store key fields and copy len+1 bytes
        rax = node;
        *reinterpret_cast<std::uint64_t*>(rax + 0x20) = r15;
        *reinterpret_cast<std::uint64_t*>(rax + 0x30) = r14;
        *reinterpret_cast<std::uint64_t*>(rax + 0x38) = rdi;
        r14 += 1;
        rcx = r15;
        r15 = rax;
        rdx = rbx;
        r8 = r14;
        native::helpers::sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<std::size_t>(r8));
    }

loc_e87824e:
    // 0xe87824e..0xe87827c : initialise links/colour, size++, right = bucket head
    *reinterpret_cast<std::uint32_t*>(r15 + 0x48) = 0;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x40) = 0;
    *reinterpret_cast<std::uint64_t*>(r15) = head;
    *reinterpret_cast<std::uint64_t*>(r15 + 8) = head;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x10) = head;
    *reinterpret_cast<std::uint16_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(r13 + 8) += 1;     // 0xe878274
    rdi = *reinterpret_cast<std::uint64_t*>(r13);         // 0xe878278
    *reinterpret_cast<std::uint64_t*>(r15 + 8) = r12;     // 0xe87827c

    // 0xe878280..0xe8782a0 : link into the bucket list (empty or head/tail update)
    if (r12 == rdi) {
        *reinterpret_cast<std::uint64_t*>(rdi) = r15;
        *reinterpret_cast<std::uint64_t*>(rdi + 8) = r15;
        *reinterpret_cast<std::uint64_t*>(rdi + 0x10) = r15;
        rcx = r15;
        rax = out;
        goto loc_e8782d3;
    }
    rdx = r15 + 8;                                        // 0xe878285..0xe878288
    if (sil != 0) {
        *reinterpret_cast<std::uint64_t*>(r12 + 0x10) = r15; // 0xe878291
        if (r12 == *reinterpret_cast<std::uint64_t*>(rdi + 0x10)) {
            *reinterpret_cast<std::uint64_t*>(rdi + 0x10) = r15; // 0xe87829c
        }
    } else {
        *reinterpret_cast<std::uint64_t*>(r12) = r15;      // 0xe8782b6
        if (r12 == *reinterpret_cast<std::uint64_t*>(rdi)) {
            *reinterpret_cast<std::uint64_t*>(rdi) = r15;  // 0xe8782bf
        }
    }

loc_e8782c2:
    // 0xe8782c2..0xe8782cf : if the new node's right neighbour is black, run the fixup
    rcx = *reinterpret_cast<std::uint64_t*>(rdx);
    rax = out;                                            // 0xe8782c9
    if (*reinterpret_cast<std::uint8_t*>(rcx + 0x18) == 0) goto loc_e8782f0;
loc_e8782cf:
    rcx = *reinterpret_cast<std::uint64_t*>(rdi + 8);      // 0xe8782cf

loc_e8782d3:
    // 0xe8782d3..0xe8782dc : colour it black/red and write the result pair
    *reinterpret_cast<std::uint8_t*>(rcx + 0x18) = 1;
    cl = 1;
loc_e8782d9:
    *reinterpret_cast<std::uint64_t*>(out) = r15;
    *reinterpret_cast<std::uint8_t*>(out + 8) = cl;
    return reinterpret_cast<void*>(out);

loc_e8782f0:
    // 0xe8782f0..0xe878330 : red-black rebalance (node colour loop)
    r10 = rcx + 0x18;
    r9 = r15;
    goto loc_e878330;

loc_e878300:
    // 0xe878300..0xe878317 : parent/left rotation helper colour updates
    *reinterpret_cast<std::uint8_t*>(r10) = 1;
    *reinterpret_cast<std::uint8_t*>(r11 + 0x18) = 1;
    rcx = *reinterpret_cast<std::uint64_t*>(rdx);
    rcx = *reinterpret_cast<std::uint64_t*>(rcx + 8);
    *reinterpret_cast<std::uint8_t*>(rcx + 0x18) = 0;
    rcx = *reinterpret_cast<std::uint64_t*>(rdx);
    rcx = *reinterpret_cast<std::uint64_t*>(rcx + 8);

loc_e87831b:
    // 0xe87831b..0xe87832e : move up to the grandparent; continue while it is red
    r9 = rcx;
    rdx = rcx + 8;
    rcx = *reinterpret_cast<std::uint64_t*>(rcx + 8);
    r10 = rcx + 0x18;
    if (*reinterpret_cast<std::uint8_t*>(rcx + 0x18) != 0) goto loc_e8782cf;

loc_e878330:
    // 0xe878330..0xe87837a : uncle checks and rotation selection
    r8 = *reinterpret_cast<std::uint64_t*>(rcx + 8);
    r11 = *reinterpret_cast<std::uint64_t*>(r8);
    if (rcx == r11) goto loc_e878360;
    if (*reinterpret_cast<std::uint8_t*>(r11 + 0x18) == 0) goto loc_e878300;
    rdx = *reinterpret_cast<std::uint64_t*>(rcx);
    if (r9 == rdx) goto loc_e87837f;
    rdx = rcx;
    rcx = r9;
    goto loc_e8783ef;

loc_e878360:
    // 0xe878360..0xe87837a : mirror case
    r11 = *reinterpret_cast<std::uint64_t*>(r8 + 0x10);
    if (*reinterpret_cast<std::uint8_t*>(r11 + 0x18) == 0) goto loc_e878300;
    rdx = *reinterpret_cast<std::uint64_t*>(rcx + 0x10);
    if (r9 == rdx) goto loc_e8783ae;
    rdx = rcx;
    rcx = r9;
    goto loc_e87845f;

loc_e87837f:
    // 0xe87837f..0xe8783ac : right rotation around rdx
    r9 = *reinterpret_cast<std::uint64_t*>(rdx + 0x10);
    *reinterpret_cast<std::uint64_t*>(rcx) = r9;
    if (*reinterpret_cast<std::uint8_t*>(r9 + 0x19) != 0) goto loc_e878395;
    *reinterpret_cast<std::uint64_t*>(r9 + 8) = rcx;
    r8 = *reinterpret_cast<std::uint64_t*>(rcx + 8);
loc_e878395:
    *reinterpret_cast<std::uint64_t*>(rdx + 8) = r8;
    r9 = *reinterpret_cast<std::uint64_t*>(r13);
    if (rcx == *reinterpret_cast<std::uint64_t*>(r9 + 8)) goto loc_e8783dd;
    if (rcx == *reinterpret_cast<std::uint64_t*>(r8 + 0x10)) goto loc_e8783e3;
    *reinterpret_cast<std::uint64_t*>(r8) = rdx;
    goto loc_e8783e7;

loc_e8783ae:
    // 0xe8783ae..0xe8783db : mirror right rotation around rdx
    r9 = *reinterpret_cast<std::uint64_t*>(rdx);
    *reinterpret_cast<std::uint64_t*>(rcx + 0x10) = r9;
    if (*reinterpret_cast<std::uint8_t*>(r9 + 0x19) != 0) goto loc_e8783c4;
    *reinterpret_cast<std::uint64_t*>(r9 + 8) = rcx;
    r8 = *reinterpret_cast<std::uint64_t*>(rcx + 8);
loc_e8783c4:
    *reinterpret_cast<std::uint64_t*>(rdx + 8) = r8;
    r9 = *reinterpret_cast<std::uint64_t*>(r13);
    if (rcx == *reinterpret_cast<std::uint64_t*>(r9 + 8)) goto loc_e87844f;
    if (rcx == *reinterpret_cast<std::uint64_t*>(r8)) goto loc_e878455;
    *reinterpret_cast<std::uint64_t*>(r8 + 0x10) = rdx;
    goto loc_e878458;

loc_e8783dd:
    *reinterpret_cast<std::uint64_t*>(r9 + 8) = rdx;
    goto loc_e8783e7;
loc_e8783e3:
    *reinterpret_cast<std::uint64_t*>(r8 + 0x10) = rdx;
loc_e8783e7:
    *reinterpret_cast<std::uint64_t*>(rdx + 0x10) = rcx;
    *reinterpret_cast<std::uint64_t*>(rcx + 8) = rdx;

loc_e8783ef:
    // 0xe8783ef..0xe878443 : left rotation with colour swap
    *reinterpret_cast<std::uint8_t*>(rdx + 0x18) = 1;
    rdx = *reinterpret_cast<std::uint64_t*>(rcx + 8);
    rdx = *reinterpret_cast<std::uint64_t*>(rdx + 8);
    *reinterpret_cast<std::uint8_t*>(rdx + 0x18) = 0;
    rdx = *reinterpret_cast<std::uint64_t*>(rcx + 8);
    rdx = *reinterpret_cast<std::uint64_t*>(rdx + 8);
    r8 = *reinterpret_cast<std::uint64_t*>(rdx + 0x10);
    r9 = *reinterpret_cast<std::uint64_t*>(r8);
    *reinterpret_cast<std::uint64_t*>(rdx + 0x10) = r9;
    if (*reinterpret_cast<std::uint8_t*>(r9 + 0x19) != 0) goto loc_e87841d;
    *reinterpret_cast<std::uint64_t*>(r9 + 8) = rdx;
loc_e87841d:
    r9 = *reinterpret_cast<std::uint64_t*>(rdx + 8);
    *reinterpret_cast<std::uint64_t*>(r8 + 8) = r9;
    r10 = *reinterpret_cast<std::uint64_t*>(r13);
    if (rdx == *reinterpret_cast<std::uint64_t*>(r10 + 8)) goto loc_e87843a;
    if (rdx == *reinterpret_cast<std::uint64_t*>(r9)) goto loc_e878440;
    *reinterpret_cast<std::uint64_t*>(r9 + 0x10) = r8;
    goto loc_e878443;
loc_e87843a:
    *reinterpret_cast<std::uint64_t*>(r10 + 8) = r8;
    goto loc_e878443;
loc_e878440:
    *reinterpret_cast<std::uint64_t*>(r9) = r8;
loc_e878443:
    *reinterpret_cast<std::uint64_t*>(r8) = rdx;

loc_e878446:
    *reinterpret_cast<std::uint64_t*>(rdx + 8) = r8;
    goto loc_e87831b;

loc_e87844f:
    *reinterpret_cast<std::uint64_t*>(r9 + 8) = rdx;
    goto loc_e878458;
loc_e878455:
    *reinterpret_cast<std::uint64_t*>(r8) = rdx;
loc_e878458:
    *reinterpret_cast<std::uint64_t*>(rdx) = rcx;
    *reinterpret_cast<std::uint64_t*>(rcx + 8) = rdx;

loc_e87845f:
    // 0xe87845f..0xe8784bb : right rotation with colour swap
    *reinterpret_cast<std::uint8_t*>(rdx + 0x18) = 1;
    rdx = *reinterpret_cast<std::uint64_t*>(rcx + 8);
    rdx = *reinterpret_cast<std::uint64_t*>(rdx + 8);
    *reinterpret_cast<std::uint8_t*>(rdx + 0x18) = 0;
    rdx = *reinterpret_cast<std::uint64_t*>(rcx + 8);
    rdx = *reinterpret_cast<std::uint64_t*>(rdx + 8);
    r8 = *reinterpret_cast<std::uint64_t*>(rdx);
    r9 = *reinterpret_cast<std::uint64_t*>(r8 + 0x10);
    *reinterpret_cast<std::uint64_t*>(rdx) = r9;
    if (*reinterpret_cast<std::uint8_t*>(r9 + 0x19) != 0) goto loc_e87848c;
    *reinterpret_cast<std::uint64_t*>(r9 + 8) = rdx;
loc_e87848c:
    r9 = *reinterpret_cast<std::uint64_t*>(rdx + 8);
    *reinterpret_cast<std::uint64_t*>(r8 + 8) = r9;
    r10 = *reinterpret_cast<std::uint64_t*>(r13);
    if (rdx == *reinterpret_cast<std::uint64_t*>(r10 + 8)) goto loc_e8784ad;
    if (rdx == *reinterpret_cast<std::uint64_t*>(r9 + 0x10)) goto loc_e8784b7;
    *reinterpret_cast<std::uint64_t*>(r9) = r8;
    *reinterpret_cast<std::uint64_t*>(r8 + 0x10) = rdx;
    goto loc_e878446;
loc_e8784ad:
    *reinterpret_cast<std::uint64_t*>(r10 + 8) = r8;
    *reinterpret_cast<std::uint64_t*>(r8 + 0x10) = rdx;
    goto loc_e878446;
loc_e8784b7:
    *reinterpret_cast<std::uint64_t*>(r9 + 0x10) = r8;
    *reinterpret_cast<std::uint64_t*>(r8 + 0x10) = rdx;
    goto loc_e878446;
}

// LIFT_FN registry entry
LIFT_FN(sub_e878010, "BgfxFrameBuilder slot 16", 0xE878010, sub_e878010, nullptr);

} // namespace d3d12
} // namespace native

#if 0
// Verbatim call quotes for liftcheck (verify_oc parses plain lines)
0xe8780aa  call 0xEEC6EB0
0xe878118  call 0xEEC6EB0
0xe878165  call qword ptr [0xF99FFA0]
0xe8781ef  call qword ptr [0xF99FFA0]
0xe878217  call qword ptr [0xF99FFA0]
0xe878249  call 0xEEC6EC0
0xe8784c6  call 0x9BC830
0xe8784d4  call 0x9BC830
0xe8784e3  call 0x9BC830
0xe8784f1  call 0xA4EA0
0xe8784fb  call 0x75720
#endif
