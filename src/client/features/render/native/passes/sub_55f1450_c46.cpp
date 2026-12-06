// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x5634edd..0x56366be
#include "client/features/render/native/passes/sub_55f1450_c46.h"

#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

// Chunk 47/54 of sub_55f1450 (VV frame-graph builder), range 0x5634edd..0x56366be.
// Live-in: full register file in ChunkState_55f1450_c46; memory is addressed through the
// rbp frame base (rbp = rsp + 0x80, frame size 0x3398; prologue 0x55f1450..0x55f14cd).
// Every instruction of the range is cited with // 0xA..0xB and translated below.
// The guard slot 0xF99FFA0 is NOT read; at each indirect call the listing loads the
// real function pointer into RAX just before the call, and we call that RAX value.

static inline void sub_55f1450_chunk_c46(ChunkState_55f1450_c46& s) {
    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10;
    uintptr_t r11 = 0;
    GuardCallFn guard_fn = nullptr;
    (void)rbx;(void)rbp;(void)rdi;(void)rsi;(void)r12;(void)r13;(void)r14;(void)r15;
    (void)rax;(void)rcx;(void)rdx;(void)r8;(void)r9;(void)r10;(void)r11;(void)guard_fn;

// 0x5634edd..0x5634f0e
rsi = *reinterpret_cast<uintptr_t*>((rbp + 0x1C38));  // 0x5634edd rsi,[rbp+0x1C38]
if (rsi != 0) {  // 0x5634ee4 test rsi,rsi
    if (--*reinterpret_cast<uint32_t*>((rsi + 8)) == 0) {  // 0x5634ee9 dec dword ptr [rsi+8]
        rax = *reinterpret_cast<uintptr_t*>(rsi);  // 0x5634eef rax,[rsi]
        rax = *reinterpret_cast<uintptr_t*>(rax);  // 0x5634ef2 rax,[rax]
        rcx = rsi;  // 0x5634ef5 rcx,rsi
        guard_fn = reinterpret_cast<GuardCallFn>(rax);
        guard_fn(rcx, rdx);  // 0x5634ef8 call qword ptr [0xF99FFA0]
        if (--*reinterpret_cast<uint32_t*>((rsi + 0xC)) == 0) {  // 0x5634efe dec dword ptr [rsi+0xC]
            rax = *reinterpret_cast<uintptr_t*>(rsi);  // 0x5634f04 rax,[rsi]
            rax = *reinterpret_cast<uintptr_t*>((rax + 8));  // 0x5634f07 rax,[rax+8]
            rcx = rsi;  // 0x5634f0b rcx,rsi
            guard_fn = reinterpret_cast<GuardCallFn>(rax);
            guard_fn(rcx, rdx);  // 0x5634f0e call qword ptr [0xF99FFA0]
        }
    }
}

// 0x5634f14..0x5634f45
rsi = *reinterpret_cast<uintptr_t*>((rbp + 0x1CB8));  // 0x5634f14 rsi,[rbp+0x1CB8]
if (rsi != 0) {  // 0x5634f1b test rsi,rsi
    if (--*reinterpret_cast<uint32_t*>((rsi + 8)) == 0) {  // 0x5634f20 dec dword ptr [rsi+8]
        rax = *reinterpret_cast<uintptr_t*>(rsi);  // 0x5634f26 rax,[rsi]
        rax = *reinterpret_cast<uintptr_t*>(rax);  // 0x5634f29 rax,[rax]
        rcx = rsi;  // 0x5634f2c rcx,rsi
        guard_fn = reinterpret_cast<GuardCallFn>(rax);
        guard_fn(rcx, rdx);  // 0x5634f2f call qword ptr [0xF99FFA0]
        if (--*reinterpret_cast<uint32_t*>((rsi + 0xC)) == 0) {  // 0x5634f35 dec dword ptr [rsi+0xC]
            rax = *reinterpret_cast<uintptr_t*>(rsi);  // 0x5634f3b rax,[rsi]
            rax = *reinterpret_cast<uintptr_t*>((rax + 8));  // 0x5634f3e rax,[rax+8]
            rcx = rsi;  // 0x5634f42 rcx,rsi
            guard_fn = reinterpret_cast<GuardCallFn>(rax);
            guard_fn(rcx, rdx);  // 0x5634f45 call qword ptr [0xF99FFA0]
        }
    }
}

// 0x5634f4b..0x5634f75
rsi = *reinterpret_cast<uintptr_t*>((rbp + 0x15E8));  // 0x5634f4b rsi,[rbp+0x15E8]
if (rsi != 0) {  // 0x5634f52 test rsi,rsi
    rdi = *reinterpret_cast<uintptr_t*>((rbp + 0x15F0));  // 0x5634f57 rdi,[rbp+0x15F0]
    if (rsi != rdi) {  // 0x5634f5e cmp rsi,rdi
        do {
            rcx = rsi;  // 0x5634f63 rcx,rsi
            sub_56b67f0(reinterpret_cast<void*>(rcx));  // 0x5634f66 call 0x56B67F0
            rsi = rsi + 0xF8;  // 0x5634f6b rsi,0xF8
        } while (rsi != rdi);  // 0x5634f72 cmp rsi,rdi
    }
}

// 0x5634f77..0x5634fa8
rsi = *reinterpret_cast<uintptr_t*>((rbp + 0x1FE8));  // 0x5634f77 rsi,[rbp+0x1FE8]
if (rsi != 0) {  // 0x5634f7e test rsi,rsi
    if (--*reinterpret_cast<uint32_t*>((rsi + 8)) == 0) {  // 0x5634f83 dec dword ptr [rsi+8]
        rax = *reinterpret_cast<uintptr_t*>(rsi);  // 0x5634f89 rax,[rsi]
        rax = *reinterpret_cast<uintptr_t*>(rax);  // 0x5634f8c rax,[rax]
        rcx = rsi;  // 0x5634f8f rcx,rsi
        guard_fn = reinterpret_cast<GuardCallFn>(rax);
        guard_fn(rcx, rdx);  // 0x5634f92 call qword ptr [0xF99FFA0]
        if (--*reinterpret_cast<uint32_t*>((rsi + 0xC)) == 0) {  // 0x5634f98 dec dword ptr [rsi+0xC]
            rax = *reinterpret_cast<uintptr_t*>(rsi);  // 0x5634f9e rax,[rsi]
            rax = *reinterpret_cast<uintptr_t*>((rax + 8));  // 0x5634fa1 rax,[rax+8]
            rcx = rsi;  // 0x5634fa5 rcx,rsi
            guard_fn = reinterpret_cast<GuardCallFn>(rax);
            guard_fn(rcx, rdx);  // 0x5634fa8 call qword ptr [0xF99FFA0]
        }
    }
}

// 0x5634fae..0x5634fcd
r9 = *reinterpret_cast<uintptr_t*>((rbp + 0x1AC0));  // 0x5634fae r9,[rbp+0x1AC0]
r10 = *reinterpret_cast<uintptr_t*>((rbp + 0x1C28));  // 0x5634fb5 r10,[rbp+0x1C28]
r11 = *reinterpret_cast<uintptr_t*>((rbp + 0x1AB8));  // 0x5634fbc r11,[rbp+0x1AB8]
rsi = r14;  // 0x5634fc3 rsi,r14
rdi = *reinterpret_cast<uintptr_t*>((rbp + 0x1AB0));  // 0x5634fc6 rdi,[rbp+0x1AB0]
goto L_0x55F22F9;  // 0x5634fcd jmp 0x55F22F9

// 0x5634fd2..0x5635005
L_0x5634FD2:
rax = *reinterpret_cast<uintptr_t*>(rax);  // 0x5634fd2 rax,[rax]
if (rax == *reinterpret_cast<uintptr_t*>((rbp + 0x2EB0))) goto L_0x5634BC2;  // 0x5634fd5 cmp rax,[rbp+0x2EB0]
rcx = *reinterpret_cast<uintptr_t*>((rax + 0x10));  // 0x5634fe2 rcx,[rax+0x10]
rdx = *reinterpret_cast<uintptr_t*>((rax + 0x18));  // 0x5634fe6 rdx,[rax+0x18]
if (rcx == rdx) goto L_0x5634FD2;  // 0x5634fea cmp rcx,rdx
L_0x5634FEF:
if ((*reinterpret_cast<uint8_t*>((rcx + 3)) & 0x80) != 0) goto L_0x5634BC2;  // 0x5634fef test byte ptr [rcx+3],0x80
rcx = rcx + 0xC8;  // 0x5634ff9 rcx,0xC8
if (rcx != rdx) goto L_0x5634FEF;  // 0x5635000 cmp rcx,rdx
goto L_0x5634FD2;  // 0x5635005 short 0x5634FD2

// 0x5635007..0x563513e: cold allocator-failure cleanup tails
// 0x5635007..0x5635010
rcx = r14;  // 0x5635007 rcx,r14
boundary::sub_9bc830(rcx);  // 0x563500a call 0x9BC830
goto L_0x55FEA6C;  // 0x5635010 jmp 0x55FEA6C
// 0x5635015..0x5635021
rcx = r13;  // 0x5635015 rcx,r13
boundary::sub_9bc830(rcx);  // 0x5635018 call 0x9BC830
r12 = 0;  // 0x563501e r12d,r12d
goto L_0x55FEA98;  // 0x5635021 jmp 0x55FEA98
// 0x5635026..0x563502f
rcx = r14;  // 0x5635026 rcx,r14
boundary::sub_9bc830(rcx);  // 0x5635029 call 0x9BC830
goto L_0x55FCECC;  // 0x563502f jmp 0x55FCECC
// 0x5635034..0x5635040
rcx = r13;  // 0x5635034 rcx,r13
boundary::sub_9bc830(rcx);  // 0x5635037 call 0x9BC830
r12 = 0;  // 0x563503d r12d,r12d
goto L_0x55FCEF8;  // 0x5635040 jmp 0x55FCEF8
// 0x5635045..0x5635050
rcx = 0x20;  // 0x5635045 ecx,0x20
boundary::sub_9bc830(rcx);  // 0x563504a call 0x9BC830
goto L_0x560B35D;  // 0x5635050 jmp 0x560B35D
// 0x5635055..0x5635061
rcx = rbx;  // 0x5635055 rcx,rbx
boundary::sub_9bc830(rcx);  // 0x5635058 call 0x9BC830
r13 = 0;  // 0x563505e r13d,r13d
goto L_0x55FEBD6;  // 0x5635061 jmp 0x55FEBD6
// 0x5635066..0x563506f
rcx = rbx;  // 0x5635066 rcx,rbx
boundary::sub_9bc830(rcx);  // 0x5635069 call 0x9BC830
goto L_0x55FEBC7;  // 0x563506f jmp 0x55FEBC7
// 0x5635074..0x5635080
rcx = rbx;  // 0x5635074 rcx,rbx
boundary::sub_9bc830(rcx);  // 0x5635077 call 0x9BC830
r13 = 0;  // 0x563507d r13d,r13d
goto L_0x55FD036;  // 0x5635080 jmp 0x55FD036
// 0x5635085..0x563508e
rcx = rbx;  // 0x5635085 rcx,rbx
boundary::sub_9bc830(rcx);  // 0x5635088 call 0x9BC830
goto L_0x55FD027;  // 0x563508e jmp 0x55FD027
// 0x5635093..0x563509e
rcx = 0x20;  // 0x5635093 ecx,0x20
boundary::sub_9bc830(rcx);  // 0x5635098 call 0x9BC830
goto L_0x56104A3;  // 0x563509e jmp 0x56104A3
// 0x56350a3..0x56350ae
rcx = 0x20;  // 0x56350a3 ecx,0x20
boundary::sub_9bc830(rcx);  // 0x56350a8 call 0x9BC830
goto L_0x5610646;  // 0x56350ae jmp 0x5610646
// 0x56350b3..0x56350be
rcx = 0x20;  // 0x56350b3 ecx,0x20
boundary::sub_9bc830(rcx);  // 0x56350b8 call 0x9BC830
goto L_0x56107DE;  // 0x56350be jmp 0x56107DE
// 0x56350c3..0x56350ce
rcx = 0x20;  // 0x56350c3 ecx,0x20
boundary::sub_9bc830(rcx);  // 0x56350c8 call 0x9BC830
goto L_0x5610976;  // 0x56350ce jmp 0x5610976
// 0x56350d3..0x56350de
rcx = 0x20;  // 0x56350d3 ecx,0x20
boundary::sub_9bc830(rcx);  // 0x56350d8 call 0x9BC830
goto L_0x5610B03;  // 0x56350de jmp 0x5610B03
// 0x56350e3..0x56350ee
rcx = 0x20;  // 0x56350e3 ecx,0x20
boundary::sub_9bc830(rcx);  // 0x56350e8 call 0x9BC830
goto L_0x5610C9B;  // 0x56350ee jmp 0x5610C9B
// 0x56350f3..0x56350fe
rcx = 0x20;  // 0x56350f3 ecx,0x20
boundary::sub_9bc830(rcx);  // 0x56350f8 call 0x9BC830
goto L_0x5610E28;  // 0x56350fe jmp 0x5610E28
// 0x5635103..0x563510e
rcx = 0x20;  // 0x5635103 ecx,0x20
boundary::sub_9bc830(rcx);  // 0x5635108 call 0x9BC830
goto L_0x560B825;  // 0x563510e jmp 0x560B825
// 0x5635113..0x563511e
rcx = 0x20;  // 0x5635113 ecx,0x20
boundary::sub_9bc830(rcx);  // 0x5635118 call 0x9BC830
goto L_0x560CA3B;  // 0x563511e jmp 0x560CA3B
// 0x5635123..0x563512e
rcx = 0x20;  // 0x5635123 ecx,0x20
boundary::sub_9bc830(rcx);  // 0x5635128 call 0x9BC830
goto L_0x5611B7F;  // 0x563512e jmp 0x5611B7F
// 0x5635133..0x563513e
rcx = 0x20;  // 0x5635133 ecx,0x20
boundary::sub_9bc830(rcx);  // 0x5635138 call 0x9BC830
goto L_0x560E18B;  // 0x563513e jmp 0x560E18B

// 0x5635143..0x56351b5: cached option-name id 0x129C9660 ("ViewportScale")
rcx = 0x129C9660;  // 0x5635143 lea rcx,[0x129C9660]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x563514a call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C9660) != -1) goto L_0x55F3BD9;  // 0x563514f cmp dword ptr [0x129C9660],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x563515c lea rcx,[rbp+0x27A0]
rdx = 0xF5DE7ED;  // 0x5635163 lea rdx,[0xF5DE7ED]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x563516a call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x5635170 cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5635188 r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x563518f rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x563830F;  // 0x5635199 test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x56351a2 ecx,r8d
rcx = rcx & 3;  // 0x56351a5 ecx,3
if (r8 >= 4) goto L_0x5638293;  // 0x56351a8 cmp r8,4
r9 = 0;  // 0x56351b2 r9d,r9d
goto L_0x56382E5;  // 0x56351b5 jmp 0x56382E5

// 0x56351ba..0x563522c: cached option-name id 0x129C9670 ("DitherParams")
rcx = 0x129C9670;  // 0x56351ba lea rcx,[0x129C9670]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x56351c1 call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C9670) != -1) goto L_0x55F3C56;  // 0x56351c6 cmp dword ptr [0x129C9670],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x56351d3 lea rcx,[rbp+0x27A0]
rdx = 0xF550D33;  // 0x56351da lea rdx,[0xF550D33]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x56351e1 call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x56351e7 cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x56351ff r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x5635206 rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x56383AF;  // 0x5635210 test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x5635219 ecx,r8d
rcx = rcx & 3;  // 0x563521c ecx,3
if (r8 >= 4) goto L_0x5638333;  // 0x563521f cmp r8,4
r9 = 0;  // 0x5635229 r9d,r9d
goto L_0x5638385;  // 0x563522c jmp 0x5638385

// 0x5635231..0x56352a3: cached option-name id 0x129C9680 ("DitherParams2")
rcx = 0x129C9680;  // 0x5635231 lea rcx,[0x129C9680]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5635238 call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C9680) != -1) goto L_0x55F3CE0;  // 0x563523d cmp dword ptr [0x129C9680],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x563524a lea rcx,[rbp+0x27A0]
rdx = 0xF7D9BA3;  // 0x5635251 lea rdx,[0xF7D9BA3]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5635258 call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x563525e cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5635276 r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x563527d rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x563844F;  // 0x5635287 test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x5635290 ecx,r8d
rcx = rcx & 3;  // 0x5635293 ecx,3
if (r8 >= 4) goto L_0x56383D3;  // 0x5635296 cmp r8,4
r9 = 0;  // 0x56352a0 r9d,r9d
goto L_0x5638425;  // 0x56352a3 jmp 0x5638425

// 0x56352a8..0x563531a: cached option-name id 0x129C9690 ("ColorGrading_OptimizeGammaCorrection")
rcx = 0x129C9690;  // 0x56352a8 lea rcx,[0x129C9690]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x56352af call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C9690) != -1) goto L_0x55F3E20;  // 0x56352b4 cmp dword ptr [0x129C9690],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x56352c1 lea rcx,[rbp+0x27A0]
rdx = 0xF58A31A;  // 0x56352c8 lea rdx,[0xF58A31A]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x56352cf call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x56352d5 cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x56352ed r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x56352f4 rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x56384EF;  // 0x56352fe test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x5635307 ecx,r8d
rcx = rcx & 3;  // 0x563530a ecx,3
if (r8 >= 4) goto L_0x5638473;  // 0x563530d cmp r8,4
r9 = 0;  // 0x5635317 r9d,r9d
goto L_0x56384C5;  // 0x563531a jmp 0x56384C5

// 0x563531f..0x5635391: cached option-name id 0x129C96A0 ("SubPixelOffset")
rcx = 0x129C96A0;  // 0x563531f lea rcx,[0x129C96A0]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5635326 call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C96A0) != -1) goto L_0x55F4AF1;  // 0x563532b cmp dword ptr [0x129C96A0],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x5635338 lea rcx,[rbp+0x27A0]
rdx = 0xF53C9A5;  // 0x563533f lea rdx,[0xF53C9A5]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5635346 call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x563534c cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5635364 r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x563536b rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x563858F;  // 0x5635375 test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x563537e ecx,r8d
rcx = rcx & 3;  // 0x5635381 ecx,3
if (r8 >= 4) goto L_0x5638513;  // 0x5635384 cmp r8,4
r9 = 0;  // 0x563538e r9d,r9d
goto L_0x5638565;  // 0x5635391 jmp 0x5638565

// 0x5635396..0x5635408: cached option-name id 0x129C96B0 ("AtmosphericScatteringToggles")
rcx = 0x129C96B0;  // 0x5635396 lea rcx,[0x129C96B0]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x563539d call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C96B0) != -1) goto L_0x55F4B68;  // 0x56353a2 cmp dword ptr [0x129C96B0],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x56353af lea rcx,[rbp+0x27A0]
rdx = 0xF558B46;  // 0x56353b6 lea rdx,[0xF558B46]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x56353bd call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x56353c3 cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x56353db r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x56353e2 rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x563862F;  // 0x56353ec test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x56353f5 ecx,r8d
rcx = rcx & 3;  // 0x56353f8 ecx,3
if (r8 >= 4) goto L_0x56385B3;  // 0x56353fb cmp r8,4
r9 = 0;  // 0x5635405 r9d,r9d
goto L_0x5638605;  // 0x5635408 jmp 0x5638605

// 0x563540d..0x563547f: cached option-name id 0x129C96C0 ("SunDir")
rcx = 0x129C96C0;  // 0x563540d lea rcx,[0x129C96C0]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5635414 call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C96C0) != -1) goto L_0x55F4B8D;  // 0x5635419 cmp dword ptr [0x129C96C0],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x5635426 lea rcx,[rbp+0x27A0]
rdx = 0xF56468C;  // 0x563542d lea rdx,[0xF56468C]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5635434 call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x563543a cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5635452 r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x5635459 rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x56386CF;  // 0x5635463 test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x563546c ecx,r8d
rcx = rcx & 3;  // 0x563546f ecx,3
if (r8 >= 4) goto L_0x5638653;  // 0x5635472 cmp r8,4
r9 = 0;  // 0x563547c r9d,r9d
goto L_0x56386A5;  // 0x563547f jmp 0x56386A5

// 0x5635484..0x56354f6: cached option-name id 0x129C96D0 ("MoonDir")
rcx = 0x129C96D0;  // 0x5635484 lea rcx,[0x129C96D0]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x563548b call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C96D0) != -1) goto L_0x55F4BB2;  // 0x5635490 cmp dword ptr [0x129C96D0],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x563549d lea rcx,[rbp+0x27A0]
rdx = 0xF564693;  // 0x56354a4 lea rdx,[0xF564693]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x56354ab call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x56354b1 cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x56354c9 r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x56354d0 rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x563876F;  // 0x56354da test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x56354e3 ecx,r8d
rcx = rcx & 3;  // 0x56354e6 ecx,3
if (r8 >= 4) goto L_0x56386F3;  // 0x56354e9 cmp r8,4
r9 = 0;  // 0x56354f3 r9d,r9d
goto L_0x5638745;  // 0x56354f6 jmp 0x5638745

// 0x56354fb..0x563556d: cached option-name id 0x129C96E0 ("SunColor")
rcx = 0x129C96E0;  // 0x56354fb lea rcx,[0x129C96E0]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5635502 call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C96E0) != -1) goto L_0x55F4BD7;  // 0x5635507 cmp dword ptr [0x129C96E0],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x5635514 lea rcx,[rbp+0x27A0]
rdx = 0xF563A5D;  // 0x563551b lea rdx,[0xF563A5D]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5635522 call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x5635528 cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5635540 mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x5635547 mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x563880F;  // 0x5635551 test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x563555a mov ecx,r8d
rcx = rcx & 3;  // 0x563555d and ecx,3
if (r8 >= 4) goto L_0x5638793;  // 0x5635560 cmp r8,4
r9 = 0;  // 0x563556a xor r9d,r9d
goto L_0x56387E5;  // 0x563556d jmp 0x56387E5

// 0x5635572..0x56355e4: cached option-name id 0x129C96F0 ("SkyboxAmbientIlluminance")
rcx = 0x129C96F0;  // 0x5635572 lea rcx,[0x129C96F0]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5635579 call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C96F0) != -1) goto L_0x55F4BFC;  // 0x563557e cmp dword ptr [0x129C96F0],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x563558b lea rcx,[rbp+0x27A0]
rdx = 0xF5E7AF8;  // 0x5635592 lea rdx,[0xF5E7AF8]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5635599 call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x563559f cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x56355b7 mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x56355be mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x56388AF;  // 0x56355c8 test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x56355d1 mov ecx,r8d
rcx = rcx & 3;  // 0x56355d4 and ecx,3
if (r8 >= 4) goto L_0x5638833;  // 0x56355d7 cmp r8,4
r9 = 0;  // 0x56355e1 xor r9d,r9d
goto L_0x5638885;  // 0x56355e4 jmp 0x5638885

// 0x56355e9..0x563565b: cached option-name id 0x129C9700 ("SkyboxParameters")
rcx = 0x129C9700;  // 0x56355e9 lea rcx,[0x129C9700]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x56355f0 call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C9700) != -1) goto L_0x55F4C21;  // 0x56355f5 cmp dword ptr [0x129C9700],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x5635602 lea rcx,[rbp+0x27A0]
rdx = 0xF54B708;  // 0x5635609 lea rdx,[0xF54B708]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5635610 call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x5635616 cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x563562e mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x5635635 mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x563894F;  // 0x563563f test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x5635648 mov ecx,r8d
rcx = rcx & 3;  // 0x563564b and ecx,3
if (r8 >= 4) goto L_0x56388D3;  // 0x563564e cmp r8,4
r9 = 0;  // 0x5635658 xor r9d,r9d
goto L_0x5638925;  // 0x563565b jmp 0x5638925

// 0x5635660..0x56356d2: cached option-name id 0x129C9710 ("MoonColor")
rcx = 0x129C9710;  // 0x5635660 lea rcx,[0x129C9710]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5635667 call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C9710) != -1) goto L_0x55F4C46;  // 0x563566c cmp dword ptr [0x129C9710],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x5635679 lea rcx,[rbp+0x27A0]
rdx = 0xF563A7E;  // 0x5635680 lea rdx,[0xF563A7E]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5635687 call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x563568d cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x56356a5 mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x56356ac mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x56389EF;  // 0x56356b6 test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x56356bf mov ecx,r8d
rcx = rcx & 3;  // 0x56356c2 and ecx,3
if (r8 >= 4) goto L_0x5638973;  // 0x56356c5 cmp r8,4
r9 = 0;  // 0x56356cf xor r9d,r9d
goto L_0x56389C5;  // 0x56356d2 jmp 0x56389C5

// 0x56356d7..0x5635749: cached option-name id 0x129C9720 ("SkyZenithColor")
rcx = 0x129C9720;  // 0x56356d7 lea rcx,[0x129C9720]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x56356de call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C9720) != -1) goto L_0x55F4C6B;  // 0x56356e3 cmp dword ptr [0x129C9720],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x56356f0 lea rcx,[rbp+0x27A0]
rdx = 0xF563B59;  // 0x56356f7 lea rdx,[0xF563B59]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x56356fe call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x5635704 cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x563571c mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x5635723 mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x5638A8F;  // 0x563572d test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x5635736 mov ecx,r8d
rcx = rcx & 3;  // 0x5635739 and ecx,3
if (r8 >= 4) goto L_0x5638A13;  // 0x563573c cmp r8,4
r9 = 0;  // 0x5635746 xor r9d,r9d
goto L_0x5638A65;  // 0x5635749 jmp 0x5638A65

// 0x563574e..0x56357c0: cached option-name id 0x129C9730 ("SkyHorizonColor")
rcx = 0x129C9730;  // 0x563574e lea rcx,[0x129C9730]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5635755 call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C9730) != -1) goto L_0x55F4C90;  // 0x563575a cmp dword ptr [0x129C9730],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x5635767 lea rcx,[rbp+0x27A0]
rdx = 0xF563A6B;  // 0x563576e lea rdx,[0xF563A6B]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5635775 call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x563577b cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5635793 mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x563579a mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x5638B2F;  // 0x56357a4 test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x56357ad mov ecx,r8d
rcx = rcx & 3;  // 0x56357b0 and ecx,3
if (r8 >= 4) goto L_0x5638AB3;  // 0x56357b3 cmp r8,4
r9 = 0;  // 0x56357bd xor r9d,r9d
goto L_0x5638B05;  // 0x56357c0 jmp 0x5638B05

// 0x56357c5..0x5635837: cached option-name id 0x129C9740 ("FogColor")
rcx = 0x129C9740;  // 0x56357c5 lea rcx,[0x129C9740]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x56357cc call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C9740) != -1) goto L_0x55F4CB5;  // 0x56357d1 cmp dword ptr [0x129C9740],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x56357de lea rcx,[rbp+0x27A0]
rdx = 0xF563B7E;  // 0x56357e5 lea rdx,[0xF563B7E]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x56357ec call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x56357f2 cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x563580a mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x5635811 mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x5638BCF;  // 0x563581b test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x5635824 mov ecx,r8d
rcx = rcx & 3;  // 0x5635827 and ecx,3
if (r8 >= 4) goto L_0x5638B53;  // 0x563582a cmp r8,4
r9 = 0;  // 0x5635834 xor r9d,r9d
goto L_0x5638BA5;  // 0x5635837 jmp 0x5638BA5

// 0x563583c..0x56358ae: cached option-name id 0x129C9750 ("FogAndDistanceControl")
rcx = 0x129C9750;  // 0x563583c lea rcx,[0x129C9750]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5635843 call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C9750) != -1) goto L_0x55F4CDA;  // 0x5635848 cmp dword ptr [0x129C9750],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x5635855 lea rcx,[rbp+0x27A0]
rdx = 0xF5A086D;  // 0x563585c lea rdx,[0xF5A086D]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5635863 call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x5635869 cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5635881 mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x5635888 mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x5638C6F;  // 0x5635892 test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x563589b mov ecx,r8d
rcx = rcx & 3;  // 0x563589e and ecx,3
if (r8 >= 4) goto L_0x5638BF3;  // 0x56358a1 cmp r8,4
r9 = 0;  // 0x56358ab xor r9d,r9d
goto L_0x5638C45;  // 0x56358ae jmp 0x5638C45

// 0x56358b3..0x5635925: cached option-name id 0x129C9760 ("FogSkyBlend")
rcx = 0x129C9760;  // 0x56358b3 lea rcx,[0x129C9760]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x56358ba call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C9760) != -1) goto L_0x55F4CFF;  // 0x56358bf cmp dword ptr [0x129C9760],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x56358cc lea rcx,[rbp+0x27A0]
rdx = 0xF5ED9DD;  // 0x56358d3 lea rdx,[0xF5ED9DD]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x56358da call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x56358e0 cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x56358f8 mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x56358ff mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x5638D0F;  // 0x5635909 test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x5635912 mov ecx,r8d
rcx = rcx & 3;  // 0x5635915 and ecx,3
if (r8 >= 4) goto L_0x5638C93;  // 0x5635918 cmp r8,4
r9 = 0;  // 0x5635922 xor r9d,r9d
goto L_0x5638CE5;  // 0x5635925 jmp 0x5638CE5

// 0x563592a..0x563599c: cached option-name id 0x129C9770 ("AtmosphericScattering")
rcx = 0x129C9770;  // 0x563592a lea rcx,[0x129C9770]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5635931 call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C9770) != -1) goto L_0x55F4D24;  // 0x5635936 cmp dword ptr [0x129C9770],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x5635943 lea rcx,[rbp+0x27A0]
rdx = 0xF5B4998;  // 0x563594a lea rdx,[0xF5B4998]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5635951 call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x5635957 cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x563596f mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x5635976 mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x5638DAF;  // 0x5635980 test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x5635989 mov ecx,r8d
rcx = rcx & 3;  // 0x563598c and ecx,3
if (r8 >= 4) goto L_0x5638D33;  // 0x563598f cmp r8,4
r9 = 0;  // 0x5635999 xor r9d,r9d
goto L_0x5638D85;  // 0x563599c jmp 0x5638D85

// 0x56359a1..0x5635a13: cached option-name id 0x129C9780 ("UndergroundFogColor")
rcx = 0x129C9780;  // 0x56359a1 lea rcx,[0x129C9780]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x56359a8 call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C9780) != -1) goto L_0x55F4D49;  // 0x56359ad cmp dword ptr [0x129C9780],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x56359ba lea rcx,[rbp+0x27A0]
rdx = 0xF563B73;  // 0x56359c1 lea rdx,[0xF563B73]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x56359c8 call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x56359ce cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x56359e6 mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x56359ed mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x5638E4F;  // 0x56359f7 test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x5635a00 mov ecx,r8d
rcx = rcx & 3;  // 0x5635a03 and ecx,3
if (r8 >= 4) goto L_0x5638DD3;  // 0x5635a06 cmp r8,4
r9 = 0;  // 0x5635a10 xor r9d,r9d
goto L_0x5638E25;  // 0x5635a13 jmp 0x5638E25

// 0x5635a18..0x5635a8a: cached option-name id 0x129C9790 ("CameraLightIntensity")
rcx = 0x129C9790;  // 0x5635a18 lea rcx,[0x129C9790]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5635a1f call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C9790) != -1) goto L_0x55F4D6E;  // 0x5635a24 cmp dword ptr [0x129C9790],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x5635a31 lea rcx,[rbp+0x27A0]
rdx = 0xF516113;  // 0x5635a38 lea rdx,[0xF516113]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5635a3f call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x5635a45 cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5635a5d mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x5635a64 mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x5638EEF;  // 0x5635a6e test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x5635a77 mov ecx,r8d
rcx = rcx & 3;  // 0x5635a7a and ecx,3
if (r8 >= 4) goto L_0x5638E73;  // 0x5635a7d cmp r8,4
r9 = 0;  // 0x5635a87 xor r9d,r9d
goto L_0x5638EC5;  // 0x5635a8a jmp 0x5638EC5

// 0x5635a8f..0x5635b01: cached option-name id 0x129C97A0 ("CameraAmbientContribution")
rcx = 0x129C97A0;  // 0x5635a8f lea rcx,[0x129C97A0]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5635a96 call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C97A0) != -1) goto L_0x55F4D93;  // 0x5635a9b cmp dword ptr [0x129C97A0],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x5635aa8 lea rcx,[rbp+0x27A0]
rdx = 0xF5854E5;  // 0x5635aaf lea rdx,[0xF5854E5]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5635ab6 call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x5635abc cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5635ad4 mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x5635adb mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x5638F8F;  // 0x5635ae5 test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x5635aee mov ecx,r8d
rcx = rcx & 3;  // 0x5635af1 and ecx,3
if (r8 >= 4) goto L_0x5638F13;  // 0x5635af4 cmp r8,4
r9 = 0;  // 0x5635afe xor r9d,r9d
goto L_0x5638F65;  // 0x5635b01 jmp 0x5638F65

// 0x5635b06..0x5635b78: cached option-name id 0x129C97B0 ("WorldOrigin")
rcx = 0x129C97B0;  // 0x5635b06 lea rcx,[0x129C97B0]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5635b0d call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C97B0) != -1) goto L_0x55F5EA8;  // 0x5635b12 cmp dword ptr [0x129C97B0],0xFFFFFFFF
rcx = (rbp + 0x2C00);  // 0x5635b1f lea rcx,[rbp+0x2C00]
rdx = 0xF592FF9;  // 0x5635b26 lea rdx,[0xF592FF9]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5635b2d call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x2C18)) < 0x10) { rax = (rbp + 0x2C00); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x2C00)); }  // 0x5635b33 cmp qword ptr [rbp+0x2C18],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x2C10));  // 0x5635b4b mov r8,[rbp+0x2C10]
rdx = 0xCBF29CE484222325ULL;  // 0x5635b52 mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x563902F;  // 0x5635b5c test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x5635b65 mov ecx,r8d
rcx = rcx & 3;  // 0x5635b68 and ecx,3
if (r8 >= 4) goto L_0x5638FB3;  // 0x5635b6b cmp r8,4
r9 = 0;  // 0x5635b75 xor r9d,r9d
goto L_0x5639005;  // 0x5635b78 jmp 0x5639005

// 0x5635b7d..0x5635bef: cached option-name id 0x129C97C0 ("BiomeBlendingMap")
rcx = 0x129C97C0;  // 0x5635b7d lea rcx,[0x129C97C0]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5635b84 call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C97C0) != -1) goto L_0x55F6B42;  // 0x5635b89 cmp dword ptr [0x129C97C0],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x5635b96 lea rcx,[rbp+0x27A0]
rdx = 0xF57E003;  // 0x5635b9d lea rdx,[0xF57E003]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5635ba4 call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x5635baa cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5635bc2 mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x5635bc9 mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x56390CF;  // 0x5635bd3 test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x5635bdc mov ecx,r8d
rcx = rcx & 3;  // 0x5635bdf and ecx,3
if (r8 >= 4) goto L_0x5639053;  // 0x5635be2 cmp r8,4
r9 = 0;  // 0x5635bec xor r9d,r9d
goto L_0x56390A5;  // 0x5635bef jmp 0x56390A5

// 0x5635bf4..0x5635c66: cached option-name id 0x129C97D0 ("VoxelBuffer")
rcx = 0x129C97D0;  // 0x5635bf4 lea rcx,[0x129C97D0]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5635bfb call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C97D0) != -1) goto L_0x55F6CF4;  // 0x5635c00 cmp dword ptr [0x129C97D0],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x5635c0d lea rcx,[rbp+0x27A0]
rdx = 0xF56EC95;  // 0x5635c14 lea rdx,[0xF56EC95]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5635c1b call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x5635c21 cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5635c39 mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x5635c40 mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x5639177;  // 0x5635c4a test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x5635c53 mov ecx,r8d
rcx = rcx & 3;  // 0x5635c56 and ecx,3
if (r8 >= 4) goto L_0x56390FB;  // 0x5635c59 cmp r8,4
r9 = 0;  // 0x5635c63 xor r9d,r9d
goto L_0x563914D;  // 0x5635c66 jmp 0x563914D

// 0x5635c6b..0x5635cdd: cached option-name id 0x129C97E0 ("GpuEntryBuffer")
rcx = 0x129C97E0;  // 0x5635c6b lea rcx,[0x129C97E0]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5635c72 call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C97E0) != -1) goto L_0x55F6D19;  // 0x5635c77 cmp dword ptr [0x129C97E0],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x5635c84 lea rcx,[rbp+0x27A0]
rdx = 0xF56EBCE;  // 0x5635c8b lea rdx,[0xF56EBCE]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5635c92 call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x5635c98 cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5635cb0 mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x5635cb7 mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x563921F;  // 0x5635cc1 test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x5635cca mov ecx,r8d
rcx = rcx & 3;  // 0x5635ccd and ecx,3
if (r8 >= 4) goto L_0x56391A3;  // 0x5635cd0 cmp r8,4
r9 = 0;  // 0x5635cda xor r9d,r9d
goto L_0x56391F5;  // 0x5635cdd jmp 0x56391F5

// 0x5635ce2..0x5635d54: cached option-name id 0x129C97F0 ("GpuEntryBufferCapacity")
rcx = 0x129C97F0;  // 0x5635ce2 lea rcx,[0x129C97F0]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5635ce9 call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C97F0) != -1) goto L_0x55F6D3E;  // 0x5635cee cmp dword ptr [0x129C97F0],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x5635cfb lea rcx,[rbp+0x27A0]
rdx = 0xF516F4C;  // 0x5635d02 lea rdx,[0xF516F4C]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5635d09 call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x5635d0f cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5635d27 mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x5635d2e mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x56392C7;  // 0x5635d38 test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x5635d41 mov ecx,r8d
rcx = rcx & 3;  // 0x5635d44 and ecx,3
if (r8 >= 4) goto L_0x563924B;  // 0x5635d47 cmp r8,4
r9 = 0;  // 0x5635d51 xor r9d,r9d
goto L_0x563929D;  // 0x5635d54 jmp 0x563929D

// 0x5635d59..0x5635dcb: cached option-name id 0x129C9800 ("SubPixelOffset")
rcx = 0x129C9800;  // 0x5635d59 lea rcx,[0x129C9800]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5635d60 call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C9800) != -1) goto L_0x55F7D61;  // 0x5635d65 cmp dword ptr [0x129C9800],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x5635d72 lea rcx,[rbp+0x27A0]
rdx = 0xF53C9A5;  // 0x5635d79 lea rdx,[0xF53C9A5]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5635d80 call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x5635d86 cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5635d9e mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x5635da5 mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x563936F;  // 0x5635daf test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x5635db8 mov ecx,r8d
rcx = rcx & 3;  // 0x5635dbb and ecx,3
if (r8 >= 4) goto L_0x56392F3;  // 0x5635dbe cmp r8,4
r9 = 0;  // 0x5635dc8 xor r9d,r9d
goto L_0x5639345;  // 0x5635dcb jmp 0x5639345

// 0x5635dd0..0x5635e42: cached option-name id 0x129C9810 ("WaterSurfaceEnabledAndExtinctionDistShift")
rcx = 0x129C9810;  // 0x5635dd0 lea rcx,[0x129C9810]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5635dd7 call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C9810) != -1) goto L_0x55F7E18;  // 0x5635ddc cmp dword ptr [0x129C9810],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x5635de9 lea rcx,[rbp+0x27A0]
rdx = 0xF53B832;  // 0x5635df0 lea rdx,[0xF53B832]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5635df7 call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x5635dfd cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5635e15 mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x5635e1c mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x5639417;  // 0x5635e26 test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x5635e2f mov ecx,r8d
rcx = rcx & 3;  // 0x5635e32 and ecx,3
if (r8 >= 4) goto L_0x563939B;  // 0x5635e35 cmp r8,4
r9 = 0;  // 0x5635e3f xor r9d,r9d
goto L_0x56393ED;  // 0x5635e42 jmp 0x56393ED

// 0x5635e47..0x5635eb9: cached option-name id 0x129C9820 ("WaterSurfaceParameters")
rcx = 0x129C9820;  // 0x5635e47 lea rcx,[0x129C9820]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5635e4e call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C9820) != -1) goto L_0x55F7E3D;  // 0x5635e53 cmp dword ptr [0x129C9820],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x5635e60 lea rcx,[rbp+0x27A0]
rdx = 0xF54B983;  // 0x5635e67 lea rdx,[0xF54B983]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5635e6e call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x5635e74 cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5635e8c mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x5635e93 mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x56394BF;  // 0x5635e9d test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x5635ea6 mov ecx,r8d
rcx = rcx & 3;  // 0x5635ea9 and ecx,3
if (r8 >= 4) goto L_0x5639443;  // 0x5635eac cmp r8,4
r9 = 0;  // 0x5635eb6 xor r9d,r9d
goto L_0x5639495;  // 0x5635eb9 jmp 0x5639495

// 0x5635ebe..0x5635f30: cached option-name id 0x129C9830 ("WaterSurfaceWaveParameters")
rcx = 0x129C9830;  // 0x5635ebe lea rcx,[0x129C9830]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5635ec5 call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C9830) != -1) goto L_0x55F7E62;  // 0x5635eca cmp dword ptr [0x129C9830],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x5635ed7 lea rcx,[rbp+0x27A0]
rdx = 0xF54B90E;  // 0x5635ede lea rdx,[0xF54B90E]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5635ee5 call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x5635eeb cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5635f03 mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x5635f0a mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x5639567;  // 0x5635f14 test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x5635f1d mov ecx,r8d
rcx = rcx & 3;  // 0x5635f20 and ecx,3
if (r8 >= 4) goto L_0x56394EB;  // 0x5635f23 cmp r8,4
r9 = 0;  // 0x5635f2d xor r9d,r9d
goto L_0x563953D;  // 0x5635f30 jmp 0x563953D

// 0x5635f35..0x5635fa7: cached option-name id 0x129C9840 ("WaterSurfaceOctaveParameters")
rcx = 0x129C9840;  // 0x5635f35 lea rcx,[0x129C9840]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5635f3c call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C9840) != -1) goto L_0x55F7E87;  // 0x5635f41 cmp dword ptr [0x129C9840],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x5635f4e lea rcx,[rbp+0x27A0]
rdx = 0xF54B8F1;  // 0x5635f55 lea rdx,[0xF54B8F1]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5635f5c call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x5635f62 cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5635f7a mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x5635f81 mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x563960F;  // 0x5635f8b test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x5635f94 mov ecx,r8d
rcx = rcx & 3;  // 0x5635f97 and ecx,3
if (r8 >= 4) goto L_0x5639593;  // 0x5635f9a cmp r8,4
r9 = 0;  // 0x5635fa4 xor r9d,r9d
goto L_0x56395E5;  // 0x5635fa7 jmp 0x56395E5

// 0x5635fac..0x563601e: cached option-name id 0x129C9850 ("SkySamplesConfig")
rcx = 0x129C9850;  // 0x5635fac lea rcx,[0x129C9850]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5635fb3 call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C9850) != -1) goto L_0x55F8053;  // 0x5635fb8 cmp dword ptr [0x129C9850],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x5635fc5 lea rcx,[rbp+0x27A0]
rdx = 0xF5B8501;  // 0x5635fcc lea rdx,[0xF5B8501]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5635fd3 call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x5635fd9 cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5635ff1 mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x5635ff8 mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x56396B7;  // 0x5636002 test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x563600b mov ecx,r8d
rcx = rcx & 3;  // 0x563600e and ecx,3
if (r8 >= 4) goto L_0x563963B;  // 0x5636011 cmp r8,4
r9 = 0;  // 0x563601b xor r9d,r9d
goto L_0x563968D;  // 0x563601e jmp 0x563968D

// 0x5636023..0x5636095: cached option-name id 0x129C9870 ("Time")
rcx = 0x129C9870;  // 0x5636023 lea rcx,[0x129C9870]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x563602a call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C9870) != -1) goto L_0x55F87C5;  // 0x563602f cmp dword ptr [0x129C9870],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x563603c lea rcx,[rbp+0x27A0]
rdx = 0xF5D0C35;  // 0x5636043 lea rdx,[0xF5D0C35]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x563604a call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x5636050 cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5636068 mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x563606f mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x563975F;  // 0x5636079 test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x5636082 mov ecx,r8d
rcx = rcx & 3;  // 0x5636085 and ecx,3
if (r8 >= 4) goto L_0x56396E3;  // 0x5636088 cmp r8,4
r9 = 0;  // 0x5636092 xor r9d,r9d
goto L_0x5639735;  // 0x5636095 jmp 0x5639735

// 0x563609a..0x563610c: cached option-name id 0x129C9880 ("DirectionalShadowModeAndCloudShadowToggleAndPointLightToggle")
rcx = 0x129C9880;  // 0x563609a lea rcx,[0x129C9880]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x56360a1 call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C9880) != -1) goto L_0x55F884D;  // 0x56360a6 cmp dword ptr [0x129C9880],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x56360b3 lea rcx,[rbp+0x27A0]
rdx = 0xF5DAA1B;  // 0x56360ba lea rdx,[0xF5DAA1B]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x56360c1 call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x56360c7 cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x56360df mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x56360e6 mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x5639807;  // 0x56360f0 test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x56360f9 mov ecx,r8d
rcx = rcx & 3;  // 0x56360fc and ecx,3
if (r8 >= 4) goto L_0x563978B;  // 0x56360ff cmp r8,4
r9 = 0;  // 0x5636109 xor r9d,r9d
goto L_0x56397DD;  // 0x563610c jmp 0x56397DD

// 0x5636111..0x5636183: cached option-name id 0x129C9890 ("VolumeScatteringEnabledAndPointLightVolumetricsEnabled")
rcx = 0x129C9890;  // 0x5636111 lea rcx,[0x129C9890]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5636118 call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C9890) != -1) goto L_0x55F8872;  // 0x563611d cmp dword ptr [0x129C9890],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x563612a lea rcx,[rbp+0x27A0]
rdx = 0xF5FA463;  // 0x5636131 lea rdx,[0xF5FA463]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5636138 call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x563613e cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5636156 mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x563615d mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x56398AF;  // 0x5636167 test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x5636170 mov ecx,r8d
rcx = rcx & 3;  // 0x5636173 and ecx,3
if (r8 >= 4) goto L_0x5639833;  // 0x5636176 cmp r8,4
r9 = 0;  // 0x5636180 xor r9d,r9d
goto L_0x5639885;  // 0x5636183 jmp 0x5639885

// 0x5636188..0x56361fa: cached option-name id 0x129C98A0 ("FirstPersonPlayerShadowsEnabledAndResolutionAndFilterWidthAn...")
rcx = 0x129C98A0;  // 0x5636188 lea rcx,[0x129C98A0]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x563618f call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C98A0) != -1) goto L_0x55F8897;  // 0x5636194 cmp dword ptr [0x129C98A0],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x56361a1 lea rcx,[rbp+0x27A0]
rdx = 0xF54F4B3;  // 0x56361a8 lea rdx,[0xF54F4B3]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x56361af call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x56361b5 cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x56361cd mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x56361d4 mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x5639957;  // 0x56361de test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x56361e7 mov ecx,r8d
rcx = rcx & 3;  // 0x56361ea and ecx,3
if (r8 >= 4) goto L_0x56398DB;  // 0x56361ed cmp r8,4
r9 = 0;  // 0x56361f7 xor r9d,r9d
goto L_0x563992D;  // 0x56361fa jmp 0x563992D

// 0x56361ff..0x5636271: cached option-name id 0x129C98B0 ("QuantizationParameters")
rcx = 0x129C98B0;  // 0x56361ff lea rcx,[0x129C98B0]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5636206 call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C98B0) != -1) goto L_0x55F88BC;  // 0x563620b cmp dword ptr [0x129C98B0],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x5636218 lea rcx,[rbp+0x27A0]
rdx = 0xF54B813;  // 0x563621f lea rdx,[0xF54B813]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5636226 call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x563622c cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5636244 mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x563624b mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x56399FF;  // 0x5636255 test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x563625e mov ecx,r8d
rcx = rcx & 3;  // 0x5636261 and ecx,3
if (r8 >= 4) goto L_0x5639983;  // 0x5636264 cmp r8,4
r9 = 0;  // 0x563626e xor r9d,r9d
goto L_0x56399D5;  // 0x5636271 jmp 0x56399D5

// 0x5636276..0x56362e8: cached option-name id 0x129C98C0 ("SceneNearFar")
rcx = 0x129C98C0;  // 0x5636276 lea rcx,[0x129C98C0]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x563627d call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C98C0) != -1) goto L_0x55F89DB;  // 0x5636282 cmp dword ptr [0x129C98C0],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x563628f lea rcx,[rbp+0x27A0]
rdx = 0xF571A9A;  // 0x5636296 lea rdx,[0xF571A9A]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x563629d call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x56362a3 cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x56362bb mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x56362c2 mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x5639AA7;  // 0x56362cc test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x56362d5 mov ecx,r8d
rcx = rcx & 3;  // 0x56362d8 and ecx,3
if (r8 >= 4) goto L_0x5639A2B;  // 0x56362db cmp r8,4
r9 = 0;  // 0x56362e5 xor r9d,r9d
goto L_0x5639A7D;  // 0x56362e8 jmp 0x5639A7D

// 0x56362ed..0x563635f: cached option-name id 0x129C98D0 ("RenderChunkFogAlpha")
rcx = 0x129C98D0;  // 0x56362ed lea rcx,[0x129C98D0]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x56362f4 call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C98D0) != -1) goto L_0x55F8B0E;  // 0x56362f9 cmp dword ptr [0x129C98D0],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x5636306 lea rcx,[rbp+0x27A0]
rdx = 0xF60E1A3;  // 0x563630d lea rdx,[0xF60E1A3]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5636314 call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x563631a cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5636332 mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x5636339 mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x5639B56;  // 0x5636343 test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x563634c mov ecx,r8d
rcx = rcx & 3;  // 0x563634f and ecx,3
if (r8 >= 4) goto L_0x5639ADA;  // 0x5636352 cmp r8,4
r9 = 0;  // 0x563635c xor r9d,r9d
goto L_0x5639B2C;  // 0x563635f jmp 0x5639B2C

// 0x5636364..0x56363d6: cached option-name id 0x129C98E0 ("ManhattanDistAttenuationEnabled")
rcx = 0x129C98E0;  // 0x5636364 lea rcx,[0x129C98E0]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x563636b call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C98E0) != -1) goto L_0x55F8B85;  // 0x5636370 cmp dword ptr [0x129C98E0],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x563637d lea rcx,[rbp+0x27A0]
rdx = 0xF5FA538;  // 0x5636384 lea rdx,[0xF5FA538]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x563638b call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x5636391 cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x56363a9 mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x56363b0 mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x5639C05;  // 0x56363ba test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x56363c3 mov ecx,r8d
rcx = rcx & 3;  // 0x56363c6 and ecx,3
if (r8 >= 4) goto L_0x5639B89;  // 0x56363c9 cmp r8,4
r9 = 0;  // 0x56363d3 xor r9d,r9d
goto L_0x5639BDB;  // 0x56363d6 jmp 0x5639BDB

// 0x56363db..0x563644d: cached option-name id 0x129C98F0 ("PointLightAttenuationWindowEnabled")
rcx = 0x129C98F0;  // 0x56363db lea rcx,[0x129C98F0]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x56363e2 call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C98F0) != -1) goto L_0x55F8C13;  // 0x56363e7 cmp dword ptr [0x129C98F0],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x56363f4 lea rcx,[rbp+0x27A0]
rdx = 0xF5FA1A2;  // 0x56363fb lea rdx,[0xF5FA1A2]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5636402 call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x5636408 cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5636420 mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x5636427 mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x5639CB4;  // 0x5636431 test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x563643a mov ecx,r8d
rcx = rcx & 3;  // 0x563643d and ecx,3
if (r8 >= 4) goto L_0x5639C38;  // 0x5636440 cmp r8,4
r9 = 0;  // 0x563644a xor r9d,r9d
goto L_0x5639C8A;  // 0x563644d jmp 0x5639C8A

// 0x5636452..0x56364c4: cached option-name id 0x129C9900 ("PointLightAttenuationWindow")
rcx = 0x129C9900;  // 0x5636452 lea rcx,[0x129C9900]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5636459 call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C9900) != -1) goto L_0x55F8CA1;  // 0x563645e cmp dword ptr [0x129C9900],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x563646b lea rcx,[rbp+0x27A0]
rdx = 0xF522351;  // 0x5636472 lea rdx,[0xF522351]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5636479 call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x563647f cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5636497 mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x563649e mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x5639D63;  // 0x56364a8 test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x56364b1 mov ecx,r8d
rcx = rcx & 3;  // 0x56364b4 and ecx,3
if (r8 >= 4) goto L_0x5639CE7;  // 0x56364b7 cmp r8,4
r9 = 0;  // 0x56364c1 xor r9d,r9d
goto L_0x5639D39;  // 0x56364c4 jmp 0x5639D39

// 0x56364c9..0x563653b: cached option-name id 0x129C9910 ("DirectionalLightSourceWorldSpaceDirection")
rcx = 0x129C9910;  // 0x56364c9 lea rcx,[0x129C9910]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x56364d0 call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C9910) != -1) goto L_0x55F8E38;  // 0x56364d5 cmp dword ptr [0x129C9910],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x56364e2 lea rcx,[rbp+0x27A0]
rdx = 0xF58A86B;  // 0x56364e9 lea rdx,[0xF58A86B]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x56364f0 call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x56364f6 cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x563650e mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x5636515 mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x5639E12;  // 0x563651f test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x5636528 mov ecx,r8d
rcx = rcx & 3;  // 0x563652b and ecx,3
if (r8 >= 4) goto L_0x5639D96;  // 0x563652e cmp r8,4
r9 = 0;  // 0x5636538 xor r9d,r9d
goto L_0x5639DE8;  // 0x563653b jmp 0x5639DE8

// 0x5636540..0x56365b2: cached option-name id 0x129C9920 ("DirectionalLightSourceDiffuseColorAndIlluminance")
rcx = 0x129C9920;  // 0x5636540 lea rcx,[0x129C9920]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5636547 call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C9920) != -1) goto L_0x55F8E5D;  // 0x563654c cmp dword ptr [0x129C9920],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x5636559 lea rcx,[rbp+0x27A0]
rdx = 0xF5E7B88;  // 0x5636560 lea rdx,[0xF5E7B88]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5636567 call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x563656d cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5636585 mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x563658c mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x5639EC1;  // 0x5636596 test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x563659f mov ecx,r8d
rcx = rcx & 3;  // 0x56365a2 and ecx,3
if (r8 >= 4) goto L_0x5639E45;  // 0x56365a5 cmp r8,4
r9 = 0;  // 0x56365af xor r9d,r9d
goto L_0x5639E97;  // 0x56365b2 jmp 0x5639E97

// 0x56365b7..0x5636629: cached option-name id 0x129C9930 ("DirectionalLightSourceShadowDirection")
rcx = 0x129C9930;  // 0x56365b7 lea rcx,[0x129C9930]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x56365be call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C9930) != -1) goto L_0x55F8E82;  // 0x56365c3 cmp dword ptr [0x129C9930],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x56365d0 lea rcx,[rbp+0x27A0]
rdx = 0xF58A612;  // 0x56365d7 lea rdx,[0xF58A612]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x56365de call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x56365e4 cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x56365fc mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x5636603 mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x5639F70;  // 0x563660d test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x5636616 mov ecx,r8d
rcx = rcx & 3;  // 0x5636619 and ecx,3
if (r8 >= 4) goto L_0x5639EF4;  // 0x563661c cmp r8,4
r9 = 0;  // 0x5636626 xor r9d,r9d
goto L_0x5639F46;  // 0x5636629 jmp 0x5639F46

// 0x563662e..0x56366a0: cached option-name id 0x129C9980 ("BiomeBlendingParameters")
rcx = 0x129C9980;  // 0x563662e lea rcx,[0x129C9980]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x5636635 call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C9980) != -1) goto L_0x55F984A;  // 0x563663a cmp dword ptr [0x129C9980],0xFFFFFFFF
rcx = (rbp + 0x27A0);  // 0x5636647 lea rcx,[rbp+0x27A0]
rdx = 0xF54B8C6;  // 0x563664e lea rdx,[0xF54B8C6]
boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x5636655 call 0x79580
if (*reinterpret_cast<uintptr_t*>((rbp + 0x27B8)) < 0x10) { rax = (rbp + 0x27A0); } else { rax = *reinterpret_cast<uintptr_t*>((rbp + 0x27A0)); }  // 0x563665b cmp qword ptr [rbp+0x27B8],0x10
r8 = *reinterpret_cast<uintptr_t*>((rbp + 0x27B0));  // 0x5636673 mov r8,[rbp+0x27B0]
rdx = 0xCBF29CE484222325ULL;  // 0x563667a mov rdx,0xCBF29CE484222325
if (r8 == 0) goto L_0x563A01F;  // 0x5636684 test r8,r8
rcx = static_cast<uint32_t>(r8);  // 0x563668d mov ecx,r8d
rcx = rcx & 3;  // 0x5636690 and ecx,3
if (r8 >= 4) goto L_0x5639FA3;  // 0x5636693 cmp r8,4
r9 = 0;  // 0x563669d xor r9d,r9d
goto L_0x5639FF5;  // 0x56366a0 jmp 0x5639FF5

// 0x56366a5..0x56366b8: cached option-name id 0x129C9990 (chunk tail)
rcx = 0x129C9990;  // 0x56366a5 lea rcx,[0x129C9990]
boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0x56366ac call 0xE938CB0
if (*reinterpret_cast<int32_t*>(0x129C9990) != -1) goto L_0x55F986F;  // 0x56366b1 cmp dword ptr [0x129C9990],0xFFFFFFFF
goto L_0x56366BE;  // 0x56366b8 jne 0x55F986F

// Out-of-chunk continuations (targets in other chunks of sub_55f1450).
L_0x55F22F9:
L_0x55F3BD9:
L_0x55F3C56:
L_0x55F3CE0:
L_0x55F3E20:
L_0x55F4AF1:
L_0x55F4B68:
L_0x55F4B8D:
L_0x55F4BB2:
L_0x55F4BD7:
L_0x55F4BFC:
L_0x55F4C21:
L_0x55F4C46:
L_0x55F4C6B:
L_0x55F4C90:
L_0x55F4CB5:
L_0x55F4CDA:
L_0x55F4CFF:
L_0x55F4D24:
L_0x55F4D49:
L_0x55F4D6E:
L_0x55F4D93:
L_0x55F5EA8:
L_0x55F6B42:
L_0x55F6CF4:
L_0x55F6D19:
L_0x55F6D3E:
L_0x55F7D61:
L_0x55F7E18:
L_0x55F7E3D:
L_0x55F7E62:
L_0x55F7E87:
L_0x55F8053:
L_0x55F87C5:
L_0x55F884D:
L_0x55F8872:
L_0x55F8897:
L_0x55F88BC:
L_0x55F89DB:
L_0x55F8B0E:
L_0x55F8B85:
L_0x55F8C13:
L_0x55F8CA1:
L_0x55F8E38:
L_0x55F8E5D:
L_0x55F8E82:
L_0x55F984A:
L_0x55F986F:
L_0x55FEA6C:
L_0x55FEA98:
L_0x55FCECC:
L_0x55FCEF8:
L_0x55FD027:
L_0x55FD036:
L_0x55FEBC7:
L_0x55FEBD6:
L_0x560B35D:
L_0x560B825:
L_0x560CA3B:
L_0x560E18B:
L_0x56104A3:
L_0x5610646:
L_0x56107DE:
L_0x5610976:
L_0x5610B03:
L_0x5610C9B:
L_0x5610E28:
L_0x5611B7F:
L_0x5634BC2:
L_0x56366BE:
L_0x5638293:
L_0x56382E5:
L_0x563830F:
L_0x5638333:
L_0x5638385:
L_0x56383AF:
L_0x56383D3:
L_0x5638425:
L_0x563844F:
L_0x5638473:
L_0x56384C5:
L_0x56384EF:
L_0x5638513:
L_0x5638565:
L_0x563858F:
L_0x56385B3:
L_0x5638605:
L_0x563862F:
L_0x5638653:
L_0x56386A5:
L_0x56386CF:
L_0x56386F3:
L_0x5638745:
L_0x563876F:
L_0x5638793:
L_0x56387E5:
L_0x563880F:
L_0x5638833:
L_0x5638885:
L_0x56388AF:
L_0x56388D3:
L_0x5638925:
L_0x563894F:
L_0x5638973:
L_0x56389C5:
L_0x56389EF:
L_0x5638A13:
L_0x5638A65:
L_0x5638A8F:
L_0x5638AB3:
L_0x5638B05:
L_0x5638B2F:
L_0x5638B53:
L_0x5638BA5:
L_0x5638BCF:
L_0x5638BF3:
L_0x5638C45:
L_0x5638C6F:
L_0x5638C93:
L_0x5638CE5:
L_0x5638D0F:
L_0x5638D33:
L_0x5638D85:
L_0x5638DAF:
L_0x5638DD3:
L_0x5638E25:
L_0x5638E4F:
L_0x5638E73:
L_0x5638EC5:
L_0x5638EEF:
L_0x5638F13:
L_0x5638F65:
L_0x5638F8F:
L_0x5638FB3:
L_0x5639005:
L_0x563902F:
L_0x5639053:
L_0x56390A5:
L_0x56390CF:
L_0x56390FB:
L_0x563914D:
L_0x5639177:
L_0x56391A3:
L_0x56391F5:
L_0x563921F:
L_0x563924B:
L_0x563929D:
L_0x56392C7:
L_0x56392F3:
L_0x5639345:
L_0x563936F:
L_0x563939B:
L_0x56393ED:
L_0x5639417:
L_0x5639443:
L_0x5639495:
L_0x56394BF:
L_0x56394EB:
L_0x563953D:
L_0x5639567:
L_0x5639593:
L_0x56395E5:
L_0x563960F:
L_0x563963B:
L_0x563968D:
L_0x56396B7:
L_0x56396E3:
L_0x5639735:
L_0x563975F:
L_0x563978B:
L_0x56397DD:
L_0x5639807:
L_0x5639833:
L_0x5639885:
L_0x56398AF:
L_0x56398DB:
L_0x563992D:
L_0x5639957:
L_0x5639983:
L_0x56399D5:
L_0x56399FF:
L_0x5639A2B:
L_0x5639A7D:
L_0x5639AA7:
L_0x5639ADA:
L_0x5639B2C:
L_0x5639B56:
L_0x5639B89:
L_0x5639BDB:
L_0x5639C05:
L_0x5639C38:
L_0x5639C8A:
L_0x5639CB4:
L_0x5639CE7:
L_0x5639D39:
L_0x5639D63:
L_0x5639D96:
L_0x5639DE8:
L_0x5639E12:
L_0x5639E45:
L_0x5639E97:
L_0x5639EC1:
L_0x5639EF4:
L_0x5639F46:
L_0x5639F70:
L_0x5639FA3:
L_0x5639FF5:
L_0x563A01F:

    s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi;
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
}

} // namespace passes
} // namespace native

// Verbatim log of every call instruction in [0x5634edd, 0x56366be) (rdis dis output):
#if 0
0x5634ef8  call qword ptr [0xF99FFA0]
0x5634f0e  call qword ptr [0xF99FFA0]
0x5634f2f  call qword ptr [0xF99FFA0]
0x5634f45  call qword ptr [0xF99FFA0]
0x5634f66  call 0x56B67F0
0x5634f92  call qword ptr [0xF99FFA0]
0x5634fa8  call qword ptr [0xF99FFA0]
0x563500a  call 0x9BC830
0x5635018  call 0x9BC830
0x5635029  call 0x9BC830
0x5635037  call 0x9BC830
0x563504a  call 0x9BC830
0x5635058  call 0x9BC830
0x5635069  call 0x9BC830
0x5635077  call 0x9BC830
0x5635088  call 0x9BC830
0x5635098  call 0x9BC830
0x56350a8  call 0x9BC830
0x56350b8  call 0x9BC830
0x56350c8  call 0x9BC830
0x56350d8  call 0x9BC830
0x56350e8  call 0x9BC830
0x56350f8  call 0x9BC830
0x5635108  call 0x9BC830
0x5635118  call 0x9BC830
0x5635128  call 0x9BC830
0x5635138  call 0x9BC830
0x563514a  call 0xE938CB0
0x563516a  call 0x79580
0x56351c1  call 0xE938CB0
0x56351e1  call 0x79580
0x5635238  call 0xE938CB0
0x5635258  call 0x79580
0x56352af  call 0xE938CB0
0x56352cf  call 0x79580
0x5635326  call 0xE938CB0
0x5635346  call 0x79580
0x563539d  call 0xE938CB0
0x56353bd  call 0x79580
0x5635414  call 0xE938CB0
0x5635434  call 0x79580
0x563548b  call 0xE938CB0
0x56354ab  call 0x79580
0x5635502  call 0xE938CB0
0x5635522  call 0x79580
0x5635579  call 0xE938CB0
0x5635599  call 0x79580
0x56355f0  call 0xE938CB0
0x5635610  call 0x79580
0x5635667  call 0xE938CB0
0x5635687  call 0x79580
0x56356de  call 0xE938CB0
0x56356fe  call 0x79580
0x5635755  call 0xE938CB0
0x5635775  call 0x79580
0x56357cc  call 0xE938CB0
0x56357ec  call 0x79580
0x5635843  call 0xE938CB0
0x5635863  call 0x79580
0x56358ba  call 0xE938CB0
0x56358da  call 0x79580
0x5635931  call 0xE938CB0
0x5635951  call 0x79580
0x56359a8  call 0xE938CB0
0x56359c8  call 0x79580
0x5635a1f  call 0xE938CB0
0x5635a3f  call 0x79580
0x5635a96  call 0xE938CB0
0x5635ab6  call 0x79580
0x5635b0d  call 0xE938CB0
0x5635b2d  call 0x79580
0x5635b84  call 0xE938CB0
0x5635ba4  call 0x79580
0x5635bfb  call 0xE938CB0
0x5635c1b  call 0x79580
0x5635c72  call 0xE938CB0
0x5635c92  call 0x79580
0x5635ce9  call 0xE938CB0
0x5635d09  call 0x79580
0x5635d60  call 0xE938CB0
0x5635d80  call 0x79580
0x5635dd7  call 0xE938CB0
0x5635df7  call 0x79580
0x5635e4e  call 0xE938CB0
0x5635e6e  call 0x79580
0x5635ec5  call 0xE938CB0
0x5635ee5  call 0x79580
0x5635f3c  call 0xE938CB0
0x5635f5c  call 0x79580
0x5635fb3  call 0xE938CB0
0x5635fd3  call 0x79580
0x563602a  call 0xE938CB0
0x563604a  call 0x79580
0x56360a1  call 0xE938CB0
0x56360c1  call 0x79580
0x5636118  call 0xE938CB0
0x5636138  call 0x79580
0x563618f  call 0xE938CB0
0x56361af  call 0x79580
0x5636206  call 0xE938CB0
0x5636226  call 0x79580
0x563627d  call 0xE938CB0
0x563629d  call 0x79580
0x56362f4  call 0xE938CB0
0x5636314  call 0x79580
0x563636b  call 0xE938CB0
0x563638b  call 0x79580
0x56363e2  call 0xE938CB0
0x5636402  call 0x79580
0x5636459  call 0xE938CB0
0x5636479  call 0x79580
0x56364d0  call 0xE938CB0
0x56364f0  call 0x79580
0x5636547  call 0xE938CB0
0x5636567  call 0x79580
0x56365be  call 0xE938CB0
0x56365de  call 0x79580
0x5636635  call 0xE938CB0
0x5636655  call 0x79580
0x56366ac  call 0xE938CB0
#endif
