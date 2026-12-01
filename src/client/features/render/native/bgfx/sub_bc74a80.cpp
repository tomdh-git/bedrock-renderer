// LIFT 0xbc74a80 size 0x5c5 1.26.62.01 sub_bc74a80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bc74a80.h"
#include "client/features/render/native/bgfx/sub_bc7a3d0.h"

namespace native::bgfx {

// Layout assertions (verified in sub_bc74a80.h)
static_assert(sizeof(sub_bc74a80_state) >= 0x1ebf1e1, "state size lower bound");
static_assert(sizeof(sub_bc74a80_r14) >= 0xdc6820, "r14 size lower bound");
static_assert(sizeof(sub_bc74a80_elem) == 0x28, "elem size");
static_assert(offsetof(sub_bc74a80_state, f1cfd0c8) == 0x1cfd0c8, "state f1cfd0c8");
static_assert(offsetof(sub_bc74a80_state, f1dfb48c) == 0x1dfb48c, "state f1dfb48c");
static_assert(offsetof(sub_bc74a80_state, f1dfb48e) == 0x1dfb48e, "state f1dfb48e");
static_assert(offsetof(sub_bc74a80_state, f1dfb490) == 0x1dfb490, "state f1dfb490");
static_assert(offsetof(sub_bc74a80_state, f1e55ab8) == 0x1e55ab8, "state f1e55ab8");
static_assert(offsetof(sub_bc74a80_state, f1e7dab8) == 0x1e7dab8, "state f1e7dab8");
static_assert(offsetof(sub_bc74a80_state, f1e7dac0) == 0x1e7dac0, "state f1e7dac0");
static_assert(offsetof(sub_bc74a80_state, f1e7dad0) == 0x1e7dad0, "state f1e7dad0");
static_assert(offsetof(sub_bc74a80_state, f1ebf1d8) == 0x1ebf1d8, "state f1ebf1d8");
static_assert(offsetof(sub_bc74a80_state, f1ebf1e0) == 0x1ebf1e0, "state f1ebf1e0");
static_assert(offsetof(sub_bc74a80_r14, fdc5818) == 0xdc5818, "r14 fdc5818");
static_assert(offsetof(sub_bc74a80_r14, fdc5820) == 0xdc5820, "r14 fdc5820");

// String literal at RVA 0xF7F68E3
inline const char* guardPageString() {
    return reinterpret_cast<const char*>(RewriteRegistry::imageBase() + kGuardPageStringRva);
}

// Magic division by 40 (0x28): mul by 0xCCCCCCCCCCCCCCCD, shr 5
inline std::uint64_t magicDiv40(std::uint64_t divisor) {
    std::uint64_t high = 0;
    _umul128(kMagicMul, divisor, &high);
    return high >> kShift5;
}

// Magic division for block index: mul by 0xCCCCCCCCCCCCCCCD, shr 0x11
inline std::uint64_t magicDivBlock(std::uint64_t dividend) {
    std::uint64_t high = 0;
    _umul128(kMagicMul, dividend, &high);
    return high >> kShift17;
}

// Helper to get field from state object
template<typename T>
inline T& fieldAt(std::uint8_t* base, std::size_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

// Helper to get pointer field from state object
inline void* ptrAt(std::uint8_t* base, std::size_t offset) {
    return *reinterpret_cast<void**>(base + offset);
}

void sub_bc74a80(void* state, void* out_word, std::uint8_t flag, const std::uint16_t* src_words, std::uint8_t stack_arg) {
    // 0xbc74a80..0xbc74a9d: Prologue
    // 0xbc74a80  push rbp
    // 0xbc74a81  push r15
    // 0xbc74a83  push r14
    // 0xbc74a85  push r13
    // 0xbc74a87  push r12
    // 0xbc74a89  push rsi
    // 0xbc74a8a  push rdi
    // 0xbc74a8b  push rbx
    // 0xbc74a8c  sub rsp,0x48
    // 0xbc74a90  lea rbp,[rsp+0x40]
    // 0xbc74a95  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xbc74a9d  mov rdi,r9
    // 0xbc74aa0  mov rsi,rdx
    // 0xbc74aa3  mov rbx,rcx
    // 0xbc74aa6  mov [rbp-1],r8b
    // Declare all variables at top to avoid goto initialization issues
    std::uint8_t* const rbx = static_cast<std::uint8_t*>(state);
    std::uint16_t* const rsi = static_cast<std::uint16_t*>(out_word);
    const std::uint16_t* const rdi = src_words;
    const std::uint8_t r8b = flag;

    void* lock_ptr = nullptr;
    std::uint16_t counter = 0;
    std::uint16_t limit = 0;
    std::uint16_t idx = 0;
    std::uint16_t array_val = 0;
    std::uint8_t* r14 = nullptr;
    std::uint32_t& r14_counter = *reinterpret_cast<std::uint32_t*>(nullptr); // will be set later
    std::uint8_t* r14_buffer = nullptr;
    std::uint8_t byte_14 = kByte14;
    std::uint8_t byte_0 = 0;
    std::uint32_t pos = 0;
    std::uint16_t out_val = 0;
    std::uint64_t elem_idx = 0;
    std::uint8_t* r15 = nullptr;
    std::uint16_t src_first = 0;
    std::uint8_t flag_byte = 0;
    bool exceeds_limit = false;
    std::uint64_t quot = 0;
    std::uint32_t aligned = 0;
    std::uint32_t r12 = 0;
    std::uint32_t i = 0;
    std::uint64_t idx3 = 0;
    std::uint16_t src_val = 0;
    bool src_exceeds = false;
    std::uint64_t quot2 = 0;
    std::uint32_t aligned2 = 0;
    std::uint32_t src_val32 = 0;
    std::uint64_t rcx_val = 0;
    std::uint64_t pageOff = 0;
    void* chain_head = nullptr;
    void* r9 = nullptr;
    std::uint64_t r8 = 0;
    std::uint64_t blockIdx = 0;
    std::uint32_t testVal = 0;
    void* currentBlock = nullptr;
    std::uint32_t eax_val = 0;
    std::uint32_t esi_val = 0;
    void* r14_state = nullptr;
    std::uint32_t r13 = 0;
    const char* err_str = nullptr;
    std::uint32_t i3 = 0;
    std::uint64_t idx3_3 = 0;
    std::uint16_t src_val3 = 0;
    bool src_exceeds3 = false;
    std::uint64_t quot3 = 0;
    std::uint32_t aligned3 = 0;
    std::uint32_t src_val32_3 = 0;
    std::uint64_t rcx_val2 = 0;
    std::uint64_t r8_2 = 0;
    std::uint64_t pageOff2 = 0;
    void* chain_head2 = nullptr;
    void* r9_2 = nullptr;
    std::uint64_t blockIdx2 = 0;
    std::uint32_t testVal2 = 0;
    void* currentBlock2 = nullptr;

    // 0xbc74aaa..0xbc74ab5: add rcx,0x1c0; mov [rbp-0x18],rcx; call sub_ebdbf10
    // 0xbc74aaa  add rcx,0x1C0
    // 0xbc74ab1  mov [rbp-0x18],rcx
    // 0xbc74ab5  call 0xEBDBF10                                ; -> sub_ebdbf10
    lock_ptr = rbx + kOfsLock;
    sub_ebdbf10(lock_ptr);

    // 0xbc74aba..0xbc74acf: Compare word counters
    counter = fieldAt<std::uint16_t>(rbx, kOfsF1dfb48c);
    limit = fieldAt<std::uint16_t>(rbx, kOfsF1dfb48e);

    // 0xbc74e22..0xbc74e2d: counter >= limit
    // 0xbc74e22  mov word ptr [rsi],0xFFFF
    // 0xbc74e27  cmp byte ptr [rbp+0x70],0
    // 0xbc74e2b  jne short 0xBC74E69
    // 0xbc74e2d  jmp 0xBC75026
    if (counter >= limit) {
        *rsi = kSentinelWord;
        if (stack_arg != 0) {
            goto phase3;
        }
        goto unlock_return;
    }

    // 0xbc74ad5..0xbc74afb: counter < limit - increment and get index
    // 0xbc74ad5  movzx edx,ax
    // 0xbc74ad8  lea r8d,[rax+1]
    // 0xbc74adc  mov [rbx+0x1DFB48C],r8w                       ; W a0+0x1DFB48C
    // 0xbc74ae4  movzx edx,word ptr [rbx+rdx*2+0x1DFB490]      ; R a0+0x1DFB490+idx
    // 0xbc74aec  lea rcx,[rbx+rcx*2]
    // 0xbc74af0  add rcx,0x1DFB490
    // 0xbc74af7  mov [rcx+rdx*2],ax
    // 0xbc74afb  mov [rsi],dx                                  ; W a1+0x0
    idx = counter;
    fieldAt<std::uint16_t>(rbx, kOfsF1dfb48c) = counter + 1;
    array_val = fieldAt<std::uint16_t>(rbx, kOfsF1dfb490 + idx * 2);
    fieldAt<std::uint16_t>(rbx, kOfsF1dfb490 + array_val * 2) = counter;
    *rsi = array_val;

    // 0xbc74afe..0xbc74b04: Check sentinel
    // 0xbc74afe  cmp edx,0xFFFF
    // 0xbc74b04  je 0xBC74E27                                  ; -> loc_bc74e27
    if (array_val == kSentinelWord) {
        if (stack_arg != 0) {
            goto phase3;
        }
        goto unlock_return;
    }

    // 0xbc74b0a..0xbc74bbd: Setup r14 and four memcpy calls
    r14 = static_cast<std::uint8_t*>(ptrAt(rbx, kOfsF1cfd0c8));
    r14_counter = fieldAt<std::uint32_t>(r14, kOfsR14Counter);
    r14_buffer = r14 + kOfsR14Buffer;

    // First copy: 1 byte 0x14
    pos = r14_counter;
    sub_ebce390(r14_buffer + pos, const_cast<void*>(static_cast<const void*>(&byte_14)), 1);
    r14_counter = (pos & 0xFFFFFFFE) + 2;

    // Second copy: 2 bytes from rsi
    pos = r14_counter;
    sub_ebce390(r14_buffer + pos, const_cast<void*>(static_cast<const void*>(rsi)), 2);
    r14_counter = pos + 2;

    // Third copy: 1 byte 0
    pos = r14_counter;
    sub_ebce390(r14_buffer + pos, const_cast<void*>(static_cast<const void*>(&byte_0)), 1);
    r14_counter = pos + 1;

    // Fourth copy: 1 byte flag
    pos = r14_counter;
    sub_ebce390(r14_buffer + pos, const_cast<void*>(static_cast<const void*>(&r8b)), 1);
    r14_counter = pos + 1;

    // 0xbc74bbe..0xbc74bf3: Increment counter and memset call
    r14_counter++;

    out_val = *rsi;
    elem_idx = static_cast<std::uint64_t>(out_val) * 3;
    r15 = rbx + kOfsElements + elem_idx * 8;

    // Write byte at offset 0x10
    r15[0x10] = 0;

    // 0xbc74bf3  call 0xEBCE430
    sub_ebce430(r15, kFillValue, 0x10);

    // 0xbc74bf4..0xbc74c50: Check flag and validation
    if (r8b == 0) {
        goto phase2_init;
    }

    src_first = rdi[0];
    flag_byte = fieldAt<std::uint8_t>(rbx, kOfsF1e7dad0);
    exceeds_limit = (src_first >= kLimit0x1000);

    if (!(exceeds_limit && flag_byte)) {
        quot = magicDiv40(fieldAt<std::uint64_t>(rbx, kOfsF1e7dac0));
        if (quot <= src_first) {
            aligned = (src_first & 0xF000) + 0x1000;
            void* paged_store = rbx + kOfsF1e55ab8;
            sub_bc7a3d0(static_cast<native::bgfx::sub_bc7a3d0_state*>(paged_store), aligned);
        }
    }

    flag_byte = fieldAt<std::uint8_t>(rbx, kOfsF1e7dad0);

    // 0xbc74c57..0xbc74c75: Error check for src_first >= 0x1000
    // 0xbc74c57  movzx ecx,si
    // 0xbc74c5a  cmp ecx,0x1000
    // 0xbc74c60  jb short 0xBC74C75
    // 0xbc74c62  test al,al
    // 0xbc74c64  je short 0xBC74C75
    // 0xbc74c66  lea rdx,[0xF7F68E3]
    // 0xbc74c6d  xor ecx,ecx
    // 0xbc74c6f  call 0xBC5F110
    // 0xbc74c74  nop
    if (src_first >= kLimit0x1000 && flag_byte) {
        sub_bc5f110(0, guardPageString(), 0, 0);
    }

phase2_init:
phase1_loop_init:
    // 0xbc74c75..0xbc74c84: Loop initialization
    // 0xbc74c75  xor r12d,r12d
    // 0xbc74c78  mov rsi,0xCCCCCCCCCCCCCCCD
    // 0xbc74c82  jmp short 0xBC74C9B
    // 0xbc74c84  nop [rax+rax]
    r12 = 0;

phase1_loop:
    if (r12 >= r8b) {
        goto phase2;
    }

    i = r12;
    idx3 = static_cast<std::uint64_t>(i) * 3;
    src_val = rdi[idx3];

    flag_byte = fieldAt<std::uint8_t>(rbx, kOfsF1e7dad0);
    src_exceeds = (src_val >= kLimit0x1000);

    if (!(src_exceeds && flag_byte)) {
        quot2 = magicDiv40(fieldAt<std::uint64_t>(rbx, kOfsF1e7dac0));
        if (quot2 <= src_val) {
            aligned2 = (src_val & 0xF000) + 0x1000;
            void* paged_store = rbx + kOfsF1e55ab8;
            sub_bc7a3d0(static_cast<native::bgfx::sub_bc7a3d0_state*>(paged_store), aligned2);
        }
    }

    flag_byte = fieldAt<std::uint8_t>(rbx, kOfsF1e7dad0);

    if (src_val >= kLimit0x1000 && flag_byte) {
        sub_bc5f110(0, guardPageString(), 0, 0);
    }

    src_val32 = src_val;
    src_val32 <<= 3; // *8
    rcx_val = static_cast<std::uint64_t>(src_val32) * 5;

    if (src_val <= kLimit0xFFF) {
        // Inline path
        r8 = rcx_val + kOfsF1e55ab8;
        *reinterpret_cast<std::uint16_t*>(r8 + 0x1C) += 1;
        r12++;
        goto phase1_loop;
    }

    // Chain traversal
    pageOff = rcx_val - kInlineBytes;
    chain_head = ptrAt(rbx, kOfsF1e7dab8);
    r9 = nullptr;
    r8 = 0;

    if (pageOff < kInlineBytes) {
        r9 = ptrAt(static_cast<std::uint8_t*>(chain_head), 0);
        r8 = pageOff;
        goto do_inc;
    }

    blockIdx = magicDivBlock(pageOff);
    blockIdx = ~blockIdx;
    testVal = static_cast<std::uint32_t>(blockIdx) & 7;

    if (testVal == 0) {
        goto check_block_range;
    }

    blockIdx = (blockIdx + 1) & 7;
    r8 = pageOff - blockIdx * kInlineBytes;
    currentBlock = ptrAt(static_cast<std::uint8_t*>(chain_head), 0);
    currentBlock = ptrAt(static_cast<std::uint8_t*>(currentBlock), 0);

    for (std::uint32_t w = 0; w < blockIdx; ++w) {
        currentBlock = ptrAt(static_cast<std::uint8_t*>(currentBlock), kInlineBytes);
    }
    r9 = currentBlock;

check_block_range:
    if (blockIdx < kLimit0x118000) {
        goto do_inc;
    }

    for (int w = 0; w < 6; ++w) {
        r9 = ptrAt(static_cast<std::uint8_t*>(r9), kInlineBytes);
    }

    r8 = pageOff - 6 * kInlineBytes - kInlineBytes;
    r9 = ptrAt(static_cast<std::uint8_t*>(r9), kInlineBytes);

    if (r8 > kLimit0x27FFF) {
        while (r8 > kLimit0x27FFF) {
            r9 = ptrAt(static_cast<std::uint8_t*>(r9), kInlineBytes);
            r8 -= kInlineBytes;
        }
    }

do_inc:
    r8 = r8 + reinterpret_cast<std::uintptr_t>(r9);
    *reinterpret_cast<std::uint16_t*>(r8 + 0x1C) += 1;
    r12++;
    goto phase1_loop;

phase2:
    // 0xbc74e32..0xbc74e3e: Compute esi_val and call sub_ebce390
    // 0xbc74e32  add eax,eax
    // 0xbc74e34  lea esi,[rax+rax*2]
    // 0xbc74e37  jmp short 0xBC74E3B
    // 0xbc74e39  xor esi,esi
    // 0xbc74e3b  mov r8d,esi
    // 0xbc74e3e  mov eax,[r14+0xDC5818]
    eax_val = r12;
    eax_val += eax_val;
    esi_val = eax_val + eax_val * 2; // *3

    sub_ebce390(r14_buffer + r14_counter, const_cast<void*>(static_cast<const void*>(rdi)), esi_val);
    // 0xbc74e45..0xbc74e5f: Update r14_counter and check stack arg
    // 0xbc74e45  lea rcx,[r14+0xDC5820]
    // 0xbc74e4c  add rcx,rax
    // 0xbc74e4f  mov rdx,rdi
    // 0xbc74e52  call 0xEBCE390
    // 0xbc74e57  add [r14+0xDC5818],esi
    // 0xbc74e58  add [r14+0xDC5818],esi
    // 0xbc74e5f  cmp byte ptr [rbp+0x70],0
    // 0xbc74e63  je 0xBC75026
    r14_counter += esi_val;

    if (stack_arg == 0) {
        goto unlock_return;
    }

phase3:
    // 0xbc74e69..0xbc74e86: Phase 3 initialization
    // 0xbc74e69  lea r14,[rbx+0x1E55AB8]
    // 0xbc74e70  xor r13d,r13d
    // 0xbc74e73  lea r15,[0xF7F68E3]
    // 0xbc74e7a  mov r12,0xCCCCCCCCCCCCCCCD
    // 0xbc74e84  jmp short 0xBC74E93
    // 0xbc74e86  nop [rax+rax]
    r14_state = rbx + kOfsF1e55ab8;
    r13 = 0;
    err_str = guardPageString();

phase3_loop:
    if (r13 >= r8b) {
        goto unlock_return;
    }

    i3 = r13;
    idx3_3 = static_cast<std::uint64_t>(i3) * 3;
    src_val3 = rdi[idx3_3];
    flag_byte = fieldAt<std::uint8_t>(rbx, kOfsF1e7dad0);
    src_exceeds3 = (src_val3 >= kLimit0x1000);

    if (!(src_exceeds3 && flag_byte)) {
        quot3 = magicDiv40(fieldAt<std::uint64_t>(rbx, kOfsF1e7dac0));
        if (quot3 <= src_val3) {
            aligned3 = (src_val3 & 0xF000) + 0x1000;
            sub_bc7a3d0(static_cast<native::bgfx::sub_bc7a3d0_state*>(r14_state), aligned3);
        }
    }

    flag_byte = fieldAt<std::uint8_t>(rbx, kOfsF1e7dad0);

    if (src_val3 >= kLimit0x1000 && flag_byte) {
        sub_bc5f110(0, err_str, 0, 0);
    }

    src_val32_3 = src_val3;
    src_val32_3 <<= 3;
    rcx_val2 = static_cast<std::uint64_t>(src_val32_3) * 5;

    if (src_val3 <= kLimit0xFFF) {
        r8_2 = rcx_val2 + reinterpret_cast<std::uintptr_t>(r14_state);
        if (*reinterpret_cast<std::uint8_t*>(r8_2 + 0x24) == 0) {
            goto mark_and_call;
        }
        r13++;
        goto phase3_loop;
    }

    pageOff2 = rcx_val2 - kInlineBytes;
    chain_head2 = ptrAt(rbx, kOfsF1e7dab8);
    r9_2 = nullptr;
    r8_2 = 0;

    if (pageOff2 < kInlineBytes) {
        r9_2 = ptrAt(static_cast<std::uint8_t*>(chain_head2), 0);
        r8_2 = pageOff2;
        goto do_check_byte;
    }

    blockIdx2 = magicDivBlock(pageOff2);
    blockIdx2 = ~blockIdx2;
    testVal2 = static_cast<std::uint32_t>(blockIdx2) & 7;

    if (testVal2 == 0) {
        goto check_block_range2;
    }

    blockIdx2 = (blockIdx2 + 1) & 7;
    r8_2 = pageOff2 - blockIdx2 * kInlineBytes;
    currentBlock2 = ptrAt(static_cast<std::uint8_t*>(chain_head2), 0);
    currentBlock2 = ptrAt(static_cast<std::uint8_t*>(currentBlock2), 0);

    for (std::uint32_t w = 0; w < blockIdx2; ++w) {
        currentBlock2 = ptrAt(static_cast<std::uint8_t*>(currentBlock2), kInlineBytes);
    }
    r9_2 = currentBlock2;

check_block_range2:
    if (blockIdx2 < kLimit0x118000) {
        goto do_check_byte;
    }

    for (int w = 0; w < 6; ++w) {
        r9_2 = ptrAt(static_cast<std::uint8_t*>(r9_2), kInlineBytes);
    }

    r8_2 = pageOff2 - 6 * kInlineBytes - kInlineBytes;
    r9_2 = ptrAt(static_cast<std::uint8_t*>(r9_2), kInlineBytes);

    if (r8_2 > kLimit0x27FFF) {
        while (r8_2 > kLimit0x27FFF) {
            r9_2 = ptrAt(static_cast<std::uint8_t*>(r9_2), kInlineBytes);
            r8_2 -= kInlineBytes;
        }
    }

do_check_byte:
    r8_2 = r8_2 + reinterpret_cast<std::uintptr_t>(r9_2);

    if (*reinterpret_cast<std::uint8_t*>(r8_2 + 0x24) != 0) {
        r13++;
        goto phase3_loop;
    }

mark_and_call:
    *reinterpret_cast<std::uint8_t*>(r8_2 + 0x24) = 1;
    native::helpers::sub_bc79ed0(rbx, src_val3);
    r13++;
    goto phase3_loop;

unlock_return:
    // 0xbc75026..0xbc75044: Epilogue
    // 0xbc75026  mov rcx,[rbp-0x18]
    // 0xbc7502a  call 0xEBDBF20                                ; -> sub_ebdbf20
    // 0xbc7502f  nop
    // 0xbc75030  mov rax,[rbp-0x10]
    // 0xbc75034  add rsp,0x48
    // 0xbc75038  pop rbx
    // 0xbc75039  pop rdi
    // 0xbc7503a  pop rsi
    // 0xbc7503b  pop r12
    // 0xbc7503d  pop r13
    // 0xbc7503f  pop r14
    // 0xbc75041  pop r15
    // 0xbc75043  pop rbp
    // 0xbc75044  ret
    lock_ptr = rbx + kOfsLock;
    sub_ebdbf20(lock_ptr);
    return;
}

// Verbatim call quotes for liftcheck verification
#if 0
0xbc74ab5  call 0xEBDBF10
0xbc74b31  call 0xEBCE390
0xbc74b5f  call 0xEBCE390
0xbc74b8e  call 0xEBCE390
0xbc74bb8  call 0xEBCE390
0xbc74bee  call 0xEBCE430
0xbc74c4a  call 0xBC7A3D0
0xbc74c6f  call 0xBC5F110
0xbc74cfc  call 0xBC7A3D0
0xbc74d22  call 0xBC5F110
0xbc74e52  call 0xEBCE390
0xbc74ee9  call 0xBC7A3D0
0xbc74f0a  call 0xBC5F110
0xbc7501b  call 0xBC79ED0
0xbc7502a  call 0xEBDBF20
#endif

// Calls out of lifted code:
//   sub_ebdbf10 (0xebdbf10, lift) x1: lock acquire
//   sub_ebce390 (0xebce390, lift) x5: buffer copies
//   sub_ebce430 (0xebce430, UNRESOLVED - not in native_functions.tsv or native_boundary.tsv) x1: memset
//   sub_bc7a3d0 (0xbc7a3d0, lift) x3: paged store grow
//   sub_bc5f110 (0xbc5f110, lift) x3: error logging
//   sub_bc79ed0 (0xbc79ed0, lift) x1: element initialization
//   sub_ebdbf20 (0xebdbf20, lift) x1: lock release

LIFT_FN(sub_bc74a80, "sub_bc74a80", 0xbc74a80, sub_bc74a80, nullptr);

} // namespace native::bgfx