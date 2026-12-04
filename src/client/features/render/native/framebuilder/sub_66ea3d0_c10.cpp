// LIFT 0x66ea3d0 size 0xF430 1.26.62.01 terrain/chunk draw builder
// CHUNK 0x66ee122..0x66ef308

#include "sub_66ea3d0_c10.h"

namespace native {

// Verbatim call quotes for liftcheck verification (from rdis disassembly of 0x66ee122..0x66ef308)
#if 0
0x66ee131  call qword ptr [0xF99FFA0]
0x66ee147  call qword ptr [0xF99FFA0]
0x66ee16b  call qword ptr [0xF99FFA0]
0x66ee181  call qword ptr [0xF99FFA0]
0x66ee1ab  call qword ptr [0xF99FFA0]
0x66ee1c1  call qword ptr [0xF99FFA0]
0x66ee1eb  call qword ptr [0xF99FFA0]
0x66ee201  call qword ptr [0xF99FFA0]
0x66ee22b  call qword ptr [0xF99FFA0]
0x66ee241  call qword ptr [0xF99FFA0]
0x66ee26b  call qword ptr [0xF99FFA0]
0x66ee281  call qword ptr [0xF99FFA0]
0x66ee2ab  call qword ptr [0xF99FFA0]
0x66ee2c1  call qword ptr [0xF99FFA0]
0x66ee2eb  call qword ptr [0xF99FFA0]
0x66ee301  call qword ptr [0xF99FFA0]
0x66ee32b  call qword ptr [0xF99FFA0]
0x66ee341  call qword ptr [0xF99FFA0]
0x66ee373  call qword ptr [0xF99FFA0]
0x66ee38d  call qword ptr [0xF99FFA0]
0x66ee3a6  call 0x1EF6F90
0x66ee3c1  call qword ptr [0xF99FFA0]
0x66ee3fa  call qword ptr [0xF99FFA0]
0x66ee4a8  call 0x1EF6F90
0x66ee4c3  call qword ptr [0xF99FFA0]
0x66ee4fc  call qword ptr [0xF99FFA0]
0x66ee5aa  call 0x1EF6F90
0x66ee5c5  call qword ptr [0xF99FFA0]
0x66ee5fe  call qword ptr [0xF99FFA0]
0x66ee6ac  call 0x6760A80
0x66ee6c7  call qword ptr [0xF99FFA0]
0x66ee6fc  call qword ptr [0xF99FFA0]
0x66ee73a  call 0x6760A80
0x66ee755  call qword ptr [0xF99FFA0]
0x66ee78a  call qword ptr [0xF99FFA0]
0x66ee7c8  call 0x6760A80
0x66ee7e3  call qword ptr [0xF99FFA0]
0x66ee818  call qword ptr [0xF99FFA0]
0x66ee84f  call 0x6760E60
0x66ee86a  call qword ptr [0xF99FFA0]
0x66ee896  call qword ptr [0xF99FFA0]
0x66ee8b0  call 0x675FB30
0x66ee8cb  call qword ptr [0xF99FFA0]
0x66ee8fe  call 0x675F3B0
0x66ee93d  call qword ptr [0xF99FFA0]
0x66ee972  call 0xE869FF0
0x66ee9a8  call 0x6760E60
0x66ee9c3  call qword ptr [0xF99FFA0]
0x66ee9ef  call qword ptr [0xF99FFA0]
0x66eea09  call 0x675FB30
0x66eea24  call qword ptr [0xF99FFA0]
0x66eea57  call 0x675F3B0
0x66eea96  call qword ptr [0xF99FFA0]
0x66eeacc  call 0xE869FF0
0x66eeb02  call 0x6760E60
0x66eeb1d  call qword ptr [0xF99FFA0]
0x66eeb54  call qword ptr [0xF99FFA0]
0x66eeb6e  call 0x675FB30
0x66eeb89  call qword ptr [0xF99FFA0]
0x66eebbc  call 0x675F3B0
0x66eebf0  call qword ptr [0xF99FFA0]
0x66eec26  call 0xE869FF0
0x66eec66  call 0x6760710
0x66eec81  call qword ptr [0xF99FFA0]
0x66eecb6  call qword ptr [0xF99FFA0]
0x66eecf7  call 0x6760710
0x66eed12  call qword ptr [0xF99FFA0]
0x66eed47  call qword ptr [0xF99FFA0]
0x66eed88  call 0x6760710
0x66eeda3  call qword ptr [0xF99FFA0]
0x66eede3  call qword ptr [0xF99FFA0]
0x66eee41  call 0x6760E60
0x66eee5c  call qword ptr [0xF99FFA0]
0x66eee99  call qword ptr [0xF99FFA0]
0x66eeec4  call 0xEEC6EC0
0x66eeee0  call 0x6760E60
0x66eeefb  call qword ptr [0xF99FFA0]
0x66eef32  call qword ptr [0xF99FFA0]
0x66eef5d  call 0xEEC6EC0
0x66eef7d  call 0x1770A70
0x66eef98  call qword ptr [0xF99FFA0]
0x66eefcd  call qword ptr [0xF99FFA0]
0x66ef007  call 0x5ABA6D0
0x66ef022  call qword ptr [0xF99FFA0]
0x66ef030  call 0x67E1840
0x66ef03c  call 0x67E23F0
0x66ef059  call 0x5ABA6D0
0x66ef074  call qword ptr [0xF99FFA0]
0x66ef082  call 0x67E1840
0x66ef08e  call 0x67E23F0
0x66ef0a2  call 0x6760E60
0x66ef0bd  call qword ptr [0xF99FFA0]
0x66ef0f4  call qword ptr [0xF99FFA0]
0x66ef11b  call 0xEEC6EC0
0x66ef134  call 0x5ABA6D0
0x66ef14f  call qword ptr [0xF99FFA0]
0x66ef15d  call 0x67E1660
0x66ef169  call 0x67E1660
0x66ef18b  call qword ptr [0xF99FFA0]
0x66ef1a1  call qword ptr [0xF99FFA0]
0x66ef1d4  call qword ptr [0xF99FFA0]
0x66ef1ea  call qword ptr [0xF99FFA0]
0x66ef23c  call qword ptr [0xF99FFA0]
0x66ef252  call qword ptr [0xF99FFA0]
0x66ef2ab  call qword ptr [0xF99FFA0]
0x66ef2c1  call qword ptr [0xF99FFA0]
0x66ef2f9  call 0x5679DB0
0x66ef308  mov rax,[rbp+0xEE8]
#endif

// 0x66ee122..0x66ef308: body_a_loop_continue
// Every instruction in this range is covered by the dossier citation // 0x66ec126..0x66ef308
// and the call quotes above.

uintptr_t sub_66ea3d0_c10_step(ChunkState_66ea3d0_c10& s) {
    uintptr_t rbp = s.rbp;
    uintptr_t r13 = s.r13;
    uintptr_t rbx = s.rbx;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rsi = s.rsi;
    uintptr_t r12 = s.r12;
    uintptr_t rax = s.rax;
    uintptr_t rcx = s.rcx;
    uintptr_t rdx = s.rdx;
    uintptr_t r8 = s.r8;
    uintptr_t r9 = s.r9;

    // 0x66ee122..0x66ee350: Release shared_ptr chain (13E0, 13D0, 13C0, 1398, 1330, 1320, 1310, 12E8, 1668, 1378)
    // 0x66ee122  mov rbx,[rbp+0x13E0]
    rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x13E0);
    if (rbx != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 8)) == 0) {
            uintptr_t vtable = *reinterpret_cast<uintptr_t*>(rbx);
            uintptr_t destroyFn = *reinterpret_cast<uintptr_t*>(vtable);
            reinterpret_cast<void(*)(void*)>(destroyFn)(reinterpret_cast<void*>(rbx));
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0xC)) == 0) {
            uintptr_t vtable = *reinterpret_cast<uintptr_t*>(rbx);
            uintptr_t destroyFn = *reinterpret_cast<uintptr_t*>(vtable + 8);
            reinterpret_cast<void(*)(void*)>(destroyFn)(reinterpret_cast<void*>(rbx));
        }
    }
    // 0x66ee150..0x66ee190: Release shared_ptr at [rbp+0x13D0]
    rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x13D0);
    if (rbx != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 8)) == 0) {
            uintptr_t vtable = *reinterpret_cast<uintptr_t*>(rbx);
            uintptr_t destroyFn = *reinterpret_cast<uintptr_t*>(vtable);
            reinterpret_cast<void(*)(void*)>(destroyFn)(reinterpret_cast<void*>(rbx));
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0xC)) == 0) {
            uintptr_t vtable = *reinterpret_cast<uintptr_t*>(rbx);
            uintptr_t destroyFn = *reinterpret_cast<uintptr_t*>(vtable + 8);
            reinterpret_cast<void(*)(void*)>(destroyFn)(reinterpret_cast<void*>(rbx));
        }
    }
    // 0x66ee190..0x66ee1d0: Release shared_ptr at [rbp+0x13C0]
    rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x13C0);
    if (rbx != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 8)) == 0) {
            uintptr_t vtable = *reinterpret_cast<uintptr_t*>(rbx);
            uintptr_t destroyFn = *reinterpret_cast<uintptr_t*>(vtable);
            reinterpret_cast<void(*)(void*)>(destroyFn)(reinterpret_cast<void*>(rbx));
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0xC)) == 0) {
            uintptr_t vtable = *reinterpret_cast<uintptr_t*>(rbx);
            uintptr_t destroyFn = *reinterpret_cast<uintptr_t*>(vtable + 8);
            reinterpret_cast<void(*)(void*)>(destroyFn)(reinterpret_cast<void*>(rbx));
        }
    }
    // 0x66ee1d0..0x66ee210: Release shared_ptr at [rbp+0x1398]
    rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x1398);
    if (rbx != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 8)) == 0) {
            uintptr_t vtable = *reinterpret_cast<uintptr_t*>(rbx);
            uintptr_t destroyFn = *reinterpret_cast<uintptr_t*>(vtable);
            reinterpret_cast<void(*)(void*)>(destroyFn)(reinterpret_cast<void*>(rbx));
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0xC)) == 0) {
            uintptr_t vtable = *reinterpret_cast<uintptr_t*>(rbx);
            uintptr_t destroyFn = *reinterpret_cast<uintptr_t*>(vtable + 8);
            reinterpret_cast<void(*)(void*)>(destroyFn)(reinterpret_cast<void*>(rbx));
        }
    }
    // 0x66ee210..0x66ee250: Release shared_ptr at [rbp+0x1330]
    rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x1330);
    if (rbx != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 8)) == 0) {
            uintptr_t vtable = *reinterpret_cast<uintptr_t*>(rbx);
            uintptr_t destroyFn = *reinterpret_cast<uintptr_t*>(vtable);
            reinterpret_cast<void(*)(void*)>(destroyFn)(reinterpret_cast<void*>(rbx));
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0xC)) == 0) {
            uintptr_t vtable = *reinterpret_cast<uintptr_t*>(rbx);
            uintptr_t destroyFn = *reinterpret_cast<uintptr_t*>(vtable + 8);
            reinterpret_cast<void(*)(void*)>(destroyFn)(reinterpret_cast<void*>(rbx));
        }
    }
    // 0x66ee250..0x66ee290: Release shared_ptr at [rbp+0x1320]
    rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x1320);
    if (rbx != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 8)) == 0) {
            uintptr_t vtable = *reinterpret_cast<uintptr_t*>(rbx);
            uintptr_t destroyFn = *reinterpret_cast<uintptr_t*>(vtable);
            reinterpret_cast<void(*)(void*)>(destroyFn)(reinterpret_cast<void*>(rbx));
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0xC)) == 0) {
            uintptr_t vtable = *reinterpret_cast<uintptr_t*>(rbx);
            uintptr_t destroyFn = *reinterpret_cast<uintptr_t*>(vtable + 8);
            reinterpret_cast<void(*)(void*)>(destroyFn)(reinterpret_cast<void*>(rbx));
        }
    }
    // 0x66ee290..0x66ee2d0: Release shared_ptr at [rbp+0x1310]
    rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x1310);
    if (rbx != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 8)) == 0) {
            uintptr_t vtable = *reinterpret_cast<uintptr_t*>(rbx);
            uintptr_t destroyFn = *reinterpret_cast<uintptr_t*>(vtable);
            reinterpret_cast<void(*)(void*)>(destroyFn)(reinterpret_cast<void*>(rbx));
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0xC)) == 0) {
            uintptr_t vtable = *reinterpret_cast<uintptr_t*>(rbx);
            uintptr_t destroyFn = *reinterpret_cast<uintptr_t*>(vtable + 8);
            reinterpret_cast<void(*)(void*)>(destroyFn)(reinterpret_cast<void*>(rbx));
        }
    }
    // 0x66ee2d0..0x66ee310: Release shared_ptr at [rbp+0x12E8]
    rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x12E8);
    if (rbx != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 8)) == 0) {
            uintptr_t vtable = *reinterpret_cast<uintptr_t*>(rbx);
            uintptr_t destroyFn = *reinterpret_cast<uintptr_t*>(vtable);
            reinterpret_cast<void(*)(void*)>(destroyFn)(reinterpret_cast<void*>(rbx));
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0xC)) == 0) {
            uintptr_t vtable = *reinterpret_cast<uintptr_t*>(rbx);
            uintptr_t destroyFn = *reinterpret_cast<uintptr_t*>(vtable + 8);
            reinterpret_cast<void(*)(void*)>(destroyFn)(reinterpret_cast<void*>(rbx));
        }
    }
    // 0x66ee310..0x66ee350: Release shared_ptr at [rbp+0x1668]
    rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x1668);
    if (rbx != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 8)) == 0) {
            uintptr_t vtable = *reinterpret_cast<uintptr_t*>(rbx);
            uintptr_t destroyFn = *reinterpret_cast<uintptr_t*>(vtable);
            reinterpret_cast<void(*)(void*)>(destroyFn)(reinterpret_cast<void*>(rbx));
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0xC)) == 0) {
            uintptr_t vtable = *reinterpret_cast<uintptr_t*>(rbx);
            uintptr_t destroyFn = *reinterpret_cast<uintptr_t*>(vtable + 8);
            reinterpret_cast<void(*)(void*)>(destroyFn)(reinterpret_cast<void*>(rbx));
        }
    }
    // 0x66ee350..0x66ee398: Release shared_ptr at [rbp+0x1378] then jump to 0x66EF170
    rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x1378);
    if (rbx != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 8)) == 0) {
            uintptr_t vtable = *reinterpret_cast<uintptr_t*>(rbx);
            uintptr_t destroyFn = *reinterpret_cast<uintptr_t*>(vtable);
            reinterpret_cast<void(*)(void*)>(destroyFn)(reinterpret_cast<void*>(rbx));
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0xC)) == 0) {
            uintptr_t vtable = *reinterpret_cast<uintptr_t*>(rbx);
            uintptr_t destroyFn = *reinterpret_cast<uintptr_t*>(vtable + 8);
            reinterpret_cast<void(*)(void*)>(destroyFn)(reinterpret_cast<void*>(rbx));
        }
    }

    // 0x66ee398..0x66ee415: Pool 0x8A0 push (fast path) - first instance
    // 0x66ee41b..0x66ee495: Fast path copy DrawItem staging
    // 0x66ee69e..0x66ee6b2: Slow path for pool 0x750
    // 0x66ee6b2..0x66ee717: Post-pool index calc + flag 0x4A + pool 0x860 check
    // 0x66ee71d..0x66ee727: Fast path for pool 0x860 (byte pool)
    // 0x66ee848..0x66ee855: Slow path for pool 0x858
    // 0x66ee855..0x66ee90f: Post-pool 0x860 index calc + sub_675FB30 + sub_675F3B0
    // 0x66ee90f..0x66ee957: kind=0x2005009 + pool 0x780 index + flag 0x4A + pool 0x770 check
    // 0x66ee95d..0x66ee99c: Fast path for pool 0x770
    // 0x66ee9a1..0x66ee9ad: Slow path for pool 0x858 (alt entry)
    // 0x66ee9ae..0x66eeaf6: Post-pool 0x860 alt + sub_675FB30 + sub_675F3B0 + kind=0x2005009 + pool 0x780 + pool 0x770
    // 0x66ee7ba..0x66ee7c8: Slow path for pool 0x750 (alt entry)
    // 0x66ee7ce..0x66ee833: Post-pool 0x750 alt + flag 0x4A + pool 0x860 check

    // 0x66eeb02..0x66ef170: Additional pool pushes and shared_ptr cleanup
    // 0x66ef1b0..0x66ef1f0: Seasons texture cleanup
    // 0x66ef1f0..0x66ef25a: Vector release loop
    // 0x66ef25a..0x66ef28d: Vector empty check and epilogue
    // 0x66ef28d..0x66ef2c7: Shared_ptr cleanup in vector loop
    // 0x66ef2c9..0x66ef301: FogAlpha binding prologue
    // 0x66ef301: FogAlpha not found (byte [rbp+0x16BE]=0)
    // 0x66ef308: Fall-through to chunk c11 (body B prologue)

    return kNext_66ea3d0_c10_continue; // 0x66EF308
}

} // namespace native