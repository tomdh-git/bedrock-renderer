// LIFT 0xe82dcc0 size 0x1cf 1.26.62.01 D3D12 draw executor wrapper
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e82dcc0.h"

#include <cstdint>
#include <intrin.h>

namespace native {

namespace {

// 0xe951550: __security_check_cookie (crt boundary, noreturn on failure) [V].
// Called at 0xe82de89 with rcx = the cookie value that failed the /GS check.
native::Boundary<void, std::uintptr_t> sub_e951550("sub_e951550");

} // namespace

namespace d3d12 {

extern "C" void sub_e82dcc0(void* a0, void* a1, std::uint32_t a2)
{
    // 0xe82dcc0..0xe82dce4: prologue (push rsi; sub rsp,0x50; /GS cookie cookie^rsp at [rsp+0x48]);
    // a0=rcx, a1=rdx, a2=r8d; r9 is clobbered at 0xe82dcdf before any use, so it is not a parameter.
    const Arg0Layout* arg0 = static_cast<const Arg0Layout*>(a0);
    Arg1Layout* arg1 = static_cast<Arg1Layout*>(a1);
    const std::uint32_t value = a2;

    std::uint16_t idx = 0;
    std::uint8_t flag = 0;
    std::uint32_t bitmapIdx = 0;
    std::uint64_t bitmap = 0;
    std::uint64_t bit = 0;
    std::uint32_t oldValue = 0;
    void* base = nullptr;
    void* ptr = nullptr;
    CallArgs args{};
    std::uintptr_t cookieSlot = 0;
    const std::uintptr_t cookieStored =
        native::gameData<std::uintptr_t>(0x1230A0C0u) ^
        reinterpret_cast<std::uintptr_t>(&cookieSlot);

    // 0xe82dcd4..0xe82dce4: flag = byte [a0+0x13] compared to 1; idx = u16 [a0+0xA]; r9 = [a1+0x30] (dead)
    flag = arg0->flag;                              // 0xe82dcd4  cmp byte ptr [rcx+0x13],1
    idx = arg0->index;                              // 0xe82dcd8  movzx eax,word ptr [rcx+0xA]
                                                    // 0xe82dcdc  movzx ecx,ax
                                                    // 0xe82dcdf  mov r9,[rdx+0x30]
    if (flag != 1) {                                // 0xe82dce3  jne short 0xE82DD33
        goto loc_e82dd33;
    }

    // 0xe82dce5..0xe82dd32: set 0 (flag == 1), bitmap base +0x48, values +0x248/+0x24C, ptr array +0x38 stride 0x78
    if (idx > 0xFFF) {                              // 0xe82dce5  cmp ecx,0xFFF
                                                    // 0xe82dceb  ja 0xE82DE67
        goto loc_e82de67;
    }
    bitmapIdx = static_cast<std::uint32_t>(idx) >> 6; // 0xe82dcf1  mov r10d,ecx
                                                    // 0xe82dcf4  shr r10d,6
    bitmap = arg1->bitmap48[bitmapIdx];             // 0xe82dcf8  mov r11,[rdx+r10*8+0x48]
    bit = std::uint64_t(1) << (idx & 63);           // 0xe82dcfd  mov esi,1
                                                    // 0xe82dd02  shl rsi,cl
    if ((bitmap & bit) == 0) {                      // 0xe82dd05  bt r11,rcx
                                                    // 0xe82dd09  jae 0xE82DD97   (CF=0 => bit clear)
        goto loc_e82dd97;
    }
    oldValue = *reinterpret_cast<std::uint32_t*>(   // 0xe82dd0f  mov eax,[rdx+rcx*8+0x24C]
        reinterpret_cast<char*>(arg1) + 0x24C +
        static_cast<std::uint64_t>(idx) * 8);
    if (oldValue != value) {                        // 0xe82dd16  cmp eax,r8d
                                                    // 0xe82dd19  jne 0xE82DE03
        *reinterpret_cast<std::uint32_t*>(          // 0xe82de03  mov [rdx+rcx*8+0x24C],r8d
            reinterpret_cast<char*>(arg1) + 0x24C +
            static_cast<std::uint64_t>(idx) * 8) = value;
        base = arg1->field38;                       // 0xe82de0b  mov rdx,[rdx+0x38]
        ptr = *reinterpret_cast<void**>(            // 0xe82de0f  imul rcx,0x78
            reinterpret_cast<char*>(base) +
            static_cast<std::uint64_t>(idx) * 0x78); // 0xe82de13  jmp short 0xE82DE27
        args.mode = 0;                              // 0xe82de2b  mov qword ptr [rsp+0x28],0
        args.ptr = ptr;                             // 0xe82de34  mov [rsp+0x30],rcx
        args.unk38 = 0xFFFFFFFFu;                   // 0xe82de39  mov dword ptr [rsp+0x38],0xFFFFFFFF
        args.prevValue = oldValue;                  // 0xe82de41  mov [rsp+0x3C],eax
        args.newValue = value;                      // 0xe82de45  mov [rsp+0x40],r8d
        goto loc_e82de4a_call;
    }
    if (value != 8) {                               // 0xe82dd1f  cmp r8d,8
                                                    // 0xe82dd23  jne 0xE82DE67
        goto loc_e82de67;
    }
    base = arg1->field38;                           // 0xe82dd29  mov rax,[rdx+0x38]
    ptr = *reinterpret_cast<void**>(                // 0xe82dd2d  imul rcx,0x78 ... 0xe82dd80  mov rax,[rax+rcx]
        reinterpret_cast<char*>(base) +
        static_cast<std::uint64_t>(idx) * 0x78);
    args.mode = 2;                                  // 0xe82dd84  mov qword ptr [rsp+0x28],2
    args.ptr = ptr;                                 // 0xe82dd8d  mov [rsp+0x30],rax
    goto loc_e82de4a_call;                          // 0xe82dd92  jmp 0xE82DE4A

loc_e82dd97:
    // 0xe82dd97..0xe82ddc6: bit was clear -> set it, log the id, store the value twice, return
    arg1->bitmap48[bitmapIdx] = bitmap | bit;       // 0xe82dd97  or r11,rsi
                                                    // 0xe82dd9a  mov [rdx+r10*8+0x48],r11
    {
        std::uint16_t count = arg1->field40;        // 0xe82dd9f  movzx r9d,word ptr [rdx+0x40]
        *reinterpret_cast<std::uint16_t*>(          // 0xe82dda4  mov [rdx+r9*2+0x8248],ax
            reinterpret_cast<char*>(arg1) + 0x8248 +
            static_cast<std::uint64_t>(count) * 2) = static_cast<std::uint16_t>(idx);
        arg1->field40 = static_cast<std::uint16_t>(count + 1); // 0xe82ddad  inc r9d
                                                              // 0xe82ddb0  mov [rdx+0x40],r9w
    }
    *reinterpret_cast<std::uint32_t*>(              // 0xe82ddb5  mov [rdx+rcx*8+0x248],r8d
        reinterpret_cast<char*>(arg1) + 0x248 +
        static_cast<std::uint64_t>(idx) * 8) = value;
    *reinterpret_cast<std::uint32_t*>(              // 0xe82ddbd  mov [rdx+rcx*8+0x24C],r8d
        reinterpret_cast<char*>(arg1) + 0x24C +
        static_cast<std::uint64_t>(idx) * 8) = value;
    goto loc_e82de67;                               // 0xe82ddc5  jmp 0xE82DE67

    // 0xe82dd33..0xe82dd7e: set 1 (flag != 1), bitmap base +0xA258, values +0xA458/+0xA45C,
    // ptr array +0xA248 stride 0x80 (idx<<7)
loc_e82dd33:
    if (idx > 0xFFF) {                              // 0xe82dd33  cmp ecx,0xFFF
                                                    // 0xe82dd39  ja 0xE82DE67
        goto loc_e82de67;
    }
    bitmapIdx = static_cast<std::uint32_t>(idx) >> 6; // 0xe82dd3f  mov r10d,ecx
                                                    // 0xe82dd42  shr r10d,6
    bitmap = arg1->bitmapA258[bitmapIdx];           // 0xe82dd46  mov r11,[rdx+r10*8+0xA258]
    bit = std::uint64_t(1) << (idx & 63);           // 0xe82dd4e  mov esi,1
                                                    // 0xe82dd53  shl rsi,cl
    if ((bitmap & bit) == 0) {                      // 0xe82dd56  bt r11,rcx
                                                    // 0xe82dd5a  jae short 0xE82DDCA
        goto loc_e82ddca;
    }
    oldValue = *reinterpret_cast<std::uint32_t*>(   // 0xe82dd5c  mov eax,[rdx+rcx*8+0xA45C]
        reinterpret_cast<char*>(arg1) + 0xA45C +
        static_cast<std::uint64_t>(idx) * 8);
    if (oldValue != value) {                        // 0xe82dd63  cmp eax,r8d
                                                    // 0xe82dd66  jne 0xE82DE15
        *reinterpret_cast<std::uint32_t*>(          // 0xe82de15  mov [rdx+rcx*8+0xA45C],r8d
            reinterpret_cast<char*>(arg1) + 0xA45C +
            static_cast<std::uint64_t>(idx) * 8) = value;
        base = arg1->fieldA248;                     // 0xe82de1d  mov rdx,[rdx+0xA248]
        ptr = *reinterpret_cast<void**>(            // 0xe82de24  shl ecx,7
            reinterpret_cast<char*>(base) +
            (static_cast<std::uint64_t>(idx) << 7));// 0xe82de27  mov rcx,[rdx+rcx]
        args.mode = 0;                              // 0xe82de2b  mov qword ptr [rsp+0x28],0
        args.ptr = ptr;                             // 0xe82de34  mov [rsp+0x30],rcx
        args.unk38 = 0xFFFFFFFFu;                   // 0xe82de39  mov dword ptr [rsp+0x38],0xFFFFFFFF
        args.prevValue = oldValue;                  // 0xe82de41  mov [rsp+0x3C],eax
        args.newValue = value;                      // 0xe82de45  mov [rsp+0x40],r8d
        goto loc_e82de4a_call;
    }
    if (value != 8) {                               // 0xe82dd6c  cmp r8d,8
                                                    // 0xe82dd70  jne 0xE82DE67
        goto loc_e82de67;
    }
    base = arg1->fieldA248;                         // 0xe82dd76  mov rax,[rdx+0xA248]
    ptr = *reinterpret_cast<void**>(                // 0xe82dd7d  shl ecx,7 ... 0xe82dd80  mov rax,[rax+rcx]
        reinterpret_cast<char*>(base) +
        (static_cast<std::uint64_t>(idx) << 7));
    args.mode = 2;                                  // 0xe82dd84  mov qword ptr [rsp+0x28],2
    args.ptr = ptr;                                 // 0xe82dd8d  mov [rsp+0x30],rax
    goto loc_e82de4a_call;                          // 0xe82dd92  jmp 0xE82DE4A

loc_e82ddca:
    // 0xe82ddca..0xe82de02: bit was clear -> set it, log the id, store the value twice, return
    arg1->bitmapA258[bitmapIdx] = bitmap | bit;     // 0xe82ddca  or r11,rsi
                                                    // 0xe82ddcd  mov [rdx+r10*8+0xA258],r11
    {
        std::uint16_t count = arg1->fieldA250;      // 0xe82ddd5  movzx r9d,word ptr [rdx+0xA250]
        *reinterpret_cast<std::uint16_t*>(          // 0xe82dddd  mov [rdx+r9*2+0x12458],ax
            reinterpret_cast<char*>(arg1) + 0x12458 +
            static_cast<std::uint64_t>(count) * 2) = static_cast<std::uint16_t>(idx);
        arg1->fieldA250 = static_cast<std::uint16_t>(count + 1); // 0xe82dde6  inc r9d
                                                                 // 0xe82dde9  mov [rdx+0xA250],r9w
    }
    *reinterpret_cast<std::uint32_t*>(              // 0xe82ddf1  mov [rdx+rcx*8+0xA458],r8d
        reinterpret_cast<char*>(arg1) + 0xA458 +
        static_cast<std::uint64_t>(idx) * 8) = value;
    *reinterpret_cast<std::uint32_t*>(              // 0xe82ddf9  mov [rdx+rcx*8+0xA45C],r8d
        reinterpret_cast<char*>(arg1) + 0xA45C +
        static_cast<std::uint64_t>(idx) * 8) = value;
    goto loc_e82de67;                               // 0xe82de01  jmp short 0xE82DE67

loc_e82de4a_call:
    // 0xe82de4a..0xe82de62: virtual call through vtable slot +0xD0 of the field30 object.
    // The exe issues `call qword ptr [0xF99FFA0]`; that is the compiler's indirect-call guard and
    // its target is RAX = (*(void**)field30)[0xD0], called with rcx=field30, rdx=1, r8=&args.
    {
        void* obj = arg1->field30;                  // 0xe82de4a  mov rax,[r9]     (r9 == arg1->field30, loaded at entry)
        void** vtable = *reinterpret_cast<void***>(obj);
        using Vcall = void (*)(void* obj, std::uint32_t a1, CallArgs* args);
        Vcall fn = reinterpret_cast<Vcall>(vtable[0xD0 / sizeof(void*)]); // 0xe82de4d  mov rax,[rax+0xD0]
        fn(obj, 1u, &args);                         // 0xe82de54  lea r8,[rsp+0x28]
                                                    // 0xe82de59  mov rcx,r9
                                                    // 0xe82de5c  mov edx,1
                                                    // 0xe82de61  call qword ptr [0xF99FFA0]
    }
    goto loc_e82de67;

loc_e82de67:
    // 0xe82de67..0xe82de8f: /GS cookie check; mismatch -> sub_e951550 (noreturn) then int3;
    // match -> add rsp,0x50; pop rsi; ret.
    if (native::gameData<std::uintptr_t>(0x1230A0C0u) !=
        (cookieStored ^ reinterpret_cast<std::uintptr_t>(&cookieSlot))) { // 0xe82de67  mov rax,[rsp+0x48]
                                                    // 0xe82de6c  xor rax,rsp
                                                    // 0xe82de6f  mov rcx,[0x1230A0C0]
                                                    // 0xe82de76  cmp rcx,rax
                                                    // 0xe82de79  jne short 0xE82DE81
        sub_e951550(                                // 0xe82de81  mov rcx,[rsp+0x48]
                                                    // 0xe82de86  xor rcx,rsp
                                                    // 0xe82de89  call 0xE951550
            cookieStored ^ reinterpret_cast<std::uintptr_t>(&cookieSlot));
        __assume(false);                            // 0xe82de8e  int3
    }
    return;                                         // 0xe82de7b  add rsp,0x50
                                                    // 0xe82de7f  pop rsi
                                                    // 0xe82de80  ret
}

#if 0
// Verbatim call instructions in [0xe82dcc0, 0xe82de8f) (rdis dis output, two spaces after address):
0xe82de61  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe82de89  call 0xE951550                                ; -> sub_e951550
#endif

// Layout assertion: the virtual-call argument block at [rsp+0x28] is 0x20 bytes, ending at the cookie slot [rsp+0x48].
static_assert(offsetof(CallArgs, mode) == 0x00 && sizeof(CallArgs) == 0x20,
              "sub_e82dcc0: CallArgs layout matches [rsp+0x28..0x48)");

LIFT_FN(sub_e82dcc0, "sub_e82dcc0", 0xe82dcc0, sub_e82dcc0, nullptr);

} // namespace native::d3d12

} // namespace native
