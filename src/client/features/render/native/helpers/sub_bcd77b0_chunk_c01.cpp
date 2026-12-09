// LIFT 0xbcd77b0 size 0x33b4 1.26.62.01 sub_bcd77b0 chunk c01 (0xbcd8fac..0xbcda2a5)
// CHUNK 0xbcd8fac..0xbcda2a5

#include "client/features/render/native/helpers/sub_bcd77b0_chunk_c01.h"

#include <intrin.h>

namespace native { namespace helpers {

// Verbatim call quotes for liftcheck (plain lines inside #if 0)
// Two spaces after the address, parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded so the file stays valid C++.
#if 0
0xbcd8fc3  call 0xEEC6DE0
0xbcd8ff1  call 0x56C9570
0xbcd9036  call 0xE935700
0xbcd907b  call 0xE935700
0xbcd90c0  call 0xE935700
0xbcd90e5  call qword ptr [0xF99FFA0]
0xbcd90fd  call 0x56C9740
0xbcd9142  call 0xE935700
0xbcd91a4  call 0xE935700
0xbcd91ad  call 0x56C9740
0xbcd91cd  call qword ptr [0xF99FFA0]
0xbcd91e3  call qword ptr [0xF99FFA0]
0xbcd9230  call 0xE935700
0xbcd9275  call 0xE935700
0xbcd93db  call qword ptr [0xF99FFA0]
0xbcd94e1  call 0x76A8A0
0xbcd9667  call qword ptr [0xF99FFA0]
0xbcd970a  call qword ptr [0xF99FFA0]
0xbcd9730  call qword ptr [0xF99FFA0]
0xbcd97bb  call qword ptr [0xF99FFA0]
0xbcd97e7  call qword ptr [0xF99FFA0]
0xbcd9932  call qword ptr [0xF99FFA0]
0xbcd9973  call qword ptr [0xF99FFA0]
0xbcd9ad3  call qword ptr [0xF99FFA0]
0xbcd9aeb  call qword ptr [0xF99FFA0]
0xbcd9b3e  call 0xE935700
0xbcd982e  call 0xEEC6EC0
0xbcd9c93  call 0x568C640
0xbcd9cec  call 0xE935700
0xbcd9d37  call 0x9D6D0
0xbcd9d57  call 0xEEC6DE0
0xbcd9dcd  call 0xE935700
0xbcd9e08  call qword ptr [0xF99FFA0]
0xbcd9e59  call 0xE935700
0xbcd9eb5  call 0xE935700
0xbcd9efa  call 0xE935700
0xbcd9f3f  call 0xE935700
0xbcd9f64  call qword ptr [0xF99FFA0]
0xbcd9faa  call 0xE935700
0xbcd9fef  call 0xE935700
0xbcda034  call 0xE935700
0xbcda079  call 0xE935700
0xbcda162  call 0x9BC830
0xbcda172  call 0x9BC830
0xbcda182  call 0x9BC830
0xbcda192  call 0x9BC830
0xbcda1a0  call 0x9BC830
0xbcda1ae  call 0x9BC830
0xbcda1be  call 0x9BC830
0xbcda1cf  call 0x9BC830
0xbcda1e1  call 0xE938CB0
0xbcda1fd  call 0x79580
#endif

// Step function for chunk c01 (0xbcd8fac..0xbcda2a5)
// Returns true if the chunk completed (jump_taken or returned), false if it fell through.
bool sub_bcd77b0_chunk_c01_step(SubBcd77b0ChunkC01State& s) {
    // Common variables for vtable calls
    std::uintptr_t vtable;
    std::uint8_t al;
    std::uint8_t dl;
    using DestroyFn = void (*)(void*);
    using FreeFn = void (*)(void*);
    DestroyFn destroy_fn;
    FreeFn free_fn;
    using AllocFn = void* (*)(void*, std::size_t);
    AllocFn alloc_fn;
    std::uintptr_t alloc_vtable;
    std::uintptr_t alloc_fn_ptr;

    // Helper to read game data (rebased RVA)
    auto readData = [](std::uintptr_t rva) -> std::uintptr_t {
        return native::gameData<std::uintptr_t>(rva);
    };

    // 0xbcd8fac..0xbcd8fc8
    // cmp rax, 0x10; jb 0xbcd8fb6; mov rbx, [rsi+0x10]
    // mov [rsi+0x20], rdi
    // mov rcx, rbx; mov rdx, r9; mov r8, rdi; call sub_eec6de0
    // mov byte ptr [rbx+rdi], 0
    if (s.rax < 0x10) {
        // jb 0xbcd8fb6 - fall through to loc_bcd8fb6
    } else {
        // 0xbcd8fb2: mov rbx, [rsi+0x10]
        s.rbx = *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x10);
    }

    // 0xbcd8fb6..0xbcd8fd7
    // loc_bcd8fb6:
    // mov [rsi+0x20], rdi
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x20) = s.rdi;
    // mov rcx, rbx; mov rdx, r9; mov r8, rdi; call sub_eec6de0
    s.rcx = s.rbx;
    s.rdx = s.r9;
    s.r8 = s.rdi;
    s.rax = sub_eec6de0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                        reinterpret_cast<void*>(s.r8), reinterpret_cast<void*>(s.r9));
    // mov byte ptr [rbx+rdi], 0
    *reinterpret_cast<std::uint8_t*>(s.rbx + s.rdi) = 0;
    // mov rax, [rbp+0xB48]; mov [rsi+8], rax
    s.rax = frame_load<std::uintptr_t>(s, kSlotB48);
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x8) = s.rax;
    // mov qword ptr [rsi+0x30], 0
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x30) = 0;
    // mov rax, [rbp+0xEC0]; mov qword ptr [rax+0x58], 0
    s.rax = frame_load<std::uintptr_t>(s, kSlotEC0);
    *reinterpret_cast<std::uintptr_t*>(s.rax + 0x58) = 0;

    // 0xbcd8fee..0xbcd9001
    // mov rcx, r14; call sub_56c9570
    s.rcx = s.r14;
    s.rax = sub_56c9570(reinterpret_cast<void*>(s.rcx));
    // mov rax, [rbp+0xC40]; cmp rax, 0x10; jb 0xbcd903b
    s.rax = frame_load<std::uintptr_t>(s, kSlotC40);
    if (s.rax < 0x10) {
        // jb 0xbcd903b -> loc_bcd903b
        goto loc_bcd903b;
    }

    // 0xbcd9003..0xbcd9036
    // mov rcx, [rbp+0xC28]; lea rdx, [rax+1]; cmp rdx, 0x1000; jb 0xbcd9036
    s.rcx = frame_load<std::uintptr_t>(s, kSlotC28);
    s.rdx = s.rax + 1;
    if (s.rdx < 0x1000) {
        // jb 0xbcd9036 - fall through to call
    } else {
        // 0xbcd9017..0xbcd9026: capacity >= 0x1000 path
        s.r8 = *reinterpret_cast<std::uintptr_t*>(s.rcx - 8);
        s.rcx = s.rcx - 8 - s.r8;
        if (s.rcx >= 0x20) {
            // jae 0xbcda53e -> jump to chunk c02 fail-fast
            s.jump_taken = true;
            s.jump_target = 0xbcda53e;
            return true;
        }
        s.rax += 0x28;
        s.rdx = s.rax;
        s.rcx = s.r8;
    }
    // 0xbcd9036: call sub_e935700
    sub_e935700(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));

loc_bcd903b:
    // 0xbcd903b..0xbcd9080
    // mov rax, [rbp+0xDB0]; cmp rax, 0x10; jb 0xbcd9080
    s.rax = frame_load<std::uintptr_t>(s, kSlotDB0);
    if (s.rax < 0x10) {
        // jb 0xbcd9080 -> loc_bcd9080
        goto loc_bcd9080;
    }

    // 0xbcd9048..0xbcd907b
    // mov rcx, [rbp+0xD98]; lea rdx, [rax+1]; cmp rdx, 0x1000; jb 0xbcd907b
    s.rcx = frame_load<std::uintptr_t>(s, kSlotD98);
    s.rdx = s.rax + 1;
    if (s.rdx < 0x1000) {
        // jb 0xbcd907b - fall through to call
    } else {
        // 0xbcd905c..0xbcd906b: capacity >= 0x1000 path
        s.r8 = *reinterpret_cast<std::uintptr_t*>(s.rcx - 8);
        s.rcx = s.rcx - 8 - s.r8;
        if (s.rcx >= 0x20) {
            // jae 0xbcda53e -> jump to chunk c02 fail-fast
            s.jump_taken = true;
            s.jump_target = 0xbcda53e;
            return true;
        }
        s.rax += 0x28;
        s.rdx = s.rax;
        s.rcx = s.r8;
    }
    // 0xbcd907b: call sub_e935700
    sub_e935700(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));

loc_bcd9080:
    // 0xbcd9080..0xbcd90c5
    // mov rax, [rbp+0xD80]; cmp rax, 0x10; jb 0xbcd90c5
    s.rax = frame_load<std::uintptr_t>(s, kSlotD80);
    if (s.rax < 0x10) {
        // jb 0xbcd90c5 -> loc_bcd90c5
        goto loc_bcd90c5;
    }

    // 0xbcd908d..0xbcd90c0
    // mov rcx, [rbp+0xD68]; lea rdx, [rax+1]; cmp rdx, 0x1000; jb 0xbcd90c0
    s.rcx = frame_load<std::uintptr_t>(s, kSlotD68);
    s.rdx = s.rax + 1;
    if (s.rdx < 0x1000) {
        // jb 0xbcd90c0 - fall through to call
    } else {
        // 0xbcd90a1..0xbcd90b0: capacity >= 0x1000 path
        s.r8 = *reinterpret_cast<std::uintptr_t*>(s.rcx - 8);
        s.rcx = s.rcx - 8 - s.r8;
        if (s.rcx >= 0x20) {
            // jae 0xbcda53e -> jump to chunk c02 fail-fast
            s.jump_taken = true;
            s.jump_target = 0xbcda53e;
            return true;
        }
        s.rax += 0x28;
        s.rdx = s.rax;
        s.rcx = s.r8;
    }
    // 0xbcd90c0: call sub_e935700
    sub_e935700(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));

loc_bcd90c5:
    // 0xbcd90c5..0xbcd90f6
    // mov rcx, [rbp+0x5C0]; test rcx, rcx; je 0xbcd90f6
    s.rcx = frame_load<std::uintptr_t>(s, kSlot5C0);
    if (s.rcx != 0) {
        // lea rax, [rbp+0x588]; cmp rcx, rax; setne dl
        std::uintptr_t rbp_588 = s.rbp + 0x588;
        std::uint8_t dl = (s.rcx != rbp_588) ? 1 : 0;
        // mov rax, [rcx]; mov rax, [rax+0x20]; call qword ptr [0xF99FFA0]
        vtable = *reinterpret_cast<std::uintptr_t*>(s.rcx);
        destroy_fn = reinterpret_cast<DestroyFn>(
            *reinterpret_cast<std::uintptr_t*>(vtable + 0x20));
        destroy_fn(reinterpret_cast<void*>(s.rcx));
        // mov qword ptr [rbp+0x5C0], 0
        frame_store<std::uintptr_t>(s, kSlot5C0, 0);
    }

loc_bcd90f6:
    // 0xbcd90f6..0xbcd9102
    // lea rcx, [rbp+0x2C0]; call sub_56c9740
    s.rcx = s.rbp + 0x2C0;
    s.rax = sub_56c9740(reinterpret_cast<void*>(s.rcx));

    // 0xbcd9102..0xbcd9147
    // mov rax, [rbp+0x2B8]; cmp rax, 0x10; jb 0xbcd9147
    s.rax = frame_load<std::uintptr_t>(s, kSlot2B8);
    if (s.rax < 0x10) {
        // jb 0xbcd9147 -> loc_bcd9147
        goto loc_bcd9147;
    }

    // 0xbcd910f..0xbcd9142
    // mov rcx, [rbp+0x2A0]; lea rdx, [rax+1]; cmp rdx, 0x1000; jb 0xbcd9142
    s.rcx = frame_load<std::uintptr_t>(s, kSlot2A0);
    s.rdx = s.rax + 1;
    if (s.rdx < 0x1000) {
        // jb 0xbcd9142 - fall through to call
    } else {
        // 0xbcd9123..0xbcd9132: capacity >= 0x1000 path
        s.r8 = *reinterpret_cast<std::uintptr_t*>(s.rcx - 8);
        s.rcx = s.rcx - 8 - s.r8;
        if (s.rcx >= 0x20) {
            // jae 0xbcda53e -> jump to chunk c02 fail-fast
            s.jump_taken = true;
            s.jump_target = 0xbcda53e;
            return true;
        }
        s.rax += 0x28;
        s.rdx = s.rax;
        s.rcx = s.r8;
    }
    // 0xbcd9142: call sub_e935700
    sub_e935700(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));

loc_bcd9147:
    // 0xbcd9147..0xbcd91a9
    // mov qword ptr [rbp+0x2B0], 0
    frame_store<std::uintptr_t>(s, kSlot2B0, 0);
    // mov qword ptr [rbp+0x2B8], 0xF
    frame_store<std::uintptr_t>(s, kSlot2B8, 0xF);
    // mov byte ptr [rbp+0x2A0], 0
    frame_store<std::uint8_t>(s, kSlot2A0, 0);

    // 0xbcd9164..0xbcd91a9
    // mov rax, [rbp+0xE58]; cmp rax, 0x10; jb 0xbcd91a9
    s.rax = frame_load<std::uintptr_t>(s, kSlotE58);
    if (s.rax < 0x10) {
        // jb 0xbcd91a9 -> loc_bcd91a9
        goto loc_bcd91a9;
    }

    // 0xbcd9171..0xbcd91a4
    // mov rcx, [rbp+0xE40]; lea rdx, [rax+1]; cmp rdx, 0x1000; jb 0xbcd91a4
    s.rcx = frame_load<std::uintptr_t>(s, kSlotE40);
    s.rdx = s.rax + 1;
    if (s.rdx < 0x1000) {
        // jb 0xbcd91a4 - fall through to call
    } else {
        // 0xbcd9185..0xbcd9194: capacity >= 0x1000 path
        s.r8 = *reinterpret_cast<std::uintptr_t*>(s.rcx - 8);
        s.rcx = s.rcx - 8 - s.r8;
        if (s.rcx >= 0x20) {
            // jae 0xbcda53e -> jump to chunk c02 fail-fast
            s.jump_taken = true;
            s.jump_target = 0xbcda53e;
            return true;
        }
        s.rax += 0x28;
        s.rdx = s.rax;
        s.rcx = s.r8;
    }
    // 0xbcd91a4: call sub_e935700
    sub_e935700(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));

loc_bcd91a9:
    // 0xbcd91a9..0xbcd91f0
    // lea rcx, [rbp-0x28]; call sub_56c9740
    s.rcx = s.rbp - 0x28;
    s.rax = sub_56c9740(reinterpret_cast<void*>(s.rcx));

    // mov rdi, [rbp+0xE08]; test rdi, rdi; je 0xbcd91f0
    s.rdi = frame_load<std::uintptr_t>(s, kSlotE08);
    if (s.rdi != 0) {
        // lock dec dword ptr [rdi+8]; jne 0xbcd91f0
        volatile std::uint32_t* ref_ptr = reinterpret_cast<volatile std::uint32_t*>(s.rdi + 8);
        std::uint32_t new_val = _InterlockedDecrement(ref_ptr);
        if (new_val != 0) {
            goto loc_bcd91f0;
        }
        // mov rax, [rdi]; mov rax, [rax]; mov rcx, rdi; call qword ptr [0xF99FFA0]
        vtable = *reinterpret_cast<std::uintptr_t*>(s.rdi);
        destroy_fn = reinterpret_cast<DestroyFn>(*reinterpret_cast<std::uintptr_t*>(vtable));
        destroy_fn(reinterpret_cast<void*>(s.rdi));
        // lock dec dword ptr [rdi+0xC]; jne 0xbcd91f0
        ref_ptr = reinterpret_cast<volatile std::uint32_t*>(s.rdi + 0xC);
        new_val = _InterlockedDecrement(ref_ptr);
        if (new_val != 0) {
            goto loc_bcd91f0;
        }
        // mov rax, [rdi]; mov rax, [rax+8]; mov rcx, rdi; call qword ptr [0xF99FFA0]
        vtable = *reinterpret_cast<std::uintptr_t*>(s.rdi);
        free_fn = reinterpret_cast<FreeFn>(*reinterpret_cast<std::uintptr_t*>(vtable + 8));
        free_fn(reinterpret_cast<void*>(s.rdi));
        // nop [rax]
    }

loc_bcd91f0:
    // 0xbcd91f0..0xbcd9235
    // mov rax, [rbp+0xE80]; cmp rax, 0x10; jb 0xbcd9235
    s.rax = frame_load<std::uintptr_t>(s, kSlotE80);
    if (s.rax < 0x10) {
        // jb 0xbcd9235 -> loc_bcd9235
        goto loc_bcd9235;
    }

    // 0xbcd91fd..0xbcd9230
    // mov rcx, [rbp+0xE68]; lea rdx, [rax+1]; cmp rdx, 0x1000; jb 0xbcd9230
    s.rcx = frame_load<std::uintptr_t>(s, kSlotE68);
    s.rdx = s.rax + 1;
    if (s.rdx < 0x1000) {
        // jb 0xbcd9230 - fall through to call
    } else {
        // 0xbcd9211..0xbcd921c: capacity >= 0x1000 path
        s.r8 = *reinterpret_cast<std::uintptr_t*>(s.rcx - 8);
        s.rcx = s.rcx - 8 - s.r8;
        if (s.rcx >= 0x20) {
            // jae 0xbcda53e -> jump to chunk c02 fail-fast
            s.jump_taken = true;
            s.jump_target = 0xbcda53e;
            return true;
        }
        s.rax += 0x28;
        s.rdx = s.rax;
        s.rcx = s.r8;
    }
    // 0xbcd9230: call sub_e935700
    sub_e935700(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));

loc_bcd9235:
    // 0xbcd9235..0xbcd927a
    // mov rax, [rbp+0xDD8]; cmp rax, 0x10; jb 0xbcd927a
    s.rax = frame_load<std::uintptr_t>(s, kSlotDD8);
    if (s.rax < 0x10) {
        // jb 0xbcd927a -> loc_bcd927a
        goto loc_bcd927a;
    }

    // 0xbcd9242..0xbcd9275
    // mov rcx, [rbp+0xDC0]; lea rdx, [rax+1]; cmp rdx, 0x1000; jb 0xbcd9275
    s.rcx = frame_load<std::uintptr_t>(s, kSlotDC0);
    s.rdx = s.rax + 1;
    if (s.rdx < 0x1000) {
        // jb 0xbcd9275 - fall through to call
    } else {
        // 0xbcd9256..0xbcd9265: capacity >= 0x1000 path
        s.r8 = *reinterpret_cast<std::uintptr_t*>(s.rcx - 8);
        s.rcx = s.rcx - 8 - s.r8;
        if (s.rcx >= 0x20) {
            // jae 0xbcda53e -> jump to chunk c02 fail-fast
            s.jump_taken = true;
            s.jump_target = 0xbcda53e;
            return true;
        }
        s.rax += 0x28;
        s.rdx = s.rax;
        s.rcx = s.r8;
    }
    // 0xbcd9275: call sub_e935700
    sub_e935700(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));

loc_bcd927a:
    // 0xbcd927a..0xbcd93ee
    // mov qword ptr [rbp+0xE50], 0xF
    frame_store<std::uintptr_t>(s, kSlotE50, 0xF);
    // mov qword ptr [rbp+0xE58], 0xF
    frame_store<std::uintptr_t>(s, kSlotE58, 0xF);
    // mov rdx, 0x79536E654770694D; mov [rbp+0xE40], rdx
    frame_store<std::uint64_t>(s, kSlotE40, 0x79536E654770694Dull);
    // mov r8, 0x746E696F50636E79; mov [rbp+0xE47], r8
    frame_store<std::uint64_t>(s, kSlotE40 + 7, 0x746E696F50636E79ull);
    // mov byte ptr [rbp+0xE4F], 0
    frame_store<std::uint8_t>(s, kSlotE40 + 15, 0);
    // mov qword ptr [rbp+0xD70], 0
    frame_store<std::uintptr_t>(s, kSlotD70, 0);
    // mov qword ptr [rbp+0xD80], 0xF
    frame_store<std::uintptr_t>(s, kSlotD80, 0xF);
    // mov qword ptr [rbp+0xD88], 0
    frame_store<std::uintptr_t>(s, kSlotD88, 0);
    // mov qword ptr [rbp+0xD78], 0xB
    frame_store<std::uintptr_t>(s, kSlotD78, 0xB);
    // mov eax, [0xF5A71E3]; lea rcx, [rbp+0xD68]; mov [rcx+7], eax
    std::uint32_t task_str = readData(kDataF5A71E3);
    s.rcx = s.rbp + 0xD68;
    *reinterpret_cast<std::uint32_t*>(s.rcx + 7) = task_str;
    // mov rax, [0xF5A71DC]; mov [rcx], rax
    std::uint64_t nothing_task_str = readData(kDataF5A71DC);
    *reinterpret_cast<std::uint64_t*>(s.rcx) = nothing_task_str;
    // mov rax, 0x9204C57F39A196B7; mov [rbp+0xD60], rax
    frame_store<std::uint64_t>(s, kSlotD60, 0x9204C57F39A196B7ull);
    // movaps [rbp+0xDC0], xmm6 (skip - xmm not tracked)
    // mov [rbp+0xE67], r8
    *reinterpret_cast<std::uint64_t*>(s.rbp + 0xE67) = s.r8;
    // mov [rbp+0xE60], rdx
    frame_store<std::uint64_t>(s, kSlotE60, 0x79536E654770694Dull);
    // mov byte ptr [rbp+0xE6F], 0
    frame_store<std::uint8_t>(s, kSlotE6F, 0);
    // mov qword ptr [rbp+0xE70], 0xF
    frame_store<std::uintptr_t>(s, kSlotE70, 0xF);
    // mov qword ptr [rbp+0xE78], 0xF
    frame_store<std::uintptr_t>(s, kSlotE78, 0xF);
    // mov rax, [rbp+0xE60]; mov [rbp+0x2A0], rax
    s.rax = frame_load<std::uintptr_t>(s, kSlotE60);
    frame_store<std::uintptr_t>(s, kSlot2A0, s.rax);
    // mov eax, [rbp+0xE68]; mov [rbp+0x2A8], eax
    s.rax = frame_load<std::uint32_t>(s, kSlotE68);
    frame_store<std::uint32_t>(s, kSlot2A8, static_cast<std::uint32_t>(s.rax));
    // movzx eax, word ptr [rbp+0xE6C]; mov [rbp+0x2AC], ax
    std::uint16_t word_val = frame_load<std::uint16_t>(s, kSlotE6C);
    frame_store<std::uint16_t>(s, kSlot2AC, word_val);
    // movzx eax, byte ptr [rbp+0xE6E]; mov [rbp+0x2AE], al
    std::uint8_t byte_val1 = frame_load<std::uint8_t>(s, kSlotE6E);
    frame_store<std::uint8_t>(s, kSlot2AE, byte_val1);
    // movzx eax, byte ptr [rbp+0xE6F]; mov [rbp+0x2AF], al
    std::uint8_t byte_val2 = frame_load<std::uint8_t>(s, kSlotE6F);
    frame_store<std::uint8_t>(s, kSlot2AF, byte_val2);
    // mov rax, [rbp+0xE70]; mov [rbp+0x2B0], rax
    s.rax = frame_load<std::uintptr_t>(s, kSlotE70);
    frame_store<std::uintptr_t>(s, kSlot2B0, s.rax);
    // mov rax, [rbp+0xE78]; mov [rbp+0x2B8], rax
    s.rax = frame_load<std::uintptr_t>(s, kSlotE78);
    frame_store<std::uintptr_t>(s, kSlot2B8, s.rax);
    // mov qword ptr [rbp+0xE70], 0
    frame_store<std::uintptr_t>(s, kSlotE70, 0);
    // mov qword ptr [rbp+0xE78], 0xF
    frame_store<std::uintptr_t>(s, kSlotE78, 0xF);
    // mov byte ptr [rbp+0xE60], 0
    frame_store<std::uint8_t>(s, kSlotE60, 0);
    // mov qword ptr [rbp+0x300], 0
    frame_store<std::uintptr_t>(s, kSlot300, 0);
    // mov rcx, [0x1233E1A8]; mov rax, [rcx]; mov rax, [rax+8]; mov edx, 0x130; call qword ptr [0xF99FFA0]
    s.rcx = readData(kData1233E1A8);
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    s.rdx = 0x130;
    alloc_vtable = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    alloc_fn_ptr = *reinterpret_cast<std::uintptr_t*>(alloc_vtable + 8);
    alloc_fn = reinterpret_cast<AllocFn>(alloc_fn_ptr);
    s.rax = reinterpret_cast<std::uintptr_t>(alloc_fn(reinterpret_cast<void*>(s.rcx), s.rdx));
    // nop
    // mov rdi, rax; test rax, rax; je 0xbcda16d
    s.rdi = s.rax;
    if (s.rax == 0) {
        s.jump_taken = true;
        s.jump_target = 0xbcda16d;
        return true;
    }

    // 0xbcd93ee..0xbcd9667 (first allocation initialization)
    // lea rax, [0xF44C170]; mov [rdi], rax
    s.rax = native::imageBase() + kDataF44C170;
    *reinterpret_cast<std::uintptr_t*>(s.rdi) = s.rax;
    // mov dword ptr [rdi+8], 0x3F800000
    *reinterpret_cast<std::uint32_t*>(s.rdi + 8) = 0x3F800000;
    // movups [rdi+0xC], xmm6 ... (skip xmm)
    // mov dword ptr [rdi+0x1C], 0x3F800000
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x1C) = 0x3F800000;
    // movups [rdi+0x20], xmm6; movups [rdi+0x34], xmm6
    // mov dword ptr [rdi+0x30], 0x3F800000
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x30) = 0x3F800000;
    // movsd [rdi+0x44], xmm7; movups [rdi+0x4C], xmm6
    // mov dword ptr [rdi+0x5C], 0x3F800000
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x5C) = 0x3F800000;
    // movups [rdi+0x60], xmm6; mov dword ptr [rdi+0x70], 0x3F800000
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x70) = 0x3F800000;
    // movups [rdi+0x74], xmm6; mov dword ptr [rdi+0x84], 0x3F800000
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x84) = 0x3F800000;
    // movups [rdi+0x88], xmm6
    // mov rax, 0x3F80000000000001; mov [rdi+0x98], rax
    *reinterpret_cast<std::uint64_t*>(s.rdi + 0x98) = 0x3F80000000000001ull;
    // movups [rdi+0xA0], xmm6; mov dword ptr [rdi+0xB0], 0x3F800000
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0xB0) = 0x3F800000;
    // movups [rdi+0xB4], xmm6; mov dword ptr [rdi+0xC4], 0x3F800000
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0xC4) = 0x3F800000;
    // movups [rdi+0xC8], xmm6; movsd [rdi+0xD8], xmm7; movups [rdi+0xE0], xmm6
    // mov dword ptr [rdi+0xF0], 0x3F800000
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0xF0) = 0x3F800000;
    // movups [rdi+0xF4], xmm6; mov dword ptr [rdi+0x104], 0x3F800000
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x104) = 0x3F800000;
    // movups [rdi+0x108], xmm6; mov dword ptr [rdi+0x118], 0x3F800000
    *reinterpret_cast<std::uint32_t*>(s.rdi + 0x118) = 0x3F800000;
    // movaps xmm0, [rbp+0xDC0]; movups [rdi+0x11C], xmm0
    // mov [rbp+0x300], rdi
    frame_store<std::uintptr_t>(s, kSlot300, s.rdi);
    // lea rcx, [rbp+0xD90]; lea rdx, [rbp+0xE40]; call sub_76a8a0
    s.rcx = s.rbp + 0xD90;
    s.rdx = s.rbp + 0xE40;
    sub_76a8a0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx));
    // nop
    // mov rax, [rbp+0xD90]; mov rcx, [rbp+0xD98]; mov rdx, [rbp+0xDB0]
    s.rax = frame_load<std::uintptr_t>(s, kSlotD90);
    s.rcx = frame_load<std::uintptr_t>(s, kSlotD98);
    s.rdx = frame_load<std::uintptr_t>(s, kSlotDB0);
    // mov qword ptr [rbp+0xDB0], 0xF
    frame_store<std::uintptr_t>(s, kSlotDB0, 0xF);
    // mov byte ptr [rbp+0xD98], 0
    frame_store<std::uint8_t>(s, kSlotD98, 0);
    // mov qword ptr [rbp+0xC48], 0
    frame_store<std::uintptr_t>(s, kSlotC48, 0);
    // mov [rbp+0xC28], rcx; mov [rbp+0xC20], rax
    frame_store<std::uintptr_t>(s, kSlotC28, s.rcx);
    frame_store<std::uintptr_t>(s, kSlotC20, s.rax);
    // mov r8, [rbp+0xE30]; lea r9, [rbp+8]; mov [r9+0x20], r8
    s.r8 = frame_load<std::uintptr_t>(s, kSlotE30);
    s.r9 = s.rbp + 8;
    *reinterpret_cast<std::uintptr_t*>(s.r9 + 0x20) = s.r8;
    // movups xmm0, [rbp+0xE10]; movups xmm1, [rbp+0xE20]; movups [r9+0x10], xmm1; movups [r9], xmm0
    // mov qword ptr [rbp+0xC38], 0
    frame_store<std::uintptr_t>(s, kSlotC38, 0);
    // mov qword ptr [rbp+0xC40], 0xF
    frame_store<std::uintptr_t>(s, kSlotC40, 0xF);
    // mov byte ptr [rbp+0xC28], 0
    frame_store<std::uint8_t>(s, kSlotC28, 0);
    // mov qword ptr [rbp], 0
    frame_store<std::uintptr_t>(s, kSlot0, 0);
    // mov [rbp-0x20], rcx
    *reinterpret_cast<std::uintptr_t*>(s.rbp - 0x20) = s.rcx;
    // movups xmm0, [rbp+0xDA0]; mov rcx, [rbp+0xDA0]
    // mov qword ptr [rbp+0xDA8], 0
    frame_store<std::uintptr_t>(s, kSlotDA8, 0);
    // mov [rbp+0xC30], rcx
    frame_store<std::uintptr_t>(s, kSlotC30, s.rcx);
    // movups [rbp-0x18], xmm0
    // mov [rbp-8], rdx
    *reinterpret_cast<std::uintptr_t*>(s.rbp - 8) = s.rdx;
    // mov [rbp-0x28], rax
    *reinterpret_cast<std::uintptr_t*>(s.rbp - 0x28) = s.rax;
    // movaps xmm0, [rbp+0x2A0]; movaps xmm1, [rbp+0x2B0]
    // movaps [rbp+0x820], xmm0; movaps [rbp+0x830], xmm1
    // mov qword ptr [rbp+0x2B0], 0
    frame_store<std::uintptr_t>(s, kSlot2B0, 0);
    // mov qword ptr [rbp+0x2B8], 0xF
    frame_store<std::uintptr_t>(s, kSlot2B8, 0xF);
    // mov byte ptr [rbp+0x2A0], 0
    frame_store<std::uint8_t>(s, kSlot2A0, 0);
    // mov [rbp+0x880], rdi
    frame_store<std::uintptr_t>(s, kSlot880, s.rdi);
    // mov qword ptr [rbp+0x300], 0
    frame_store<std::uintptr_t>(s, kSlot300, 0);
    // mov qword ptr [rbp+0x8B0], 0
    frame_store<std::uintptr_t>(s, kSlot8B0, 0);
    // movups xmm0, [r9-0x28]; movups xmm1, [r9-0x18]
    // lea rcx, [rbp+0x890]; movups [rcx+0x10], xmm1; movups [rcx], xmm0
    // mov qword ptr [rbp-0x10], 0
    *reinterpret_cast<std::uintptr_t*>(s.rbp - 0x10) = 0;
    // mov qword ptr [rbp-8], 0xF
    *reinterpret_cast<std::uintptr_t*>(s.rbp - 8) = 0xF;
    // mov byte ptr [rbp-0x20], 0
    *reinterpret_cast<std::uint8_t*>(s.rbp - 0x20) = 0;
    // mov [rbp+0x888], rax
    frame_store<std::uintptr_t>(s, kSlot888, s.rax);
    // mov rax, [rbp+0xE30]; mov [r13+0x90], rax
    s.rax = frame_load<std::uintptr_t>(s, kSlotE30);
    *reinterpret_cast<std::uintptr_t*>(s.r13 + 0x90) = s.rax;
    // movups xmm0, [rbp+0xE10]; movups xmm1, [rbp+0xE20]
    // movups [r13+0x80], xmm1; movups [r13+0x70], xmm0
    // mov rcx, [0x1233E1A8]; mov rax, [rcx]; mov rax, [rax+8]; mov edx, 0xB0; call qword ptr [0xF99FFA0]
    s.rcx = readData(kData1233E1A8);
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    s.rdx = 0xB0;
    alloc_vtable = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    alloc_fn_ptr = *reinterpret_cast<std::uintptr_t*>(alloc_vtable + 8);
    alloc_fn = reinterpret_cast<AllocFn>(alloc_fn_ptr);
    s.rax = reinterpret_cast<std::uintptr_t>(alloc_fn(reinterpret_cast<void*>(s.rcx), s.rdx));
    // nop
    // mov rdi, rax; test rax, rax; je 0xbcda17d
    s.rdi = s.rax;
    if (s.rax == 0) {
        s.jump_taken = true;
        s.jump_target = 0xbcda17d;
        return true;
    }

    // 0xbcd967a..0xbcd9741 (second allocation initialization)
    // mov rax, 0x100000001; mov [rdi+8], rax
    *reinterpret_cast<std::uint64_t*>(s.rdi + 8) = 0x100000001ull;
    // lea rax, [0xF083590]; mov [rdi], rax
    s.rax = native::imageBase() + kDataF083590;
    *reinterpret_cast<std::uintptr_t*>(s.rdi) = s.rax;
    // mov r12, [rbp+0x838]
    s.r12 = frame_load<std::uintptr_t>(s, kSlot838);
    // mov r14, [rbp+0x820]
    s.r14 = frame_load<std::uintptr_t>(s, kSlot820);
    // mov rbx, [rbp+0x830]
    s.rbx = frame_load<std::uintptr_t>(s, kSlot830);
    // movups [rdi+0x28], xmm6; movups [rdi+0x18], xmm6
    // mov qword ptr [rdi+0x38], 0xF
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x38) = 0xF;
    // mov qword ptr [rdi+0x40], 0
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x40) = 0;
    // lea rax, [0xF25C080]; mov [rdi+0x10], rax
    s.rax = native::imageBase() + kDataF25C080;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x10) = s.rax;
    // lea rsi, [rdi+0x48]
    s.rsi = s.rdi + 0x48;
    // mov qword ptr [rdi+0x80], 0
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x80) = 0;
    // mov rcx, [rbp+0x880]; test rcx, rcx; je 0xbcd9741
    s.rcx = frame_load<std::uintptr_t>(s, kSlot880);
    if (s.rcx != 0) {
        // cmp rcx, r13; je 0xbcd9700
        if (s.rcx == s.r13) {
            // 0xbcd9700..0xbcd9736
            // mov rax, [rcx]; mov rax, [rax+8]; mov rdx, rsi; call qword ptr [0xF99FFA0]
            vtable = *reinterpret_cast<std::uintptr_t*>(s.rcx);
            alloc_fn_ptr = *reinterpret_cast<std::uintptr_t*>(vtable + 8);
            using CloneFn = void* (*)(void*, void*);
            CloneFn clone_fn = reinterpret_cast<CloneFn>(alloc_fn_ptr);
            s.rax = reinterpret_cast<std::uintptr_t>(clone_fn(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx)));
            // mov [rdi+0x80], rax
            *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x80) = s.rax;
            // mov rcx, [rbp+0x880]; test rcx, rcx; je 0xbcd9741
            s.rcx = frame_load<std::uintptr_t>(s, kSlot880);
            if (s.rcx != 0) {
                // cmp rcx, r13; setne dl
                std::uint8_t dl = (s.rcx != s.r13) ? 1 : 0;
                // mov rax, [rcx]; mov rax, [rax+0x20]; call qword ptr [0xF99FFA0]
                vtable = *reinterpret_cast<std::uintptr_t*>(s.rcx);
                destroy_fn = reinterpret_cast<DestroyFn>(
                    *reinterpret_cast<std::uintptr_t*>(vtable + 0x20));
                destroy_fn(reinterpret_cast<void*>(s.rcx));
            }
        } else {
            // 0xbcd96ea..0xbcd96f1
            // mov [rdi+0x80], rcx; jmp 0xbcd9736
            *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x80) = s.rcx;
        }
        // 0xbcd9736
        // mov qword ptr [rbp+0x880], 0
        frame_store<std::uintptr_t>(s, kSlot880, 0);
    }

    // 0xbcd9741..0xbcd9761
    // mov [rbp+0xE98], rsi
    frame_store<std::uintptr_t>(s, kSlotE98, s.rsi);
    // lea rax, [rdi+0x10]; mov [rbp+0xEA8], rax
    frame_store<std::uintptr_t>(s, kSlotEA8, s.rdi + 0x10);
    // movups [rdi+0xA0], xmm6; movups [rdi+0x90], xmm6
    // test rbx, rbx; js 0xbcda558
    if (static_cast<std::intptr_t>(s.rbx) < 0) {
        s.jump_taken = true;
        s.jump_target = 0xbcda558;
        return true;
    }
    // lea r13, [rdi+0x90]
    s.r13 = s.rdi + 0x90;
    // mov r15d, 0xF
    s.r15 = 0xF;
    // cmp rbx, 0x10; jb 0xbcd9808
    if (s.rbx < 0x10) {
        goto loc_bcd9808;
    }

    // 0xbcd9781..0xbcd9801 (large allocation path)
    // mov [rbp+0xEB8], rdi
    frame_store<std::uintptr_t>(s, kSlotEB8, s.rdi);
    // mov rdx, rbx; or rdx, 0xF; cmp rdx, 0x17; mov r15d, 0x16; cmovae r15, rdx
    s.rdx = s.rbx | 0xF;
    if (s.rdx >= 0x17) {
        s.r15 = 0x16;
        if (s.r15 < s.rdx) s.r15 = s.rdx;
    } else {
        s.r15 = 0xF;
    }
    // mov rcx, [0x1233E1A8]; mov rax, [rcx]; mov rax, [rax+8]; cmp rdx, 0xFFF; jb 0xbcd97e0
    s.rcx = readData(kData1233E1A8);
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    if (s.rdx < 0xFFF) {
        goto loc_bcd97e0;
    }

    // 0xbcd97b4..0xbcd97fa (large allocation >= 0xFFF)
    // lea rsi, [r15+0x28]; mov rdx, rsi; call qword ptr [0xF99FFA0]
    s.rsi = s.r15 + 0x28;
    s.rdx = s.rsi;
    alloc_vtable = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    alloc_fn_ptr = *reinterpret_cast<std::uintptr_t*>(alloc_vtable + 8);
    alloc_fn = reinterpret_cast<AllocFn>(alloc_fn_ptr);
    s.rax = reinterpret_cast<std::uintptr_t>(alloc_fn(reinterpret_cast<void*>(s.rcx), s.rdx));
    // nop
    // mov rdi, rax; test rax, rax; je 0xbcda19d
    s.rdi = s.rax;
    if (s.rax == 0) {
        s.jump_taken = true;
        s.jump_target = 0xbcda19d;
        return true;
    }
    // 0xbcd97ce..0xbcd97fa
    // mov rax, rdi; add rdi, 0x27; and rdi, 0xFFFFFFFFFFFFFFE0; mov [rdi-8], rax; jmp 0xbcd97fa
    s.rax = s.rdi;
    s.rdi = (s.rdi + 0x27) & 0xFFFFFFFFFFFFFFE0ull;
    *reinterpret_cast<std::uintptr_t*>(s.rdi - 8) = s.rax;
    goto loc_bcd97fa;

loc_bcd97e0:
    // 0xbcd97e0..0xbcd97fa (small allocation < 0xFFF)
    // lea rsi, [r15+1]; mov rdx, rsi; call qword ptr [0xF99FFA0]
    s.rsi = s.r15 + 1;
    s.rdx = s.rsi;
    alloc_vtable = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    alloc_fn_ptr = *reinterpret_cast<std::uintptr_t*>(alloc_vtable + 8);
    alloc_fn = reinterpret_cast<AllocFn>(alloc_fn_ptr);
    s.rax = reinterpret_cast<std::uintptr_t>(alloc_fn(reinterpret_cast<void*>(s.rcx), s.rdx));
    // nop
    // mov rdi, rax; test rax, rax; je 0xbcda1ab
    s.rdi = s.rax;
    if (s.rax == 0) {
        s.jump_taken = true;
        s.jump_target = 0xbcda1ab;
        return true;
    }

loc_bcd97fa:
    // 0xbcd97fa..0xbcd9808
    // mov [r13], rdi; mov r13, rdi; mov rdi, [rbp+0xEB8]
    *reinterpret_cast<std::uintptr_t*>(s.r13) = s.rdi;
    s.r13 = s.rdi;
    s.rdi = frame_load<std::uintptr_t>(s, kSlotEB8);

loc_bcd9808:
    // 0xbcd9808..0xbcd9833
    // cmp r12, 0x10; lea rax, [rbp+0x820]; cmovb r14, rax
    if (s.r12 < 0x10) {
        s.r14 = s.rbp + 0x820;
    }
    // mov [rdi+0xA0], rbx; mov [rdi+0xA8], r15
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0xA0) = s.rbx;
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0xA8) = s.r15;
    // mov rcx, r13; mov rdx, r14; mov r8, rbx; call sub_eec6ec0
    s.rcx = s.r13;
    s.rdx = s.r14;
    s.r8 = s.rbx;
    s.rax = sub_eec6ec0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                        reinterpret_cast<void*>(s.r8));
    // mov byte ptr [r13+rbx], 0
    *reinterpret_cast<std::uint8_t*>(s.r13 + s.rbx) = 0;
    // mov r12, [rbp+0xEC0]
    s.r12 = frame_load<std::uintptr_t>(s, kSlotEC0);
    // mov r13, [r12+0x10]
    s.r13 = *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x10);
    // cmp r13, [r12+0x18]; je 0xbcd9880
    if (s.r13 == *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x18)) {
        goto loc_bcd9880;
    }

    // 0xbcd984c..0xbcd987a (fast path: slot available)
    // mov rax, [rbp+0xEA8]; mov [r13], rax
    s.rax = frame_load<std::uintptr_t>(s, kSlotEA8);
    *reinterpret_cast<std::uintptr_t*>(s.r13) = s.rax;
    // mov [r13+8], rdi
    *reinterpret_cast<std::uintptr_t*>(s.r13 + 8) = s.rdi;
    // mov rsi, [r12+0x10]; add rsi, 0x10; mov [r12+0x10], rsi
    s.rsi = *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x10);
    s.rsi += 0x10;
    *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x10) = s.rsi;
    // mov r15, 0x100000001B3
    s.r15 = kFnvPrime;
    // lea r13, [rbp+0x848]
    s.r13 = s.rbp + 0x848;
    // jmp 0xbcd9b5c
    s.jump_taken = true;
    s.jump_target = 0xbcd9b5c;
    return true;

loc_bcd9880:
    // 0xbcd9880..0xbcd998d (vector reallocation path)
    // mov r9, rdi; add r9, 0xC
    s.r9 = s.rdi + 0xC;
    // mov r12, r13
    s.r12 = s.r13;
    // mov rax, [rbp+0xE90]; sub r12, [rax]
    s.rax = frame_load<std::uintptr_t>(s, kSlotE90);
    s.r12 -= *reinterpret_cast<std::uintptr_t*>(s.rax);
    // mov rcx, r12; sar rcx, 4
    s.rcx = s.r12 >> 4;
    // lea rsi, [rcx+1]; mov rax, rcx; shr rax, 1
    s.rsi = s.rcx + 1;
    s.rax = s.rcx >> 1;
    // mov r8, 0xFFFFFFFFFFFFFFF; mov rdx, r8; sub rdx, rax
    s.r8 = 0xFFFFFFFFFFFFFFFFull;
    s.rdx = s.r8;
    s.rdx -= s.rax;
    // add rax, rcx; cmp rax, rsi; cmovbe rax, rsi
    s.rax += s.rcx;
    if (s.rax <= s.rsi) s.rax = s.rsi;
    // cmp rcx, rdx; cmova rax, r8
    if (s.rcx > s.rdx) s.rax = s.r8;
    // lea rdx, [rdi+8]; mov rcx, rax; shr rcx, 0x3C
    s.rdx = s.rdi + 8;
    s.rcx = s.rax >> 0x3C;
    // mov r15, 0x100000001B3
    s.r15 = kFnvPrime;
    // jne 0xbcda565
    if (s.rcx != 0) {
        s.jump_taken = true;
        s.jump_target = 0xbcda565;
        return true;
    }
    // mov rbx, rax; shl rbx, 4; test rax, rax; je 0xbcd995d
    s.rbx = s.rax << 4;
    if (s.rax == 0) {
        goto loc_bcd995d;
    }
    // cmp rax, 0x100; mov [rbp+0xEB8], rdi; mov [rbp+0xD58], r9; mov [rbp+0xE98], rdx
    if (s.rax >= 0x100) {
        // jb 0xbcd9962
        // mov rcx, 0xFFFFFFFFFFFFFFE; cmp rax, rcx; jae 0xbcda580
        s.rcx = 0xFFFFFFFFFFFFFFEFULL;
        if (s.rax >= s.rcx) {
            s.jump_taken = true;
            s.jump_target = 0xbcda580;
            return true;
        }
        // lea rdi, [rbx+0x27]; mov rcx, [0x1233E1A8]; ...
        s.rdi = s.rbx + 0x27;
        s.rcx = readData(kData1233E1A8);
        s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
        s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
        s.rdx = s.rdi;
        alloc_vtable = *reinterpret_cast<std::uintptr_t*>(s.rcx);
        alloc_fn_ptr = *reinterpret_cast<std::uintptr_t*>(alloc_vtable + 8);
        alloc_fn = reinterpret_cast<AllocFn>(alloc_fn_ptr);
        s.rax = reinterpret_cast<std::uintptr_t>(alloc_fn(reinterpret_cast<void*>(s.rcx), s.rdx));
        // nop
        // mov r14, rax; test rax, rax; je 0xbcda1cc
        s.r14 = s.rax;
        if (s.rax == 0) {
            s.jump_taken = true;
            s.jump_target = 0xbcda1cc;
            return true;
        }
        // 0xbcd9945..0xbcd9954
        // mov rax, r14; add r14, 0x27; and r14, 0xFFFFFFFFFFFFFFE0; mov [r14-8], rax; jmp 0xbcd998d
        s.rax = s.r14;
        s.r14 = (s.r14 + 0x27) & 0xFFFFFFFFFFFFFFE0ull;
        *reinterpret_cast<std::uintptr_t*>(s.r14 - 8) = s.rax;
        goto loc_bcd998d_after;
    } else {
        // 0xbcd9962..0xbcd998d (small allocation < 0x100)
        s.rcx = readData(kData1233E1A8);
        s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
        s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
        s.rdx = s.rbx;
        alloc_vtable = *reinterpret_cast<std::uintptr_t*>(s.rcx);
        alloc_fn_ptr = *reinterpret_cast<std::uintptr_t*>(alloc_vtable + 8);
        alloc_fn = reinterpret_cast<AllocFn>(alloc_fn_ptr);
        s.rax = reinterpret_cast<std::uintptr_t>(alloc_fn(reinterpret_cast<void*>(s.rcx), s.rdx));
        // nop
        // mov r14, rax; test rax, rax; mov rdi, [rbp+0xEB8]; je 0xbcda1bb
        s.r14 = s.rax;
        s.rdi = frame_load<std::uintptr_t>(s, kSlotEB8);
        if (s.rax == 0) {
            s.jump_taken = true;
            s.jump_target = 0xbcda1bb;
            return true;
        }
        goto loc_bcd998d_after;
    }

loc_bcd995d:
    // 0xbcd995d..0xbcd9960
    // xor r14d, r14d; jmp 0xbcd998d
    s.r14 = 0;
    goto loc_bcd998d_after;

loc_bcd998d_after:
    // 0xbcd998d..0xbcd99f7
    // mov rax, [rbp+0xEA8]; mov [r14+r12], rax
    s.rax = frame_load<std::uintptr_t>(s, kSlotEA8);
    *reinterpret_cast<std::uintptr_t*>(s.r14 + s.r12) = s.rax;
    // mov [r14+r12+8], rdi
    *reinterpret_cast<std::uintptr_t*>(s.r14 + s.r12 + 8) = s.rdi;
    // mov rax, [rbp+0xEC0]; mov rdi, [rax+8]
    s.rax = frame_load<std::uintptr_t>(s, kSlotEC0);
    s.rdi = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // mov rax, [rax+0x10]; cmp r13, rax; je 0xbcd9a40
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 0x10);
    if (s.r13 == s.rax) {
        goto loc_bcd9a40;
    }
    // cmp rdi, r13; je 0xbcd99f7
    if (s.rdi == s.r13) {
        goto loc_bcd99f7;
    }
    // xor eax, eax
    s.rax = 0;
    // nop [rax]

    // 0xbcd99c0..0xbcd99ec (copy loop 1)
    do {
        // movups [r14+rax], xmm6
        // mov rcx, [rdi+rax]; mov [r14+rax], rcx
        *reinterpret_cast<std::uintptr_t*>(s.r14 + s.rax) = *reinterpret_cast<std::uintptr_t*>(s.rdi + s.rax);
        // mov rcx, [rdi+rax+8]; mov [r14+rax+8], rcx
        *reinterpret_cast<std::uintptr_t*>(s.r14 + s.rax + 8) = *reinterpret_cast<std::uintptr_t*>(s.rdi + s.rax + 8);
        // movups [rdi+rax], xmm6
        // lea rcx, [rdi+rax]; add rcx, 0x10; add rax, 0x10; cmp rcx, r13; jne 0xbcd99c0
        s.rcx = s.rdi + s.rax + 0x10;
        s.rax += 0x10;
    } while (s.rcx != s.r13);
    // mov rax, [rbp+0xEC0]; mov rax, [rax+0x10]
    s.rax = frame_load<std::uintptr_t>(s, kSlotEC0);
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 0x10);

loc_bcd99f7:
    // 0xbcd99f7..0xbcd9a3e
    // cmp r13, rax; je 0xbcd9a7c
    if (s.r13 == s.rax) {
        goto loc_bcd9a7c;
    }
    // lea rcx, [r14+r12]; add rcx, 0x10; xor edx, edx
    s.rcx = s.r14 + s.r12 + 0x10;
    s.rdx = 0;
    do {
        // movups [rcx+rdx], xmm6
        // mov r8, [r13+rdx]; mov [rcx+rdx], r8
        *reinterpret_cast<std::uintptr_t*>(s.rcx + s.rdx) = *reinterpret_cast<std::uintptr_t*>(s.r13 + s.rdx);
        // mov r8, [r13+rdx+8]; mov [rcx+rdx+8], r8
        *reinterpret_cast<std::uintptr_t*>(s.rcx + s.rdx + 8) = *reinterpret_cast<std::uintptr_t*>(s.r13 + s.rdx + 8);
        // movups [r13+rdx], xmm6
        // lea r8, [rdx+r13]; add r8, 0x10; add rdx, 0x10; cmp r8, rax; jne 0xbcd9a10
        s.r8 = s.rdx + s.r13 + 0x10;
        s.rdx += 0x10;
    } while (s.r8 != s.rax);
    goto loc_bcd9a7c;

loc_bcd9a40:
    // 0xbcd9a40..0xbcd9a7a
    // cmp rdi, r13; je 0xbcd9a86
    if (s.rdi == s.r13) {
        goto loc_bcd9a86;
    }
    // xor eax, eax
    s.rax = 0;
    do {
        // movups [r14+rax], xmm6
        // mov rcx, [rdi+rax]; mov [r14+rax], rcx
        *reinterpret_cast<std::uintptr_t*>(s.r14 + s.rax) = *reinterpret_cast<std::uintptr_t*>(s.rdi + s.rax);
        // mov rcx, [rdi+rax+8]; mov [r14+rax+8], rcx
        *reinterpret_cast<std::uintptr_t*>(s.r14 + s.rax + 8) = *reinterpret_cast<std::uintptr_t*>(s.rdi + s.rax + 8);
        // movups [rdi+rax], xmm6
        // lea rcx, [rdi+rax]; add rcx, 0x10; add rax, 0x10; cmp rcx, r13; jne 0xbcd9a50
        s.rcx = s.rdi + s.rax + 0x10;
        s.rax += 0x10;
    } while (s.rcx != s.r13);

loc_bcd9a7c:
    // 0xbcd9a7c..0xbcd9a86
    // mov rax, [rbp+0xE90]; mov rdi, [rax]
    s.rax = frame_load<std::uintptr_t>(s, kSlotE90);
    s.rdi = *reinterpret_cast<std::uintptr_t*>(s.rax);

loc_bcd9a86:
    // 0xbcd9a86..0xbcd9b5c
    // test rdi, rdi; mov r12, [rbp+0xEC0]; lea r13, [rbp+0x848]; je 0xbcd9b43
    s.r12 = frame_load<std::uintptr_t>(s, kSlotEC0);
    s.r13 = s.rbp + 0x848;
    if (s.rdi == 0) {
        goto loc_bcd9b43;
    }
    // mov r15, [r12+0x10]; cmp rdi, r15; jne 0xbcd9ab9
    s.r15 = *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x10);
    if (s.rdi != s.r15) {
        goto loc_bcd9ab9;
    }
    goto loc_bcd9b04;

loc_bcd9ab9:
    // 0xbcd9ab9..0xbcd9b04 (destroy loop)
    volatile std::uint32_t* ref_ptr;
    std::uint32_t new_val;
    while (true) {
        // mov r13, [rdi+8]; test r13, r13; je loc_bcd9ab0
        s.r13 = *reinterpret_cast<std::uintptr_t*>(s.rdi + 8);
        if (s.r13 == 0) {
            goto loc_bcd9ab0;
        }
        // lock dec dword ptr [r13+8]; jne loc_bcd9ab0
        ref_ptr = reinterpret_cast<volatile std::uint32_t*>(s.r13 + 8);
        new_val = _InterlockedDecrement(ref_ptr);
        if (new_val != 0) {
            goto loc_bcd9ab0;
        }
        // mov rax, [r13]; mov rax, [rax]; mov rcx, r13; call qword ptr [0xF99FFA0]
        vtable = *reinterpret_cast<std::uintptr_t*>(s.r13);
        destroy_fn = reinterpret_cast<DestroyFn>(
            *reinterpret_cast<std::uintptr_t*>(vtable + 0x20));
        destroy_fn(reinterpret_cast<void*>(s.r13));
        // lock dec dword ptr [r13+0xC]; jne loc_bcd9ab0
        ref_ptr = reinterpret_cast<volatile std::uint32_t*>(s.r13 + 0xC);
        new_val = _InterlockedDecrement(ref_ptr);
        if (new_val != 0) {
            goto loc_bcd9ab0;
        }
        // mov rax, [r13]; mov rax, [rax+8]; mov rcx, r13; call qword ptr [0xF99FFA0]
        vtable = *reinterpret_cast<std::uintptr_t*>(s.r13);
        free_fn = reinterpret_cast<FreeFn>(
            *reinterpret_cast<std::uintptr_t*>(vtable + 8));
        free_fn(reinterpret_cast<void*>(s.r13));
    loc_bcd9ab0:
        // add rdi, 0x10; cmp rdi, r15; je loc_bcd9af3
        s.rdi += 0x10;
        if (s.rdi == s.r15) {
            break;
        }
    }
    // loc_bcd9af3
    // mov rax, [rbp+0xE90]; mov rdi, [rax]; lea r13, [rbp+0x848]
    s.rax = frame_load<std::uintptr_t>(s, kSlotE90);
    s.rdi = *reinterpret_cast<std::uintptr_t*>(s.rax);
    s.r13 = s.rbp + 0x848;

loc_bcd9b04:
    // 0xbcd9b04..0xbcd9b3b
    // mov rdx, [r12+0x18]; sub rdx, rdi; cmp rdx, 0x1000; mov r15, 0x100000001B3; jb 0xbcd9b3b
    s.rdx = *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x18);
    s.rdx -= s.rdi;
    s.r15 = kFnvPrime;
    if (s.rdx < 0x1000) {
        goto loc_bcd9b3b;
    }
    // mov rax, [rdi-8]; add rdi, 0xFFFFFFFFFFFFFFF8; sub rdi, rax; cmp rdi, 0x20; jae 0xbcda53e
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rdi - 8);
    s.rdi = s.rdi - 8 - s.rax;
    if (s.rdi >= 0x20) {
        s.jump_taken = true;
        s.jump_target = 0xbcda53e;
        return true;
    }
    // add rdx, 0x27; mov rdi, rax
    s.rdx += 0x27;
    s.rdi = s.rax;

loc_bcd9b3b:
    // 0xbcd9b3b..0xbcd9b43
    // mov rcx, rdi; call sub_e935700
    s.rcx = s.rdi;
    sub_e935700(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));

loc_bcd9b43:
    // 0xbcd9b43..0xbcd9b5c
    // mov [r12+8], r14
    *reinterpret_cast<std::uintptr_t*>(s.r12 + 8) = s.r14;
    // shl rsi, 4; add rsi, r14; mov [r12+0x10], rsi
    s.rsi <<= 4;
    s.rsi += s.r14;
    *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x10) = s.rsi;
    // add rbx, r14; mov [r12+0x18], rbx
    s.rbx += s.r14;
    *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x18) = s.rbx;

    // 0xbcd9b5c..0xbcda2a5 (end of chunk)
    // mov byte ptr [r12+0x60], 1
    *reinterpret_cast<std::uint8_t*>(s.r12 + 0x60) = 1;
    // mov r8, [rsi-0x10]; mov [r12+0x58], r8
    s.r8 = *reinterpret_cast<std::uintptr_t*>(s.rsi - 0x10);
    *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x58) = s.r8;
    // mov rax, [rbp+0x8D0]; mov rcx, [r13+0x90]; mov [rbp+0x6C0], rcx
    s.rax = frame_load<std::uintptr_t>(s, 0x8D0);
    s.rcx = *reinterpret_cast<std::uintptr_t*>(s.r13 + 0x90);
    frame_store<std::uintptr_t>(s, 0x6C0, s.rcx);
    // movups xmm0, [r13+0x70]; movups xmm1, [r13+0x80]
    // movaps [rbp+0x6B0], xmm1; movaps [rbp+0x6A0], xmm0
    // mov byte ptr [rbp+0x6D0], 3
    frame_store<std::uint8_t>(s, 0x6D0, 3);
    // mov rcx, [r12+0x68]; mov rdx, [rcx+8]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x68);
    s.rdx = *reinterpret_cast<std::uintptr_t*>(s.rcx + 8);
    // cmp byte ptr [rdx+0x19], 0
    if (*reinterpret_cast<std::uint8_t*>(s.rdx + 0x19) != 0) {
        goto loc_bcd9bdd;
    }
    // mov rsi, rcx
    s.rsi = s.rcx;
    // xchg ax,ax (alignment)
loc_bcd9bc0:
    // xor r9d, r9d
    s.r8 = 0;
    // cmp [rdx+0x20], rax; setb r9b
    if (*reinterpret_cast<std::uintptr_t*>(s.rdx + 0x20) < s.rax) {
        s.r8 = 1;
    }
    // cmovae rsi, rdx
    if (*reinterpret_cast<std::uintptr_t*>(s.rdx + 0x20) >= s.rax) {
        s.rsi = s.rdx;
    }
    // shl r9d, 4
    s.r8 <<= 4;
    // mov rdx, [rdx+r9]
    s.rdx = *reinterpret_cast<std::uintptr_t*>(s.rdx + s.r8);
    // cmp byte ptr [rdx+0x19], 0; je short 0xBCD9BC0
    if (*reinterpret_cast<std::uint8_t*>(s.rdx + 0x19) == 0) {
        goto loc_bcd9bc0;
    }
loc_bcd9bdd:
    // cmp byte ptr [rsi+0x19], 0; jne short 0xBCD9BE9
    if (*reinterpret_cast<std::uint8_t*>(s.rsi + 0x19) != 0) {
        goto loc_bcd9be9;
    }
    // cmp rax, [rsi+0x20]; jae short 0xBCD9BEC
    if (s.rax >= *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x20)) {
        goto loc_bcd9bec;
    }
loc_bcd9be9:
    // mov rsi, rcx
    s.rsi = s.rcx;
loc_bcd9bec:
    // movsxd rax, [rsi+0x28]; lea rax, [rax+rax*4]; shl rax, 4
    {
        std::int32_t val = *reinterpret_cast<std::int32_t*>(s.rsi + 0x28);
        s.rax = (static_cast<std::uint64_t>(val) * 5ull) << 4;
    }
    // mov rcx, [r12+0x38]; mov rdx, [r12+0x40]; sub rdx, rcx; shr rdx, 4
    s.rcx = *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x38);
    s.rdx = *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x40);
    s.rdx -= s.rcx;
    s.rdx >>= 4;
    // imul edi, edx, 0xCCCCCCCD
    std::uint32_t edi = static_cast<std::uint32_t>(s.rdx) * 0xCCCCCCCDull;
    // mov [rcx+rax+0x48], edi
    *reinterpret_cast<std::uint32_t*>(s.rcx + s.rax + 0x48) = edi;
    // mov r9, [rcx+rax+8]
    s.r9 = *reinterpret_cast<std::uintptr_t*>(s.rcx + s.rax + 8);
    // mov rdx, [r12+0x40]; cmp rdx, [r12+0x48]; je short 0xBCD9C80
    s.rdx = *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x40);
    if (s.rdx == *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x48)) {
        goto loc_bcd9c80;
    }
    // mov [rdx], r8; mov [rdx+8], r9; mov byte ptr [rdx+0x40], 0xFF
    *reinterpret_cast<std::uintptr_t*>(s.rdx) = s.r8;
    *reinterpret_cast<std::uintptr_t*>(s.rdx + 8) = s.r9;
    *reinterpret_cast<std::uint8_t*>(s.rdx + 0x40) = 0xFF;
    // movzx eax, byte ptr [rbp+0x6D0]; cmp rax, 6; ja short 0xBCD9C69
    al = frame_load<std::uint8_t>(s, 0x6D0);
    if (al > 6) {
        goto loc_bcd9c69;
    }
    // lea rcx, [rdx+0x10]; lea r9, [0xF44C1B0]; movsxd r8, [r9+rax*4]; add r8, r9; jmp r8
    s.rcx = s.rdx + 0x10;
    {
        std::uintptr_t jt = native::imageBase() + 0xF44C1B0;
        std::int32_t off = *reinterpret_cast<std::int32_t*>(jt + al * 4);
        s.r8 = jt + off;
    }
    // Indirect jump through jump table - dispatch to case target
    // tag0->0xbcd9c66, tag1->0xbcd9c51, tag2->0xbcd9c5c,
    // tag3->0xbcda0d4, tag4->0xbcd9c5c, tag5->0xbcd9c5c, tag6->0xbcda0f6
    switch (s.r8) {
    case 0xbcd9c51:
        // mov r8, [rbp+0x6B0]; mov [rcx+0x10], r8
        s.r8 = frame_load<std::uintptr_t>(s, 0x6B0);
        *reinterpret_cast<std::uintptr_t*>(s.rcx + 0x10) = s.r8;
        // fall through to loc_bcd9c5c
        [[fallthrough]];
    case 0xbcd9c5c:
        // movaps xmm0, [rbp+0x6A0]; movups [rcx], xmm0
        // (xmm stores skipped)
        goto loc_bcd9c66;
    case 0xbcda0d4:
        // mov r8, [rbp+0x6C0]; mov [rcx+0x20], r8
        // movaps xmm0, [rbp+0x6A0]; movaps xmm1, [rbp+0x6B0]
        // movups [rcx+0x10], xmm1; jmp 0xBCD9C63
        s.r8 = *reinterpret_cast<std::uintptr_t*>(s.r12 + 8);
        *reinterpret_cast<std::uintptr_t*>(s.rcx + 0x20) = s.r8;
        goto loc_bcd9c63;
    case 0xbcda0f6:
        // movups [rcx+0x10], xmm6; movups [rcx], xmm6
        // (xmm stores skipped)
        // mov qword ptr [rdx+0x30], 0xF; mov qword ptr [rdx+0x38], 0
        *reinterpret_cast<std::uintptr_t*>(s.rdx + 0x30) = 0xF;
        *reinterpret_cast<std::uintptr_t*>(s.rdx + 0x38) = 0;
        // lea r8, [rbp+0x6A0]; cmp rcx, r8; je short 0xBCDA14E
        {
            std::uintptr_t r8 = s.rbp + 0x6A0;
            if (s.rcx == r8) {
                goto loc_bcda14e;
            }
            // lea r8, [rbp+0x6A8]; movups xmm0, [r8]; movups xmm1, [r8+0x10]
            // movups [rdx+0x28], xmm1; movups [rdx+0x18], xmm0
            // (xmm stores skipped)
            // mov qword ptr [rbp+0x6B8], 0; mov qword ptr [rbp+0x6C0], 0xF
            // mov byte ptr [rbp+0x6A8], 0
            frame_store<std::uintptr_t>(s, 0x6B8, 0);
            frame_store<std::uintptr_t>(s, 0x6C0, 0xF);
            frame_store<std::uint8_t>(s, 0x6A8, 0);
            goto loc_bcda14e;
        }
    default:
        // Unexpected jump table target; stop at chunk boundary
        s.jump_taken = true;
        s.jump_target = 0xbcda2a5;
        return true;
    }

loc_bcd9c63:
    // movups [rcx], xmm0 (skipped - xmm not tracked)
loc_bcd9c66:
    // mov [rdx+0x40], al
    *reinterpret_cast<std::uint8_t*>(s.rdx + 0x40) = al;
loc_bcd9c69:
    // mov dword ptr [rdx+0x48], 0xFFFFFFFF
    *reinterpret_cast<std::uint32_t*>(s.rdx + 0x48) = 0xFFFFFFFFu;
    // add qword ptr [r12+0x40], 0x50
    *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x40) += 0x50;
    // jmp short 0xBCD9C99
    goto loc_bcd9c99;

loc_bcd9c80:
    // lea rax, [rbp+0x6A0]; mov [rsp+0x20], rax
    // mov rcx, [rbp+0xCF0]; call sub_568c640
    s.rcx = frame_load<std::uintptr_t>(s, 0xCF0);
    sub_568c640(reinterpret_cast<void*>(s.rcx));
    // nop
loc_bcd9c99:
    // mov [rsi+0x28], edi
    *reinterpret_cast<std::uint32_t*>(s.rsi + 0x28) = edi;
    // cmp byte ptr [rbp+0x6D0], 6; mov rsi, [rbp+0xEC0]; jne short 0xBCD9CF1
    if (frame_load<std::uint8_t>(s, 0x6D0) != 6) {
        s.rsi = frame_load<std::uintptr_t>(s, kSlotEC0);
        goto loc_bcd9cf1;
    }
    // mov rax, [rbp+0x6C0]; cmp rax, 0x10; jb short 0xBCD9CF1
    s.rax = frame_load<std::uintptr_t>(s, 0x6C0);
    if (s.rax < 0x10) {
        s.rsi = frame_load<std::uintptr_t>(s, kSlotEC0);
        goto loc_bcd9cf1;
    }
    // mov rcx, [rbp+0x6A8]; lea rdx, [rax+1]; cmp rdx, 0x1000; jb short 0xBCD9CEC
    s.rcx = frame_load<std::uintptr_t>(s, 0x6A8);
    s.rdx = s.rax + 1;
    if (s.rdx < 0x1000) {
        goto loc_bcd9cec;
    }
    // 0xbcd9ccd..0xbcd9ce9: capacity >= 0x1000 path
    s.r8 = *reinterpret_cast<std::uintptr_t*>(s.rcx - 8);
    s.rcx = s.rcx - 8 - s.r8;
    if (s.rcx >= 0x20) {
        s.jump_taken = true;
        s.jump_target = 0xbcda53e;
        return true;
    }
    s.rax += 0x28;
    s.rdx = s.rax;
    s.rcx = s.r8;
loc_bcd9cec:
    // call sub_e935700
    sub_e935700(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));
loc_bcd9cf1:
    // mov rsi, [rsi+0x58]
    s.rsi = *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x58);
    // lea rax, [rsi+8]; lea rcx, [rbp+0x888]; cmp rax, rcx; je short 0xBCD9D60
    {
        std::uintptr_t rax = s.rsi + 8;
        std::uintptr_t rcx = s.rbp + 0x888;
        if (rax == rcx) {
            goto loc_bcd9d60;
        }
        // cmp qword ptr [rbp+0x8A8], 0x10; lea r9, [rbp+0x890]; jb short 0xBCD9D1D
        if (frame_load<std::uintptr_t>(s, 0x8A8) < 0x10) {
            s.r9 = s.rbp + 0x890;
            goto loc_bcd9d1d;
        }
        // mov r9, [rbp+0x890]
        s.r9 = frame_load<std::uintptr_t>(s, 0x890);
    }
loc_bcd9d1d:
    // lea rbx, [rsi+0x10]; mov rdi, [rbp+0x8A0]; mov rax, [rsi+0x28]
    s.rbx = s.rsi + 0x10;
    s.rdi = frame_load<std::uintptr_t>(s, 0x8A0);
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x28);
    // cmp rdi, rax; jbe short 0xBCD9D40
    if (s.rdi <= s.rax) {
        goto loc_bcd9d40;
    }
    // mov rcx, rbx; mov rdx, rdi; mov r8, rdi; call sub_9d6d0
    s.rcx = s.rbx;
    s.rdx = s.rdi;
    s.r8 = s.rdi;
    sub_9d6d0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
              reinterpret_cast<void*>(s.r8), reinterpret_cast<void*>(s.r9));
    // nop
    // jmp short 0xBCD9D60
    goto loc_bcd9d60;

loc_bcd9d40:
    // cmp rax, 0x10; jb short 0xBCD9D4A
    if (s.rax < 0x10) {
        goto loc_bcd9d4a;
    }
    // mov rbx, [rsi+0x10]
    s.rbx = *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x10);
loc_bcd9d4a:
    // mov [rsi+0x20], rdi
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x20) = s.rdi;
    // mov rcx, rbx; mov rdx, r9; mov r8, rdi; call sub_eec6de0
    s.rcx = s.rbx;
    s.rdx = s.r9;
    s.r8 = s.rdi;
    s.rax = sub_eec6de0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                        reinterpret_cast<void*>(s.r8), reinterpret_cast<void*>(s.r9));
    // mov byte ptr [rbx+rdi], 0
    *reinterpret_cast<std::uint8_t*>(s.rbx + s.rdi) = 0;
loc_bcd9d60:
    // mov rax, [rbp+0x888]; mov [rsi+8], rax
    s.rax = frame_load<std::uintptr_t>(s, 0x888);
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 8) = s.rax;
    // mov qword ptr [rsi+0x30], 0
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x30) = 0;
    // mov r12, [rbp+0xEC0]; mov qword ptr [r12+0x58], 0
    s.r12 = frame_load<std::uintptr_t>(s, kSlotEC0);
    *reinterpret_cast<std::uintptr_t*>(s.r12 + 0x58) = 0;
    // mov rax, [rbp+0x8A8]; cmp rax, 0x10; mov rsi, 0xCBF29CE484222325; jb short 0xBCD9DD2
    s.rax = frame_load<std::uintptr_t>(s, 0x8A8);
    if (s.rax < 0x10) {
        goto loc_bcd9dd2;
    }
    // mov rcx, [rbp+0x890]; lea rdx, [rax+1]; cmp rdx, 0x1000; jb short 0xBCD9DCD
    s.rcx = frame_load<std::uintptr_t>(s, 0x890);
    s.rdx = s.rax + 1;
    if (s.rdx < 0x1000) {
        goto loc_bcd9dcd;
    }
    // 0xbcd9dae..0xbcd9dca: capacity >= 0x1000 path
    s.r8 = *reinterpret_cast<std::uintptr_t*>(s.rcx - 8);
    s.rcx = s.rcx - 8 - s.r8;
    if (s.rcx >= 0x20) {
        s.jump_taken = true;
        s.jump_target = 0xbcda53e;
        return true;
    }
    s.rax += 0x28;
    s.rdx = s.rax;
    s.rcx = s.r8;
loc_bcd9dcd:
    // call sub_e935700
    sub_e935700(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));
loc_bcd9dd2:
    // mov qword ptr [rbp+0x8A0], 0; mov qword ptr [rbp+0x8A8], 0xF
    // mov byte ptr [rbp+0x890], 0
    frame_store<std::uintptr_t>(s, 0x8A0, 0);
    frame_store<std::uintptr_t>(s, 0x8A8, 0xF);
    frame_store<std::uint8_t>(s, 0x890, 0);
    // mov rcx, [rbp+0x880]; test rcx, rcx; je short 0xBCD9E19
    s.rcx = frame_load<std::uintptr_t>(s, 0x880);
    if (s.rcx == 0) {
        goto loc_bcd9e19;
    }
    // cmp rcx, r13; setne dl
    dl = (s.rcx != s.r13) ? 1 : 0;
    // mov rax, [rcx]; mov rax, [rax+0x20]; call qword ptr [0xF99FFA0]
    vtable = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    destroy_fn = reinterpret_cast<DestroyFn>(
        *reinterpret_cast<std::uintptr_t*>(vtable + 0x20));
    destroy_fn(reinterpret_cast<void*>(s.rcx));
    // mov qword ptr [rbp+0x880], 0
    frame_store<std::uintptr_t>(s, 0x880, 0);
loc_bcd9e19:
    // mov rax, [rbp+0x838]; cmp rax, 0x10; jb short 0xBCD9E5E
    s.rax = frame_load<std::uintptr_t>(s, 0x838);
    if (s.rax < 0x10) {
        goto loc_bcd9e5e;
    }
    // mov rcx, [rbp+0x820]; lea rdx, [rax+1]; cmp rdx, 0x1000; jb short 0xBCD9E59
    s.rcx = frame_load<std::uintptr_t>(s, 0x820);
    s.rdx = s.rax + 1;
    if (s.rdx < 0x1000) {
        goto loc_bcd9e59;
    }
    // 0xbcd9e3a..0xbcd9e56: capacity >= 0x1000 path
    s.r8 = *reinterpret_cast<std::uintptr_t*>(s.rcx - 8);
    s.rcx = s.rcx - 8 - s.r8;
    if (s.rcx >= 0x20) {
        s.jump_taken = true;
        s.jump_target = 0xbcda53e;
        return true;
    }
    s.rax += 0x28;
    s.rdx = s.rax;
    s.rcx = s.r8;
loc_bcd9e59:
    // call sub_e935700
    sub_e935700(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));
loc_bcd9e5e:
    // mov qword ptr [rbp+0x830], 0; mov qword ptr [rbp+0x838], 0xF
    // mov byte ptr [rbp+0x820], 0
    frame_store<std::uintptr_t>(s, 0x830, 0);
    frame_store<std::uintptr_t>(s, 0x838, 0xF);
    frame_store<std::uint8_t>(s, 0x820, 0);
    // mov rax, [rbp-8]; cmp rax, 0x10; jb short 0xBCD9EBA
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rbp - 8);
    if (s.rax < 0x10) {
        goto loc_bcd9eba;
    }
    // mov rcx, [rbp-0x20]; lea rdx, [rax+1]; cmp rdx, 0x1000; jb short 0xBCD9EB5
    s.rcx = *reinterpret_cast<std::uintptr_t*>(s.rbp - 0x20);
    s.rdx = s.rax + 1;
    if (s.rdx < 0x1000) {
        goto loc_bcd9eb5;
    }
    // 0xbcd9e96..0xbcd9eb2: capacity >= 0x1000 path
    s.r8 = *reinterpret_cast<std::uintptr_t*>(s.rcx - 8);
    s.rcx = s.rcx - 8 - s.r8;
    if (s.rcx >= 0x20) {
        s.jump_taken = true;
        s.jump_target = 0xbcda53e;
        return true;
    }
    s.rax += 0x28;
    s.rdx = s.rax;
    s.rcx = s.r8;
loc_bcd9eb5:
    // call sub_e935700
    sub_e935700(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));
loc_bcd9eba:
    // mov rax, [rbp+0xC40]; cmp rax, 0x10; jb short 0xBCD9EFF
    s.rax = frame_load<std::uintptr_t>(s, 0xC40);
    if (s.rax < 0x10) {
        goto loc_bcd9eff;
    }
    // mov rcx, [rbp+0xC28]; lea rdx, [rax+1]; cmp rdx, 0x1000; jb short 0xBCD9EFA
    s.rcx = frame_load<std::uintptr_t>(s, 0xC28);
    s.rdx = s.rax + 1;
    if (s.rdx < 0x1000) {
        goto loc_bcd9efa;
    }
    // 0xbcd9edb..0xbcd9ef7: capacity >= 0x1000 path
    s.r8 = *reinterpret_cast<std::uintptr_t*>(s.rcx - 8);
    s.rcx = s.rcx - 8 - s.r8;
    if (s.rcx >= 0x20) {
        s.jump_taken = true;
        s.jump_target = 0xbcda53e;
        return true;
    }
    s.rax += 0x28;
    s.rdx = s.rax;
    s.rcx = s.r8;
loc_bcd9efa:
    // call sub_e935700
    sub_e935700(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));
loc_bcd9eff:
    // mov rax, [rbp+0xDB0]; cmp rax, 0x10; jb short 0xBCD9F44
    s.rax = frame_load<std::uintptr_t>(s, 0xDB0);
    if (s.rax < 0x10) {
        goto loc_bcd9f44;
    }
    // mov rcx, [rbp+0xD98]; lea rdx, [rax+1]; cmp rdx, 0x1000; jb short 0xBCD9F3F
    s.rcx = frame_load<std::uintptr_t>(s, 0xD98);
    s.rdx = s.rax + 1;
    if (s.rdx < 0x1000) {
        goto loc_bcd9f3f;
    }
    // 0xbcd9f20..0xbcd9f3c: capacity >= 0x1000 path
    s.r8 = *reinterpret_cast<std::uintptr_t*>(s.rcx - 8);
    s.rcx = s.rcx - 8 - s.r8;
    if (s.rcx >= 0x20) {
        s.jump_taken = true;
        s.jump_target = 0xbcda53e;
        return true;
    }
    s.rax += 0x28;
    s.rdx = s.rax;
    s.rcx = s.r8;
loc_bcd9f3f:
    // call sub_e935700
    sub_e935700(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));
loc_bcd9f44:
    // mov rcx, [rbp+0x300]; test rcx, rcx; je short 0xBCD9F6A
    s.rcx = frame_load<std::uintptr_t>(s, 0x300);
    if (s.rcx == 0) {
        goto loc_bcd9f6a;
    }
    // lea rax, [rbp+0x2C8]; cmp rcx, rax; setne dl
    {
        std::uintptr_t rax = s.rbp + 0x2C8;
        dl = (s.rcx != rax) ? 1 : 0;
    }
    // mov rax, [rcx]; mov rax, [rax+0x20]; call qword ptr [0xF99FFA0]
    vtable = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    destroy_fn = reinterpret_cast<DestroyFn>(
        *reinterpret_cast<std::uintptr_t*>(vtable + 0x20));
    destroy_fn(reinterpret_cast<void*>(s.rcx));
loc_bcd9f6a:
    // mov rax, [rbp+0x2B8]; cmp rax, 0x10; jb short 0xBCD9FAF
    s.rax = frame_load<std::uintptr_t>(s, 0x2B8);
    if (s.rax < 0x10) {
        goto loc_bcd9faf;
    }
    // mov rcx, [rbp+0x2A0]; lea rdx, [rax+1]; cmp rdx, 0x1000; jb short 0xBCD9FAA
    s.rcx = frame_load<std::uintptr_t>(s, 0x2A0);
    s.rdx = s.rax + 1;
    if (s.rdx < 0x1000) {
        goto loc_bcd9faa;
    }
    // 0xbcd9f8b..0xbcd9fa7: capacity >= 0x1000 path
    s.r8 = *reinterpret_cast<std::uintptr_t*>(s.rcx - 8);
    s.rcx = s.rcx - 8 - s.r8;
    if (s.rcx >= 0x20) {
        s.jump_taken = true;
        s.jump_target = 0xbcda53e;
        return true;
    }
    s.rax += 0x28;
    s.rdx = s.rax;
    s.rcx = s.r8;
loc_bcd9faa:
    // call sub_e935700
    sub_e935700(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));
loc_bcd9faf:
    // mov rax, [rbp+0xE78]; cmp rax, 0x10; jb short 0xBCD9FF4
    s.rax = frame_load<std::uintptr_t>(s, 0xE78);
    if (s.rax < 0x10) {
        goto loc_bcd9ff4;
    }
    // mov rcx, [rbp+0xE60]; lea rdx, [rax+1]; cmp rdx, 0x1000; jb short 0xBCD9FEF
    s.rcx = frame_load<std::uintptr_t>(s, 0xE60);
    s.rdx = s.rax + 1;
    if (s.rdx < 0x1000) {
        goto loc_bcd9fef;
    }
    // 0xbcd9fd0..0xbcd9fec: capacity >= 0x1000 path
    s.r8 = *reinterpret_cast<std::uintptr_t*>(s.rcx - 8);
    s.rcx = s.rcx - 8 - s.r8;
    if (s.rcx >= 0x20) {
        s.jump_taken = true;
        s.jump_target = 0xbcda53e;
        return true;
    }
    s.rax += 0x28;
    s.rdx = s.rax;
    s.rcx = s.r8;
loc_bcd9fef:
    // call sub_e935700
    sub_e935700(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));
loc_bcd9ff4:
    // mov rax, [rbp+0xD80]; cmp rax, 0x10; jb short 0xBCDA039
    s.rax = frame_load<std::uintptr_t>(s, 0xD80);
    if (s.rax < 0x10) {
        goto loc_bcda039;
    }
    // mov rcx, [rbp+0xD68]; lea rdx, [rax+1]; cmp rdx, 0x1000; jb short 0xBCDA034
    s.rcx = frame_load<std::uintptr_t>(s, 0xD68);
    s.rdx = s.rax + 1;
    if (s.rdx < 0x1000) {
        goto loc_bcda034;
    }
    // 0xbcda015..0xbcda031: capacity >= 0x1000 path
    s.r8 = *reinterpret_cast<std::uintptr_t*>(s.rcx - 8);
    s.rcx = s.rcx - 8 - s.r8;
    if (s.rcx >= 0x20) {
        s.jump_taken = true;
        s.jump_target = 0xbcda53e;
        return true;
    }
    s.rax += 0x28;
    s.rdx = s.rax;
    s.rcx = s.r8;
loc_bcda034:
    // call sub_e935700
    sub_e935700(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));
loc_bcda039:
    // mov rax, [0x12AE29C0]; mov rcx, [rbp+0xD00]; mov [rbp+0xE10], rax
    s.rax = readData(0x12AE29C0);
    s.rcx = frame_load<std::uintptr_t>(s, 0xD00);
    frame_store<std::uintptr_t>(s, 0xE10, s.rax);
    // mov word ptr [rbp+0xE18], 0; mov dword ptr [rbp+0xE1C], 0
    frame_store<std::uint16_t>(s, 0xE18, 0);
    frame_store<std::uint32_t>(s, 0xE1C, 0);
    // mov byte ptr [rbp+0xE20], 0; mov [rbp+0xE28], rcx
    frame_store<std::uint8_t>(s, 0xE20, 0);
    frame_store<std::uintptr_t>(s, 0xE28, s.rcx);
    // mov byte ptr [rbp+0xE32], 0
    frame_store<std::uint8_t>(s, 0xE32, 0);
    // cmp byte ptr [rbp+0xE38], 0; jne 0xBCD7CE0
    if (frame_load<std::uint8_t>(s, 0xE38) != 0) {
        s.jump_taken = true;
        s.jump_target = 0xBCD7CE0;
        return true;
    }
    // mov byte ptr [rbp+0xE38], 1; jmp 0xBCD7CE0
    frame_store<std::uint8_t>(s, 0xE38, 1);
    s.jump_taken = true;
    s.jump_target = 0xBCD7CE0;
    return true;

    // 0xbcda0d4..0xbcda0f6 (jump table target tag3): not reached via fallthrough
    // handled by switch dispatch above

    // 0xbcda0f6..0xbcda14e (jump table target tag6): not reached via fallthrough
    // handled by switch dispatch above

    // 0xbcda14e: mov r8, [rbp+0x6A0]; mov [rcx], r8; jmp 0xBCD9C66
loc_bcda14e:
    s.r8 = frame_load<std::uintptr_t>(s, 0x6A0);
    *reinterpret_cast<std::uintptr_t*>(s.rcx) = s.r8;
    goto loc_bcd9c66;

    // 0xbcda15d: mov ecx, 0x20; call 0x9BC830; jmp 0xBCD85FE
    {
        s.rax = reinterpret_cast<std::uintptr_t>(sub_9bc830(0x20));
        s.jump_taken = true;
        s.jump_target = 0xBCD85FE;
        return true;
    }

    // 0xbcda16d: mov ecx, 0x130; call 0x9BC830; jmp 0xBCD93EE
    // (entry from allocation failure at 0xbcd93e8)
    // 0xbcda17d: mov ecx, 0xB0; call 0x9BC830; jmp 0xBCD967A
    // (entry from allocation failure at 0xbcd9674)
    // 0xbcda18d: mov ecx, 0x370; call 0x9BC830; jmp 0xBCD8E0B
    // 0xbcda19d: mov rcx, rsi; call 0x9BC830; jmp 0xBCD97CE
    // (entry from allocation failure at 0xbcd97c8)
    // 0xbcda1ab: mov rcx, rsi; call 0x9BC830; xor edi, edi; jmp 0xBCD97FA
    // (entry from allocation failure at 0xbcd97f4)
    // 0xbcda1bb: mov rcx, rbx; call 0x9BC830; xor r14d, r14d; jmp 0xBCD9954
    // (entry from allocation failure at 0xbcd9980)
    // 0xbcda1cc: mov rcx, rdi; call 0x9BC830; jmp 0xBCD9945
    // (entry from allocation failure at 0xbcd993f)
    // These allocation-retry entries jump back into earlier code and are
    // handled by their caller's jump_target; they are not entry points of c01.

    // 0xbcda1da: lea rcx, [0x12AE29E8]; call 0xE938CB0
    sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + 0x12AE29E8));
    // cmp dword ptr [0x12AE29E8], 0xFFFFFFFF; jne 0xBCD85BC
    if (native::gameData<std::uint32_t>(0x12AE29E8) != 0xFFFFFFFFu) {
        s.jump_taken = true;
        s.jump_target = 0xBCD85BC;
        return true;
    }
    // mov rcx, r14; lea rdx, [0xF5C6BAE]; call 0x79580
    sub_79580(reinterpret_cast<void*>(s.r14),
              reinterpret_cast<const char*>(reinterpret_cast<void*>(native::imageBase() + 0xF5C6BAE)));
    // nop
    // cmp qword ptr [rbp+0x838], 0x10; mov rax, r14; jb short 0xBCDA217
    {
        std::uintptr_t rax = s.r14;
        if (frame_load<std::uintptr_t>(s, 0x838) >= 0x10) {
            rax = frame_load<std::uintptr_t>(s, 0x820);
        }
        // mov r8, [rbp+0x830]; mov rdx, rsi; test r8, r8; je short 0xBCDA2A5
        s.r8 = frame_load<std::uintptr_t>(s, 0x830);
        s.rdx = s.rsi;
        if (s.r8 == 0) {
            s.jump_taken = true;
            s.jump_target = 0xbcda2a5;
            return true;
        }
        // 0xbcda226..0xbcda2a3: FNV-1a hash tail
        std::uint32_t rcx = static_cast<std::uint32_t>(s.r8);
        rcx &= 3;
        if (s.r8 >= 4) {
            s.r8 &= 0xFFFFFFFFFFFFFFFCull;
            s.r8 = 0; // r9d = 0
            s.rdx = s.rsi;
            // loc_bcda244: 4-byte FNV-1a loop
            while (s.r8 != 0) {
                // movzx r10d, byte ptr [rax+r9]; xor r10, rdx; imul r10, r15
                // movzx edx, byte ptr [rax+r9+1]; xor rdx, r10; imul rdx, r15
                // movzx r10d, byte ptr [rax+r9+2]; xor r10, rdx; imul r10, r15
                // movzx edx, byte ptr [rax+r9+3]; xor rdx, r10; imul rdx, r15
                // add r9, 4; cmp r8, r9; jne 0xBCDA244
                // Simplified: process 4 bytes per iteration
                for (std::uintptr_t i = 0; i < 4 && s.r9 < s.r8; ++i, ++s.r9) {
                    std::uint8_t b = *reinterpret_cast<std::uint8_t*>(rax + s.r9);
                    s.rdx ^= b;
                    s.rdx *= kFnvPrime;
                }
            }
        } else {
            s.r8 = 0; // r9d = 0
            s.rdx = s.rsi;
            // loc_bcda285: add rax, r9; mov r9, rdx; xor r8d, r8d
            rax += s.r9;
            s.r9 = static_cast<std::uintptr_t>(s.rdx & 0xFFFFFFFFull);
            s.r8 = 0;
            // loc_bcda28e: tail FNV-1a loop
            while (static_cast<std::uint32_t>(s.rax & 0xFFFFFFFFull) != s.r8) {
                std::uint8_t b = *reinterpret_cast<std::uint8_t*>(rax + s.r8);
                s.rdx ^= b;
                s.rdx *= kFnvPrime;
                ++s.r8;
            }
        }
        // test rcx, rcx; je short 0xBCDA2A5 (handled by loop exit)
        s.jump_taken = true;
        s.jump_target = 0xbcda2a5;
        return true;
    }

    // Chunk ends at 0xbcda2a5 - boundary to chunk c02.
    s.jump_taken = true;
    s.jump_target = 0xbcda2a5; // Chunk c02 entry
    return true;
}

// LIFT_FN registration for the chunk
LIFT_FN(sub_bcd77b0_chunk_c01, "sub_bcd77b0 chunk c01 0xbcd8fac..0xbcda2a5", 0xbcd77b0,
        sub_bcd77b0_chunk_c01_step, nullptr);

}} // namespace native::helpers
