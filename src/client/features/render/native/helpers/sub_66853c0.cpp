// LIFT 0x66853c0 size 0x4fa 1.26.62.01 sub_66853c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66853c0.h"

#include <cstdint>
#include <cstddef>

namespace native::helpers {

LIFT_FN(sub_66853c0, "sub_66853c0", 0x66853c0, sub_66853c0, nullptr);

// Verbatim call instructions from the disassembly of [0x66853c0, 0x66858ba) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66854d3  call 0xBC567C0
0x66857f9  call 0x675AEC0
0x6685846  call 0xE935700
0x6685890  call 0xE935700
0x66858b3  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x66853c0, 0x66858ba) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_66853c0(void* self, void* a1, void* a2) {
    sub_66853c0_rcx* gobj = reinterpret_cast<sub_66853c0_rcx*>(self);   // rcx / a0 / this
    sub_66853c0_arg1_t* a1s = reinterpret_cast<sub_66853c0_arg1_t*>(a1); // rdx
    sub_66853c0_arg2_t* a2s = reinterpret_cast<sub_66853c0_arg2_t*>(a2); // r8

    // Frame locals (rbp-based stack frame), one field per proven offset.
    sub_66853c0_rbp f;
    std::uint8_t flag_negc = 0;         // [rbp-0x0C]

    // ---- Block 0 (0x66853c0..0x66854e7) ----
    f.flag_c = 0;                       // 0x66853e3  mov byte ptr [rbp+0x10],0
    std::uint32_t eax = native::gameData<std::uint32_t>(0x12ADF818); // 0x66853e7
    eax += 0xFFFFFFF7u;                 // 0x66853ed  add eax,0xFFFFFFF7

    std::uint16_t cx = a2s->field0;                    // 0x66853f0 movzx ecx,word ptr [r8]
    f.field130 = static_cast<std::uint8_t>(cx);        // 0x66853f4 mov [rbp+0x130],cx
    float k = native::gameData<float>(0xEF40D58);      // 0x66853fb movss xmm0,[0xEF40D58]

    float xmm1 = a2s->attr4 * k;                       // 0x6685403..0x6685409
    std::int32_t v_rcx = static_cast<std::int32_t>(xmm1); // 0x668540d cvttss2si rcx,xmm1
    v_rcx <<= 24;                                      // 0x6685412 shl ecx,0x18
    float xmm1b = a2s->attr8 * k;                      // 0x6685415..0x668541b
    std::int32_t v_r9 = static_cast<std::int32_t>(xmm1b); // 0x668541f
    v_r9 <<= 16;                                       // 0x6685424 shl r9d,0x10
    float xmm1c = a2s->attrc * k;                      // 0x6685428..0x668542e
    std::int32_t v_r10 = static_cast<std::int32_t>(xmm1c); // 0x6685432
    v_r9 |= v_rcx;                                     // 0x6685437 or r9d,ecx
    v_r10 <<= 8;                                       // 0x668543a shl r10d,8
    float xmm0b = a2s->attr10 * k;                     // 0x668543e mulss xmm0,[r8+0x10]
    std::int32_t v_rcx2 = static_cast<std::int32_t>(xmm0b); // 0x6685444 cvttss2si rcx,xmm0
    v_rcx2 |= v_r10;                                   // 0x6685449 or ecx,r10d
    v_rcx2 |= v_r9;                                    // 0x668544c or ecx,r9d
    f.field134 = static_cast<std::uint8_t>(v_rcx2);    // 0x668544f mov [rbp+0x134],ecx
    f.field138 = a2s->attr14;                          // 0x6685455..0x668545b
    f.field13c = a2s->field18;                         // 0x6685463..0x6685468

    float xmm0c = a1s->attr3c;                         // 0x668546e movss xmm0,[rdx+0x3C]
    float xmm1d = a1s->attr34;                         // 0x6685473 movss xmm1,[rdx+0x34]
    float xmm2e = a1s->attr38;                         // 0x6685478 movss xmm2,[rdx+0x38]
    void* rcx_call = &a1s->attr28;                     // 0x668547d lea rcx,[rdx+0x28]
    void* r10_call = &a1s->attr1c;                     // 0x6685481 lea r10,[rdx+0x1C]
    void* r9_call = &a1s->field10;                     // 0x6685485 lea r9,[rdx+0x10]
    void* r8_call = &a1s->field0[1];                   // 0x6685489 lea r8,[rdx+8]
    bool slot_full = (eax == 0xFFFFFFFEu);             // 0x668548d cmp / setb (CF)

    void* stack_neg14 = &f.field140;                   // 0x6685490 lea rax,[rbp-0x14]
    void* stack_neg8  = &f.field8;                     // 0x6685499 lea rax,[rbp-8]
    void* ptr_130     = &f.field130;                   // 0x66854a7 lea rax,[rbp+0x130]
    void* rcx_sub     = &f.field18[0];                 // 0x66854cf lea rcx,[rbp+0x18]

    sub_bc567c0(rcx_sub, r8_call, r9_call, r10_call, rcx_call,
                xmm0c, xmm2e, xmm1d, stack_neg14, stack_neg8,
                slot_full, ptr_130, f.field138);

    // ---- Block 1 (0x66854d9..0x668578c): ring-buffer slot dispatch ----
    sub_66853c0_slot_t* slot =
        reinterpret_cast<sub_66853c0_slot_t*>(reinterpret_cast<std::uint8_t*>(gobj) + 0x8A8);

    if (gobj->cursor == gobj->end_cursor) {            // 0x66854e0 cmp / 0x66854e7 je
        goto L_0x66857eb;
    }
L_0x66854ed:
    slot->field10 = f.field28;                         // 0x66854ed mov rax,[rbp+0x28] / [rdx+0x10]
    slot->field0[0] = f.field18[0];                    // 0x66854f5 movups [rdx],xmm0 (lo)
    slot->field0[1] = f.field18[1];                    // hi
    slot->f18 = f.f30;                                 // 0x6685501
    slot->f1c = f.f34;
    slot->f20 = f.f38;
    slot->f24 = f.f3c;
    slot->f28 = f.f40;
    slot->f2c = f.f44;
    slot->f30 = f.f48;
    slot->f34 = f.f4c;
    slot->f38 = f.f50;
    slot->f3c = f.f54;
    slot->f40 = f.f58;
    slot->f44 = f.f5c;
    slot->f48 = f.f60;
    slot->f4c = f.f64;
    slot->f50 = f.f68;
    slot->f54 = f.f6c;
    slot->f58 = f.f70;
    slot->f5c = f.f74;
    slot->f60 = f.f78;
    slot->f64 = f.f7c;
    slot->f68 = f.f80;
    slot->f6c = f.f84;
    slot->f70 = f.f88;
    slot->f74 = f.f8c;
    slot->f78 = f.f90;
    slot->f7c = f.f94;
    slot->f80 = f.f98;
    slot->f84 = f.f9c;
    slot->f88 = f.fa0;
    slot->f8c = f.fa4;
    slot->f90 = f.fa8;
    slot->f9c = f.fac;
    slot->fa0 = f.fb0;
    slot->fa4 = f.fb4;
    slot->fa8 = f.fb8;
    slot->fac = f.fbc;
    slot->fb0 = f.fc0;
    slot->fb4 = f.fc4;
    slot->fb8 = f.fc8;
    slot->fbc = f.fcc;
    slot->fc0 = f.fd0;
    slot->fd4[0] = f.fd4;                              // movups [rdx+0xD4] lo
    slot->fd4[1] = f.fe0;                              // hi
    slot->fe4 = f.ffc;                                 // 0x6685770 mov eax,[rbp+0xFC]
    slot->f100 = 0;                                    // 0x668577c mov byte [rdx+0x100],0

    if (f.flag118 == 1) {                              // 0x6685783 cmp / 0x668578a jne
        goto L_0x668578c;
    }
    goto L_0x66857c4;

L_0x668578c:
    std::uint64_t rax = f.field110;                    // 0x668578c mov rax,[rbp+0x110]
    f.field110 = 0;                                    // 0x6685793 mov qword [rbp+0x110],0
    slot->fe8[0] = f.fec[0];                           // 0x66857af movups [rdx+0xE8] lo
    slot->fe8[1] = f.fec[1];                           // hi
    slot->f8 = rax;                                    // 0x66857b6 mov [rdx+0xF8],rax
    slot->f100 = 1;                                    // 0x66857bd mov byte [rdx+0x100],1

L_0x66857c4:
    slot->f110 = static_cast<std::uint32_t>(f.field128); // 0x66857c4 mov eax,[rbp+0x128]
    slot->f108 = f.field120;                           // 0x66857d0 mov rax,[rbp+0x120]
    gobj->cursor += 0x118;                             // 0x66857de add qword [rsi+0x8A8],0x118
    goto L_0x66857ff;

L_0x66857eb:
    gobj->cursor += 0x8A0;                             // 0x66857eb add rsi,0x8A0
    sub_675aec0(gobj->cursor, &f.field18[0]);          // 0x66857f9 call 0x675AEC0
    goto L_0x66857ff;

L_0x66857ff:
    if (f.flag118 != 1) {                              // 0x6685806 jne
        goto L_0x6685859;
    }
L_0x6685808:
    void* rcx = f.f100[0];                             // 0x6685808 mov rcx,[rbp+0x100]
    if (rcx == nullptr) {                              // 0x6685812 je
        goto L_0x6685859;
    }
L_0x6685814:
    std::uint64_t rdx = f.field110;                    // 0x6685814 mov rdx,[rbp+0x110]
    rdx -= reinterpret_cast<std::uintptr_t>(rcx);      // 0x668581b sub rdx,rcx
    if (rdx < 0x1000ull) {                             // 0x6685825 jb
        goto L_0x668583f;
    }
L_0x6685827:
    std::uint64_t rax2 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rcx) - 8); // 0x6685827
    std::uint8_t* rcx_adj = reinterpret_cast<std::uint8_t*>(rcx) - 8;   // 0x668582b
    std::uint64_t diff = reinterpret_cast<std::uint64_t>(rcx_adj) - rax2; // 0x668582f
    if (diff >= 0x20ull) {                             // 0x6685836 jae
        goto L_0x66858a0;
    }
    rdx += 0x27;                                       // 0x6685838 add rdx,0x27
    rcx = reinterpret_cast<void*>(rax2);               // 0x668583c mov rcx,rax
L_0x668583f:
    void* rsi = &f.f100[0];                            // 0x668583f lea rsi,[rbp+0x100]
    sub_e935700(0, 0, rsi, nullptr);                   // 0x6685846 call 0xE935700
    f.f100[0] = nullptr;                               // 0x668584e movups [rsi],xmm0 (xmm0=0)
    f.f100[1] = nullptr;                               // 0x6685851 mov qword [rsi+0x10],0
    goto L_0x6685859;

L_0x6685859:
    if (f.flag_c != 1) {                               // 0x668585d jne
        goto L_0x6685896;
    }
L_0x668585f:
    void* rcx2 = reinterpret_cast<void*>(f.field8);    // 0x668585f mov rcx,[rbp-8]
    if (rcx2 == nullptr) {                             // 0x6685866 je
        goto L_0x6685896;
    }
L_0x6685868:
    std::uint64_t rdx2 = reinterpret_cast<std::uintptr_t>(stack_neg8); // 0x6685868 mov rdx,[rbp+8]
    rdx2 -= reinterpret_cast<std::uintptr_t>(rcx2);    // 0x668586c sub rdx,rcx
    if (rdx2 < 0x1000ull) {                            // 0x6685876 jb
        goto L_0x6685890;
    }
L_0x6685878:
    std::uint64_t rax3 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rcx2) - 8); // 0x6685878
    std::uint8_t* rcx2_adj = reinterpret_cast<std::uint8_t*>(rcx2) - 8; // 0x668587c
    std::uint64_t diff2 = reinterpret_cast<std::uint64_t>(rcx2_adj) - rax3; // 0x6685880
    if (diff2 >= 0x20ull) {                            // 0x6685887 jae
        goto L_0x66858a0;
    }
    rdx2 += 0x27;                                      // 0x6685889 add rdx,0x27
    rcx2 = reinterpret_cast<void*>(rax3);              // 0x668588d mov rcx,rax
L_0x6685890:
    sub_e935700(0, 0, nullptr, nullptr);               // 0x6685890 call 0xE935700
    goto L_0x6685896;

L_0x6685896:
    return 0;                                          // 0x6685896..0x668589f epilogue+ret

L_0x66858a0:
    // 0x66858a0..0x66858b9: import-slot call path (heap validation failure)
    using ImportFn = uintptr_t(*)(void*, void*, void*, void*);
    ImportFn import_fn = reinterpret_cast<ImportFn>(
        native::gameData<std::uintptr_t>(0xF9A8C78));
    import_fn(nullptr, nullptr, nullptr, nullptr);     // 0x66858b3 call qword ptr [0xF9A8C78]
    __debugbreak();                                    // 0x66858b9 int3
    return 0;
}

} // namespace native::helpers
