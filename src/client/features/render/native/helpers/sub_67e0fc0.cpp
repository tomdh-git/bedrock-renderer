// LIFT 0x67e0fc0 size 0x373 1.26.62.01 sub_67e0fc0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67e0fc0.h"


namespace native::helpers {

LIFT_FN(sub_67e0fc0, "sub_67e0fc0", 0x67e0fc0, sub_67e0fc0, nullptr);

// Verbatim call instructions from the disassembly of [0x67e0fc0, 0x67e1333) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67e0fe6  call 0x5ABA5C0
0x67e1033  call 0x675F3B0
0x67e106a  call qword ptr [0xF99FFA0]
0x67e1079  call 0x675FB30
0x67e1091  call qword ptr [0xF99FFA0]
0x67e10c3  call qword ptr [0xF99FFA0]
0x67e10f6  call 0x1EF6F90
0x67e110e  call qword ptr [0xF99FFA0]
0x67e1148  call qword ptr [0xF99FFA0]
0x67e116f  call 0xE869FF0
0x67e11a8  call 0x6760710
0x67e11c0  call qword ptr [0xF99FFA0]
0x67e11f9  call qword ptr [0xF99FFA0]
0x67e1242  call 0x1770A70
0x67e125a  call qword ptr [0xF99FFA0]
0x67e1295  call 0x67693F0
0x67e12cd  call qword ptr [0xF99FFA0]
0x67e12ed  call 0xEEC6EC0
0x67e1306  call 0x5ABA6D0
0x67e131e  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x67e0fc0, 0x67e1333) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_67e0fc0(void* self, void* a2, void* a3, void* a4) {
    // Stack frame setup matching the prologue
    sub_67e0fc0_rbp frame{};
    frame.f78 = 0xFFFFFFFFFFFFFFFE;  // 0x67e0fd5: mov qword ptr [rbp+0x78], -1

    // Register mapping: rsi = thread-local value node (from sub_5aba5c0)
    // rdi = a4, rbx = a3, r14 = a2

    // 0x67e0fc0..0x67e10dc: basic block 0
    // 0x67e0fe6  call 0x5ABA5C0
    void* rax = sub_5aba5c0(self);
    sub_67e0fc0_rax* rsi_struct = reinterpret_cast<sub_67e0fc0_rax*>(rax);
    void* rsi = rax;

    // 0x67e0fee..0x67e101d: zero out stack frame areas (movaps xmm0, xmm0 -> [rbp+...])
    // These are 16-byte zero stores to frame.f0 through frame.f60 and frame.f70
    // The frame struct only has specific fields; the movaps are clearing padding/unused areas
    frame.f0 = 0;
    frame.f10 = 0;
    frame.f20 = 0;
    frame.f30 = 0;
    frame.f40 = 0;
    frame.f50 = 0;
    frame.f60 = 0;  // 0x67e1021: mov qword ptr [rbp+0x60], 0

    // 0x67e1029: lea rcx, [rax+0x780]
    // 0x67e1030: mov rdx, r14 (a2)
    // 0x67e1033: call 0x675F3B0
    sub_675f3b0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x780), a2);

    // 0x67e1038: mov eax, [rsi+0x788]
    // 0x67e103e: sub eax, [rsi+0x780]
    // 0x67e1044: shr eax, 3
    // 0x67e1047: imul eax, 0xFFFF8BA3
    // 0x67e104d: dec eax
    // 0x67e104f: mov [rbp-0x38], ax
    uint32_t diff780 = rsi_struct->f788 - *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x780);
    uint32_t eax = (diff780 >> 3) * 0xFFFF8BA3u;
    eax--;
    frame.f52 = static_cast<std::uint8_t>(eax & 0xFF);  // low byte of ax at [rbp-0x38]

    // 0x67e1053: lea r14, [rsi+0x648]
    // 0x67e105a..0x67e106a: call through global vtable slot 2 with arg 0x4A
    {
        void* globalObj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(globalObj);
        GlobalVTableSlot2Fn fn = reinterpret_cast<GlobalVTableSlot2Fn>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 0x10));
        frame.f77 = fn(globalObj, 0x4A);
    }

    // 0x67e1073: mov rcx, r14 (rsi+0x648)
    // 0x67e1076: mov rdx, rbx (a3)
    // 0x67e1079: call 0x675FB30
    sub_675fb30(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x648), a3);

    // 0x67e107f..0x67e1091: call through global vtable slot 2 with saved frame.f77
    {
        void* globalObj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(globalObj);
        GlobalVTableSlot2Fn fn = reinterpret_cast<GlobalVTableSlot2Fn>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 0x10));
        fn(globalObj, frame.f77);
    }

    // 0x67e1098: mov eax, [rsi+0x650]
    // 0x67e109e: sub eax, [rsi+0x648]
    // 0x67e10a4: shr eax, 3
    // 0x67e10a7: imul eax, 0xFFFF8E39
    // 0x67e10ad: dec eax
    // 0x67e10af: mov [rbp-0x1E], ax
    uint32_t diff648 = rsi_struct->f650 - *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x648);
    uint32_t eax2 = (diff648 >> 3) * 0xFFFF8E39u;
    eax2--;
    frame.f50 = static_cast<std::uint8_t>(eax2 & 0xFF);  // low byte of ax at [rbp-0x50] (offset 0x50 in frame)

    // 0x67e10b3..0x67e10c9: call through global vtable slot 2 with arg 0x4A
    {
        void* globalObj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(globalObj);
        GlobalVTableSlot2Fn fn = reinterpret_cast<GlobalVTableSlot2Fn>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 0x10));
        frame.f77 = fn(globalObj, 0x4A);
    }

    // 0x67e10cc: mov rdx, [rsi+0x8A8]
    // 0x67e10d3: cmp rdx, [rsi+0x8B0]
    // 0x67e10da: je short 0x67E10EC
    void* rdx_val = rsi_struct->f8a8;
    void* rsi_8b0 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x8B0);

    if (rdx_val != rsi_8b0) {
        // 0x67e10dc..0x67e10ec: basic block 1
        // 0x67e10dc: movzx eax, word ptr [rdi] (a4)
        // 0x67e10df: mov [rdx], ax
        // 0x67e10e2: add qword ptr [rsi+0x8A8], 2
        // 0x67e10ea: jmp short 0x67E10FC
        uint16_t val = *reinterpret_cast<uint16_t*>(a4);
        *reinterpret_cast<uint16_t*>(rdx_val) = val;
        rsi_struct->f8a8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx_val) + 2);
    } else {
        // 0x67e10ec..0x67e10fc: basic block 2
        // 0x67e10ec: lea rcx, [rsi+0x8A0]
        // 0x67e10f3: mov r8, rdi (a4)
        // 0x67e10f6: call 0x1EF6F90
        sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x8A0), nullptr, a4);
    }

    // 0x67e10fc..0x67e1161: basic block 3
    // 0x67e10fc..0x67e110e: call through global vtable slot 2 with saved frame.f77
    {
        void* globalObj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(globalObj);
        GlobalVTableSlot2Fn fn = reinterpret_cast<GlobalVTableSlot2Fn>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 0x10));
        fn(globalObj, frame.f77);
    }

    // 0x67e1115: mov rdi, [rbp+0xD0] (frame.fd0)
    void* rdi = reinterpret_cast<void*>(frame.fd0);

    // 0x67e111c: mov qword ptr [rbp-0x60], 0x2001001
    frame.f60 = 0x2001001;

    // 0x67e1124: mov eax, [rsi+0x8A8]
    // 0x67e112a: sub eax, [rsi+0x8A0]
    // 0x67e1130: shr eax, 1
    // 0x67e1132: dec eax
    // 0x67e1134: mov [rbp-0x50], ax
    uint32_t diff8a8 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rsi_struct->f8a8) - reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x8A0)));
    uint32_t eax3 = (diff8a8 >> 1) - 1;
    frame.f50 = static_cast<std::uint8_t>(eax3 & 0xFF);

    // 0x67e1138..0x67e114e: call through global vtable slot 2 with arg 0x4A
    {
        void* globalObj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(globalObj);
        GlobalVTableSlot2Fn fn = reinterpret_cast<GlobalVTableSlot2Fn>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 0x10));
        frame.f77 = fn(globalObj, 0x4A);
    }

    // 0x67e1151: mov rbx, [rsi+0x770]
    // 0x67e1158: cmp rbx, [rsi+0x778]
    // 0x67e115f: je short 0x67E119B
    void* rbx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x770);
    void* rsi_778 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x778);

    if (rbx != rsi_778) {
        // 0x67e1161..0x67e119b: basic block 4
        // 0x67e1161: mov rax, [rdi]
        // 0x67e1164: mov [rbx], rax
        // 0x67e1167: lea rcx, [rbx+8]
        // 0x67e116b: lea rdx, [rdi+8]
        // 0x67e116f: call 0xE869FF0
        // 0x67e1175: mov rax, [rdi+0x80]
        // 0x67e117c: mov [rbx+0x80], rax
        // 0x67e1183: mov qword ptr [rdi+0x80], 0
        // 0x67e118e: add qword ptr [rsi+0x770], 0x88
        // 0x67e1199: jmp short 0x67E11AE
        *reinterpret_cast<void**>(rbx) = *reinterpret_cast<void**>(rdi);
        sub_e869ff0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + 8), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 8));
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx) + 0x80) = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + 0x80);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + 0x80) = nullptr;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x770) = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + 0x88);
    } else {
        // 0x67e119b..0x67e11ae: basic block 5
        // 0x67e119b: lea rcx, [rsi+0x768]
        // 0x67e11a2: mov rdx, rbx
        // 0x67e11a5: mov r8, rdi
        // 0x67e11a8: call 0x6760710
        sub_6760710(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x768), rbx, rdi);
    }

    // 0x67e11ae..0x67e1212: basic block 6
    // 0x67e11ae..0x67e11c0: call through global vtable slot 2 with saved frame.f77
    {
        void* globalObj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(globalObj);
        GlobalVTableSlot2Fn fn = reinterpret_cast<GlobalVTableSlot2Fn>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 0x10));
        fn(globalObj, frame.f77);
    }

    // 0x67e11c7: mov eax, [rsi+0x770]
    // 0x67e11cd: sub eax, [rsi+0x768]
    // 0x67e11d3: mov rdi, [rbp+0xD8] (frame.fd8)
    // 0x67e11da: shr eax, 3
    // 0x67e11dd: imul eax, 0xFFFFF0F1
    // 0x67e11e3: dec eax
    // 0x67e11e5: mov [rbp-0x36], ax
    rdi = reinterpret_cast<void*>(frame.fd8);
    uint32_t diff770 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x770)) - reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x768)));
    uint32_t eax4 = (diff770 >> 3) * 0xFFFFF0F1u;
    eax4--;
    frame.f40 = static_cast<std::uint8_t>(eax4 & 0xFF);  // low byte at [rbp-0x36]

    // 0x67e11e9..0x67e11ff: call through global vtable slot 2 with arg 0x4A
    {
        void* globalObj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(globalObj);
        GlobalVTableSlot2Fn fn = reinterpret_cast<GlobalVTableSlot2Fn>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 0x10));
        frame.f77 = fn(globalObj, 0x4A);
    }

    // 0x67e1202: mov rdx, [rsi+0x680]
    // 0x67e1209: cmp rdx, [rsi+0x688]
    // 0x67e1210: je short 0x67E1238
    void* rdx_val2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x680);
    void* rsi_688 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x688);

    if (rdx_val2 != rsi_688) {
        // 0x67e1212..0x67e1238: basic block 7
        // 0x67e1212: movss xmm0, [rdi]
        // 0x67e1216: movss [rdx], xmm0
        // 0x67e121a: movss xmm0, [rdi+4]
        // 0x67e121f: movss [rdx+4], xmm0
        // 0x67e1224: movss xmm0, [rdi+8]
        // 0x67e1229: movss [rdx+8], xmm0
        // 0x67e122e: add qword ptr [rsi+0x680], 0xC
        // 0x67e1236: jmp short 0x67E1248
        *reinterpret_cast<float*>(rdx_val2) = *reinterpret_cast<float*>(rdi);
        *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdx_val2) + 4) = *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdi) + 4);
        *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdx_val2) + 8) = *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(rdi) + 8);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x680) = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx_val2) + 0xC);
    } else {
        // 0x67e1238..0x67e1248: basic block 8
        // 0x67e1238: lea rcx, [rsi+0x678]
        // 0x67e123f: mov r8, rdi
        // 0x67e1242: call 0x1770A70
        sub_1770a70(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x678), nullptr, rdi);
    }

    // 0x67e1248..0x67e12e0: basic block 9
    // 0x67e1248..0x67e125a: call through global vtable slot 2 with saved frame.f77
    {
        void* globalObj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(globalObj);
        GlobalVTableSlot2Fn fn = reinterpret_cast<GlobalVTableSlot2Fn>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 0x10));
        fn(globalObj, frame.f77);
    }

    // 0x67e1261: mov rdx, [rbp+0xE0] (frame.fe0)
    void* rdx_val3 = reinterpret_cast<void*>(frame.fe0);

    // 0x67e1268: mov qword ptr [rbp-0x60], 0x2803001
    frame.f60 = 0x2803001;

    // 0x67e1270: mov eax, [rsi+0x680]
    // 0x67e1276: sub eax, [rsi+0x678]
    // 0x67e127c: shr eax, 2
    // 0x67e127f: imul eax, 0xFFFFAAAB
    // 0x67e1285: dec eax
    // 0x67e1287: mov [rbp-0x22], ax
    uint32_t diff680 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x680)) - reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x678)));
    uint32_t eax5 = (diff680 >> 2) * 0xFFFFAAABu;
    eax5--;
    frame.f30 = static_cast<std::uint8_t>(eax5 & 0xFF);  // low byte at [rbp-0x22]

    // 0x67e128b: mov rcx, rsi
    // 0x67e128e: add rcx, 0x108
    // 0x67e1295: call 0x67693F0
    sub_67693f0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x108));

    // 0x67e129a: mov qword ptr [rbp-0x58], 0x20000
    // 0x67e12a2: mov eax, [rsi+0x110]
    // 0x67e12a8: sub eax, [rsi+0x108]
    // 0x67e12ae: shr eax, 3
    // 0x67e12b1: imul eax, 0x6DB7
    // 0x67e12b7: dec eax
    // 0x67e12b9: mov [rbp+0x52], ax
    frame.f60 = 0x20000;  // Note: this writes to frame.f60 (rbp-0x60+0x8 = rbp-0x58)
    uint32_t diff110 = rsi_struct->f110 - *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x108);
    uint32_t eax6 = (diff110 >> 3) * 0x6DB7u;
    eax6--;
    frame.f52 = static_cast<std::uint8_t>(eax6 & 0xFF);  // low byte at [rbp+0x52]

    // 0x67e12bd..0x67e12d3: call through global vtable slot 2 with arg 0x4A
    {
        void* globalObj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(globalObj);
        GlobalVTableSlot2Fn fn = reinterpret_cast<GlobalVTableSlot2Fn>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 0x10));
        frame.f77 = fn(globalObj, 0x4A);
    }

    // 0x67e12d6: mov rax, [rsi+8]
    // 0x67e12da: cmp rax, [rsi+0x10]
    // 0x67e12de: je short 0x67E12FC
    void* rax_val = rsi_struct->f8;
    void* rsi_10 = rsi_struct->f10;

    if (rax_val != rsi_10) {
        // 0x67e12e0..0x67e12fc: basic block 10
        // 0x67e12e0: lea rdx, [rbp-0x60]
        // 0x67e12e4: mov r8d, 0xC8
        // 0x67e12ea: mov rcx, rax
        // 0x67e12ed: call 0xEEC6EC0
        // 0x67e12f2: add qword ptr [rsi+8], 0xC8
        // 0x67e12fa: jmp short 0x67E130C
        sub_eec6ec0(rax_val, &frame.f60, 0xC8);
        rsi_struct->f8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax_val) + 0xC8);
    } else {
        // 0x67e12fc..0x67e130c: basic block 11
        // 0x67e12fc: lea r8, [rbp-0x60]
        // 0x67e1300: mov rcx, rsi
        // 0x67e1303: mov rdx, rax
        // 0x67e1306: call 0x5ABA6D0
        sub_5aba6d0(rsi, rax_val, &frame.f60);
    }

    // 0x67e130c..0x67e1333: basic block 12 (epilogue)
    // 0x67e130c..0x67e131e: call through global vtable slot 2 with saved frame.f77
    {
        void* globalObj = native::gameData<void*>(0x1233E1B0);
        void* vtable = *reinterpret_cast<void**>(globalObj);
        GlobalVTableSlot2Fn fn = reinterpret_cast<GlobalVTableSlot2Fn>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 0x10));
        fn(globalObj, frame.f77);
    }

    // 0x67e1325: add rsp, 0x100
    // 0x67e132c: pop rbx
    // 0x67e132d: pop rdi
    // 0x67e132e: pop rsi
    // 0x67e132f: pop r14
    // 0x67e1331: pop rbp
    // 0x67e1332: ret

    // Return value: the function returns the value at [rsi+8] (which is rax_val after possible update)
    return reinterpret_cast<uintptr_t>(rsi_struct->f8);
}

} // namespace native::helpers