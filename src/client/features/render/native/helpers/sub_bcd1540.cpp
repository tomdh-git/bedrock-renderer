// LIFT 0xbcd1540 size 0x4a6 1.26.62.01 sub_bcd1540
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcd1540.h"
#include "client/features/render/native/helpers/sub_e935700.h"


namespace native::helpers {

LIFT_FN(sub_bcd1540, "sub_bcd1540", 0xbcd1540, sub_bcd1540, nullptr);

static_assert(sizeof(sub_bcd1540_rcx) >= 0x48, "layout");
static_assert(sizeof(sub_bcd1540_rdi) >= 0x81, "layout");

// 0xbcd1575  call 0xE935700
// 0xbcd15e1  call 0xE935700
// 0xbcd1634  call 0xE935700
// 0xbcd16bc  call 0xE935700
// 0xbcd16f8  call 0xE935700
// 0xbcd1764  call 0xE935700
// 0xbcd17b7  call 0xE935700
// 0xbcd183f  call 0xE935700
// 0xbcd1876  call 0xE935700
// 0xbcd18e2  call 0xE935700
// 0xbcd1931  call 0xE935700
// 0xbcd1995  call qword ptr [0xF9A8C78]
// 0xbcd19c9  call 0xE935700

void sub_bcd1540(void* self) {
    sub_bcd1540_rcx* a0 = static_cast<sub_bcd1540_rcx*>(self);
    uintptr_t rax = 0;
    uintptr_t rdx = 0;
    uintptr_t rcx = 0;
    uintptr_t r8 = 0;
    sub_bcd1540_rdi* rdi = nullptr;
    sub_bcd1540_rdi* r14 = nullptr;
    sub_bcd1540_rdi* e = nullptr;
    uintptr_t rbx = 0;

    // 0xbcd1540..0xbcd1559
    rdi = reinterpret_cast<sub_bcd1540_rdi*>(a0->f30);
    if (rdi == nullptr) goto L_0xbcd16cf;
    goto L_0xbcd1559;

    // 0xbcd1559..0xbcd1566
L_0xbcd1559:;
    rbx = (uintptr_t)(&a0->f30);
    r14 = reinterpret_cast<sub_bcd1540_rdi*>(a0->f38);
    if (rdi != r14) goto L_0xbcd159e;
    goto L_0xbcd168d;

    // 0xbcd1566..0xbcd156b
L_0xbcd1566:;
    goto L_0xbcd168d;

    // 0xbcd156b..0xbcd1575
L_0xbcd156b:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xbcd1575;

    // 0xbcd1575..0xbcd157a
L_0xbcd1575:;
    sub_e935700(reinterpret_cast<void*>(rcx));
    goto L_0xbcd157a;

    // 0xbcd157a..0xbcd158e
L_0xbcd157a:;
    e = reinterpret_cast<sub_bcd1540_rdi*>(rdi);
    e->f18 = 0;
    e->f20 = reinterpret_cast<void*>(0xF);
    e->f8 = nullptr;
    goto L_0xbcd158e;

    // 0xbcd158e..0xbcd159e
L_0xbcd158e:;
    rdi = reinterpret_cast<sub_bcd1540_rdi*>((uintptr_t)(rdi) + 0x88);
    if (rdi == r14) goto L_0xbcd168a;
    goto L_0xbcd159e;

    // 0xbcd159e..0xbcd15a7
L_0xbcd159e:;
    e = reinterpret_cast<sub_bcd1540_rdi*>(rdi);
    if (e->f80 != 1) goto L_0xbcd158e;
    goto L_0xbcd15a7;

    // 0xbcd15a7..0xbcd15b1
L_0xbcd15a7:;
    e = reinterpret_cast<sub_bcd1540_rdi*>(rdi);
    rax = (uintptr_t)(e->f68);
    if (rax < 0x10) goto L_0xbcd15e6;
    goto L_0xbcd15b1;

    // 0xbcd15b1..0xbcd15c2
L_0xbcd15b1:;
    e = reinterpret_cast<sub_bcd1540_rdi*>(rdi);
    rcx = (uintptr_t)(e->f50);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbcd15e1;
    goto L_0xbcd15c2;

    // 0xbcd15c2..0xbcd15d7
L_0xbcd15c2:;
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = (uintptr_t)(rcx) - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0xbcd1982;
    goto L_0xbcd15d7;

    // 0xbcd15d7..0xbcd15e1
L_0xbcd15d7:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xbcd15e1;

    // 0xbcd15e1..0xbcd15e6
L_0xbcd15e1:;
    sub_e935700(reinterpret_cast<void*>(rcx));
    goto L_0xbcd15e6;

    // 0xbcd15e6..0xbcd1604
L_0xbcd15e6:;
    e = reinterpret_cast<sub_bcd1540_rdi*>(rdi);
    e->f60 = 0;
    e->f68 = reinterpret_cast<void*>(0xF);
    e->f50 = nullptr;
    rax = (uintptr_t)(e->f48);
    if (rax < 0x10) goto L_0xbcd1639;
    goto L_0xbcd1604;

    // 0xbcd1604..0xbcd1615
L_0xbcd1604:;
    e = reinterpret_cast<sub_bcd1540_rdi*>(rdi);
    rcx = (uintptr_t)(e->f30);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbcd1634;
    goto L_0xbcd1615;

    // 0xbcd1615..0xbcd162a
L_0xbcd1615:;
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = (uintptr_t)(rcx) - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0xbcd1982;
    goto L_0xbcd162a;

    // 0xbcd162a..0xbcd1634
L_0xbcd162a:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xbcd1634;

    // 0xbcd1634..0xbcd1639
L_0xbcd1634:;
    sub_e935700(reinterpret_cast<void*>(rcx));
    goto L_0xbcd1639;

    // 0xbcd1639..0xbcd165b
L_0xbcd1639:;
    e = reinterpret_cast<sub_bcd1540_rdi*>(rdi);
    e->f40 = 0;
    e->f48 = reinterpret_cast<void*>(0xF);
    e->f30 = nullptr;
    rax = (uintptr_t)(e->f20);
    if (rax < 0x10) goto L_0xbcd157a;
    goto L_0xbcd165b;

    // 0xbcd165b..0xbcd1670
L_0xbcd165b:;
    e = reinterpret_cast<sub_bcd1540_rdi*>(rdi);
    rcx = (uintptr_t)(e->f8);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbcd1575;
    goto L_0xbcd1670;

    // 0xbcd1670..0xbcd1685
L_0xbcd1670:;
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = (uintptr_t)(rcx) - 8;
    rcx = rcx - r8;
    if (rcx < 0x20) goto L_0xbcd156b;
    goto L_0xbcd1685;

    // 0xbcd1685..0xbcd168a
L_0xbcd1685:;
    goto L_0xbcd1982;

    // 0xbcd168a..0xbcd168d
L_0xbcd168a:;
    rdi = *reinterpret_cast<sub_bcd1540_rdi**>(rbx);
    goto L_0xbcd168d;

    // 0xbcd168d..0xbcd169d
L_0xbcd168d:;
    rdx = (uintptr_t)(a0->f40) - (uintptr_t)(rdi);
    if (rdx < 0x1000) goto L_0xbcd16b9;
    goto L_0xbcd169d;

    // 0xbcd169d..0xbcd16b2
L_0xbcd169d:;
    rax = *reinterpret_cast<uintptr_t*>((uintptr_t)(rdi) - 8);
    rdi = reinterpret_cast<sub_bcd1540_rdi*>((uintptr_t)(rdi) - 8);
    rdi = reinterpret_cast<sub_bcd1540_rdi*>((uintptr_t)(rdi) - rax);
    if ((uintptr_t)(rdi) >= 0x20) goto L_0xbcd1982;
    goto L_0xbcd16b2;

    // 0xbcd16b2..0xbcd16b9
L_0xbcd16b2:;
    rdx += 0x27;
    rdi = reinterpret_cast<sub_bcd1540_rdi*>(rax);
    goto L_0xbcd16b9;

    // 0xbcd16b9..0xbcd16cf
L_0xbcd16b9:;
    rcx = (uintptr_t)(rdi);
    sub_e935700(reinterpret_cast<void*>(rcx));
    *reinterpret_cast<uintptr_t*>(rbx) = 0;
    *reinterpret_cast<uintptr_t*>(rbx + 8) = 0;
    *reinterpret_cast<uintptr_t*>(rbx + 0x10) = 0;
    goto L_0xbcd16cf;

    // 0xbcd16cf..0xbcd16dc
L_0xbcd16cf:;
    rdi = reinterpret_cast<sub_bcd1540_rdi*>(a0->f18);
    if (rdi == nullptr) goto L_0xbcd1852;
    goto L_0xbcd16dc;

    // 0xbcd16dc..0xbcd16e9
L_0xbcd16dc:;
    rbx = (uintptr_t)(&a0->f18);
    r14 = reinterpret_cast<sub_bcd1540_rdi*>(a0->f20);
    if (rdi != r14) goto L_0xbcd1721;
    goto L_0xbcd1810;

    // 0xbcd16e9..0xbcd16ee
L_0xbcd16e9:;
    goto L_0xbcd1810;

    // 0xbcd16ee..0xbcd16f8
L_0xbcd16ee:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xbcd16f8;

    // 0xbcd16f8..0xbcd16fd
L_0xbcd16f8:;
    sub_e935700(reinterpret_cast<void*>(rcx));
    goto L_0xbcd16fd;

    // 0xbcd16fd..0xbcd1711
L_0xbcd16fd:;
    e = reinterpret_cast<sub_bcd1540_rdi*>(rdi);
    e->f18 = 0;
    e->f20 = reinterpret_cast<void*>(0xF);
    e->f8 = nullptr;
    goto L_0xbcd1711;

    // 0xbcd1711..0xbcd1721
L_0xbcd1711:;
    rdi = reinterpret_cast<sub_bcd1540_rdi*>((uintptr_t)(rdi) + 0x88);
    if (rdi == r14) goto L_0xbcd180d;
    goto L_0xbcd1721;

    // 0xbcd1721..0xbcd172a
L_0xbcd1721:;
    e = reinterpret_cast<sub_bcd1540_rdi*>(rdi);
    if (e->f80 != 1) goto L_0xbcd1711;
    goto L_0xbcd172a;

    // 0xbcd172a..0xbcd1734
L_0xbcd172a:;
    e = reinterpret_cast<sub_bcd1540_rdi*>(rdi);
    rax = (uintptr_t)(e->f68);
    if (rax < 0x10) goto L_0xbcd1769;
    goto L_0xbcd1734;

    // 0xbcd1734..0xbcd1745
L_0xbcd1734:;
    e = reinterpret_cast<sub_bcd1540_rdi*>(rdi);
    rcx = (uintptr_t)(e->f50);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbcd1764;
    goto L_0xbcd1745;

    // 0xbcd1745..0xbcd175a
L_0xbcd1745:;
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = (uintptr_t)(rcx) - 8;
    rcx = rcx - r8;
    if (rcx > 0x1F) goto L_0xbcd1982;
    goto L_0xbcd175a;

    // 0xbcd175a..0xbcd1764
L_0xbcd175a:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xbcd1764;

    // 0xbcd1764..0xbcd1769
L_0xbcd1764:;
    sub_e935700(reinterpret_cast<void*>(rcx));
    goto L_0xbcd1769;

    // 0xbcd1769..0xbcd1787
L_0xbcd1769:;
    e = reinterpret_cast<sub_bcd1540_rdi*>(rdi);
    e->f60 = 0;
    e->f68 = reinterpret_cast<void*>(0xF);
    e->f50 = nullptr;
    rax = (uintptr_t)(e->f48);
    if (rax < 0x10) goto L_0xbcd17bc;
    goto L_0xbcd1787;

    // 0xbcd1787..0xbcd1798
L_0xbcd1787:;
    e = reinterpret_cast<sub_bcd1540_rdi*>(rdi);
    rcx = (uintptr_t)(e->f30);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbcd17b7;
    goto L_0xbcd1798;

    // 0xbcd1798..0xbcd17ad
L_0xbcd1798:;
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = (uintptr_t)(rcx) - 8;
    rcx = rcx - r8;
    if (rcx > 0x1F) goto L_0xbcd1982;
    goto L_0xbcd17ad;

    // 0xbcd17ad..0xbcd17b7
L_0xbcd17ad:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xbcd17b7;

    // 0xbcd17b7..0xbcd17bc
L_0xbcd17b7:;
    sub_e935700(reinterpret_cast<void*>(rcx));
    goto L_0xbcd17bc;

    // 0xbcd17bc..0xbcd17de
L_0xbcd17bc:;
    e = reinterpret_cast<sub_bcd1540_rdi*>(rdi);
    e->f40 = 0;
    e->f48 = reinterpret_cast<void*>(0xF);
    e->f30 = nullptr;
    rax = (uintptr_t)(e->f20);
    if (rax < 0x10) goto L_0xbcd16fd;
    goto L_0xbcd17de;

    // 0xbcd17de..0xbcd17f3
L_0xbcd17de:;
    e = reinterpret_cast<sub_bcd1540_rdi*>(rdi);
    rcx = (uintptr_t)(e->f8);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbcd16f8;
    goto L_0xbcd17f3;

    // 0xbcd17f3..0xbcd1808
L_0xbcd17f3:;
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = (uintptr_t)(rcx) - 8;
    rcx = rcx - r8;
    if (rcx <= 0x1F) goto L_0xbcd16ee;
    goto L_0xbcd1808;

    // 0xbcd1808..0xbcd180d
L_0xbcd1808:;
    goto L_0xbcd1982;

    // 0xbcd180d..0xbcd1810
L_0xbcd180d:;
    rdi = *reinterpret_cast<sub_bcd1540_rdi**>(rbx);
    goto L_0xbcd1810;

    // 0xbcd1810..0xbcd1820
L_0xbcd1810:;
    rdx = (uintptr_t)(a0->f28) - (uintptr_t)(rdi);
    if (rdx < 0x1000) goto L_0xbcd183c;
    goto L_0xbcd1820;

    // 0xbcd1820..0xbcd1835
L_0xbcd1820:;
    rax = *reinterpret_cast<uintptr_t*>((uintptr_t)(rdi) - 8);
    rdi = reinterpret_cast<sub_bcd1540_rdi*>((uintptr_t)(rdi) - 8);
    rdi = reinterpret_cast<sub_bcd1540_rdi*>((uintptr_t)(rdi) - rax);
    if ((uintptr_t)(rdi) > 0x1F) goto L_0xbcd1982;
    goto L_0xbcd1835;

    // 0xbcd1835..0xbcd183c
L_0xbcd1835:;
    rdx += 0x27;
    rdi = reinterpret_cast<sub_bcd1540_rdi*>(rax);
    goto L_0xbcd183c;

    // 0xbcd183c..0xbcd1852
L_0xbcd183c:;
    rcx = (uintptr_t)(rdi);
    sub_e935700(reinterpret_cast<void*>(rcx));
    *reinterpret_cast<uintptr_t*>(rbx) = 0;
    *reinterpret_cast<uintptr_t*>(rbx + 8) = 0;
    *reinterpret_cast<uintptr_t*>(rbx + 0x10) = 0;
    goto L_0xbcd1852;

    // 0xbcd1852..0xbcd185e
L_0xbcd1852:;
    rdi = reinterpret_cast<sub_bcd1540_rdi*>(a0->f0[0]);
    if (rdi == nullptr) goto L_0xbcd19dc;
    goto L_0xbcd185e;

    // 0xbcd185e..0xbcd1867
L_0xbcd185e:;
    rbx = (uintptr_t)(a0->f0[1]);
    if (rdi != reinterpret_cast<sub_bcd1540_rdi*>(rbx)) goto L_0xbcd189f;
    goto L_0xbcd199e;

    // 0xbcd1867..0xbcd186c
L_0xbcd1867:;
    goto L_0xbcd199e;

    // 0xbcd186c..0xbcd1876
L_0xbcd186c:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xbcd1876;

    // 0xbcd1876..0xbcd187b
L_0xbcd1876:;
    sub_e935700(reinterpret_cast<void*>(rcx));
    goto L_0xbcd187b;

    // 0xbcd187b..0xbcd188f
L_0xbcd187b:;
    e = reinterpret_cast<sub_bcd1540_rdi*>(rdi);
    e->f18 = 0;
    e->f20 = reinterpret_cast<void*>(0xF);
    e->f8 = nullptr;
    goto L_0xbcd188f;

    // 0xbcd188f..0xbcd189f
L_0xbcd188f:;
    rdi = reinterpret_cast<sub_bcd1540_rdi*>((uintptr_t)(rdi) + 0x88);
    if (rdi == reinterpret_cast<sub_bcd1540_rdi*>(rbx)) goto L_0xbcd199b;
    goto L_0xbcd189f;

    // 0xbcd189f..0xbcd18a8
L_0xbcd189f:;
    e = reinterpret_cast<sub_bcd1540_rdi*>(rdi);
    if (e->f80 != 1) goto L_0xbcd188f;
    goto L_0xbcd18a8;

    // 0xbcd18a8..0xbcd18b2
L_0xbcd18a8:;
    e = reinterpret_cast<sub_bcd1540_rdi*>(rdi);
    rax = (uintptr_t)(e->f68);
    if (rax < 0x10) goto L_0xbcd18e7;
    goto L_0xbcd18b2;

    // 0xbcd18b2..0xbcd18c3
L_0xbcd18b2:;
    e = reinterpret_cast<sub_bcd1540_rdi*>(rdi);
    rcx = (uintptr_t)(e->f50);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbcd18e2;
    goto L_0xbcd18c3;

    // 0xbcd18c3..0xbcd18d8
L_0xbcd18c3:;
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = (uintptr_t)(rcx) - 8;
    rcx = rcx - r8;
    if (rcx > 0x1F) goto L_0xbcd1982;
    goto L_0xbcd18d8;

    // 0xbcd18d8..0xbcd18e2
L_0xbcd18d8:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xbcd18e2;

    // 0xbcd18e2..0xbcd18e7
L_0xbcd18e2:;
    sub_e935700(reinterpret_cast<void*>(rcx));
    goto L_0xbcd18e7;

    // 0xbcd18e7..0xbcd1905
L_0xbcd18e7:;
    e = reinterpret_cast<sub_bcd1540_rdi*>(rdi);
    e->f60 = 0;
    e->f68 = reinterpret_cast<void*>(0xF);
    e->f50 = nullptr;
    rax = (uintptr_t)(e->f48);
    if (rax < 0x10) goto L_0xbcd1936;
    goto L_0xbcd1905;

    // 0xbcd1905..0xbcd1916
L_0xbcd1905:;
    e = reinterpret_cast<sub_bcd1540_rdi*>(rdi);
    rcx = (uintptr_t)(e->f30);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbcd1931;
    goto L_0xbcd1916;

    // 0xbcd1916..0xbcd1927
L_0xbcd1916:;
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = (uintptr_t)(rcx) - 8;
    rcx = rcx - r8;
    if (rcx > 0x1F) goto L_0xbcd1982;
    goto L_0xbcd1927;

    // 0xbcd1927..0xbcd1931
L_0xbcd1927:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xbcd1931;

    // 0xbcd1931..0xbcd1936
L_0xbcd1931:;
    sub_e935700(reinterpret_cast<void*>(rcx));
    goto L_0xbcd1936;

    // 0xbcd1936..0xbcd1958
L_0xbcd1936:;
    e = reinterpret_cast<sub_bcd1540_rdi*>(rdi);
    e->f40 = 0;
    e->f48 = reinterpret_cast<void*>(0xF);
    e->f30 = nullptr;
    rax = (uintptr_t)(e->f20);
    if (rax < 0x10) goto L_0xbcd187b;
    goto L_0xbcd1958;

    // 0xbcd1958..0xbcd196d
L_0xbcd1958:;
    e = reinterpret_cast<sub_bcd1540_rdi*>(rdi);
    rcx = (uintptr_t)(e->f8);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbcd1876;
    goto L_0xbcd196d;

    // 0xbcd196d..0xbcd1982
L_0xbcd196d:;
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = (uintptr_t)(rcx) - 8;
    rcx = rcx - r8;
    if (rcx <= 0x1F) goto L_0xbcd186c;
    goto L_0xbcd1982;

    // 0xbcd1982..0xbcd199b
L_0xbcd1982:;
    {
        using f9a8c78_fn = void (*)(uintptr_t, uintptr_t, void*, void*);
        native::gameData<f9a8c78_fn>(0xF9A8C78)(0, 0, nullptr, nullptr);
    }
    goto L_0xbcd199b;

    // 0xbcd199b..0xbcd199e
L_0xbcd199b:;
    rdi = reinterpret_cast<sub_bcd1540_rdi*>(a0->f0[0]);
    goto L_0xbcd199e;

    // 0xbcd199e..0xbcd19ae
L_0xbcd199e:;
    rdx = (uintptr_t)(a0->f10) - (uintptr_t)(rdi);
    if (rdx < 0x1000) goto L_0xbcd19c6;
    goto L_0xbcd19ae;

    // 0xbcd19ae..0xbcd19bf
L_0xbcd19ae:;
    rax = *reinterpret_cast<uintptr_t*>((uintptr_t)(rdi) - 8);
    rdi = reinterpret_cast<sub_bcd1540_rdi*>((uintptr_t)(rdi) - 8);
    rdi = reinterpret_cast<sub_bcd1540_rdi*>((uintptr_t)(rdi) - rax);
    if ((uintptr_t)(rdi) > 0x1F) goto L_0xbcd1982;
    goto L_0xbcd19bf;

    // 0xbcd19bf..0xbcd19c6
L_0xbcd19bf:;
    rdx += 0x27;
    rdi = reinterpret_cast<sub_bcd1540_rdi*>(rax);
    goto L_0xbcd19c6;

    // 0xbcd19c6..0xbcd19dc
L_0xbcd19c6:;
    rcx = (uintptr_t)(rdi);
    sub_e935700(reinterpret_cast<void*>(rcx));
    *reinterpret_cast<uintptr_t*>(a0) = 0;
    *reinterpret_cast<uintptr_t*>((uintptr_t)(a0) + 8) = 0;
    a0->f10 = 0;
    goto L_0xbcd19dc;

    // 0xbcd19dc..0xbcd19e6
L_0xbcd19dc:;
    return;
}

} // namespace native::helpers