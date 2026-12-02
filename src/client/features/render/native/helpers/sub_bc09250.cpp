// LIFT 0xbc09250 size 0x11b 1.26.62.01 sub_bc09250
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc09250.h"
#include "client/features/render/native/helpers/sub_567a0e0.h"
#include "client/features/render/native/helpers/sub_567a7b0.h"


namespace native::helpers {

LIFT_FN(sub_bc09250, "sub_bc09250", 0xbc09250, sub_bc09250, nullptr);

// Verbatim call instructions from the disassembly of [0xbc09250, 0xbc0936b) (rdis `fn` output).
#if 0
0xbc09280  call qword ptr [0xF99FFA0]
0xbc092c3  call 0x42A4C0
0xbc092dd  call qword ptr [0xF99FFA0]
0xbc09321  call 0x567A0E0
0xbc09349  call 0x567A7B0
0xbc09361  call 0x9BC830
#endif

// Boundary functions (not in lift set)
extern "C" void sub_42a4c0(void* array_struct, void** new_element_out);
extern "C" void* sub_9bc830(std::size_t size);

// Guard thunk at 0xF99FFA0 calls the function pointer in RAX.
// We call the function pointer directly.
using AllocFn = void* (*)(void* allocator, std::size_t size);
using DestructorFn = void (*)(void* object, std::uint32_t flags);

// sub_567a0e0 signature per call site: rcx, rdx, r8, r9, stack[0x20]
using Sub567a0e0Fn = void (*)(void* rcx, void* rdx, void* r8, void* r9, void** stack_arg);

void* sub_bc09250(void* self, void* a2) {
    auto* rcx_obj = static_cast<sub_bc09250_rcx*>(self);
    auto* r8_obj = static_cast<sub_bc09250_r8*>(a2);
    void* rdi = nullptr; // allocated object
    void* local_rdi = nullptr; // [rbp-0x18]

    // 0xbc09250..0xbc09292: basic block 0
    // 0xbc09250  push rbp
    // 0xbc09251  push r14
    // 0xbc09253  push rsi
    // 0xbc09254  push rdi
    // 0xbc09255  push rbx
    // 0xbc09256  sub rsp,0x50
    // 0xbc0925a  lea rbp,[rsp+0x50]
    // 0xbc0925f  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0xbc09267  mov rbx,r8
    // 0xbc0926a  mov rsi,rcx
    // 0xbc0926d  mov rcx,[0x1233E1A8]
    // 0xbc09274  mov rax,[rcx]
    // 0xbc09277  mov rax,[rax+8]
    // 0xbc0927b  mov edx,0x10
    // 0xbc09280  call qword ptr [0xF99FFA0]
    // 0xbc09286  mov rdi,rax
    // 0xbc09289  test rax,rax
    // 0xbc0928c  je 0xBC0935C
    // -> if ret@bc09280 == 0 goto L_0xbc0935c
    // -> if ret@bc09280 != 0 goto L_0xbc09292
    L_0xbc09250:;
    {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        void* vtable = *reinterpret_cast<void**>(allocator);
        AllocFn allocate = *reinterpret_cast<AllocFn*>(static_cast<std::uint8_t*>(vtable) + 8);
        rdi = allocate(allocator, 0x10);
        if (rdi == nullptr) {
            goto L_0xbc0935c;
        }
    }

    // 0xbc09292..0xbc092b1: basic block 1
    // 0xbc09292  lea rax,[0xF43EF30]
    // 0xbc09299  mov [rdi],rax
    // 0xbc0929c  mov rax,[rbx]
    // 0xbc0929f  mov [rdi+8],rax
    // 0xbc092a3  mov [rbp-0x18],rdi
    // 0xbc092a7  mov rdx,[rsi+0x28]
    // 0xbc092ab  cmp rdx,[rsi+0x30]
    // 0xbc092af  je short 0xBC092BB
    // -> if *(a0+0x28) == *(a0+0x30) goto L_0xbc092bb
    // -> if *(a0+0x28) != *(a0+0x30) goto L_0xbc092b1
    L_0xbc09292:;
    {
        // Set vtable of allocated object: lea rax,[0xF43EF30] (address itself)
        *reinterpret_cast<void**>(rdi) = reinterpret_cast<void*>(native::imageBase() + 0xF43EF30);
        // Copy data from a2 (rbx) to allocated object+8
        *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rdi) + 8) = r8_obj->f0;
        local_rdi = rdi;

        void* current_end = rcx_obj->f28;
        // f30 is declared as uint8_t but accessed as 8-byte pointer; read raw
        void* capacity_end = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(self) + 0x30);

        if (current_end == capacity_end) {
            goto L_0xbc092bb;
        } else {
            goto L_0xbc092b1;
        }
    }

    // 0xbc092b1..0xbc092bb: basic block 2
    // 0xbc092b1  mov [rdx],rdi
    // 0xbc092b4  add qword ptr [rsi+0x28],8
    // 0xbc092b9  jmp short 0xBC092E3
    // -> if jmp goto L_0xbc092e3
    L_0xbc092b1:;
    {
        *reinterpret_cast<void**>(rcx_obj->f28) = rdi;
        rcx_obj->f28 = static_cast<std::uint8_t*>(rcx_obj->f28) + 8;
        goto L_0xbc092e3;
    }

    // 0xbc092bb..0xbc092d2: basic block 3
    // 0xbc092bb  lea rcx,[rsi+0x20]
    // 0xbc092bf  lea r8,[rbp-0x18]
    // 0xbc092c3  call 0x42A4C0
    // 0xbc092c8  nop
    // 0xbc092c9  mov rcx,[rbp-0x18]
    // 0xbc092cd  test rcx,rcx
    // 0xbc092d0  je short 0xBC092E3
    // -> if ? == 0 goto L_0xbc092e3
    // -> if ? != 0 goto L_0xbc092d2
    L_0xbc092bb:;
    {
        sub_42a4c0(static_cast<std::uint8_t*>(self) + 0x20, &local_rdi);
        if (local_rdi == nullptr) {
            goto L_0xbc092e3;
        } else {
            goto L_0xbc092d2;
        }
    }

    // 0xbc092d2..0xbc092e3: basic block 4
    // 0xbc092d2  mov rax,[rcx]
    // 0xbc092d5  mov rax,[rax]
    // 0xbc092d8  mov edx,1
    // 0xbc092dd  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc092e3
    L_0xbc092d2:;
    {
        void* vtable = *reinterpret_cast<void**>(local_rdi);
        DestructorFn destructor = *reinterpret_cast<DestructorFn*>(vtable);
        destructor(local_rdi, 1);
        // fallthrough
    }

    // 0xbc092e3..0xbc092f5: basic block 5
    // 0xbc092e3  mov r14,[rsi+0x38]
    // 0xbc092e7  mov rbx,[rsi+0x40]
    // 0xbc092eb  mov r8,[rsi+0x50]
    // 0xbc092ef  cmp rbx,[rsi+0x48]
    // 0xbc092f3  je short 0xBC0930E
    // -> if *(a0+0x40) == *(a0+0x48) goto L_0xbc0930e
    // -> if *(a0+0x40) != *(a0+0x48) goto L_0xbc092f5
    L_0xbc092e3:;
    {
        void* r14 = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(self) + 0x38); // f38
        void* rbx = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(self) + 0x40); // f40
        void* r8_val = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(self) + 0x50); // f50
        // f48 is declared as uint8_t but accessed as 8-byte pointer; read raw
        void* capacity2 = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(self) + 0x48);

        if (rbx == capacity2) {
            goto L_0xbc0930e;
        } else {
            goto L_0xbc092f5;
        }
    }

    // 0xbc092f5..0xbc0930e: basic block 6
    // 0xbc092f5  mov [rbx],r8
    // 0xbc092f8  mov [rbx+8],rdi
    // 0xbc092fc  mov byte ptr [rbx+0x40],0
    // 0xbc09300  mov dword ptr [rbx+0x48],0xFFFFFFFF
    // 0xbc09307  add qword ptr [rsi+0x40],0x50
    // 0xbc0930c  jmp short 0xBC09326
    // -> if jmp goto L_0xbc09326
    L_0xbc092f5:;
    {
        void* rbx = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(self) + 0x40);
        void* r8_val = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(self) + 0x50);

        *reinterpret_cast<void**>(rbx) = r8_val;
        *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rbx) + 8) = rdi;
        *reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(rbx) + 0x40) = 0;
        *reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(rbx) + 0x48) = 0xFFFFFFFF;
        *reinterpret_cast<void**>(static_cast<std::uint8_t*>(self) + 0x40) = static_cast<std::uint8_t*>(rbx) + 0x50;
        goto L_0xbc09326;
    }

    // 0xbc0930e..0xbc09326: basic block 7
    // 0xbc0930e  lea rcx,[rsi+0x38]
    // 0xbc09312  lea rax,[rbp-0x18]
    // 0xbc09316  mov [rsp+0x20],rax
    // 0xbc0931b  mov rdx,rbx
    // 0xbc0931e  mov r9,rdi
    // 0xbc09321  call 0x567A0E0
    // -> if fallthrough goto L_0xbc09326
    L_0xbc0930e:;
    {
        void* rbx = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(self) + 0x40);
        void* r8_val = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(self) + 0x50);
        // Call sub_567a0e0 with 5 arguments per call site: rcx, rdx, r8, r9, stack
        auto fn = reinterpret_cast<Sub567a0e0Fn>(sub_567a0e0);
        fn(static_cast<std::uint8_t*>(self) + 0x38, rbx, r8_val, rdi, &local_rdi);
        // fallthrough
    }

    // 0xbc09326..0xbc0935c: basic block 8
    // 0xbc09326  sub rbx,r14
    // 0xbc09329  shr rbx,4
    // 0xbc0932d  imul eax,ebx,0xCCCCCCCD
    // 0xbc09333  add rsi,0x68
    // 0xbc09337  mov [rbp-0x28],rdi
    // 0xbc0933b  mov [rbp-0x20],eax
    // 0xbc0933e  lea rdx,[rbp-0x18]
    // 0xbc09342  lea r8,[rbp-0x28]
    // 0xbc09346  mov rcx,rsi
    // 0xbc09349  call 0x567A7B0
    // 0xbc0934e  mov rax,rdi
    // 0xbc09351  add rsp,0x50
    // 0xbc09355  pop rbx
    // 0xbc09356  pop rdi
    // 0xbc09357  pop rsi
    // 0xbc09358  pop r14
    // 0xbc0935a  pop rbp
    // 0xbc0935b  ret
    // -> (fall-through / ret / end)
    L_0xbc09326:;
    {
        void* r14 = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(self) + 0x38);
        void* rbx = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(self) + 0x40);
        std::uintptr_t diff = static_cast<std::uint8_t*>(rbx) - static_cast<std::uint8_t*>(r14);
        std::uint32_t count = static_cast<std::uint32_t>((diff >> 4) * 0xCCCCCCCD); // divide by 3 after /16 = /48

        void* rsi_plus_68 = static_cast<std::uint8_t*>(self) + 0x68;
        // sub_567a7b0 takes (a0, a1, a2) = (rcx, rdx, r8)
        void* count_and_rdi[2] = { rdi, reinterpret_cast<void*>(static_cast<std::uintptr_t>(count)) };
        sub_567a7b0(rsi_plus_68, &local_rdi, count_and_rdi);
        return rdi;
    }

    // 0xbc0935c..0xbc0936b: basic block 9
    // 0xbc0935c  mov ecx,0x10
    // 0xbc09361  call 0x9BC830
    // 0xbc09366  jmp 0xBC09292
    // -> if jmp goto L_0xbc09292
    L_0xbc0935c:;
    {
        rdi = sub_9bc830(0x10);
        goto L_0xbc09292;
    }
}

} // namespace native::helpers