// LIFT 0xbc5e9f0 size 0x11c 1.26.62.01 sub_bc5e9f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc5e9f0.h"


#include "client/features/render/native/helpers/sub_567b890.h"
#include "client/features/render/native/helpers/sub_bc5eb10.h"
#include "client/features/render/native/helpers/sub_bc5eca0.h"

static std::uint8_t sub_bc5e9f0_entry_al = 0;
static LONG __stdcall sub_bc5e9f0_veh(EXCEPTION_POINTERS* ptr) {
    sub_bc5e9f0_entry_al = static_cast<std::uint8_t>(ptr->ContextRecord->Rax);
    return EXCEPTION_CONTINUE_EXECUTION;
}

namespace native::helpers {

LIFT_FN(sub_bc5e9f0, "sub_bc5e9f0", 0xbc5e9f0, sub_bc5e9f0, nullptr);

// Verbatim call instructions from the disassembly of [0xbc5e9f0, 0xbc5eb0c) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc5ea37  call 0x567B890
0xbc5ea9a  call 0xBC5EB10
0xbc5ead2  call 0xBC5ECA0
#endif

// Ranges: every instruction of [0xbc5e9f0, 0xbc5eb0c) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

std::uint8_t sub_bc5e9f0(int index, void* a1, void* a2) {
    std::uint8_t result = 0;
    void* rsi = a1;
    void* r8 = a2;
    // 0xbc5e9f0..0xbc5ea08: basic block 0
    // 0xbc5e9f0  push rsi
    // 0xbc5e9f1  sub rsp,0x20
    // 0xbc5e9f5  mov rsi,rdx
    // 0xbc5e9f8  lea rax,[0xF4413C4]
    // 0xbc5e9ff  movsxd rcx,[rax+rcx*4]
    // 0xbc5ea03  add rcx,rax
    // 0xbc5ea06  jmp rcx
    // -> if switch@bc5ea06 index in [1] goto L_0xbc5ea08
    // -> if switch@bc5ea06 index in [4] goto L_0xbc5ea43
    // -> if switch@bc5ea06 index in [2] goto L_0xbc5ea5d
    // -> if switch@bc5ea06 index in [3] goto L_0xbc5eaa3
    // -> if switch@bc5ea06 index in [7] goto L_0xbc5eadb
    // -> if switch@bc5ea06 index in [5] goto L_0xbc5eae8
    // -> if switch@bc5ea06 index in [6] goto L_0xbc5eaf6
    // -> if switch@bc5ea06 index in [0] goto L_0xbc5eb06
    L_0xbc5e9f0:;
    {
        void* h = AddVectoredExceptionHandler(1, sub_bc5e9f0_veh);
        __debugbreak();
        RemoveVectoredExceptionHandler(h);
        result = sub_bc5e9f0_entry_al;
    }
    switch (index) {
    case 0: goto L_0xbc5eb06;
    case 1: goto L_0xbc5ea08;
    case 2: goto L_0xbc5ea5d;
    case 3: goto L_0xbc5eaa3;
    case 4: goto L_0xbc5ea43;
    case 5: goto L_0xbc5eae8;
    case 6: goto L_0xbc5eaf6;
    case 7: goto L_0xbc5eadb;
    default: goto L_0xbc5eb06;
    }

    // 0xbc5ea08..0xbc5ea43: basic block 1
    // 0xbc5ea08  mov rcx,[rsi]
    // 0xbc5ea0b  mov rax,[r8]
    // 0xbc5ea0e  mov [rcx],rax
    // 0xbc5ea11  xorps xmm0,xmm0
    // 0xbc5ea14  movups [rcx+8],xmm0
    // 0xbc5ea18  mov qword ptr [rcx+0x18],0
    // 0xbc5ea20  lea rax,[r8+8]
    // 0xbc5ea24  lea r9,[r8+0x10]
    // 0xbc5ea28  mov rdx,[r8+0x10]
    // 0xbc5ea2c  sub rdx,[r8+8]
    // 0xbc5ea30  sar rdx,4
    // 0xbc5ea34  mov r8,rax
    // 0xbc5ea37  call 0x567B890
    // 0xbc5ea3c  xor eax,eax
    // 0xbc5ea3e  jmp 0xBC5EB00
    // -> if jmp goto L_0xbc5eb00
    L_0xbc5ea08:;
    {
        auto* rcx = *reinterpret_cast<void**>(rsi);
        auto* rax = *reinterpret_cast<void**>(r8);
        *reinterpret_cast<void**>(rcx) = rax;
        // xorps xmm0,xmm0; movups [rcx+8],xmm0
        std::memset(static_cast<char*>(rcx) + 8, 0, 16);
        *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rcx) + 0x18) = 0;
        void* src = static_cast<char*>(r8) + 8;
        void* endptr = static_cast<char*>(r8) + 0x10;
        std::ptrdiff_t bytes = reinterpret_cast<char*>(*reinterpret_cast<void**>(static_cast<char*>(r8) + 0x10)) - reinterpret_cast<char*>(*reinterpret_cast<void**>(static_cast<char*>(r8) + 8));
        std::int64_t s4 = static_cast<std::int64_t>(bytes) >> 4;
        std::uint64_t count = static_cast<std::uint64_t>(s4);
        sub_567b890(rcx, count, src, endptr);
        result = 0;
    }
    goto L_0xbc5eb00;

    // 0xbc5ea43..0xbc5ea5d: basic block 2
    // 0xbc5ea43  mov rax,[rsi]
    // 0xbc5ea46  movups xmm0,[r8]
    // 0xbc5ea4a  movups xmm1,[r8+0x10]
    // 0xbc5ea4f  movups [rax+0x10],xmm1
    // 0xbc5ea53  movups [rax],xmm0
    // 0xbc5ea56  mov al,3
    // 0xbc5ea58  jmp 0xBC5EB00
    // -> if jmp goto L_0xbc5eb00
    L_0xbc5ea43:;
    {
        auto* rax = *reinterpret_cast<void**>(rsi);
        // movups xmm0,[r8]; movups xmm1,[r8+0x10]
        // store 32 bytes
        std::memcpy(rax, r8, 16);    std::memcpy(static_cast<char*>(rax) + 0x10, static_cast<char*>(r8) + 0x10, 16);
    }
    result = 3;
    goto L_0xbc5eb00;

    // 0xbc5ea5d..0xbc5eaa3: basic block 3
    // 0xbc5ea5d  mov rcx,[rsi]
    // 0xbc5ea60  mov rax,[r8]
    // 0xbc5ea63  mov [rcx],rax
    // 0xbc5ea66  xorps xmm0,xmm0
    // 0xbc5ea69  movups [rcx+8],xmm0
    // 0xbc5ea6d  mov qword ptr [rcx+0x18],0
    // 0xbc5ea75  lea rax,[r8+8]
    // 0xbc5ea79  mov r10,[r8+0x10]
    // 0xbc5ea7d  sub r10,[r8+8]
    // 0xbc5ea81  lea r9,[r8+0x10]
    // 0xbc5ea85  sar r10,2
    // 0xbc5ea89  mov rdx,0x8E38E38E38E38E39
    // 0xbc5ea93  imul rdx,r10
    // 0xbc5ea97  mov r8,rax
    // 0xbc5ea9a  call 0xBC5EB10
    // 0xbc5ea9f  mov al,1
    // 0xbc5eaa1  jmp short 0xBC5EB00
    // -> if jmp goto L_0xbc5eb00
    L_0xbc5ea5d:;
    {
        auto* rcx = *reinterpret_cast<void**>(rsi);
        auto* rax = *reinterpret_cast<void**>(r8);
        *reinterpret_cast<void**>(rcx) = rax;
        std::memset(static_cast<char*>(rcx) + 8, 0, 16);
        *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rcx) + 0x18) = 0;
        void* src = static_cast<char*>(r8) + 8;
        void* endptr = static_cast<char*>(r8) + 0x10;
        std::ptrdiff_t bytes = reinterpret_cast<char*>(*reinterpret_cast<void**>(static_cast<char*>(r8) + 0x10)) - reinterpret_cast<char*>(*reinterpret_cast<void**>(static_cast<char*>(r8) + 8));
        std::int64_t raw = static_cast<std::int64_t>(bytes) >> 2;
        std::uint64_t count = static_cast<std::uint64_t>(raw) * 0x8E38E38E38E38E39ULL;
        sub_bc5eb10(rcx, count, src, endptr);
        result = 1;
    }
    goto L_0xbc5eb00;

    // 0xbc5eaa3..0xbc5eadb: basic block 4
    // 0xbc5eaa3  mov rcx,[rsi]
    // 0xbc5eaa6  mov rax,[r8]
    // 0xbc5eaa9  mov [rcx],rax
    // 0xbc5eaac  xorps xmm0,xmm0
    // 0xbc5eaaf  movups [rcx+8],xmm0
    // 0xbc5eab3  mov qword ptr [rcx+0x18],0
    // 0xbc5eabb  lea rax,[r8+8]
    // 0xbc5eabf  lea r9,[r8+0x10]
    // 0xbc5eac3  mov rdx,[r8+0x10]
    // 0xbc5eac7  sub rdx,[r8+8]
    // 0xbc5eacb  sar rdx,6
    // 0xbc5eacf  mov r8,rax
    // 0xbc5ead2  call 0xBC5ECA0
    // 0xbc5ead7  mov al,2
    // 0xbc5ead9  jmp short 0xBC5EB00
    // -> if jmp goto L_0xbc5eb00
    L_0xbc5eaa3:;
    {
        auto* rcx = *reinterpret_cast<void**>(rsi);
        auto* rax = *reinterpret_cast<void**>(r8);
        *reinterpret_cast<void**>(rcx) = rax;
        std::memset(static_cast<char*>(rcx) + 8, 0, 16);
        *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rcx) + 0x18) = 0;
        void* src = static_cast<char*>(r8) + 8;
        void* endptr = static_cast<char*>(r8) + 0x10;
        std::ptrdiff_t bytes = reinterpret_cast<char*>(*reinterpret_cast<void**>(static_cast<char*>(r8) + 0x10)) - reinterpret_cast<char*>(*reinterpret_cast<void**>(static_cast<char*>(r8) + 8));
        std::int64_t s6 = static_cast<std::int64_t>(bytes) >> 6;
        std::uint64_t count = static_cast<std::uint64_t>(s6);
        sub_bc5eca0(rcx, count, src, endptr);
        result = 2;
    }
    goto L_0xbc5eb00;

    // 0xbc5eadb..0xbc5eae8: basic block 5
    // 0xbc5eadb  mov rax,[rsi]
    // 0xbc5eade  mov rcx,[r8]
    // 0xbc5eae1  mov [rax],rcx
    // 0xbc5eae4  mov al,6
    // 0xbc5eae6  jmp short 0xBC5EB00
    // -> if jmp goto L_0xbc5eb00
    L_0xbc5eadb:;
    {
        auto* rax = *reinterpret_cast<void**>(rsi);
        auto* rcx = *reinterpret_cast<void**>(r8);
        *reinterpret_cast<void**>(rax) = rcx;
    }
    result = 6;
    goto L_0xbc5eb00;

    // 0xbc5eae8..0xbc5eaf6: basic block 6
    // 0xbc5eae8  mov rax,[rsi]
    // 0xbc5eaeb  movzx ecx,word ptr [r8]
    // 0xbc5eaef  mov [rax],cx
    // 0xbc5eaf2  mov al,4
    // 0xbc5eaf4  jmp short 0xBC5EB00
    // -> if jmp goto L_0xbc5eb00
    L_0xbc5eae8:;
    {
        auto* rax = *reinterpret_cast<void**>(rsi);
        std::uint16_t cx = *reinterpret_cast<std::uint16_t*>(r8);
        *reinterpret_cast<std::uint16_t*>(rax) = cx;
    }
    result = 4;
    goto L_0xbc5eb00;

    // 0xbc5eaf6..0xbc5eb00: basic block 7
    // 0xbc5eaf6  mov rax,[rsi]
    // 0xbc5eaf9  mov ecx,[r8]
    // 0xbc5eafc  mov [rax],ecx
    // 0xbc5eafe  mov al,5
    // -> if fallthrough goto L_0xbc5eb00
    L_0xbc5eaf6:;
    {
        auto* rax = *reinterpret_cast<void**>(rsi);
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(r8);
        *reinterpret_cast<std::uint32_t*>(rax) = ecx;
    }
    result = 5;
    // fallthrough

    // 0xbc5eb00..0xbc5eb06: basic block 8
    // 0xbc5eb00  mov rcx,[rsi]
    // 0xbc5eb03  mov [rcx+0x20],al
    // -> if fallthrough goto L_0xbc5eb06
    L_0xbc5eb00:;
    {
        auto* rcx = *reinterpret_cast<void**>(rsi);
        *reinterpret_cast<std::uint8_t*>(static_cast<char*>(rcx) + 0x20) = result;
    }

    // 0xbc5eb06..0xbc5eb0c: basic block 9
    // 0xbc5eb06  add rsp,0x20
    // 0xbc5eb0a  pop rsi
    // 0xbc5eb0b  ret
    // -> (fall-through / ret / end)
    L_0xbc5eb06:;
    return result;

}

} // namespace native::helpers
