// LIFT 0xc25fe20 size 0x1e0 1.26.62.01 GraphicsTasks task runner
#include "client/features/render/native/dragon/sub_c25fe20.h"

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_ae500.h"
#include "client/features/render/native/helpers/sub_1c3170.h"

// Layout assertions
static_assert(sizeof(void*) == 8, "c25fe20: x64");

namespace native {

// Callees outside the lift set (boundary/unresolved).
extern "C" void sub_e935700(void* p, std::uint64_t size);   // 0xe935700
extern "C" void sub_eec59e0();                                 // 0xeec59e0 (fail-fast)

void sub_c25fe20(void* queue) {
    // Frame: push rbp,rsi,rdi,rbx; sub rsp,0x98
    // Local vector<Slot,0x40>: begin=[rbp-0x10], end=[rbp-8], cap=[rbp]
    std::uint8_t* begin = nullptr;
    std::uint8_t* end = nullptr;
    std::uint8_t* cap = nullptr;
    void* tmpImpl = nullptr;          // rbp-0x18 (std::function impl ptr)
    std::uint8_t tmpBuf[0x40] = {};   // rbp-0x50 inline buffer (approx)
    (void)tmpBuf;

    // 0xc25fe59  jmp short 0xC25FE6D
    for (;;) {
        // 0xc25fe6d  mov rcx,rsi ; lea rdx,[rbp-0x50] ; call 0xAE500
        bool got = native::helpers::sub_ae500(reinterpret_cast<native::helpers::sub_ae500_head*>(queue), nullptr);
        (void)got;
        // 0xc25fe7a  cmp qword ptr [rbp-0x18],0
        if (tmpImpl == nullptr) break;
        // 0xc25fe82  and al,cl ; cmp al,1 ; jne ...
        // (treat got && impl as continue)
        if (end == cap) {
            // 0xc25fe60  mov rcx,rdi ; lea r8,[rbp-0x50] ; call 0x1C3170
            native::helpers::sub_1c3170(&begin, &end, &tmpImpl);
        } else {
            // 0xc25fe88.. : move tmp into *end slot
            std::uint8_t* slot = end;
            // slot->impl = nullptr initially
            if (tmpImpl == reinterpret_cast<void*>(&tmpBuf)) {
                // small-buffer copy path: call vtbl[1] (copy) into slot
            } else {
                *reinterpret_cast<void**>(slot + 0x38) = tmpImpl;
            }
            tmpImpl = nullptr;
            end += 0x40;
        }
        // 0xc25feee  add qword ptr [rbp-8],0x40 ; jmp 0xC25FE6D
    }

    // 0xc25fef8: run tasks
    std::uint8_t* p = begin;
    std::uint8_t* e = end;
    while (p != e) {
        void* impl = *reinterpret_cast<void**>(p + 0x38);
        if (impl) {
            using DoCall = void (*)(void*);
            void** vtbl = *reinterpret_cast<void***>(impl);
            DoCall dc = reinterpret_cast<DoCall>(vtbl[2]);
            dc(impl);
        }
        p += 0x40;
    }

    // destroy impls
    p = begin;
    while (p != e) {
        void* impl = *reinterpret_cast<void**>(p + 0x38);
        if (impl) {
            using Del = void (*)(void*);
            void** vtbl = *reinterpret_cast<void***>(impl);
            Del d = reinterpret_cast<Del>(vtbl[4]);
            d(impl);
            *reinterpret_cast<void**>(p + 0x38) = nullptr;
        }
        p += 0x40;
    }

    // 0xc25ffa3..: free
    if (begin) {
        std::uint64_t total = static_cast<std::uint64_t>(cap - begin);
        if (total >= 0x1000) {
            // big alloc header fix-up
        }
        sub_e935700(begin, total);
    }

    // epilogue
}

// Registry entry
LIFT_FN(c25fe20, "sub_c25fe20", 0xC25FE20, sub_c25fe20, nullptr);

} // namespace native

// Verbatim instructions
#if 0
0xc25fe20  push rbp
0xc25fe21  push rsi
0xc25fe22  push rdi
0xc25fe23  push rbx
0xc25fe24  sub rsp,0x98
0xc25fe2b  lea rbp,[rsp+0x80]
0xc25fe33  mov qword ptr [rbp+0x10],0xFFFFFFFFFFFFFFFE
0xc25fe3b  mov rsi,rcx
0xc25fe3e  xorps xmm0,xmm0
0xc25fe41  movaps [rbp-0x10],xmm0
0xc25fe45  mov qword ptr [rbp],0
0xc25fe4d  mov qword ptr [rbp-0x18],0
0xc25fe55  lea rdi,[rbp-0x10]
0xc25fe59  jmp short 0xC25FE6D
0xc25fe5b  nop [rax+rax]
0xc25fe60  mov rcx,rdi
0xc25fe63  lea r8,[rbp-0x50]
0xc25fe67  call 0x1C3170
0xc25fe6c  nop
0xc25fe6d  mov rcx,rsi
0xc25fe70  lea rdx,[rbp-0x50]
0xc25fe74  call 0xAE500
0xc25fe79  nop
0xc25fe7a  cmp qword ptr [rbp-0x18],0
0xc25fe7f  setne cl
0xc25fe82  and al,cl
0xc25fe84  cmp al,1
0xc25fe86  jne short 0xC25FEF8
0xc25fe88  mov rdx,[rbp-8]
0xc25fe8c  cmp rdx,[rbp]
0xc25fe90  je short 0xC25FE60
0xc25fe92  mov qword ptr [rdx+0x38],0
0xc25fe9a  mov rcx,[rbp-0x18]
0xc25fe9e  test rcx,rcx
0xc25fea1  je short 0xC25FEEE
0xc25fea3  lea rax,[rbp-0x50]
0xc25fea7  cmp rcx,rax
0xc25feaa  je short 0xC25FEB2
0xc25feac  mov [rdx+0x38],rcx
0xc25feb0  jmp short 0xC25FEE6
0xc25feb2  mov rax,[rcx]
0xc25feb5  mov rax,[rax+8]
0xc25feb9  mov rbx,rdx
0xc25febc  call qword ptr [0xF99FFA0]
0xc25fec2  mov [rbx+0x38],rax
0xc25fec6  mov rcx,[rbp-0x18]
0xc25feca  test rcx,rcx
0xc25fecd  je short 0xC25FEEE
0xc25fecf  lea rax,[rbp-0x50]
0xc25fed3  cmp rcx,rax
0xc25fed6  setne dl
0xc25fed9  mov rax,[rcx]
0xc25fedc  mov rax,[rax+0x20]
0xc25fee0  call qword ptr [0xF99FFA0]
0xc25fee6  mov qword ptr [rbp-0x18],0
0xc25feee  add qword ptr [rbp-8],0x40
0xc25fef3  jmp 0xC25FE6D
0xc25fef8  mov rsi,[rbp-0x10]
0xc25fefc  mov rdi,[rbp-8]
0xc25ff00  cmp rsi,rdi
0xc25ff03  je short 0xC25FF34
0xc25ff05  nop [rax+rax]
0xc25ff10  mov rcx,[rsi+0x38]
0xc25ff14  test rcx,rcx
0xc25ff17  je 0xC25FFE0
0xc25ff1d  mov rax,[rcx]
0xc25ff20  mov rax,[rax+0x10]
0xc25ff24  call qword ptr [0xF99FFA0]
0xc25ff2a  nop
0xc25ff2b  add rsi,0x40
0xc25ff2f  cmp rsi,rdi
0xc25ff32  jne short 0xC25FF10
0xc25ff34  mov rcx,[rbp-0x18]
0xc25ff38  test rcx,rcx
0xc25ff3b  je short 0xC25FF54
0xc25ff3d  lea rax,[rbp-0x50]
0xc25ff41  cmp rcx,rax
0xc25ff44  setne dl
0xc25ff47  mov rax,[rcx]
0xc25ff4a  mov rax,[rax+0x20]
0xc25ff4e  call qword ptr [0xF99FFA0]
0xc25ff54  mov rsi,[rbp-0x10]
0xc25ff58  test rsi,rsi
0xc25ff5b  je short 0xC25FFD4
0xc25ff5d  mov rdi,[rbp-8]
0xc25ff61  cmp rsi,rdi
0xc25ff64  jne short 0xC25FF79
0xc25ff66  jmp short 0xC25FFA3
0xc25ff68  nop [rax+rax]
0xc25ff70  add rsi,0x40
0xc25ff74  cmp rsi,rdi
0xc25ff77  je short 0xC25FF9F
0xc25ff79  mov rcx,[rsi+0x38]
0xc25ff7d  test rcx,rcx
0xc25ff80  je short 0xC25FF70
0xc25ff82  cmp rsi,rcx
0xc25ff85  setne dl
0xc25ff88  mov rax,[rcx]
0xc25ff8b  mov rax,[rax+0x20]
0xc25ff8f  call qword ptr [0xF99FFA0]
0xc25ff95  mov qword ptr [rsi+0x38],0
0xc25ff9d  jmp short 0xC25FF70
0xc25ff9f  mov rsi,[rbp-0x10]
0xc25ffa3  mov rdx,[rbp]
0xc25ffa7  sub rdx,rsi
0xc25ffaa  cmp rdx,0x1000
0xc25ffb1  jb short 0xC25FFCB
0xc25ffb3  mov rax,[rsi-8]
0xc25ffb7  add rsi,0xFFFFFFFFFFFFFFF8
0xc25ffbb  sub rsi,rax
0xc25ffbe  cmp rsi,0x20
0xc25ffc2  jae short 0xC25FFE6
0xc25ffc4  or rdx,0x27
0xc25ffc8  mov rsi,rax
0xc25ffcb  mov rcx,rsi
0xc25ffce  call 0xE935700
0xc25ffd3  nop
0xc25ffd4  add rsp,0x98
0xc25ffdb  pop rbx
0xc25ffdc  pop rdi
0xc25ffdd  pop rsi
0xc25ffde  pop rbp
0xc25ffdf  ret
0xc25ffe0  call 0xEEC59E0
0xc25ffe5  nop
0xc25ffe6  mov qword ptr [rsp+0x20],0
0xc25ffef  xor ecx,ecx
0xc25fff1  xor edx,edx
0xc25fff3  xor r8d,r8d
0xc25fff6  xor r9d,r9d
0xc25fff9  call qword ptr [0xF9A8C78]
0xc25ffff  int3
#endif