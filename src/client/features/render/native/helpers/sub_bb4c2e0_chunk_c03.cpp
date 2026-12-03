// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb4dae6..0xbb4dcdb

#include "sub_bb4c2e0.h"

namespace native::helpers {

#if 0
bb4dae6  mov rcx,[rbp+0x8E0]
bb4daed  test rcx,rcx
bb4daf0  je short 0xBB4DB17
bb4daf2  lea rax,[rbp+0x8A8]
bb4daf9  cmp rcx,rax
bb4dafc  setne dl
bb4daff  mov rax,[rcx]
bb4db02  mov rax,[rax+0x20]
bb4db06  call qword ptr [0xF99FFA0]
bb4db0c  mov qword ptr [rbp+0x8E0],0

bb4db17  mov rax,[rbp+0x898]
bb4db1e  cmp rax,0x10
bb4db22  jb short 0xBB4DB5C
bb4db24  mov rcx,[rbp+0x880]
bb4db2b  lea rdx,[rax+1]
bb4db2f  cmp rdx,0x1000
bb4db36  jb short 0xBB4DB57
bb4db38  mov r8,[rcx-8]
bb4db3c  add rcx,0xFFFFFFFFFFFFFFF8
bb4db40  sub rcx,r8
bb4db43  cmp rcx,0x20
bb4db47  jae 0xBB5DA6D
bb4db4d  add rax,0x28
bb4db51  mov rdx,rax
bb4db54  mov rcx,r8

bb4db57  call 0xE935700

bb4db5c  mov qword ptr [rbp+0x890],0
bb4db67  mov qword ptr [rbp+0x898],0xF
bb4db72  mov byte ptr [rbp+0x880],0
bb4db79  cmp byte ptr [rbp+0x6C0],1
bb4db80  jne short 0xBB4DB98
bb4db82  cmp qword ptr [rbp+0x6A8],0
bb4db8a  je short 0xBB4DB98
bb4db8c  movups [rdi+0x48],xmm6
bb4db90  mov qword ptr [rdi+0x58],0

bb4db98  mov rcx,rdi
bb4db9b  call 0x655CEA0

bb4dba0  mov rax,[rbp+0x658]
bb4dba7  cmp rax,0x10
bb4dbab  jb short 0xBB4DBE5
bb4dbad  mov rcx,[rbp+0x640]
bb4dbb4  lea rdx,[rax+1]
bb4dbb8  cmp rdx,0x1000
bb4dbbf  jb short 0xBB4DBE0
bb4dbc1  mov r8,[rcx-8]
bb4dbc5  add rcx,0xFFFFFFFFFFFFFFF8
bb4dbc9  sub rcx,r8
bb4dbcc  cmp rcx,0x20
bb4dbd0  jae 0xBB5DA6D
bb4dbd6  add rax,0x28
bb4dbda  mov rdx,rax
bb4dbdd  mov rcx,r8

bb4dbe0  call 0xE935700

bb4dbe5  mov qword ptr [rbp+0x650],0
bb4dbf0  mov qword ptr [rbp+0x658],0xF
bb4dbfb  mov byte ptr [rbp+0x640],0
bb4dc02  mov rax,[rbp+0xC28]
bb4dc09  cmp rax,0x10
bb4dc0d  jb short 0xBB4DC47
bb4dc0f  mov rcx,[rbp+0xC10]
bb4dc16  lea rdx,[rax+1]
bb4dc1a  cmp rdx,0x1000
bb4dc21  jb short 0xBB4DC42
bb4dc23  mov r8,[rcx-8]
bb4dc27  add rcx,0xFFFFFFFFFFFFFFF8
bb4dc2b  sub rcx,r8
bb4dc2e  cmp rcx,0x20
bb4dc32  jae 0xBB5DA6D
bb4dc38  add rax,0x28
bb4dc3c  mov rdx,rax
bb4dc3f  mov rcx,r8

bb4dc42  call 0xE935700

bb4dc47  mov rax,[rbp+0xB68]
bb4dc4e  cmp rax,0x10
bb4dc52  jb short 0xBB4DC8C
bb4dc54  mov rcx,[rbp+0xB50]
bb4dc5b  lea rdx,[rax+1]
bb4dc5f  cmp rdx,0x1000
bb4dc66  jb short 0xBB4DC87
bb4dc68  mov r8,[rcx-8]
bb4dc6c  add rcx,0xFFFFFFFFFFFFFFF8
bb4dc70  sub rcx,r8
bb4dc73  cmp rcx,0x20
bb4dc77  jae 0xBB5DA6D
bb4dc7d  add rax,0x28
bb4dc81  mov rdx,rax
bb4dc84  mov rcx,r8

bb4dc87  call 0xE935700

bb4dc8c  mov qword ptr [rbp+0xB60],0
bb4dc97  mov qword ptr [rbp+0xB68],0xF
bb4dca2  mov byte ptr [rbp+0xB50],0
bb4dca9  cmp byte ptr [rbp+0x990],1
bb4dcb0  jne 0xBB4CBB0
bb4dcb6  cmp qword ptr [rbp+0x978],0
bb4dcbe  je 0xBB4CBB0
bb4dcc4  movups [rsi-0x1D0],xmm6
bb4dccb  mov qword ptr [rsi-0x1C0],0
bb4dcd6  jmp 0xBB4CBB0
#endif

// 0xbb4dae6..0xbb4dcdb
// Chunk c03: refcount cleanup, four string deallocations, conditional xmm6 stores, final flag check.
// All paths exit via jumps: large allocation -> 0xBB5DA6D (sub_bb5da6d); otherwise -> 0xBB4CBB0 (sub_bb4cbb0).
static inline void sub_bb4c2e0_chunk_c03_step(ChunkState_bb4c2e0_c03& s) {
    // Register variables
    std::uintptr_t rax = 0;
    std::uintptr_t rcx = 0;
    std::uintptr_t rdx = 0;
    std::uintptr_t r8 = 0;
    std::uint8_t dl = 0;

    // Pointers to stack slots via frame pointer
    auto slot_u64 = [&](std::uintptr_t off) -> std::uintptr_t& {
        return *reinterpret_cast<std::uintptr_t*>(s.rbp + off);
    };
    auto slot_u8 = [&](std::uintptr_t off) -> std::uint8_t& {
        return *reinterpret_cast<std::uint8_t*>(s.rbp + off);
    };

    // ---- 0xbb4dae6..0xbb4db17: Refcount cleanup for [rbp+0x8E0] ----
    // 0xbb4dae6  mov rcx,[rbp+0x8E0]
    rcx = s.mem_8E0;
    // 0xbb4daed  test rcx,rcx
    // 0xbb4daf0  je short 0xBB4DB17
    if (rcx != 0) {
        // 0xbb4daf2  lea rax,[rbp+0x8A8]
        rax = s.mem_8A8;
        // 0xbb4daf9  cmp rcx,rax
        // 0xbb4dafc  setne dl
        dl = (rcx != rax) ? 1 : 0;
        // 0xbb4daff  mov rax,[rcx]
        // 0xbb4db02  mov rax,[rax+0x20]
        rax = *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(rcx) + 0x20);
        // 0xbb4db06  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        boundary_sub_eea6040(reinterpret_cast<void*>(rax), dl);
        // 0xbb4db0c  mov qword ptr [rbp+0x8E0],0
        s.mem_8E0_out = 0;
    } else {
        s.mem_8E0_out = s.mem_8E0; // unchanged (already 0)
    }

    // ---- 0xbb4db17..0xbb4db5c: String 1 deallocation ([rbp+0x898]/[rbp+0x880]) ----
    // 0xbb4db17  mov rax,[rbp+0x898]
    rax = s.mem_898;
    // 0xbb4db1e  cmp rax,0x10
    // 0xbb4db22  jb short 0xBB4DB5C
    if (rax < 0x10) {
        // SSO path: zero string buffer
        // 0xbb4db5c  mov qword ptr [rbp+0x890],0
        s.mem_890_out = 0;
        // 0xbb4db67  mov qword ptr [rbp+0x898],0xF
        s.mem_898_out = 0xF;
        // 0xbb4db72  mov byte ptr [rbp+0x880],0
        s.mem_880_out = 0;
    } else {
        // 0xbb4db24  mov rcx,[rbp+0x880]
        rcx = s.mem_880;
        // 0xbb4db2b  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0xbb4db2f  cmp rdx,0x1000
        // 0xbb4db36  jb short 0xBB4DB57
        if (rdx < 0x1000) {
            // Normal free path
            // 0xbb4db57  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        } else {
            // 0xbb4db38  mov r8,[rcx-8]
            r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
            // 0xbb4db3c  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb4db40  sub rcx,r8
            rcx = (rcx - 8) - r8;
            // 0xbb4db43  cmp rcx,0x20
            // 0xbb4db47  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
            if (rcx >= 0x20) {
                s.exit_taken = Bb4c2e0_c03_Exit::Exit_Error_Large_1;
                boundary_sub_bb5da6d();
                return; // does not return
            }
            // 0xbb4db4d  add rax,0x28
            rax = rax + 0x28;
            // 0xbb4db51  mov rdx,rax
            rdx = rax;
            // 0xbb4db54  mov rcx,r8
            rcx = r8;
            // 0xbb4db57  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        }
        // After free, string buffer is not reinitialized here (handled later or by caller)
        s.mem_890_out = s.mem_890;
        s.mem_898_out = s.mem_898;
        s.mem_880_out = slot_u8(0x880);
    }

    // ---- 0xbb4db79..0xbb4db98: Conditional xmm6 store to [rdi+0x48]/[rdi+0x58] ----
    // 0xbb4db79  cmp byte ptr [rbp+0x6C0],1
    // 0xbb4db80  jne short 0xBB4DB98
    // 0xbb4db82  cmp qword ptr [rbp+0x6A8],0
    // 0xbb4db8a  je short 0xBB4DB98
    if (s.mem_6C0 == 1 && s.mem_6A8 != 0) {
        // 0xbb4db8c  movups [rdi+0x48],xmm6
        s.mem_rdi_48_xmm6 = s.rdi + 0x48;
        *reinterpret_cast<__m128*>(s.rdi + 0x48) = s.xmm6;
        // 0xbb4db90  mov qword ptr [rdi+0x58],0
        s.mem_rdi_58_zero = s.rdi + 0x58;
        *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x58) = 0;
    } else {
        s.mem_rdi_48_xmm6 = 0;
        s.mem_rdi_58_zero = 0;
    }

    // ---- 0xbb4db98..0xbb4db9b: Call sub_655CEA0 (STL boundary) ----
    // 0xbb4db98  mov rcx,rdi
    // 0xbb4db9b  call 0x655CEA0                                ; -> sub_655cea0
    boundary_sub_655cea0(reinterpret_cast<void*>(s.rdi));

    // ---- 0xbb4dba0..0xbb4dbe5: String 2 deallocation ([rbp+0x658]/[rbp+0x640]) ----
    // 0xbb4dba0  mov rax,[rbp+0x658]
    rax = s.mem_658;
    // 0xbb4dba7  cmp rax,0x10
    // 0xbb4dbab  jb short 0xBB4DBE5
    if (rax < 0x10) {
        // SSO path
        // 0xbb4dbe5  mov qword ptr [rbp+0x650],0
        s.mem_650_out = 0;
        // 0xbb4dbf0  mov qword ptr [rbp+0x658],0xF
        s.mem_658_out = 0xF;
        // 0xbb4dbfb  mov byte ptr [rbp+0x640],0
        s.mem_640_out = 0;
    } else {
        // 0xbb4dbad  mov rcx,[rbp+0x640]
        rcx = s.mem_640;
        // 0xbb4dbb4  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0xbb4dbb8  cmp rdx,0x1000
        // 0xbb4dbbf  jb short 0xBB4DBE0
        if (rdx < 0x1000) {
            // 0xbb4dbe0  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        } else {
            // 0xbb4dbc1  mov r8,[rcx-8]
            r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
            // 0xbb4dbc5  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb4dbc9  sub rcx,r8
            rcx = (rcx - 8) - r8;
            // 0xbb4dbcc  cmp rcx,0x20
            // 0xbb4dbd0  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
            if (rcx >= 0x20) {
                s.exit_taken = Bb4c2e0_c03_Exit::Exit_Error_Large_2;
                boundary_sub_bb5da6d();
                return;
            }
            // 0xbb4dbd6  add rax,0x28
            rax = rax + 0x28;
            // 0xbb4dbda  mov rdx,rax
            rdx = rax;
            // 0xbb4dbdd  mov rcx,r8
            rcx = r8;
            // 0xbb4dbe0  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        }
        s.mem_650_out = s.mem_650;
        s.mem_658_out = s.mem_658;
        s.mem_640_out = slot_u8(0x640);
    }

    // ---- 0xbb4dc02..0xbb4dc47: String 3 deallocation ([rbp+0xC28]/[rbp+0xC10]) ----
    // 0xbb4dc02  mov rax,[rbp+0xC28]
    rax = s.mem_C28;
    // 0xbb4dc09  cmp rax,0x10
    // 0xbb4dc0d  jb short 0xBB4DC47
    if (rax < 0x10) {
        // SSO path - no explicit reinit in this chunk for string 3
        // (fallthrough to string 4)
    } else {
        // 0xbb4dc0f  mov rcx,[rbp+0xC10]
        rcx = s.mem_C10;
        // 0xbb4dc16  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0xbb4dc1a  cmp rdx,0x1000
        // 0xbb4dc21  jb short 0xBB4DC42
        if (rdx < 0x1000) {
            // 0xbb4dc42  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        } else {
            // 0xbb4dc23  mov r8,[rcx-8]
            r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
            // 0xbb4dc27  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb4dc2b  sub rcx,r8
            rcx = (rcx - 8) - r8;
            // 0xbb4dc2e  cmp rcx,0x20
            // 0xbb4dc32  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
            if (rcx >= 0x20) {
                s.exit_taken = Bb4c2e0_c03_Exit::Exit_Error_Large_3;
                boundary_sub_bb5da6d();
                return;
            }
            // 0xbb4dc38  add rax,0x28
            rax = rax + 0x28;
            // 0xbb4dc3c  mov rdx,rax
            rdx = rax;
            // 0xbb4dc3f  mov rcx,r8
            rcx = r8;
            // 0xbb4dc42  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        }
    }

    // ---- 0xbb4dc47..0xbb4dc8c: String 4 deallocation ([rbp+0xB68]/[rbp+0xB50]) + reinit ----
    // 0xbb4dc47  mov rax,[rbp+0xB68]
    rax = s.mem_B68;
    // 0xbb4dc4e  cmp rax,0x10
    // 0xbb4dc52  jb short 0xBB4DC8C
    if (rax < 0x10) {
        // SSO path: reinitialize to empty
        // 0xbb4dc8c  mov qword ptr [rbp+0xB60],0
        s.mem_B60_out = 0;
        // 0xbb4dc97  mov qword ptr [rbp+0xB68],0xF
        s.mem_B68_out = 0xF;
        // 0xbb4dca2  mov byte ptr [rbp+0xB50],0
        s.mem_B50_out = 0;
    } else {
        // 0xbb4dc54  mov rcx,[rbp+0xB50]
        rcx = s.mem_B50;
        // 0xbb4dc5b  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0xbb4dc5f  cmp rdx,0x1000
        // 0xbb4dc66  jb short 0xBB4DC87
        if (rdx < 0x1000) {
            // 0xbb4dc87  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        } else {
            // 0xbb4dc68  mov r8,[rcx-8]
            r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
            // 0xbb4dc6c  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb4dc70  sub rcx,r8
            rcx = (rcx - 8) - r8;
            // 0xbb4dc73  cmp rcx,0x20
            // 0xbb4dc77  jae 0xBB5DA6D                                 ; -> sub_bb5da6d
            if (rcx >= 0x20) {
                s.exit_taken = Bb4c2e0_c03_Exit::Exit_Error_Large_4;
                boundary_sub_bb5da6d();
                return;
            }
            // 0xbb4dc7d  add rax,0x28
            rax = rax + 0x28;
            // 0xbb4dc81  mov rdx,rax
            rdx = rax;
            // 0xbb4dc84  mov rcx,r8
            rcx = r8;
            // 0xbb4dc87  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        }
        // Reinitialize to SSO empty
        // 0xbb4dc8c  mov qword ptr [rbp+0xB60],0
        s.mem_B60_out = 0;
        // 0xbb4dc97  mov qword ptr [rbp+0xB68],0xF
        s.mem_B68_out = 0xF;
        // 0xbb4dca2  mov byte ptr [rbp+0xB50],0
        s.mem_B50_out = 0;
    }

    // ---- 0xbb4dca9..0xbb4dcd6: Final flag check and xmm6 store to [rsi-0x1D0]/[rsi-0x1C0] ----
    // 0xbb4dca9  cmp byte ptr [rbp+0x990],1
    // 0xbb4dcb0  jne 0xBB4CBB0
    if (s.mem_990 != 1) {
        s.exit_taken = Bb4c2e0_c03_Exit::Exit_To_BB4CBB0_Flag;
        return; // jump to 0xBB4CBB0
    }
    // 0xbb4dcb6  cmp qword ptr [rbp+0x978],0
    // 0xbb4dcbe  je 0xBB4CBB0
    if (s.mem_978 == 0) {
        s.exit_taken = Bb4c2e0_c03_Exit::Exit_To_BB4CBB0_Ptr;
        return; // jump to 0xBB4CBB0
    }
    // 0xbb4dcc4  movups [rsi-0x1D0],xmm6
    s.mem_rsi_1D0_xmm6 = s.rsi - 0x1D0;
    *reinterpret_cast<__m128*>(s.rsi - 0x1D0) = s.xmm6;
    // 0xbb4dccb  mov qword ptr [rsi-0x1C0],0
    s.mem_rsi_1C0_zero = s.rsi - 0x1C0;
    *reinterpret_cast<std::uintptr_t*>(s.rsi - 0x1C0) = 0;
    // 0xbb4dcd6  jmp 0xBB4CBB0
    s.exit_taken = Bb4c2e0_c03_Exit::Exit_To_BB4CBB0_Pass;
    return; // jump to 0xBB4CBB0
}

} // namespace native::helpers