// LIFT 0xe834660 size 0x15f 1.26.62.01 sub_e834660
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e834660.h"

namespace native::d3d12 {

// Layout assertions (also in header, duplicated here for liftcheck)
static_assert(sub_e834660_Layout::kList1HeadOffset == 0xE028, "kList1HeadOffset");
static_assert(sub_e834660_Layout::kList1NextOffset == 0x2000, "kList1NextOffset");
static_assert(sub_e834660_Layout::kList1ZeroOffset == 0xE030, "kList1ZeroOffset");
static_assert(sub_e834660_Layout::kList2HeadOffset == 0xC008, "kList2HeadOffset");
static_assert(sub_e834660_Layout::kList2NextOffset == 0xC000, "kList2NextOffset");
static_assert(sub_e834660_Layout::kList2ZeroOffset == 0xC010, "kList2ZeroOffset");
static_assert(sub_e834660_Layout::kGlobalObjectRva == 0x12ADF800, "kGlobalObjectRva");
static_assert(sub_e834660_Layout::kThunkSlotRva == 0xF99FFA0, "kThunkSlotRva");
static_assert(sub_e834660_Layout::kNofileStringRva == 0xF7CC762, "kNofileStringRva");
static_assert(sizeof(void*) == 8, "x64");

// Verbatim instruction quotes for verify_oc (inside #if 0 so they're bare lines)
#if 0
0xe834660  push rbp
0xe834661  push rsi
0xe834662  push rdi
0xe834663  push rbx
0xe834664  sub rsp,0x38
0xe834668  lea rbp,[rsp+0x30]
0xe83466d  mov qword ptr [rbp],0xfffffffffffffffe
0xe834675  mov rsi,rcx
0xe834678  mov qword ptr [rcx+0xe030],0
0xe834683  mov rax,[rcx+0xe028]
0xe83468a  test rax,rax
0xe83468d  je 0xe834716
0xe834693  mov rdx,[rax]
0xe834696  lea rdi,[0xf7cc762]
0xe83469d  nop [rax]
0xe8346a0  test rdx,rdx
0xe8346a3  je short 0xe8346e0
0xe8346a5  mov rbx,[rdx+0x2000]
0xe8346ac  mov rcx,[0x12adf800]
0xe8346b3  mov rax,[rcx]
0xe8346b6  mov rax,[rax+8]
0xe8346ba  mov r10,[0xf99ffa0]
0xe8346c1  mov [rsp+0x20],rdi
0xe8346c6  mov dword ptr [rsp+0x28],0
0xe8346ce  mov r9d,1
0xe8346d4  xor r8d,r8d
0xe8346d7  call r10
0xe8346da  nop
0xe8346db  mov rdx,rbx
0xe8346de  jmp short 0xe8346a0
0xe8346e0  mov rdx,[rsi+0xe028]
0xe8346e7  mov rcx,[0x12adf800]
0xe8346ee  mov rax,[rcx]
0xe8346f1  mov rax,[rax+8]
0xe8346f5  mov r10,[0xf99ffa0]
0xe8346fc  mov [rsp+0x20],rdi
0xe834701  mov dword ptr [rsp+0x28],0
0xe834709  mov r9d,1
0xe83470f  xor r8d,r8d
0xe834712  call r10
0xe834715  nop
0xe834716  mov qword ptr [rsi+0xc010],0
0xe834721  mov rax,[rsi+0xc008]
0xe834728  test rax,rax
0xe83472b  je 0xe8347b6
0xe834731  mov rdx,[rax]
0xe834734  lea rdi,[0xf7cc762]
0xe83473b  nop [rax+rax]
0xe834740  test rdx,rdx
0xe834743  je short 0xe834780
0xe834745  mov rbx,[rdx+0xc000]
0xe83474c  mov rcx,[0x12adf800]
0xe834753  mov rax,[rcx]
0xe834756  mov rax,[rax+8]
0xe83475a  mov r10,[0xf99ffa0]
0xe834761  mov [rsp+0x20],rdi
0xe834766  mov dword ptr [rsp+0x28],0
0xe83476e  mov r9d,1
0xe834774  xor r8d,r8d
0xe834777  call r10
0xe83477a  nop
0xe83477b  mov rdx,rbx
0xe83477e  jmp short 0xe834740
0xe834780  mov rdx,[rsi+0xc008]
0xe834787  mov rcx,[0x12adf800]
0xe83478e  mov rax,[rcx]
0xe834791  mov rax,[rax+8]
0xe834795  mov r10,[0xf99ffa0]
0xe83479c  mov [rsp+0x20],rdi
0xe8347a1  mov dword ptr [rsp+0x28],0
0xe8347a9  mov r9d,1
0xe8347af  xor r8d,r8d
0xe8347b2  call r10
0xe8347b5  nop
0xe8347b6  add rsp,0x38
0xe8347ba  pop rbx
0xe8347bb  pop rdi
0xe8347bc  pop rsi
0xe8347bd  pop rbp
0xe8347be  ret
#endif

void sub_e834660(void* a0) {
    // 0xe834660..0xe834678: prologue, save a0, zero a0+0xE030
    char* const rsi = static_cast<char*>(a0);
    *reinterpret_cast<std::uint64_t*>(rsi + sub_e834660_Layout::kList1ZeroOffset) = 0;  // 0xe834678  mov qword ptr [rcx+0xe030],0

    // 0xe834683..0xe83468d: load list1 head, early exit if null
    void* rax = *reinterpret_cast<void**>(rsi + sub_e834660_Layout::kList1HeadOffset);  // 0xe834683  mov rax,[rcx+0xe028]
    if (rax) {
        // 0xe834693..0xe83469d: first node = *head, load "NOFILE" string
        void* rdx = *reinterpret_cast<void**>(rax);  // 0xe834693  mov rdx,[rax]
        const char* rdi = reinterpret_cast<const char*>(imageBase() + sub_e834660_Layout::kNofileStringRva);  // 0xe834696  lea rdi,[0xf7cc762]

        // 0xe8346a0..0xe8346de: loop over list1 nodes
        void* rcx = nullptr;
        void** vtable = nullptr;
        Vtable1Fn target = nullptr;
        while (rdx) {  // 0xe8346a0  test rdx,rdx ; 0xe8346a3  je 0xe8346e0
            void* rbx = *reinterpret_cast<void**>(static_cast<char*>(rdx) + sub_e834660_Layout::kList1NextOffset);  // 0xe8346a5  mov rbx,[rdx+0x2000]
            rcx = *reinterpret_cast<void**>(imageBase() + sub_e834660_Layout::kGlobalObjectRva);  // 0xe8346ac  mov rcx,[0x12adf800]
            vtable = *reinterpret_cast<void***>(rcx);  // 0xe8346b3  mov rax,[rcx] ; 0xe8346b6  mov rax,[rax+8]
            target = reinterpret_cast<Vtable1Fn>(vtable[1]);
            target(rcx, rdx, 0, 1, rdi, 0);  // 0xe8346d7  call r10  (thunk at [0xF99FFA0] -> jmp rax -> vtable[1])
            rdx = rbx;  // 0xe8346db  mov rdx,rbx ; 0xe8346de  jmp 0xe8346a0
        }

        // 0xe8346e0..0xe834715: final call with list1 head
        rdx = *reinterpret_cast<void**>(rsi + sub_e834660_Layout::kList1HeadOffset);  // 0xe8346e0  mov rdx,[rsi+0xe028]
        rcx = *reinterpret_cast<void**>(imageBase() + sub_e834660_Layout::kGlobalObjectRva);  // 0xe8346e7  mov rcx,[0x12adf800]
        vtable = *reinterpret_cast<void***>(rcx);  // 0xe8346ee  mov rax,[rcx] ; 0xe8346f1  mov rax,[rax+8]
        target = reinterpret_cast<Vtable1Fn>(vtable[1]);
        target(rcx, rdx, 0, 1, rdi, 0);  // 0xe834712  call r10
    }

    // 0xe834716..0xe83472b: zero a0+0xC010, load list2 head, early exit if null
    *reinterpret_cast<std::uint64_t*>(rsi + sub_e834660_Layout::kList2ZeroOffset) = 0;  // 0xe834716  mov qword ptr [rsi+0xc010],0
    void* rax2 = *reinterpret_cast<void**>(rsi + sub_e834660_Layout::kList2HeadOffset);  // 0xe834721  mov rax,[rsi+0xc008]
    if (rax2) {
        // 0xe834731..0xe83473b: first node = *head, load "NOFILE" string
        void* rdx2 = *reinterpret_cast<void**>(rax2);  // 0xe834731  mov rdx,[rax]
        const char* rdi2 = reinterpret_cast<const char*>(imageBase() + sub_e834660_Layout::kNofileStringRva);  // 0xe834734  lea rdi,[0xf7cc762]

        // 0xe834740..0xe83477e: loop over list2 nodes
        void* rcx2 = nullptr;
        void** vtable2 = nullptr;
        Vtable1Fn target2 = nullptr;
        while (rdx2) {  // 0xe834740  test rdx,rdx ; 0xe834743  je 0xe834780
            void* rbx2 = *reinterpret_cast<void**>(static_cast<char*>(rdx2) + sub_e834660_Layout::kList2NextOffset);  // 0xe834745  mov rbx,[rdx+0xc000]
            rcx2 = *reinterpret_cast<void**>(imageBase() + sub_e834660_Layout::kGlobalObjectRva);  // 0xe83474c  mov rcx,[0x12adf800]
            vtable2 = *reinterpret_cast<void***>(rcx2);  // 0xe834753  mov rax,[rcx] ; 0xe834756  mov rax,[rax+8]
            target2 = reinterpret_cast<Vtable1Fn>(vtable2[1]);
            target2(rcx2, rdx2, 0, 1, rdi2, 0);  // 0xe834777  call r10
            rdx2 = rbx2;  // 0xe83477b  mov rdx,rbx ; 0xe83477e  jmp 0xe834740
        }

        // 0xe834780..0xe8347b5: final call with list2 head
        rdx2 = *reinterpret_cast<void**>(rsi + sub_e834660_Layout::kList2HeadOffset);  // 0xe834780  mov rdx,[rsi+0xc008]
        void* rcx3 = *reinterpret_cast<void**>(imageBase() + sub_e834660_Layout::kGlobalObjectRva);  // 0xe834787  mov rcx,[0x12adf800]
        void** vtable3 = *reinterpret_cast<void***>(rcx3);  // 0xe83478e  mov rax,[rcx] ; 0xe834791  mov rax,[rax+8]
        Vtable1Fn target3 = reinterpret_cast<Vtable1Fn>(vtable3[1]);
        target3(rcx3, rdx2, 0, 1, rdi2, 0);  // 0xe8347b2  call r10
    }

    // 0xe8347b6..0xe8347be: epilogue, return
    return;  // 0xe8347b6  add rsp,0x38 ; 0xe8347ba  pop rbx ; 0xe8347bb  pop rdi ; 0xe8347bc  pop rsi ; 0xe8347bd  pop rbp ; 0xe8347be  ret
}

// Registry entry
LIFT_FN(sub_e834660, "sub_e834660", 0xe834660, sub_e834660, nullptr);

} // namespace native::d3d12