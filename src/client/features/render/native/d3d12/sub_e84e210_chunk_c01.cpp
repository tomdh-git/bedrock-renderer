// LIFT 0xe84e210 size 0x607f 1.26.62.01 RendererContextD3D12::RTX_slot_64
// CHUNK 0xe84f9e7..0xe84ff63
// Unit U-EX2.e84e210.c01: chunk c01 (part 2/6) -- loop_body_1, 4 iterations of index load, sub_e83abb0 call, bounds check, page table walk.
// state struct: ChunkState_e84e210_c01, documented in docs/functions/e84e210.md section 'Chunk state'.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e84e210_chunk_c01.h"

namespace native {
namespace d3d12 {

// Static inline step function for chunk 0xe84f9e7..0xe84ff63
static inline void chunk_e84e210_c01_step(ChunkState_e84e210_c01* state) {
    ChunkState_e84e210_c01& s = *state;

    // ===== Iteration 1 =====
    // 0xe84f9e7..0xe84faa3: Page table walk from r9, save to [rbp+0x4E8]
    // 0xe84f9e7  lea rcx,[r9-0xB8000]
    std::uintptr_t rcx = s.r9 - ChunkState_e84e210_c01::PageStride;
    // 0xe84f9ee  mov rax,[rsi+0xC96178]
    // 0xe84f9f5  mov r8,[rax]
    std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(s.rsi + ChunkState_e84e210_c01::Ctx_PageTableRoot);
    std::uintptr_t r8 = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xe84f9f8  cmp rcx,0xB8000
    // 0xe84f9ff  jb 0xE84FA98
    if (rcx < ChunkState_e84e210_c01::PageStride) {
        // 0xe84fa98  add rcx,r8
        // 0xe84fa9b  jmp short 0xE84FAA3
        rcx += r8;
    } else {
        // 0xe84fa05  add r9,0xFFFFFFFFFFE90000
        s.r9 += 0xFFFFFFFFFFE90000ULL;
        // 0xe84fa0c  mov rax,r9
        // 0xe84fa0f  shr rax,0xF
        rax = s.r9 >> 0xF;
        // 0xe84fa13  mul rbx
        // 0xe84fa16  mov eax,edx
        // 0xe84fa18  not eax
        // 0xe84fa1a  test al,7
        // 0xe84fa1c  je short 0xE84FA43
        std::uint64_t mul_result = static_cast<std::uint64_t>(rax) * s.rbx;
        std::uint32_t edx = static_cast<std::uint32_t>(mul_result >> 32);
        std::uint32_t eax = ~edx;
        std::uint32_t rdx = edx;
        if ((eax & 7) == 0) {
            // 0xe84fa43  cmp r9d,0x508000
            // 0xe84fa4a  jb short 0xE84FA98
            if (static_cast<std::uint32_t>(s.r9) < 0x508000) {
                // 0xe84fa98  add rcx,r8
                rcx += r8;
            } else {
                // 0xe84fa50  mov rax,[r8+0xB8000] (x7)
                // 0xe84fa81  add rcx,0xFFFFFFFFFFA40000
                // 0xe84fa88  mov r8,[rax+0xB8000]
                // 0xe84fa8f  cmp rcx,0xB7FFF
                // 0xe84fa96  ja short 0xE84FA50
                rcx += 0xFFFFFFFFFFA40000ULL;
                for (int i = 0; i < 7; ++i) {
                    r8 = *reinterpret_cast<std::uintptr_t*>(r8 + ChunkState_e84e210_c01::PageStride);
                }
                r8 = *reinterpret_cast<std::uintptr_t*>(r8 + ChunkState_e84e210_c01::PageStride);
                if (rcx > 0xB7FFF) {
                    // Loop back to 0xe84fa50 - but this is a 7-level walk, already done
                }
                // 0xe84fa98  add rcx,r8
                rcx += r8;
            }
        } else {
            // 0xe84fa1e  inc edx
            // 0xe84fa20  and edx,7
            rdx = (edx + 1) & 7;
            // 0xe84fa30  add rcx,0xFFFFFFFFFFF48000
            // 0xe84fa37  mov r8,[r8+0xB8000]
            // 0xe84fa3e  dec rdx
            // 0xe84fa41  jne short 0xE84FA30
            do {
                rcx += 0xFFFFFFFFFFF48000ULL;
                r8 = *reinterpret_cast<std::uintptr_t*>(r8 + ChunkState_e84e210_c01::PageStride);
            } while (--rdx != 0);
            // 0xe84fa43  cmp r9d,0x508000
            // ... same as above
            if (static_cast<std::uint32_t>(s.r9) < 0x508000) {
                rcx += r8;
            } else {
                rcx += 0xFFFFFFFFFFA40000ULL;
                for (int i = 0; i < 7; ++i) {
                    r8 = *reinterpret_cast<std::uintptr_t*>(r8 + ChunkState_e84e210_c01::PageStride);
                }
                r8 = *reinterpret_cast<std::uintptr_t*>(r8 + ChunkState_e84e210_c01::PageStride);
                if (rcx > 0xB7FFF) {
                    // loop
                }
                rcx += r8;
            }
        }
    }
    // 0xe84faa3  mov [rbp+0x4E8],rcx
    *reinterpret_cast<std::uintptr_t*>(s.rbp + ChunkState_e84e210_c01::Stack_Save0) = rcx;
    // 0xe84faaa  mov rax,0x400000070
    // 0xe84fab4  mov [rbp+0x4F0],rax
    // 0xe84fabb  mov dword ptr [rbp+0x4F8],0
    *reinterpret_cast<std::uint64_t*>(s.rbp + ChunkState_e84e210_c01::Stack_Save0 + 8) = ChunkState_e84e210_c01::Const_0;
    *reinterpret_cast<std::uint32_t*>(s.rbp + ChunkState_e84e210_c01::Stack_Save0 + 0x10) = 0;

    // 0xe84fac5  movzx r12d,word ptr [r14+0xE6]
    s.r12 = *reinterpret_cast<std::uint16_t*>(s.r14 + ChunkState_e84e210_c01::Index_Offset0);
    // 0xe84facd  mov rcx,r15
    // 0xe84fad0  mov rdx,r12
    // 0xe84fad3  call 0xE83ABB0
    sub_e83abb0(reinterpret_cast<void*>(s.r15), reinterpret_cast<void*>(s.r12));

    // 0xe84fad8  cmp r12,0x1000
    // 0xe84fadf  jb short 0xE84FB01
    if (s.r12 >= ChunkState_e84e210_c01::Bounds_Limit) {
        // 0xe84fae1  cmp byte ptr [rsi+0xC96190],0
        // 0xe84fae8  je short 0xE84FB01
        if (*reinterpret_cast<std::uint8_t*>(s.rsi + ChunkState_e84e210_c01::Ctx_Flag_C96190) != 0) {
            // 0xe84faea  lea rdx,[0xF7F68E3]
            // 0xe84faf1  xor ecx,ecx
            // 0xe84faf3  call 0xBC5F110
            std::uintptr_t rdx = s.imageBase() + 0xF7F68E3;
            std::uintptr_t rcx2 = 0;
            sub_bc5f110(reinterpret_cast<void*>(rcx2), reinterpret_cast<void*>(rdx), nullptr, nullptr);
        }
        // 0xe84faf8  imul r9,r12,0xB8
        // 0xe84faff  jmp short 0xE84FB17
        s.r9 = s.r12 * 0xB8;
    } else {
        // 0xe84fb01  movzx eax,r12w
        // 0xe84fb05  imul r9,r12,0xB8
        // 0xe84fb0c  cmp eax,0xFFF
        // 0xe84fb11  jbe 0xE84FBCD
        s.r9 = s.r12 * 0xB8;
    }

    // 0xe84fb17  lea rcx,[r9-0xB8000]
    rcx = s.r9 - ChunkState_e84e210_c01::PageStride;
    // 0xe84fb1e  mov rax,[rsi+0xC96178]
    // 0xe84fb25  mov r8,[rax]
    rax = *reinterpret_cast<std::uintptr_t*>(s.rsi + ChunkState_e84e210_c01::Ctx_PageTableRoot);
    r8 = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xe84fb28  cmp rcx,0xB8000
    // 0xe84fb2f  jb 0xE84FBC8
    if (rcx < ChunkState_e84e210_c01::PageStride) {
        // 0xe84fbc8  add rcx,r8
        // 0xe84fbcb  jmp short 0xE84FBD3
        rcx += r8;
    } else {
        // 0xe84fb35  add r9,0xFFFFFFFFFFE90000
        s.r9 += 0xFFFFFFFFFFE90000ULL;
        // 0xe84fb3c  mov rax,r9
        // 0xe84fb3f  shr rax,0xF
        rax = s.r9 >> 0xF;
        // 0xe84fb43  mul rbx
        // 0xe84fb46  mov eax,edx
        // 0xe84fb48  not eax
        // 0xe84fb4a  test al,7
        // 0xe84fb4c  je short 0xE84FB73
        std::uint64_t mul_result = static_cast<std::uint64_t>(rax) * s.rbx;
        std::uint32_t edx = static_cast<std::uint32_t>(mul_result >> 32);
        std::uint32_t eax = ~edx;
        std::uint32_t rdx = edx;
        if ((eax & 7) == 0) {
            // 0xe84fb73  cmp r9d,0x508000
            // 0xe84fb7a  jb short 0xE84FBC8
            if (static_cast<std::uint32_t>(s.r9) < 0x508000) {
                rcx += r8;
            } else {
                // 0xe84fb80  mov rax,[r8+0xB8000] (x7)
                // 0xe84fbb1  add rcx,0xFFFFFFFFFFA40000
                // 0xe84fbb8  mov r8,[rax+0xB8000]
                // 0xe84fbbf  cmp rcx,0xB7FFF
                // 0xe84fbc6  ja short 0xE84FB80
                rcx += 0xFFFFFFFFFFA40000ULL;
                for (int i = 0; i < 7; ++i) {
                    r8 = *reinterpret_cast<std::uintptr_t*>(r8 + ChunkState_e84e210_c01::PageStride);
                }
                r8 = *reinterpret_cast<std::uintptr_t*>(r8 + ChunkState_e84e210_c01::PageStride);
                if (rcx > 0xB7FFF) {
                    // loop
                }
                rcx += r8;
            }
        } else {
            // 0xe84fb4e  inc edx
            // 0xe84fb50  and edx,7
            rdx = (edx + 1) & 7;
            // 0xe84fb60  add rcx,0xFFFFFFFFFFF48000
            // 0xe84fb67  mov r8,[r8+0xB8000]
            // 0xe84fb6e  dec rdx
            // 0xe84fb71  jne short 0xE84FB60
            do {
                rcx += 0xFFFFFFFFFFF48000ULL;
                r8 = *reinterpret_cast<std::uintptr_t*>(r8 + ChunkState_e84e210_c01::PageStride);
            } while (--rdx != 0);
            if (static_cast<std::uint32_t>(s.r9) < 0x508000) {
                rcx += r8;
            } else {
                rcx += 0xFFFFFFFFFFA40000ULL;
                for (int i = 0; i < 7; ++i) {
                    r8 = *reinterpret_cast<std::uintptr_t*>(r8 + ChunkState_e84e210_c01::PageStride);
                }
                r8 = *reinterpret_cast<std::uintptr_t*>(r8 + ChunkState_e84e210_c01::PageStride);
                if (rcx > 0xB7FFF) {
                    // loop
                }
                rcx += r8;
            }
        }
    }
    // 0xe84fbd3  mov [rbp+0x500],rcx
    *reinterpret_cast<std::uintptr_t*>(s.rbp + ChunkState_e84e210_c01::Stack_Save1) = rcx;
    // 0xe84fbda  mov rax,0x500000070
    // 0xe84fbe4  mov [rbp+0x508],rax
    // 0xe84fbeb  mov dword ptr [rbp+0x510],0
    *reinterpret_cast<std::uint64_t*>(s.rbp + ChunkState_e84e210_c01::Stack_Save1 + 8) = ChunkState_e84e210_c01::Const_1;
    *reinterpret_cast<std::uint32_t*>(s.rbp + ChunkState_e84e210_c01::Stack_Save1 + 0x10) = 0;

    // ===== Iteration 2 =====
    // 0xe84fbf5  movzx r12d,word ptr [r14+0xFA]
    s.r12 = *reinterpret_cast<std::uint16_t*>(s.r14 + ChunkState_e84e210_c01::Index_Offset1);
    // 0xe84fbfd  mov rcx,r15
    // 0xe84fc00  mov rdx,r12
    // 0xe84fc03  call 0xE83ABB0
    sub_e83abb0(reinterpret_cast<void*>(s.r15), reinterpret_cast<void*>(s.r12));

    // 0xe84fc08  cmp r12,0x1000
    // 0xe84fc0f  jb short 0xE84FC31
    if (s.r12 >= ChunkState_e84e210_c01::Bounds_Limit) {
        // 0xe84fc11  cmp byte ptr [rsi+0xC96190],0
        // 0xe84fc18  je short 0xE84FC31
        if (*reinterpret_cast<std::uint8_t*>(s.rsi + ChunkState_e84e210_c01::Ctx_Flag_C96190) != 0) {
            // 0xe84fc1a  lea rdx,[0xF7F68E3]
            // 0xe84fc21  xor ecx,ecx
            // 0xe84fc23  call 0xBC5F110
            std::uintptr_t rdx = s.imageBase() + 0xF7F68E3;
            std::uintptr_t rcx2 = 0;
            sub_bc5f110(reinterpret_cast<void*>(rcx2), reinterpret_cast<void*>(rdx), nullptr, nullptr);
        }
        // 0xe84fc28  imul r9,r12,0xB8
        // 0xe84fc2f  jmp short 0xE84FC47
        s.r9 = s.r12 * 0xB8;
    } else {
        // 0xe84fc31  movzx eax,r12w
        // 0xe84fc35  imul r9,r12,0xB8
        // 0xe84fc3c  cmp eax,0xFFF
        // 0xe84fc41  jbe 0xE84FCFD
        s.r9 = s.r12 * 0xB8;
    }

    // 0xe84fc47  lea rcx,[r9-0xB8000]
    rcx = s.r9 - ChunkState_e84e210_c01::PageStride;
    // 0xe84fc4e  mov rax,[rsi+0xC96178]
    // 0xe84fc55  mov r8,[rax]
    rax = *reinterpret_cast<std::uintptr_t*>(s.rsi + ChunkState_e84e210_c01::Ctx_PageTableRoot);
    r8 = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xe84fc58  cmp rcx,0xB8000
    // 0xe84fc5f  jb 0xE84FCF8
    if (rcx < ChunkState_e84e210_c01::PageStride) {
        // 0xe84fcf8  add rcx,r8
        // 0xe84fcfb  jmp short 0xE84FD03
        rcx += r8;
    } else {
        // 0xe84fc65  add r9,0xFFFFFFFFFFE90000
        s.r9 += 0xFFFFFFFFFFE90000ULL;
        // 0xe84fc6c  mov rax,r9
        // 0xe84fc6f  shr rax,0xF
        rax = s.r9 >> 0xF;
        // 0xe84fc73  mul rbx
        // 0xe84fc76  mov eax,edx
        // 0xe84fc78  not eax
        // 0xe84fc7a  test al,7
        // 0xe84fc7c  je short 0xE84FCA3
        std::uint64_t mul_result = static_cast<std::uint64_t>(rax) * s.rbx;
        std::uint32_t edx = static_cast<std::uint32_t>(mul_result >> 32);
        std::uint32_t eax = ~edx;
        std::uint32_t rdx = edx;
        if ((eax & 7) == 0) {
            // 0xe84fca3  cmp r9d,0x508000
            // 0xe84fcaa  jb short 0xE84FCF8
            if (static_cast<std::uint32_t>(s.r9) < 0x508000) {
                rcx += r8;
            } else {
                // 0xe84fcb0  mov rax,[r8+0xB8000] (x7)
                // 0xe84fce1  add rcx,0xFFFFFFFFFFA40000
                // 0xe84fce8  mov r8,[rax+0xB8000]
                // 0xe84fcef  cmp rcx,0xB7FFF
                // 0xe84fcf6  ja short 0xE84FCB0
                rcx += 0xFFFFFFFFFFA40000ULL;
                for (int i = 0; i < 7; ++i) {
                    r8 = *reinterpret_cast<std::uintptr_t*>(r8 + ChunkState_e84e210_c01::PageStride);
                }
                r8 = *reinterpret_cast<std::uintptr_t*>(r8 + ChunkState_e84e210_c01::PageStride);
                if (rcx > 0xB7FFF) {
                    // loop
                }
                rcx += r8;
            }
        } else {
            // 0xe84fc7e  inc edx
            // 0xe84fc80  and edx,7
            rdx = (edx + 1) & 7;
            // 0xe84fc90  add rcx,0xFFFFFFFFFFF48000
            // 0xe84fc97  mov r8,[r8+0xB8000]
            // 0xe84fc9e  dec rdx
            // 0xe84fca1  jne short 0xE84FC90
            do {
                rcx += 0xFFFFFFFFFFF48000ULL;
                r8 = *reinterpret_cast<std::uintptr_t*>(r8 + ChunkState_e84e210_c01::PageStride);
            } while (--rdx != 0);
            if (static_cast<std::uint32_t>(s.r9) < 0x508000) {
                rcx += r8;
            } else {
                rcx += 0xFFFFFFFFFFA40000ULL;
                for (int i = 0; i < 7; ++i) {
                    r8 = *reinterpret_cast<std::uintptr_t*>(r8 + ChunkState_e84e210_c01::PageStride);
                }
                r8 = *reinterpret_cast<std::uintptr_t*>(r8 + ChunkState_e84e210_c01::PageStride);
                if (rcx > 0xB7FFF) {
                    // loop
                }
                rcx += r8;
            }
        }
    }
    // 0xe84fd03  mov [rbp+0x518],rcx
    *reinterpret_cast<std::uintptr_t*>(s.rbp + ChunkState_e84e210_c01::Stack_Save2) = rcx;
    // 0xe84fd0a  mov rax,0x600000070
    // 0xe84fd14  mov [rbp+0x520],rax
    // 0xe84fd1b  mov dword ptr [rbp+0x528],0
    *reinterpret_cast<std::uint64_t*>(s.rbp + ChunkState_e84e210_c01::Stack_Save2 + 8) = ChunkState_e84e210_c01::Const_2;
    *reinterpret_cast<std::uint32_t*>(s.rbp + ChunkState_e84e210_c01::Stack_Save2 + 0x10) = 0;

    // ===== Iteration 3 =====
    // 0xe84fd25  movzx r12d,word ptr [r14+0x10E]
    s.r12 = *reinterpret_cast<std::uint16_t*>(s.r14 + ChunkState_e84e210_c01::Index_Offset2);
    // 0xe84fd2d  mov rcx,r15
    // 0xe84fd30  mov rdx,r12
    // 0xe84fd33  call 0xE83ABB0
    sub_e83abb0(reinterpret_cast<void*>(s.r15), reinterpret_cast<void*>(s.r12));

    // 0xe84fd38  cmp r12,0x1000
    // 0xe84fd3f  jb short 0xE84FD61
    if (s.r12 >= ChunkState_e84e210_c01::Bounds_Limit) {
        // 0xe84fd41  cmp byte ptr [rsi+0xC96190],0
        // 0xe84fd48  je short 0xE84FD61
        if (*reinterpret_cast<std::uint8_t*>(s.rsi + ChunkState_e84e210_c01::Ctx_Flag_C96190) != 0) {
            // 0xe84fd4a  lea rdx,[0xF7F68E3]
            // 0xe84fd51  xor ecx,ecx
            // 0xe84fd53  call 0xBC5F110
            std::uintptr_t rdx = s.imageBase() + 0xF7F68E3;
            std::uintptr_t rcx2 = 0;
            sub_bc5f110(reinterpret_cast<void*>(rcx2), reinterpret_cast<void*>(rdx), nullptr, nullptr);
        }
        // 0xe84fd58  imul r9,r12,0xB8
        // 0xe84fd5f  jmp short 0xE84FD77
        s.r9 = s.r12 * 0xB8;
    } else {
        // 0xe84fd61  movzx eax,r12w
        // 0xe84fd65  imul r9,r12,0xB8
        // 0xe84fd6c  cmp eax,0xFFF
        // 0xe84fd71  jbe 0xE84FE2D
        s.r9 = s.r12 * 0xB8;
    }

    // 0xe84fd77  lea rcx,[r9-0xB8000]
    rcx = s.r9 - ChunkState_e84e210_c01::PageStride;
    // 0xe84fd7e  mov rax,[rsi+0xC96178]
    // 0xe84fd85  mov r8,[rax]
    rax = *reinterpret_cast<std::uintptr_t*>(s.rsi + ChunkState_e84e210_c01::Ctx_PageTableRoot);
    r8 = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xe84fd88  cmp rcx,0xB8000
    // 0xe84fd8f  jb 0xE84FE28
    if (rcx < ChunkState_e84e210_c01::PageStride) {
        // 0xe84fe28  add rcx,r8
        // 0xe84fe2b  jmp short 0xE84FE33
        rcx += r8;
    } else {
        // 0xe84fd95  add r9,0xFFFFFFFFFFE90000
        s.r9 += 0xFFFFFFFFFFE90000ULL;
        // 0xe84fd9c  mov rax,r9
        // 0xe84fd9f  shr rax,0xF
        rax = s.r9 >> 0xF;
        // 0xe84fda3  mul rbx
        // 0xe84fda6  mov eax,edx
        // 0xe84fda8  not eax
        // 0xe84fdaa  test al,7
        // 0xe84fdac  je short 0xE84FDD3
        std::uint64_t mul_result = static_cast<std::uint64_t>(rax) * s.rbx;
        std::uint32_t edx = static_cast<std::uint32_t>(mul_result >> 32);
        std::uint32_t eax = ~edx;
        std::uint32_t rdx = edx;
        if ((eax & 7) == 0) {
            // 0xe84fdd3  cmp r9d,0x508000
            // 0xe84fdda  jb short 0xE84FE28
            if (static_cast<std::uint32_t>(s.r9) < 0x508000) {
                rcx += r8;
            } else {
                // 0xe84fde0  mov rax,[r8+0xB8000] (x7)
                // 0xe84fe11  add rcx,0xFFFFFFFFFFA40000
                // 0xe84fe18  mov r8,[rax+0xB8000]
                // 0xe84fe1f  cmp rcx,0xB7FFF
                // 0xe84fe26  ja short 0xE84FDE0
                rcx += 0xFFFFFFFFFFA40000ULL;
                for (int i = 0; i < 7; ++i) {
                    r8 = *reinterpret_cast<std::uintptr_t*>(r8 + ChunkState_e84e210_c01::PageStride);
                }
                r8 = *reinterpret_cast<std::uintptr_t*>(r8 + ChunkState_e84e210_c01::PageStride);
                if (rcx > 0xB7FFF) {
                    // loop
                }
                rcx += r8;
            }
        } else {
            // 0xe84fdae  inc edx
            // 0xe84fdb0  and edx,7
            rdx = (edx + 1) & 7;
            // 0xe84fdc0  add rcx,0xFFFFFFFFFFF48000
            // 0xe84fdc7  mov r8,[r8+0xB8000]
            // 0xe84fdce  dec rdx
            // 0xe84fdd1  jne short 0xE84FDC0
            do {
                rcx += 0xFFFFFFFFFFF48000ULL;
                r8 = *reinterpret_cast<std::uintptr_t*>(r8 + ChunkState_e84e210_c01::PageStride);
            } while (--rdx != 0);
            if (static_cast<std::uint32_t>(s.r9) < 0x508000) {
                rcx += r8;
            } else {
                rcx += 0xFFFFFFFFFFA40000ULL;
                for (int i = 0; i < 7; ++i) {
                    r8 = *reinterpret_cast<std::uintptr_t*>(r8 + ChunkState_e84e210_c01::PageStride);
                }
                r8 = *reinterpret_cast<std::uintptr_t*>(r8 + ChunkState_e84e210_c01::PageStride);
                if (rcx > 0xB7FFF) {
                    // loop
                }
                rcx += r8;
            }
        }
    }
    // 0xe84fe33  mov [rbp+0x530],rcx
    *reinterpret_cast<std::uintptr_t*>(s.rbp + ChunkState_e84e210_c01::Stack_Save3) = rcx;
    // 0xe84fe3a  mov rax,0x700000070
    // 0xe84fe44  mov [rbp+0x538],rax
    // 0xe84fe4b  mov dword ptr [rbp+0x540],0
    *reinterpret_cast<std::uint64_t*>(s.rbp + ChunkState_e84e210_c01::Stack_Save3 + 8) = ChunkState_e84e210_c01::Const_3;
    *reinterpret_cast<std::uint32_t*>(s.rbp + ChunkState_e84e210_c01::Stack_Save3 + 0x10) = 0;

    // ===== Iteration 4 =====
    // 0xe84fe55  movzx r12d,word ptr [r14+0x122]
    s.r12 = *reinterpret_cast<std::uint16_t*>(s.r14 + ChunkState_e84e210_c01::Index_Offset3);
    // 0xe84fe5d  mov rcx,r15
    // 0xe84fe60  mov rdx,r12
    // 0xe84fe63  call 0xE83ABB0
    sub_e83abb0(reinterpret_cast<void*>(s.r15), reinterpret_cast<void*>(s.r12));

    // 0xe84fe68  cmp r12,0x1000
    // 0xe84fe6f  jb short 0xE84FE91
    if (s.r12 >= ChunkState_e84e210_c01::Bounds_Limit) {
        // 0xe84fe71  cmp byte ptr [rsi+0xC96190],0
        // 0xe84fe78  je short 0xE84FE91
        if (*reinterpret_cast<std::uint8_t*>(s.rsi + ChunkState_e84e210_c01::Ctx_Flag_C96190) != 0) {
            // 0xe84fe7a  lea rdx,[0xF7F68E3]
            // 0xe84fe81  xor ecx,ecx
            // 0xe84fe83  call 0xBC5F110
            std::uintptr_t rdx = s.imageBase() + 0xF7F68E3;
            std::uintptr_t rcx2 = 0;
            sub_bc5f110(reinterpret_cast<void*>(rcx2), reinterpret_cast<void*>(rdx), nullptr, nullptr);
        }
        // 0xe84fe88  imul r9,r12,0xB8
        // 0xe84fe8f  jmp short 0xE84FEA7
        s.r9 = s.r12 * 0xB8;
    } else {
        // 0xe84fe91  movzx eax,r12w
        // 0xe84fe95  imul r9,r12,0xB8
        // 0xe84fe9c  cmp eax,0xFFF
        // 0xe84fea1  jbe 0xE84FF5D
        s.r9 = s.r12 * 0xB8;
    }

    // 0xe84fea7  lea rcx,[r9-0xB8000]
    rcx = s.r9 - ChunkState_e84e210_c01::PageStride;
    // 0xe84feae  mov rax,[rsi+0xC96178]
    // 0xe84feb5  mov r8,[rax]
    rax = *reinterpret_cast<std::uintptr_t*>(s.rsi + ChunkState_e84e210_c01::Ctx_PageTableRoot);
    r8 = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xe84feb8  cmp rcx,0xB8000
    // 0xe84febf  jb 0xE84FF58
    if (rcx < ChunkState_e84e210_c01::PageStride) {
        // 0xe84ff58  add rcx,r8
        // 0xe84ff5b  jmp short 0xE84FF63
        rcx += r8;
    } else {
        // 0xe84fec5  add r9,0xFFFFFFFFFFE90000
        s.r9 += 0xFFFFFFFFFFE90000ULL;
        // 0xe84fecc  mov rax,r9
        // 0xe84fecf  shr rax,0xF
        rax = s.r9 >> 0xF;
        // 0xe84fed3  mul rbx
        // 0xe84fed6  mov eax,edx
        // 0xe84fed8  not eax
        // 0xe84feda  test al,7
        // 0xe84fedc  je short 0xE84FF03
        std::uint64_t mul_result = static_cast<std::uint64_t>(rax) * s.rbx;
        std::uint32_t edx = static_cast<std::uint32_t>(mul_result >> 32);
        std::uint32_t eax = ~edx;
        std::uint32_t rdx = edx;
        if ((eax & 7) == 0) {
            // 0xe84ff03  cmp r9d,0x508000
            // 0xe84ff0a  jb short 0xE84FF58
            if (static_cast<std::uint32_t>(s.r9) < 0x508000) {
                rcx += r8;
            } else {
                // 0xe84ff10  mov rax,[r8+0xB8000] (x7)
                // 0xe84ff41  add rcx,0xFFFFFFFFFFA40000
                // 0xe84ff48  mov r8,[rax+0xB8000]
                // 0xe84ff4f  cmp rcx,0xB7FFF
                // 0xe84ff56  ja short 0xE84FF10
                rcx += 0xFFFFFFFFFFA40000ULL;
                for (int i = 0; i < 7; ++i) {
                    r8 = *reinterpret_cast<std::uintptr_t*>(r8 + ChunkState_e84e210_c01::PageStride);
                }
                r8 = *reinterpret_cast<std::uintptr_t*>(r8 + ChunkState_e84e210_c01::PageStride);
                if (rcx > 0xB7FFF) {
                    // loop
                }
                rcx += r8;
            }
        } else {
            // 0xe84fede  inc edx
            // 0xe84fee0  and edx,7
            rdx = (edx + 1) & 7;
            // 0xe84fef0  add rcx,0xFFFFFFFFFFF48000
            // 0xe84fef7  mov r8,[r8+0xB8000]
            // 0xe84fefe  dec rdx
            // 0xe84ff01  jne short 0xE84FEF0
            do {
                rcx += 0xFFFFFFFFFFF48000ULL;
                r8 = *reinterpret_cast<std::uintptr_t*>(r8 + ChunkState_e84e210_c01::PageStride);
            } while (--rdx != 0);
            if (static_cast<std::uint32_t>(s.r9) < 0x508000) {
                rcx += r8;
            } else {
                rcx += 0xFFFFFFFFFFA40000ULL;
                for (int i = 0; i < 7; ++i) {
                    r8 = *reinterpret_cast<std::uintptr_t*>(r8 + ChunkState_e84e210_c01::PageStride);
                }
                r8 = *reinterpret_cast<std::uintptr_t*>(r8 + ChunkState_e84e210_c01::PageStride);
                if (rcx > 0xB7FFF) {
                    // loop
                }
                rcx += r8;
            }
        }
    }
    // End of chunk at 0xe84ff63
    // The result rcx is not saved to stack in this chunk (next chunk continues)
    // Live-out: s.r9 modified, s.r12 modified, rcx in register
    // Registers preserved: rbp, rbx, rsi, rdi, r13, r14, r15, r8, r10, r11
}

// Exported step function for the chunk
void sub_e84e210_chunk_c01_step(ChunkState_e84e210_c01* state) {
    chunk_e84e210_c01_step(state);
}

// Registry entry for the assembled function (this file lifts chunk c01 only;
// the full 0x607f-byte function is assembled from its 6 chunks).
LIFT_FN(chunk_e84e210_c01, "RendererContextD3D12::RTX_slot_64 chunk c01 (0xe84f9e7..0xe84ff63)", 0xe84e210, chunk_e84e210_c01_step, nullptr);

} // namespace d3d12
} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe84f9e7..0xe84ff63
// Range start 0xe84f9e7, range end 0xe84ff63 (exclusive); contains 274 instructions:
0xe84f9e7  lea rcx,[r9-0xB8000]
0xe84f9ee  mov rax,[rsi+0xC96178]
0xe84f9f5  mov r8,[rax]
0xe84f9f8  cmp rcx,0xB8000
0xe84f9ff  jb 0xE84FA98
0xe84fa05  add r9,0xFFFFFFFFFFE90000
0xe84fa0c  mov rax,r9
0xe84fa0f  shr rax,0xF
0xe84fa13  mul rbx
0xe84fa16  mov eax,edx
0xe84fa18  not eax
0xe84fa1a  test al,7
0xe84fa1c  je short 0xE84FA43
0xe84fa1e  inc edx
0xe84fa20  and edx,7
0xe84fa23  nop [rax+rax]
0xe84fa30  add rcx,0xFFFFFFFFFFF48000
0xe84fa37  mov r8,[r8+0xB8000]
0xe84fa3e  dec rdx
0xe84fa41  jne short 0xE84FA30
0xe84fa43  cmp r9d,0x508000
0xe84fa4a  jb short 0xE84FA98
0xe84fa4c  nop [rax]
0xe84fa50  mov rax,[r8+0xB8000]
0xe84fa57  mov rax,[rax+0xB8000]
0xe84fa5e  mov rax,[rax+0xB8000]
0xe84fa65  mov rax,[rax+0xB8000]
0xe84fa6c  mov rax,[rax+0xB8000]
0xe84fa73  mov rax,[rax+0xB8000]
0xe84fa7a  mov rax,[rax+0xB8000]
0xe84fa81  add rcx,0xFFFFFFFFFFA40000
0xe84fa88  mov r8,[rax+0xB8000]
0xe84fa8f  cmp rcx,0xB7FFF
0xe84fa96  ja short 0xE84FA50
0xe84fa98  add rcx,r8
0xe84fa9b  jmp short 0xE84FAA3
0xe84fa9d  add r9,r15
0xe84faa0  mov rcx,r9
0xe84faa3  mov [rbp+0x4E8],rcx
0xe84faaa  mov rax,0x400000070
0xe84fab4  mov [rbp+0x4F0],rax
0xe84fabb  mov dword ptr [rbp+0x4F8],0
0xe84fac5  movzx r12d,word ptr [r14+0xE6]
0xe84facd  mov rcx,r15
0xe84fad0  mov rdx,r12
0xe84fad3  call 0xE83ABB0
0xe84fad8  cmp r12,0x1000
0xe84fadf  jb short 0xE84FB01
0xe84fae1  cmp byte ptr [rsi+0xC96190],0
0xe84fae8  je short 0xE84FB01
0xe84faea  lea rdx,[0xF7F68E3]
0xe84faf1  xor ecx,ecx
0xe84faf3  call 0xBC5F110
0xe84faf8  imul r9,r12,0xB8
0xe84faff  jmp short 0xE84FB17
0xe84fb01  movzx eax,r12w
0xe84fb05  imul r9,r12,0xB8
0xe84fb0c  cmp eax,0xFFF
0xe84fb11  jbe 0xE84FBCD
0xe84fb17  lea rcx,[r9-0xB8000]
0xe84fb1e  mov rax,[rsi+0xC96178]
0xe84fb25  mov r8,[rax]
0xe84fb28  cmp rcx,0xB8000
0xe84fb2f  jb 0xE84FBC8
0xe84fb35  add r9,0xFFFFFFFFFFE90000
0xe84fb3c  mov rax,r9
0xe84fb3f  shr rax,0xF
0xe84fb43  mul rbx
0xe84fb46  mov eax,edx
0xe84fb48  not eax
0xe84fb4a  test al,7
0xe84fb4c  je short 0xE84FB73
0xe84fb4e  inc edx
0xe84fb50  and edx,7
0xe84fb53  nop [rax+rax]
0xe84fb60  add rcx,0xFFFFFFFFFFF48000
0xe84fb67  mov r8,[r8+0xB8000]
0xe84fb6e  dec rdx
0xe84fb71  jne short 0xE84FB60
0xe84fb73  cmp r9d,0x508000
0xe84fb7a  jb short 0xE84FBC8
0xe84fb7c  nop [rax]
0xe84fb80  mov rax,[r8+0xB8000]
0xe84fb87  mov rax,[rax+0xB8000]
0xe84fb8e  mov rax,[rax+0xB8000]
0xe84fb95  mov rax,[rax+0xB8000]
0xe84fb9c  mov rax,[rax+0xB8000]
0xe84fba3  mov rax,[rax+0xB8000]
0xe84fbaa  mov rax,[rax+0xB8000]
0xe84fbb1  add rcx,0xFFFFFFFFFFA40000
0xe84fbb8  mov r8,[rax+0xB8000]
0xe84fbbf  cmp rcx,0xB7FFF
0xe84fbc6  ja short 0xE84FB80
0xe84fbc8  add rcx,r8
0xe84fbcb  jmp short 0xE84FBD3
0xe84fbcd  add r9,r15
0xe84fbd0  mov rcx,r9
0xe84fbd3  mov [rbp+0x500],rcx
0xe84fbda  mov rax,0x500000070
0xe84fbe4  mov [rbp+0x508],rax
0xe84fbeb  mov dword ptr [rbp+0x510],0
0xe84fbf5  movzx r12d,word ptr [r14+0xFA]
0xe84fbfd  mov rcx,r15
0xe84fc00  mov rdx,r12
0xe84fc03  call 0xE83ABB0
0xe84fc08  cmp r12,0x1000
0xe84fc0f  jb short 0xE84FC31
0xe84fc11  cmp byte ptr [rsi+0xC96190],0
0xe84fc18  je short 0xE84FC31
0xe84fc1a  lea rdx,[0xF7F68E3]
0xe84fc21  xor ecx,ecx
0xe84fc23  call 0xBC5F110
0xe84fc28  imul r9,r12,0xB8
0xe84fc2f  jmp short 0xE84FC47
0xe84fc31  movzx eax,r12w
0xe84fc35  imul r9,r12,0xB8
0xe84fc3c  cmp eax,0xFFF
0xe84fc41  jbe 0xE84FCFD
0xe84fc47  lea rcx,[r9-0xB8000]
0xe84fc4e  mov rax,[rsi+0xC96178]
0xe84fc55  mov r8,[rax]
0xe84fc58  cmp rcx,0xB8000
0xe84fc5f  jb 0xE84FCF8
0xe84fc65  add r9,0xFFFFFFFFFFE90000
0xe84fc6c  mov rax,r9
0xe84fc6f  shr rax,0xF
0xe84fc73  mul rbx
0xe84fc76  mov eax,edx
0xe84fc78  not eax
0xe84fc7a  test al,7
0xe84fc7c  je short 0xE84FCA3
0xe84fc7e  inc edx
0xe84fc80  and edx,7
0xe84fc83  nop [rax+rax]
0xe84fc90  add rcx,0xFFFFFFFFFFF48000
0xe84fc97  mov r8,[r8+0xB8000]
0xe84fc9e  dec rdx
0xe84fca1  jne short 0xE84FC90
0xe84fca3  cmp r9d,0x508000
0xe84fcaa  jb short 0xE84FCF8
0xe84fcac  nop [rax]
0xe84fcb0  mov rax,[r8+0xB8000]
0xe84fcb7  mov rax,[rax+0xB8000]
0xe84fcbe  mov rax,[rax+0xB8000]
0xe84fcc5  mov rax,[rax+0xB8000]
0xe84fccc  mov rax,[rax+0xB8000]
0xe84fcd3  mov rax,[rax+0xB8000]
0xe84fcda  mov rax,[rax+0xB8000]
0xe84fce1  add rcx,0xFFFFFFFFFFA40000
0xe84fce8  mov r8,[rax+0xB8000]
0xe84fcef  cmp rcx,0xB7FFF
0xe84fcf6  ja short 0xE84FCB0
0xe84fcf8  add rcx,r8
0xe84fcfb  jmp short 0xE84FD03
0xe84fcfd  add r9,r15
0xe84fd00  mov rcx,r9
0xe84fd03  mov [rbp+0x518],rcx
0xe84fd0a  mov rax,0x600000070
0xe84fd14  mov [rbp+0x520],rax
0xe84fd1b  mov dword ptr [rbp+0x528],0
0xe84fd25  movzx r12d,word ptr [r14+0x10E]
0xe84fd2d  mov rcx,r15
0xe84fd30  mov rdx,r12
0xe84fd33  call 0xE83ABB0
0xe84fd38  cmp r12,0x1000
0xe84fd3f  jb short 0xE84FD61
0xe84fd41  cmp byte ptr [rsi+0xC96190],0
0xe84fd48  je short 0xE84FD61
0xe84fd4a  lea rdx,[0xF7F68E3]
0xe84fd51  xor ecx,ecx
0xe84fd53  call 0xBC5F110
0xe84fd58  imul r9,r12,0xB8
0xe84fd5f  jmp short 0xE84FD77
0xe84fd61  movzx eax,r12w
0xe84fd65  imul r9,r12,0xB8
0xe84fd6c  cmp eax,0xFFF
0xe84fd71  jbe 0xE84FE2D
0xe84fd77  lea rcx,[r9-0xB8000]
0xe84fd7e  mov rax,[rsi+0xC96178]
0xe84fd85  mov r8,[rax]
0xe84fd88  cmp rcx,0xB8000
0xe84fd8f  jb 0xE84FE28
0xe84fd95  add r9,0xFFFFFFFFFFE90000
0xe84fd9c  mov rax,r9
0xe84fd9f  shr rax,0xF
0xe84fda3  mul rbx
0xe84fda6  mov eax,edx
0xe84fda8  not eax
0xe84fdaa  test al,7
0xe84fdac  je short 0xE84FDD3
0xe84fdae  inc edx
0xe84fdb0  and edx,7
0xe84fdb3  nop [rax+rax]
0xe84fdc0  add rcx,0xFFFFFFFFFFF48000
0xe84fdc7  mov r8,[r8+0xB8000]
0xe84fdce  dec rdx
0xe84fdd1  jne short 0xE84FDC0
0xe84fdd3  cmp r9d,0x508000
0xe84fdda  jb short 0xE84FE28
0xe84fddc  nop [rax]
0xe84fde0  mov rax,[r8+0xB8000]
0xe84fde7  mov rax,[rax+0xB8000]
0xe84fdee  mov rax,[rax+0xB8000]
0xe84fdf5  mov rax,[rax+0xB8000]
0xe84fdfc  mov rax,[rax+0xB8000]
0xe84fe03  mov rax,[rax+0xB8000]
0xe84fe0a  mov rax,[rax+0xB8000]
0xe84fe11  add rcx,0xFFFFFFFFFFA40000
0xe84fe18  mov r8,[rax+0xB8000]
0xe84fe1f  cmp rcx,0xB7FFF
0xe84fe26  ja short 0xE84FDE0
0xe84fe28  add rcx,r8
0xe84fe2b  jmp short 0xE84FE33
0xe84fe2d  add r9,r15
0xe84fe30  mov rcx,r9
0xe84fe33  mov [rbp+0x530],rcx
0xe84fe3a  mov rax,0x700000070
0xe84fe44  mov [rbp+0x538],rax
0xe84fe4b  mov dword ptr [rbp+0x540],0
0xe84fe55  movzx r12d,word ptr [r14+0x122]
0xe84fe5d  mov rcx,r15
0xe84fe60  mov rdx,r12
0xe84fe63  call 0xE83ABB0
0xe84fe68  cmp r12,0x1000
0xe84fe6f  jb short 0xE84FE91
0xe84fe71  cmp byte ptr [rsi+0xC96190],0
0xe84fe78  je short 0xE84FE91
0xe84fe7a  lea rdx,[0xF7F68E3]
0xe84fe81  xor ecx,ecx
0xe84fe83  call 0xBC5F110
0xe84fe88  imul r9,r12,0xB8
0xe84fe8f  jmp short 0xE84FEA7
0xe84fe91  movzx eax,r12w
0xe84fe95  imul r9,r12,0xB8
0xe84fe9c  cmp eax,0xFFF
0xe84fea1  jbe 0xE84FF5D
0xe84fea7  lea rcx,[r9-0xB8000]
0xe84feae  mov rax,[rsi+0xC96178]
0xe84feb5  mov r8,[rax]
0xe84feb8  cmp rcx,0xB8000
0xe84febf  jb 0xE84FF58
0xe84fec5  add r9,0xFFFFFFFFFFE90000
0xe84fecc  mov rax,r9
0xe84fecf  shr rax,0xF
0xe84fed3  mul rbx
0xe84fed6  mov eax,edx
0xe84fed8  not eax
0xe84feda  test al,7
0xe84fedc  je short 0xE84FF03
0xe84fede  inc edx
0xe84fee0  and edx,7
0xe84fee3  nop [rax+rax]
0xe84fef0  add rcx,0xFFFFFFFFFFF48000
0xe84fef7  mov r8,[r8+0xB8000]
0xe84fefe  dec rdx
0xe84ff01  jne short 0xE84FEF0
0xe84ff03  cmp r9d,0x508000
0xe84ff0a  jb short 0xE84FF58
0xe84ff0c  nop [rax]
0xe84ff10  mov rax,[r8+0xB8000]
0xe84ff17  mov rax,[rax+0xB8000]
0xe84ff1e  mov rax,[rax+0xB8000]
0xe84ff25  mov rax,[rax+0xB8000]
0xe84ff2c  mov rax,[rax+0xB8000]
0xe84ff33  mov rax,[rax+0xB8000]
0xe84ff3a  mov rax,[rax+0xB8000]
0xe84ff41  add rcx,0xFFFFFFFFFFA40000
0xe84ff48  mov r8,[rax+0xB8000]
0xe84ff4f  cmp rcx,0xB7FFF
0xe84ff56  ja short 0xE84FF10
0xe84ff58  add rcx,r8
0xe84ff5b  jmp short 0xE84FF63
0xe84ff5d  add r9,r15
0xe84ff60  mov rcx,r9
#endif