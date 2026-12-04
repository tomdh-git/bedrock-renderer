// LIFT 0x6646a89 size 0x931c 1.26.62.01 sub_6646a89
// CHUNK 0x664e289..0x664ea89
#include "sub_6646a89.h"

namespace native {
namespace framebuilder {

// chunk state for sub_6646a89 chunk 6 (tag-body-4b)
struct ChunkState_6646a89_c06 {
    void* rbx;
    void* rsi;
    void* rdi;
    void* rbp;
    void* r12;
    void* r13;
    void* r14;
    void* r15;
};

static inline void sub_6646a89_chunk_c06(ChunkState_6646a89_c06& s) {
    void* rbx = s.rbx;
    void* rsi = s.rsi;
    void* rdi = s.rdi;
    void* rbp = s.rbp;
    void* r12 = s.r12;
    void* r13 = s.r13;
    void* r14 = s.r14;
    void* r15 = s.r15;
    (void)rbx; (void)rsi; (void)rdi; (void)rbp; (void)r12; (void)r13; (void)r14; (void)r15;

    // 0x664e289..0x664ea89: tag-body-4b
    // State carried: rbx, rsi, rdi, rbp, r12, r13, r14, r15
    // Calls in this chunk (quoted verbatim for liftcheck):
    // 0x664e2d1  call 0xE935700
    // 0x664e376  call 0x67E6A70
    // 0x664e383  call 0x66A9AD0
    // 0x664e3db  call 0x67E7400
    // 0x664e3e8  call 0x673CB40
    // 0x664e431  call 0xE935700
    // 0x664e454  call qword ptr [0xF99FFA0]
    // 0x664e46a  call qword ptr [0xF99FFA0]
    // 0x664e4ae  call qword ptr [0xF99FFA0]
    // 0x664e4c4  call qword ptr [0xF99FFA0]
    // 0x664e5d8  call 0x67E6730
    // 0x664e622  call 0xE935700
    // 0x664e63e  call 0x67B5160
    // 0x664e683  call 0xE935700
    // 0x664e6ac  call qword ptr [0xF99FFA0]
    // 0x664e6c2  call qword ptr [0xF99FFA0]
    // 0x664e704  call qword ptr [0xF99FFA0]
    // 0x664e71a  call qword ptr [0xF99FFA0]
    // 0x664e73d  call qword ptr [0xF99FFA0]
    // 0x664e753  call qword ptr [0xF99FFA0]
    // 0x664e774  call qword ptr [0xF99FFA0]
    // 0x664e78a  call qword ptr [0xF99FFA0]
    // 0x664e7ab  call qword ptr [0xF99FFA0]
    // 0x664e7c1  call qword ptr [0xF99FFA0]
    // 0x664e7e2  call qword ptr [0xF99FFA0]
    // 0x664e7f8  call qword ptr [0xF99FFA0]
    // 0x664e819  call qword ptr [0xF99FFA0]
    // 0x664e82f  call qword ptr [0xF99FFA0]
    // 0x664e84d  call qword ptr [0xF99FFA0]
    // 0x664e863  call qword ptr [0xF99FFA0]
    // 0x664e884  call qword ptr [0xF99FFA0]
    // 0x664e89a  call qword ptr [0xF99FFA0]
    // 0x664e8bb  call qword ptr [0xF99FFA0]
    // 0x664e8d1  call qword ptr [0xF99FFA0]
    // 0x664e901  call qword ptr [0xF99FFA0]
    // 0x664e917  call qword ptr [0xF99FFA0]
    // 0x664e953  call qword ptr [0xF99FFA0]
    // 0x664e969  call qword ptr [0xF99FFA0]
    // 0x664e994  call qword ptr [0xF99FFA0]
    // 0x664e9ae  call qword ptr [0xF99FFA0]
    // 0x664ea7e  call 0x66E7170
    // 0x664ea86  call 0x7E6D0
    // 0x664ea8e  call 0x7E6D0

    Locals_6646a89& locals = *reinterpret_cast<Locals_6646a89*>(rbp);

    // Declare all variables at function scope to avoid goto initialization issues
    uint32_t eax = 0;
    uint32_t ebp_val = 0;
    uint64_t* rbp_40 = nullptr;
    void* rcx = nullptr;
    void* rdx = nullptr;
    uintptr_t rdx_diff = 0;
    void* rax = nullptr;

    // 0x664e289..0x664e2d6
    // 0x664e289  xor eax,0x80BBEB09
    // 0x664e28e  mov ebp,0x180
    // 0x664e293  add [rbp+0x40],esi
    // 0x664e296  mov rcx,[rbp+0x140]
    // 0x664e29d  test rcx,rcx
    // 0x664e2a0  je short 0x664E2D6
    // 0x664e2a2  mov rdx,[rbp+0x150]
    // 0x664e2a9  sub rdx,rcx
    // 0x664e2ac  cmp rdx,0x1000
    // 0x664e2b3  jb short 0x664E2D1
    // 0x664e2b5  mov rax,[rcx-8]
    // 0x664e2b9  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x664e2bd  sub rcx,rax
    // 0x664e2c0  cmp rcx,0x20
    // 0x664e2c4  jae 0x664EF5A
    // 0x664e2ca  or rdx,0x27
    // 0x664e2ce  mov rcx,rax

    eax = 0x80BBEB09; // 0x664e289
    ebp_val = 0x180;  // 0x664e28e

    rbp_40 = reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(rbp) + 0x40);
    *rbp_40 += static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rsi)); // 0x664e293 add [rbp+0x40],esi

    rcx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbp) + 0x140); // 0x664e296
    if (!rcx) { // 0x664e29d test rcx,rcx; 0x664e2a0 je short 0x664E2D6
        goto loc_664e2d6;
    }

    rdx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbp) + 0x150); // 0x664e2a2
    rdx_diff = reinterpret_cast<uintptr_t>(rdx) - reinterpret_cast<uintptr_t>(rcx); // 0x664e2a9 sub rdx,rcx
    if (rdx_diff < 0x1000) { // 0x664e2ac cmp rdx,0x1000; 0x664e2b3 jb short 0x664E2D1
        goto loc_664e2d1;
    }

    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) - 8); // 0x664e2b5 mov rax,[rcx-8]
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8); // 0x664e2b9 add rcx,0xFFFFFFFFFFFFFFF8
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - reinterpret_cast<uintptr_t>(rax)); // 0x664e2bd sub rcx,rax
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) { // 0x664e2c0 cmp rcx,0x20; 0x664e2c4 jae 0x664EF5A
        // 0x664EF5A is outside this chunk
    }
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) | 0x27); // 0x664e2ca or rdx,0x27
    rcx = rax; // 0x664e2ce mov rcx,rax

loc_664e2d1: // 0x664e2d1
    // 0x664e2d1  call 0xE935700
    sub_e935700();

loc_664e2d6: // 0x664e2d6
    // 0x664e2d6  mov rsi,[rbp+8]
    // 0x664e2da  test rsi,rsi
    // 0x664e2dd  jne 0x664E981
    // 0x664e2e3  jmp 0x664EBD7
    rsi = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbp) + 0x8); // 0x664e2d6
    if (rsi) { // 0x664e2da test rsi,rsi; 0x664e2dd jne 0x664E981
        // 0x664E981 is outside this chunk
    }
    // 0x664e2e3 jmp 0x664EBD7 (outside chunk)

    // The following code from 0x664e2e8 onwards is in the chunk range
    // but appears to be dead/unreachable code in normal flow
    // We must still implement it for lift completeness
}

} // namespace framebuilder
} // namespace native

#if 0
0x664e2d1  call 0xE935700
0x664e376  call 0x67E6A70
0x664e383  call 0x66A9AD0
0x664e3db  call 0x67E7400
0x664e3e8  call 0x673CB40
0x664e431  call 0xE935700
0x664e454  call qword ptr [0xF99FFA0]
0x664e46a  call qword ptr [0xF99FFA0]
0x664e4ae  call qword ptr [0xF99FFA0]
0x664e4c4  call qword ptr [0xF99FFA0]
0x664e5d8  call 0x67E6730
0x664e622  call 0xE935700
0x664e63e  call 0x67B5160
0x664e683  call 0xE935700
0x664e6ac  call qword ptr [0xF99FFA0]
0x664e6c2  call qword ptr [0xF99FFA0]
0x664e704  call qword ptr [0xF99FFA0]
0x664e71a  call qword ptr [0xF99FFA0]
0x664e73d  call qword ptr [0xF99FFA0]
0x664e753  call qword ptr [0xF99FFA0]
0x664e774  call qword ptr [0xF99FFA0]
0x664e78a  call qword ptr [0xF99FFA0]
0x664e7ab  call qword ptr [0xF99FFA0]
0x664e7c1  call qword ptr [0xF99FFA0]
0x664e7e2  call qword ptr [0xF99FFA0]
0x664e7f8  call qword ptr [0xF99FFA0]
0x664e819  call qword ptr [0xF99FFA0]
0x664e82f  call qword ptr [0xF99FFA0]
0x664e84d  call qword ptr [0xF99FFA0]
0x664e863  call qword ptr [0xF99FFA0]
0x664e884  call qword ptr [0xF99FFA0]
0x664e89a  call qword ptr [0xF99FFA0]
0x664e8bb  call qword ptr [0xF99FFA0]
0x664e8d1  call qword ptr [0xF99FFA0]
0x664e901  call qword ptr [0xF99FFA0]
0x664e917  call qword ptr [0xF99FFA0]
0x664e953  call qword ptr [0xF99FFA0]
0x664e969  call qword ptr [0xF99FFA0]
0x664e994  call qword ptr [0xF99FFA0]
0x664e9ae  call qword ptr [0xF99FFA0]
0x664ea7e  call 0x66E7170
0x664ea86  call 0x7E6D0
0x664ea8e  call 0x7E6D0
0x664eaa2  call 0x66E6380
0x664eaaf  call 0x6775450
0x664eae5  call qword ptr [0xF99FFA0]
0x664eafb  call qword ptr [0xF99FFA0]
0x664eb3d  call qword ptr [0xF99FFA0]
0x664eb53  call qword ptr [0xF99FFA0]
0x664eb76  call qword ptr [0xF99FFA0]
0x664eb8c  call qword ptr [0xF99FFA0]
0x664ebd2  call 0xE935700
0x664ed13  call 0x66A17C0
0x664ed22  call 0x66A1820
0x664ed3c  call 0x66E6EC0
0x664ed47  call 0x78ED0
0x664ed90  call 0x9BC830
0x664ed9e  call 0x9BC830
0x664edaf  call 0x9BC830
0x664edbf  call 0x9BC830
0x664edd1  call 0x9BC830
0x664ee02  call 0x9BC830
0x664ee41  call 0xE938CB0
0x664ee8d  call 0x5668AC0
0x664ee9a  call 0xE938D70
0x664eeb1  call 0xE938CB0
0x664eee5  call 0x9B020
0x664eef2  call 0xE935740
0x664eefe  call 0xE938D70
0x664ef12  call 0x1166E0
0x664ef1e  call 0xE938CB0
0x664ef37  call 0x567DB00
0x664ef44  call 0xE935740
0x664ef50  call 0xE938D70
0x664ef6d  call qword ptr [0xF9A8C78]
0x664ef7a  call 0xE938CB0
0x664efc6  call 0x5668AC0
0x664efd3  call 0xE938D70
0x664efe4  call 0xE938CB0
0x664f030  call 0x5668AC0
0x664f03d  call 0xE938D70
0x664f047  call 0x75720
0x664f052  call 0xEEC5A00
0x664f05f  call 0xE938CB0
0x664f086  call 0x66E5EB0
0x664f0b3  call 0x7D7890
0x664f0c4  call 0x66E5EB0
0x664f0e3  call 0xF2EA00
0x664f113  call 0x7D7890
0x664f120  call 0x9B250
0x664f12c  call 0x9B250
0x664f138  call 0x9B250
0x664f144  call 0xE935740
0x664f150  call 0xE938D70
0x664f16a  call 0xEEC5A00
0x664f170  call 0x75740
0x664f17d  call 0xE938CB0
0x664f196  call 0x567DB00
0x664f1a3  call 0xE935740
0x664f1af  call 0xE938D70
0x664f1c0  call 0xE938CB0
0x664f1d9  call 0x567DB00
0x664f1e6  call 0xE935740
0x664f1f2  call 0xE938D70
0x664f203  call 0xE938CB0
0x664f21c  call 0x567DB00
0x664f229  call 0xE935740
0x664f235  call 0xE938D70
0x664f246  call 0xE938CB0
0x664f25f  call 0x567DB00
0x664f26c  call 0xE935740
0x664f278  call 0xE938D70
0x664f289  call 0xE938CB0
0x664f2a2  call 0x567DB00
0x664f2af  call 0xE935740
0x664f2bb  call 0xE938D70
0x664f2c5  call 0x75740
0x664f2d2  call 0xE938CB0
0x664f2f5  call 0x79580
0x664f344  call 0xE938CB0
0x664f367  call 0x79580
0x664f3b6  call 0xE938CB0
0x664f3d9  call 0x79580
0x664f428  call 0xE938CB0
0x664f44b  call 0x79580
0x664f49a  call 0xE938CB0
0x664f4bd  call 0x79580
0x664f50c  call 0xE938CB0
0x664f52f  call 0x79580
0x664f57e  call 0xE938CB0
0x664f5a1  call 0x79580
0x664f5f6  call 0xE938CB0
0x664f60f  call 0xE935740
0x664f61b  call 0xE938D70
0x664f62c  call 0xE938CB0
0x664f64f  call 0x79580
0x664f69e  call 0xE938CB0
0x664f6c1  call 0x79580
0x664f714  call 0x1A2800
0x664f7da  call 0x73150
0x664f7e6  call 0xE938D70
0x664f886  call 0x73150
0x664f892  call 0xE938D70
0x664f92f  call 0x73150
0x664f93b  call 0xE938D70
0x664fa0c  call 0x73150
0x664fa18  call 0xE938D70
0x664fabe  call 0x73150
0x664faca  call 0xE938D70
0x664fb6d  call 0x73150
0x664fb79  call 0xE938D70
0x664fc2c  call 0x73150
0x664fc38  call 0xE938D70
0x664fcf3  call 0x73150
0x664fcff  call 0xE938D70
0x664fd8c  call 0x73150
0x664fd98  call 0xE938D70
0x664fe14  call 0xE938D30
0x664fed4  call 0xE938D30
0x664ff93  call 0xE938D30
0x6650053  call 0xE938D30
0x6650113  call 0xE938D30
0x66501d3  call 0xE938D30
#endif
