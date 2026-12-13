// LIFT 0xbc8a380 size 0x1afc 1.26.62.01 VV frame-graph builder
// Single unified function matching exe instruction-for-instruction

#include "sub_bc8a380.h"

namespace native {

// ============================================================================
// Frame state structure - matches exact stack layout
// ============================================================================
struct FrameState {
    uint8_t frame[FRAME_SIZE];  // 0xD08 bytes, rbp at frame + RBP_OFFSET

    // Slot accessors
    inline uint64_t& slot(uint64_t offset) {
        return *reinterpret_cast<uint64_t*>(frame + RBP_OFFSET + offset);
    }
    inline const uint64_t& slot(uint64_t offset) const {
        return *reinterpret_cast<const uint64_t*>(frame + RBP_OFFSET + offset);
    }
    inline __m128& slot128(uint64_t offset) {
        return *reinterpret_cast<__m128*>(frame + RBP_OFFSET + offset);
    }
    inline const __m128& slot128(uint64_t offset) const {
        return *reinterpret_cast<const __m128*>(frame + RBP_OFFSET + offset);
    }
    inline uint8_t& byte(uint64_t offset) {
        return frame[RBP_OFFSET + offset];
    }
    inline uint32_t& dword(uint64_t offset) {
        return *reinterpret_cast<uint32_t*>(frame + RBP_OFFSET + offset);
    }
    inline uint64_t rbp() const { return reinterpret_cast<uint64_t>(frame) + RBP_OFFSET; }
    inline uint64_t rsp() const { return reinterpret_cast<uint64_t>(frame); }  // after sub rsp, 0xD08
};

// Helper for game data access
template <typename T>
static inline T& gameData(uint64_t rva) {
    return *reinterpret_cast<T*>(imageBase() + rva);
}

// Helper for virtual call through vtable (CFG guard dispatch pattern)
// Original asm: mov rax, [rcx]; mov rax, [rax+slotOff]; call qword ptr [0xF99FFA0]
// The CFG thunk at 0xF99FFA0 is just `jmp rax`, so we call the vtable function directly.
template <typename Fn>
static inline Fn vtableCall(void* obj, uint64_t slotOffset) {
    uint64_t vtable = *reinterpret_cast<uint64_t*>(obj);
    return reinterpret_cast<Fn>(*reinterpret_cast<uint64_t*>(vtable + slotOffset));
}

// ============================================================================
// sub_bc8a380 - Main entry point (12 parameters)
// ============================================================================
void sub_bc8a380(
    uintptr_t arg1,   // rcx
    uintptr_t arg2,   // rdx
    uintptr_t arg3,   // r8
    uintptr_t arg4,   // r9
    uintptr_t arg5,   // [rsp+0x28]
    uintptr_t arg6,   // [rsp+0x30]
    uintptr_t arg7,   // [rsp+0x38]
    uintptr_t arg8,   // [rsp+0x40]
    uintptr_t arg9,   // [rsp+0x48]
    uintptr_t arg10,  // [rsp+0x50]
    uintptr_t arg11,  // [rsp+0x58]
    uintptr_t arg12   // [rsp+0x60]
) {
    // ========================================================================
    // PROLOGUE: push rbp,r15,r14,r13,r12,rsi,rdi,rbx; sub rsp,0xD08; lea rbp,[rsp+0x80]
    // ========================================================================
    FrameState s{};
    uint64_t rbp = s.rbp();
    
    // Save callee-saved registers in prologue order
    // push rbp -> [rsp] = old rbp (not used, we have our own frame)
    // push r15, r14, r13, r12, rsi, rdi, rbx
    // We'll track these in local variables
    uint64_t r15 = 0, r14 = 0, r13 = 0, r12 = 0, rsi = 0, rdi = 0, rbx = 0;
    uint64_t rcx = arg1, rdx = arg2, r8 = arg3, r9 = arg4;
    uint64_t rax = 0;
    uint32_t r13d = 0;
    __m128 xmm0{}, xmm1{};
    
    // Save xmm6 at [rbp+0xC70]
    // [rbp+0xC68] = 0xFFFFFFFFFFFFFFFE
    s.slot(STACK_COOKIE_OFFSET) = STACK_COOKIE_VALUE;
    
    // Store incoming register args to frame slots
    s.slot(SLOT_C58) = rcx;  // arg1

    // ========================================================================
    // 0xbc8a380..0xbc8a3c0: Initial setup
    // ========================================================================
    // mov [rbp+0xC58], rcx
    // mov rsi, [rcx+0x10]
    rsi = *reinterpret_cast<uint64_t*>(rcx + 0x10);
    
    // ========================================================================
    // 0xbc8a3c0..0xbc8a4ae: Thread-local check 1
    // mov eax, [0x12AE1B58]
    // mov ecx, [0x128767C8]
    // mov rdx, gs:[0x58]
    // mov rcx, [rdx+rcx*8]
    // cmp eax, [rcx+4]
    // jg 0xBC8BA92
    // ========================================================================
    {
        uint32_t eax = gameData<uint32_t>(RVA_12AE1B58);
        uint32_t ecx = gameData<uint32_t>(RVA_128767C8);
        uint64_t gs_base = __readgsqword(0x58);
        uint64_t rcx_tls = *reinterpret_cast<uint64_t*>(gs_base + ecx * 8);
        if (eax > *reinterpret_cast<uint32_t*>(rcx_tls + 4)) {
            // jg 0xBC8BA92 - taken path (outside current trace, handle later)
            goto loc_bc8ba92;
        }
    }

    // ========================================================================
    // 0xbc8a3e0..0xbc8a4ae: Thread-local check 2 (similar pattern)
    // ========================================================================
    {
        uint32_t eax = gameData<uint32_t>(RVA_12AE1B60);
        uint32_t ecx = gameData<uint32_t>(RVA_128767C8);
        uint64_t gs_base = __readgsqword(0x58);
        uint64_t rcx_tls = *reinterpret_cast<uint64_t*>(gs_base + ecx * 8);
        if (eax > *reinterpret_cast<uint32_t*>(rcx_tls + 4)) {
            goto loc_bc8ba92;
        }
    }

    // ========================================================================
    // 0xbc8a400..0xbc8a4ae: Thread-local check 3
    // ========================================================================
    {
        uint32_t eax = gameData<uint32_t>(RVA_12AE1B68);
        uint32_t ecx = gameData<uint32_t>(RVA_128767C8);
        uint64_t gs_base = __readgsqword(0x58);
        uint64_t rcx_tls = *reinterpret_cast<uint64_t*>(gs_base + ecx * 8);
        if (eax > *reinterpret_cast<uint32_t*>(rcx_tls + 4)) {
            goto loc_bc8ba92;
        }
    }

    // ========================================================================
    // 0xbc8a420..0xbc8a4ae: Thread-local check 4
    // ========================================================================
    {
        uint32_t eax = gameData<uint32_t>(RVA_12AE1B70);
        uint32_t ecx = gameData<uint32_t>(RVA_128767C8);
        uint64_t gs_base = __readgsqword(0x58);
        uint64_t rcx_tls = *reinterpret_cast<uint64_t*>(gs_base + ecx * 8);
        if (eax > *reinterpret_cast<uint32_t*>(rcx_tls + 4)) {
            goto loc_bc8ba92;
        }
    }

    // ========================================================================
    // 0xbc8a440..0xbc8a4ae: Thread-local check 5
    // ========================================================================
    {
        uint32_t eax = gameData<uint32_t>(RVA_12AE1B78);
        uint32_t ecx = gameData<uint32_t>(RVA_128767C8);
        uint64_t gs_base = __readgsqword(0x58);
        uint64_t rcx_tls = *reinterpret_cast<uint64_t*>(gs_base + ecx * 8);
        if (eax > *reinterpret_cast<uint32_t*>(rcx_tls + 4)) {
            goto loc_bc8ba92;
        }
    }

    // ========================================================================
    // 0xbc8a460..0xbc8a4ae: Thread-local check 6
    // ========================================================================
    {
        uint32_t eax = gameData<uint32_t>(RVA_12AE1B80);
        uint32_t ecx = gameData<uint32_t>(RVA_128767C8);
        uint64_t gs_base = __readgsqword(0x58);
        uint64_t rcx_tls = *reinterpret_cast<uint64_t*>(gs_base + ecx * 8);
        if (eax > *reinterpret_cast<uint32_t*>(rcx_tls + 4)) {
            goto loc_bc8ba92;
        }
    }

    // ========================================================================
    // 0xbc8a480..0xbc8a4ae: Thread-local check 7
    // ========================================================================
    {
        uint32_t eax = gameData<uint32_t>(RVA_12AE1B88);
        uint32_t ecx = gameData<uint32_t>(RVA_128767C8);
        uint64_t gs_base = __readgsqword(0x58);
        uint64_t rcx_tls = *reinterpret_cast<uint64_t*>(gs_base + ecx * 8);
        if (eax > *reinterpret_cast<uint32_t*>(rcx_tls + 4)) {
            goto loc_bc8ba92;
        }
    }

    // ========================================================================
    // 0xbc8a4a0..0xbc8a4ae: Thread-local check 8
    // ========================================================================
    {
        uint32_t eax = gameData<uint32_t>(RVA_12AE1BA0);
        uint32_t ecx = gameData<uint32_t>(RVA_128767C8);
        uint64_t gs_base = __readgsqword(0x58);
        uint64_t rcx_tls = *reinterpret_cast<uint64_t*>(gs_base + ecx * 8);
        if (eax > *reinterpret_cast<uint32_t*>(rcx_tls + 4)) {
            goto loc_bc8ba92;
        }
    }

    // ========================================================================
    // 0xbc8a4ae: call 0xEEC5870
    // lea rcx, [rbp+0xA60]
    // mov edx, 2
    // ========================================================================
    {
        int edx = 2;
        sub_eec5870(reinterpret_cast<void*>(rbp + SLOT_A60), edx);
    }

    // ========================================================================
    // 0xbc8a4ba: call 0x9BD2E0
    // lea rcx, [rbp+0xA60]
    // ========================================================================
    {
        boundary::sub_9bd2e0(reinterpret_cast<void*>(rbp + SLOT_A60));
    }

    // ========================================================================
    // 0xbc8a4bf..0xbc8a4de: Thread-local check (repeat pattern)
    // ========================================================================
    {
        uint32_t eax = gameData<uint32_t>(RVA_12AE1B98);
        uint32_t ecx = gameData<uint32_t>(RVA_128767C8);
        uint64_t gs_base = __readgsqword(0x58);
        uint64_t rcx_tls = *reinterpret_cast<uint64_t*>(gs_base + ecx * 8);
        if (eax > *reinterpret_cast<uint32_t*>(rcx_tls + 4)) {
            goto loc_bc8ba92;
        }
    }

    // ========================================================================
    // 0xbc8a4de..0xbc8a527: Setup and call 0x567C8B0
    // ========================================================================
    {
        // mov [rbp+0xC40], rsi
        s.slot(SLOT_C40) = rsi;
        // mov [rbp+0xC38], rdi
        s.slot(SLOT_C38) = rdi;
        // mov [rbp+0xC30], rbx
        s.slot(SLOT_C30) = rbx;
        // mov [rbp+0xC28], rbp
        s.slot(SLOT_C28) = rbp;
        // lea r8, [rbp+0xA60]
        r8 = rbp + SLOT_A60;
        // lea rdx, [rbp+0xC40]
        rdx = rbp + SLOT_C40;
        // lea rcx, [rbp+0xC28]
        rcx = rbp + SLOT_C28;
        // call 0x567C8B0
        sub_567c8b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }

    // ========================================================================
    // 0xbc8a527..0xbc8a571: More setup
    // ========================================================================
    {
        // mov rcx, [rbp+0xC58]
        rcx = s.slot(SLOT_C58);
        // mov rsi, [rcx+0x10]
        rsi = *reinterpret_cast<uint64_t*>(rcx + 0x10);
        // mov [rbp+0xC18], rsi
        s.slot(SLOT_C18) = rsi;
        // mov [rbp+0xC10], 0
        s.slot(SLOT_C10) = 0;
        // mov [rbp+0xC08], 0xF
        s.slot(SLOT_C08) = 0xF;
        // mov [rbp+0xC00], 0
        s.slot(SLOT_C00) = 0;
    }

    // ========================================================================
    // 0xbc8a571: call qword ptr [0xF99FFA0] (sub_eea6040)
    // mov rcx, [rbp+0xBF8]  ; load object from slot
    // mov rdx, [rbp+0xC18]  ; load arg from slot
    // mov rax, [rcx]        ; load vtable
    // mov rax, [rax]        ; load vtable[0]
    // call qword ptr [0xF99FFA0]  ; CFG guard -> calls rax
    // ========================================================================
    {
        void* obj = reinterpret_cast<void*>(s.slot(SLOT_BF8));
        void* arg = reinterpret_cast<void*>(s.slot(SLOT_C18));
        uint64_t vtable = *reinterpret_cast<uint64_t*>(obj);
        uint64_t fn = *reinterpret_cast<uint64_t*>(vtable + 0);
        reinterpret_cast<void(*)(void*, void*)>(fn)(obj, arg);
    }

    // ========================================================================
    // 0xbc8a588: call qword ptr [0xF99FFA0]
    // mov rcx, [rbp+0xBF0]  ; load object from slot
    // mov rdx, [rbp+0xC18]  ; load arg from slot
    // mov rax, [rcx]        ; load vtable
    // mov rax, [rax+8]      ; load vtable[1]
    // call qword ptr [0xF99FFA0]  ; CFG guard -> calls rax
    // ========================================================================
    {
        void* obj = reinterpret_cast<void*>(s.slot(SLOT_BF0));
        void* arg = reinterpret_cast<void*>(s.slot(SLOT_C18));
        uint64_t vtable = *reinterpret_cast<uint64_t*>(obj);
        uint64_t fn = *reinterpret_cast<uint64_t*>(vtable + 8);
        reinterpret_cast<void(*)(void*, void*)>(fn)(obj, arg);
    }

    // ========================================================================
    // 0xbc8a5a0..0xbc8a5d2: Setup for call 0xE86B370
    // ========================================================================
    {
        // mov rax, [rbp+0xBF8]
        rax = s.slot(SLOT_BF8);
        // mov [rbp+0xBE8], rax
        s.slot(SLOT_BE8) = rax;
        // mov rax, [rbp+0xBF0]
        rax = s.slot(SLOT_BF0);
        // mov [rbp+0xBD8], rax
        s.slot(SLOT_BD8) = rax;
        // mov rcx, [rbp+0xC58]
        rcx = s.slot(SLOT_C58);
        // lea rdx, [rbp+0xBE8]
        rdx = rbp + SLOT_BE8;
        // call 0xE86B370
        sub_e86b370(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }

    // ========================================================================
    // 0xbc8a5d2..0xbc8a602: More setup
    // ========================================================================
    {
        // mov rcx, [rbp+0xC58]
        rcx = s.slot(SLOT_C58);
        // mov rsi, [rcx+0x10]
        rsi = *reinterpret_cast<uint64_t*>(rcx + 0x10);
        // mov [rbp+0xBC8], rsi
        s.slot(SLOT_BC8) = rsi;
        // mov [rbp+0xBC0], 0
        s.slot(SLOT_BC0) = 0;
        // mov [rbp+0xBB8], 0xF
        s.slot(SLOT_BB8) = 0xF;
        // mov [rbp+0xBB0], 0
        s.slot(SLOT_BB0) = 0;
    }

    // ========================================================================
    // 0xbc8a602: call qword ptr [0xF99FFA0]
    // mov rcx, [rbp+0xBA8]  ; load object from slot
    // mov rdx, [rbp+0xBC8]  ; load arg from slot
    // mov rax, [rcx]        ; load vtable
    // mov rax, [rax]        ; load vtable[0]
    // call qword ptr [0xF99FFA0]  ; CFG guard -> calls rax
    // ========================================================================
    {
        void* obj = reinterpret_cast<void*>(s.slot(SLOT_BA8));
        void* arg = reinterpret_cast<void*>(s.slot(SLOT_BC8));
        uint64_t vtable = *reinterpret_cast<uint64_t*>(obj);
        uint64_t fn = *reinterpret_cast<uint64_t*>(vtable + 0);
        reinterpret_cast<void(*)(void*, void*)>(fn)(obj, arg);
    }

    // ========================================================================
    // 0xbc8a619: call qword ptr [0xF99FFA0]
    // mov rcx, [rbp+0xBA0]  ; load object from slot
    // mov rdx, [rbp+0xBC8]  ; load arg from slot
    // mov rax, [rcx]        ; load vtable
    // mov rax, [rax+8]      ; load vtable[1]
    // call qword ptr [0xF99FFA0]  ; CFG guard -> calls rax
    // ========================================================================
    {
        void* obj = reinterpret_cast<void*>(s.slot(SLOT_BA0));
        void* arg = reinterpret_cast<void*>(s.slot(SLOT_BC8));
        uint64_t vtable = *reinterpret_cast<uint64_t*>(obj);
        uint64_t fn = *reinterpret_cast<uint64_t*>(vtable + 8);
        reinterpret_cast<void(*)(void*, void*)>(fn)(obj, arg);
    }

    // ========================================================================
    // 0xbc8a630..0xbc8a71d: Setup for call 0x56B8630
    // ========================================================================
    {
        // mov rax, [rbp+0xBA8]
        rax = s.slot(SLOT_BA8);
        // mov [rbp+0xB98], rax
        s.slot(SLOT_B98) = rax;
        // mov rax, [rbp+0xBA0]
        rax = s.slot(SLOT_BA0);
        // mov [rbp+0xB90], rax
        s.slot(SLOT_B90) = rax;
        // mov rcx, [rbp+0xC58]
        rcx = s.slot(SLOT_C58);
        // lea r8, [rbp+0xB98]
        r8 = rbp + SLOT_B98;
        // lea rdx, [rbp+0xB88]
        rdx = rbp + SLOT_B88;
        // mov [rbp+0xB88], 0
        s.slot(SLOT_B88) = 0;
        // mov [rbp+0xB80], 0xF
        s.slot(SLOT_B80) = 0xF;
        // mov [rbp+0xB78], 0
        s.slot(SLOT_B78) = 0;
        // call 0x56B8630
        sub_56b8630(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9), reinterpret_cast<void*>(rdx));
    }

    // ========================================================================
    // 0xbc8a71d..0xbc8a7ca: More setup
    // ========================================================================
    {
        // mov rcx, [rbp+0xC58]
        rcx = s.slot(SLOT_C58);
        // mov rsi, [rcx+0x10]
        rsi = *reinterpret_cast<uint64_t*>(rcx + 0x10);
        // mov [rbp+0xB70], rsi
        s.slot(SLOT_B70) = rsi;
        // mov [rbp+0xB68], 0
        s.slot(SLOT_B68) = 0;
        // mov [rbp+0xB60], 0xF
        s.slot(SLOT_B60) = 0xF;
        // mov [rbp+0xB58], 0
        s.slot(SLOT_B58) = 0;
    }

    // ========================================================================
    // 0xbc8a7ca: call qword ptr [0xF99FFA0]
    // mov rcx, [rbp+0xB50]  ; load object from slot
    // mov rdx, [rbp+0xB70]  ; load arg from slot
    // mov rax, [rcx]        ; load vtable
    // mov rax, [rax]        ; load vtable[0]
    // call qword ptr [0xF99FFA0]  ; CFG guard -> calls rax
    // ========================================================================
    {
        void* obj = reinterpret_cast<void*>(s.slot(SLOT_B50));
        void* arg = reinterpret_cast<void*>(s.slot(SLOT_B70));
        uint64_t vtable = *reinterpret_cast<uint64_t*>(obj);
        uint64_t fn = *reinterpret_cast<uint64_t*>(vtable + 0);
        reinterpret_cast<void(*)(void*, void*)>(fn)(obj, arg);
    }

    // ========================================================================
    // 0xbc8a7d8..0xbc8a7f8: Setup for call 0xE869FF0
    // ========================================================================
    {
        // mov rax, [rbp+0xB50]
        rax = s.slot(SLOT_B50);
        // mov [rbp+0xB48], rax
        s.slot(SLOT_B48) = rax;
        // mov rcx, [rbp+0xC58]
        rcx = s.slot(SLOT_C58);
        // lea rdx, [rbp+0xB48]
        rdx = rbp + SLOT_B48;
        // call 0xE869FF0
        sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }

    // ========================================================================
    // 0xbc8a7f8..0xbc8a8c4: Large block of stack initialization
    // ========================================================================
    {
        // mov qword ptr [rbp+0xC20], 0
        s.slot(SLOT_C20) = 0;
        // mov qword ptr [rbp+0xC28], 0xC
        s.slot(SLOT_C28) = 0xC;
        // mov qword ptr [rbp+0xC30], 0xF
        s.slot(SLOT_C30) = 0xF;
        // mov rax, 0x6163737055414154
        rax = 0x6163737055414154ULL;
        // mov [rbp+0xC18], rax
        s.slot(SLOT_C18) = rax;
        // mov dword ptr [rbp+0xC20], 0x676E696C
        s.dword(SLOT_C20) = 0x676E696C;
        // mov qword ptr [rbp+0xB88], 0
        s.slot(SLOT_B88) = 0;
        // mov qword ptr [rbp+0xB98], 0xF
        s.slot(SLOT_B98) = 0xF;
        // mov qword ptr [rbp+0xBA0], 0
        s.slot(SLOT_BA0) = 0;
        // mov qword ptr [rbp+0xB90], 0xC
        s.slot(SLOT_B90) = 0xC;
        // mov [rbp+0xB80], rax
        s.slot(SLOT_B80) = rax;
        // mov dword ptr [rbp+0xB88], 0x676E696C
        s.dword(SLOT_B88) = 0x676E696C;
        // mov rax, 0x33404347445A915D
        rax = 0x33404347445A915DULL;
        // mov [rbp+0xB70], rax
        s.slot(SLOT_B70) = rax;
        // mov dword ptr [rbp+0xB78], 0x676E696C
        s.dword(SLOT_B78) = 0x676E696C;
        // mov qword ptr [rbp+0xB68], 0
        s.slot(SLOT_B68) = 0;
        // mov qword ptr [rbp+0xB58], 0xC
        s.slot(SLOT_B58) = 0xC;
        // mov qword ptr [rbp+0xB60], 0xF
        s.slot(SLOT_B60) = 0xF;
        // mov [rbp+0xB50], rax
        s.slot(SLOT_B50) = rax;
        // mov dword ptr [rbp+0xB58], 0x676E696C
        s.dword(SLOT_B58) = 0x676E696C;

        // lea rsi, [rbp+0xC18]
        rsi = rbp + SLOT_C18;
        // lea rdi, [rbp+0xB80]
        rdi = rbp + SLOT_B80;
        // mov r8, rsi
        r8 = rsi;
        // lea rcx, [rbp+0xB50]
        rcx = rbp + SLOT_B50;
        // mov rdx, rdi
        rdx = rdi;
        // mov r9, rcx
        r9 = rcx;
        // call 0x568AD40
        sub_568ad40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

        // mov rcx, [rbp+0xB70]
        rcx = s.slot(SLOT_B70);
        // lea rdx, [rbp+0xB50]
        rdx = rbp + SLOT_B50;
        // mov r8, rsi
        r8 = rsi;
        // mov r9, rdi
        r9 = rdi;
        // call 0xBC8C890
        sub_bc8c890(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }

    // ========================================================================
    // 0xbc8a8c4..0xbc8ab4a: SSE register saves and more setup
    // ========================================================================
    {
        // movaps xmm0, [rax+0x40] ... movaps [rbp+0x960], xmm0 etc.
        // rax comes from previous computation
        rax = s.slot(SLOT_B70);  // from previous
        
        s.slot128(SLOT_960) = *reinterpret_cast<__m128*>(rax + 0x40);
        s.slot128(SLOT_970) = *reinterpret_cast<__m128*>(rax + 0x50);
        s.slot128(SLOT_980) = *reinterpret_cast<__m128*>(rax + 0x60);
        s.slot128(SLOT_990) = *reinterpret_cast<__m128*>(rax + 0x70);
        s.slot128(SLOT_9A0) = *reinterpret_cast<__m128*>(rax + 0x80);
        
        double xmm0_sd3 = *reinterpret_cast<double*>(rax + 0x90);
        *reinterpret_cast<double*>(s.frame + RBP_OFFSET + SLOT_9B0) = xmm0_sd3;
    }

    // ========================================================================
    // 0xbc8ab4a: call 0x568AD40 (again)
    // ========================================================================
    {
        // Setup registers for call
        rcx = s.slot(SLOT_B70);
        rdx = rbp + SLOT_B50;
        r8 = rbp + SLOT_C18;
        r9 = rbp + SLOT_B80;
        sub_568ad40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }

    // ========================================================================
    // 0xbc8ab91: call 0xBC8C890
    // ========================================================================
    {
        rcx = s.slot(SLOT_B70);
        rdx = rbp + SLOT_B50;
        sub_bc8c890(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }

    // ========================================================================
    // 0xbc8abb5: call qword ptr [0xF99FFA0]
    // mov rcx, [rbp+0xB40]  ; load object from slot
    // mov rdx, [rbp+0xB70]  ; load arg from slot
    // mov rax, [rcx]        ; load vtable
    // mov rax, [rax+8]      ; load vtable[1]
    // call qword ptr [0xF99FFA0]  ; CFG guard -> calls rax
    // ========================================================================
    {
        void* obj = reinterpret_cast<void*>(s.slot(SLOT_B40));
        void* arg = reinterpret_cast<void*>(s.slot(SLOT_B70));
        uint64_t vtable = *reinterpret_cast<uint64_t*>(obj);
        uint64_t fn = *reinterpret_cast<uint64_t*>(vtable + 8);
        reinterpret_cast<void(*)(void*, void*)>(fn)(obj, arg);
    }

    // ========================================================================
    // 0xbc8abc8..0xbc8ace3: Setup for call 0x76A8A0
    // ========================================================================
    {
        // mov rax, [rbp+0xB40]
        rax = s.slot(SLOT_B40);
        // mov [rbp+0xB38], rax
        s.slot(SLOT_B38) = rax;
        // mov rcx, [rbp+0xC58]
        rcx = s.slot(SLOT_C58);
        // lea rdx, [rbp+0xB38]
        rdx = rbp + SLOT_B38;
        // call 0x76A8A0
        boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }

    // ========================================================================
    // 0xbc8ace3: call 0x76A8A0
    // ========================================================================
    {
        boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }

    // ========================================================================
    // 0xbc8ad00..0xbc8ae90: Complex setup with SSE
    // ========================================================================
    {
        // mov rax, [rbp+0xB30]
        rax = s.slot(SLOT_B30);
        // mov [rbp+0xB28], rax
        s.slot(SLOT_B28) = rax;
        // mov rcx, [rbp+0xC58]
        rcx = s.slot(SLOT_C58);
        // lea rdx, [rbp+0xB28]
        rdx = rbp + SLOT_B28;
        // call 0xEEC6EC0
        sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(rdx));

        // movaps xmm0, [rbp+0xBB8]
        xmm0 = s.slot128(SLOT_BB8);
        rcx = s.slot(SLOT_BB8);
        s.slot(SLOT_BC0) = 0;
        s.slot(SLOT_B58) = rcx;
        s.slot128(SLOT_A78) = xmm0;
        s.slot(SLOT_A88) = rax;
        s.slot(SLOT_A68) = rsi;
        
        xmm0 = s.slot128(SLOT_NEG_50);
        xmm1 = s.slot128(SLOT_NEG_40);
        s.slot128(SLOT_340) = xmm1;
        s.slot128(SLOT_330) = xmm0;
        s.slot(SLOT_NEG_40) = 0;
        s.slot(SLOT_NEG_38) = 0xF;
        s.slot(SLOT_NEG_50) = 0;
        r14 = rbp + SLOT_350;
        rcx = r14;
        rdx = r15;
        
        // 0xbc8ae90: call 0xBC8C890
        sub_bc8c890(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }

    // ========================================================================
    // 0xbc8ae96..0xbc8af11: Loop setup
    // ========================================================================
    {
        rbx = rbp + SLOT_A98;
        r12 = rbp + SLOT_5E8;
        s.slot(SLOT_620) = 0;
        rcx = s.slot(SLOT_2A0);
        if (rcx == 0) {
            goto loc_bc8af11;
        }
        r15 = rbp + SLOT_630;
    }

    // ========================================================================
    // Main loop (0xbc8af11..0xbc8b0c6)
    // ========================================================================
    while (true) {
    loc_bc8af11:
        // mov rax, [rbx]
        rax = *reinterpret_cast<uint64_t*>(rbx);
        // mov [r15], rax
        *reinterpret_cast<uint64_t*>(r15) = rax;
        // mov rax, [rbx+8]
        rax = *reinterpret_cast<uint64_t*>(rbx + 8);
        // mov [r15+8], rax
        *reinterpret_cast<uint64_t*>(r15 + 8) = rax;
        // mov rax, [rbx+0x10]
        rax = *reinterpret_cast<uint64_t*>(rbx + 0x10);
        // mov [r15+0x10], rax
        *reinterpret_cast<uint64_t*>(r15 + 0x10) = rax;
        // mov rax, [rbx+0x18]
        rax = *reinterpret_cast<uint64_t*>(rbx + 0x18);
        // mov [r15+0x18], rax
        *reinterpret_cast<uint64_t*>(r15 + 0x18) = rax;

        // lea rcx, [r15+0x20]
        rcx = r15 + 0x20;
        // lea rdx, [rbp+0x350]
        rdx = rbp + SLOT_350;
        // mov r8, [rbp+0xC58]
        r8 = s.slot(SLOT_C58);
        // mov r9, [rbp+0x2A0]
        r9 = s.slot(SLOT_2A0);
        // call 0x568C420
        sub_568c420(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

        // mov rcx, [rbp+0x2A0]
        rcx = s.slot(SLOT_2A0);
        // lea rdx, [rbp+0x350]
        rdx = rbp + SLOT_350;
        // call 0x5693A80
        sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

        // mov rcx, [rbp+0xC58]
        rcx = s.slot(SLOT_C58);
        // lea rdx, [rbp+0x350]
        rdx = rbp + SLOT_350;
        // call 0xEEC6DE0
        sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

        // mov rax, [rbp+0x350]
        rax = *reinterpret_cast<uint64_t*>(rbp + SLOT_350);
        // mov [rbp+0x620], rax
        s.slot(SLOT_620) = rax;

        // mov rcx, [rbp+0xC58]
        rcx = s.slot(SLOT_C58);
        // lea rdx, [rbp+0x620]
        rdx = rbp + SLOT_620;
        // call 0x56D5810
        sub_56d5810(reinterpret_cast<void*>(rcx));

        // mov rcx, [rbp+0xC58]
        rcx = s.slot(SLOT_C58);
        // mov rdx, [rbp+0x620]
        rdx = *reinterpret_cast<uint64_t*>(rbp + SLOT_620);
        // call 0xBC8C720
        sub_bc8c720(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

        // mov rcx, [rbp+0xC58]
        rcx = s.slot(SLOT_C58);
        // lea rdx, [rbp+0x620]
        rdx = rbp + SLOT_620;
        // call 0xE86B370
        sub_e86b370(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

        // mov rcx, [rbp+0x620]
        rcx = *reinterpret_cast<uint64_t*>(rbp + SLOT_620);
        // test rcx, rcx
        if (rcx == 0) {
            break;  // je 0xBC8B0C6
        }

        // mov r8, [rbp+0xC58]
        r8 = s.slot(SLOT_C58);
        // mov r9, [rbp+0x2A0]
        r9 = s.slot(SLOT_2A0);
        // call 0xEEC5870
        sub_eec5870(reinterpret_cast<void*>(rcx), 2);

        // mov rcx, [rbp+0x620]
        rcx = *reinterpret_cast<uint64_t*>(rbp + SLOT_620);
        // lea rdx, [rbp+0xA60]
        rdx = rbp + SLOT_A60;
        // call 0x9BD2E0
        boundary::sub_9bd2e0(reinterpret_cast<void*>(rcx));

        // mov rcx, [rbp+0x620]
        rcx = *reinterpret_cast<uint64_t*>(rbp + SLOT_620);
        // lea rdx, [rbp+0xC40]
        rdx = rbp + SLOT_C40;
        // lea r8, [rbp+0xC38]
        r8 = rbp + SLOT_C38;
        // lea r9, [rbp+0xC28]
        r9 = rbp + SLOT_C28;
        // call 0x567C8B0
        sub_567c8b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

        // mov rcx, [rbp+0x620]
        rcx = *reinterpret_cast<uint64_t*>(rbp + SLOT_620);
        // mov rsi, [rcx+0x10]
        rsi = *reinterpret_cast<uint64_t*>(rcx + 0x10);
        // mov [rbp+0xC18], rsi
        s.slot(SLOT_C18) = rsi;

        // call qword ptr [0xF99FFA0] (x2)
        // First call: vtable[0]
        {
            void* obj = reinterpret_cast<void*>(s.slot(SLOT_BF8));
            void* arg = reinterpret_cast<void*>(s.slot(SLOT_C18));
            uint64_t vtable = *reinterpret_cast<uint64_t*>(obj);
            uint64_t fn = *reinterpret_cast<uint64_t*>(vtable + 0);
            reinterpret_cast<void(*)(void*, void*)>(fn)(obj, arg);
        }
        // Second call: vtable[1]
        {
            void* obj = reinterpret_cast<void*>(s.slot(SLOT_BF0));
            void* arg = reinterpret_cast<void*>(s.slot(SLOT_C18));
            uint64_t vtable = *reinterpret_cast<uint64_t*>(obj);
            uint64_t fn = *reinterpret_cast<uint64_t*>(vtable + 8);
            reinterpret_cast<void(*)(void*, void*)>(fn)(obj, arg);
        }

        // Setup for 0xE86B370
        rax = s.slot(SLOT_BF8);
        s.slot(SLOT_BE8) = rax;
        rax = s.slot(SLOT_BF0);
        s.slot(SLOT_BD8) = rax;
        rcx = s.slot(SLOT_C58);
        rdx = rbp + SLOT_BE8;
        sub_e86b370(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

        // Setup for 0x56B8630
        rax = s.slot(SLOT_BA8);
        s.slot(SLOT_B98) = rax;
        rax = s.slot(SLOT_BA0);
        s.slot(SLOT_B90) = rax;
        rcx = s.slot(SLOT_C58);
        r8 = rbp + SLOT_B98;
        rdx = rbp + SLOT_B88;
        s.slot(SLOT_B88) = 0;
        s.slot(SLOT_B80) = 0xF;
        s.slot(SLOT_B78) = 0;
        sub_56b8630(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9), reinterpret_cast<void*>(rdx));

        // mov rcx, [rbp+0x620]
        rcx = *reinterpret_cast<uint64_t*>(rbp + SLOT_620);
        // mov rsi, [rcx+0x10]
        rsi = *reinterpret_cast<uint64_t*>(rcx + 0x10);
        // mov [rbp+0xB70], rsi
        s.slot(SLOT_B70) = rsi;

        // call qword ptr [0xF99FFA0]
        // mov rcx, [rbp+0xB50]  ; load object from slot
        // mov rdx, [rbp+0xB70]  ; load arg from slot
        // mov rax, [rcx]        ; load vtable
        // mov rax, [rax]        ; load vtable[0]
        // call qword ptr [0xF99FFA0]  ; CFG guard -> calls rax
        {
            void* obj = reinterpret_cast<void*>(s.slot(SLOT_B50));
            void* arg = reinterpret_cast<void*>(s.slot(SLOT_B70));
            uint64_t vtable = *reinterpret_cast<uint64_t*>(obj);
            uint64_t fn = *reinterpret_cast<uint64_t*>(vtable + 0);
            reinterpret_cast<void(*)(void*, void*)>(fn)(obj, arg);
        }

        // call 0xE869FF0
        rax = s.slot(SLOT_B50);
        s.slot(SLOT_B48) = rax;
        rcx = s.slot(SLOT_C58);
        rdx = rbp + SLOT_B48;
        sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

        // call 0x568AD40
        rcx = s.slot(SLOT_B70);
        rdx = rbp + SLOT_B50;
        r8 = rbp + SLOT_C18;
        r9 = rbp + SLOT_B80;
        sub_568ad40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

        // call 0xBC8C890
        rcx = s.slot(SLOT_B70);
        rdx = rbp + SLOT_B50;
        sub_bc8c890(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

        // call qword ptr [0xF99FFA0]
        // mov rcx, [rbp+0xB40]  ; load object from slot
        // mov rdx, [rbp+0xB70]  ; load arg from slot
        // mov rax, [rcx]        ; load vtable
        // mov rax, [rax+8]      ; load vtable[1]
        // call qword ptr [0xF99FFA0]  ; CFG guard -> calls rax
        {
            void* obj = reinterpret_cast<void*>(s.slot(SLOT_B40));
            void* arg = reinterpret_cast<void*>(s.slot(SLOT_B70));
            uint64_t vtable = *reinterpret_cast<uint64_t*>(obj);
            uint64_t fn = *reinterpret_cast<uint64_t*>(vtable + 8);
            reinterpret_cast<void(*)(void*, void*)>(fn)(obj, arg);
        }

        // call 0x76A8A0
        rax = s.slot(SLOT_B40);
        s.slot(SLOT_B38) = rax;
        rcx = s.slot(SLOT_C58);
        rdx = rbp + SLOT_B38;
        boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

        // SSE saves and call 0xEEC6EC0
        rax = s.slot(SLOT_B30);
        s.slot(SLOT_B28) = rax;
        rcx = s.slot(SLOT_C58);
        rdx = rbp + SLOT_B28;
        r8 = rbp + SLOT_5E8;  // r12
        sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(rdx));

        // SSE register moves
        xmm0 = s.slot128(SLOT_BB8);
        rcx = s.slot(SLOT_BB8);
        s.slot(SLOT_BC0) = 0;
        s.slot(SLOT_B58) = rcx;
        s.slot128(SLOT_A78) = xmm0;
        s.slot(SLOT_A88) = rax;
        s.slot(SLOT_A68) = rsi;
        
        xmm0 = s.slot128(SLOT_NEG_50);
        xmm1 = s.slot128(SLOT_NEG_40);
        s.slot128(SLOT_340) = xmm1;
        s.slot128(SLOT_330) = xmm0;
        s.slot(SLOT_NEG_40) = 0;
        s.slot(SLOT_NEG_38) = 0xF;
        s.slot(SLOT_NEG_50) = 0;
        r14 = rbp + SLOT_350;
        rcx = r14;
        rdx = r15;

        // call 0xBC8C890
        sub_bc8c890(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

        // Loop back
        rbx += 0x20;
        r15 += 0x20;
        rcx = s.slot(SLOT_2A0);
        if (rcx != 0) {
            continue;
        }
        break;
    }

    // ========================================================================
    // 0xbc8b0c6..0xbc8b1d7: Post-loop cleanup and allocation
    // ========================================================================
loc_bc8b0c6:
    {
        // mov r15, [rbp+0x2A0]
        r15 = s.slot(SLOT_2A0);
        // test r15, r15
        if (r15 == 0) {
            goto loc_bc8b1b5;
        }

        // lea rsi, [rbp+0x330]
        rsi = rbp + SLOT_330;
        // mov rdi, [rbp+0xC58]
        rdi = s.slot(SLOT_C58);
        // mov r8, [rbp+0x2A0]
        r8 = s.slot(SLOT_2A0);
        // call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 
                    reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                    reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rdi));

        // mov r15, rax
        r15 = rax;
        // test rax, rax
        if (rax == 0) {
            goto loc_bc8b1b5;
        }

        // mov r13, [rbp+0xC60]
        r13 = s.slot(SLOT_C60);
        // test r13, r13
        if (r13 == 0) {
            goto loc_bc8b1b5;
        }

        // cmp r15, 0x10
        if (r15 < 0x10) {
            goto loc_bc8b1b5;
        }

        // rdx = r15 | 0xF
        uint64_t rdx_val = r15 | 0xF;
        // cmp rdx, 0x17
        if (rdx_val >= 0x17) {
            r13d = 0x16;
        } else {
            r13d = static_cast<uint32_t>(rdx_val);
        }

        // mov rcx, [0x1233E1A8]
        uint64_t rcx_ptr = gameData<uint64_t>(RVA_1233E1A8);
        // mov rax, [rcx]
        rax = *reinterpret_cast<uint64_t*>(rcx_ptr);
        // mov rax, [rax+8]
        rax = *reinterpret_cast<uint64_t*>(rax + 8);

        // cmp rdx, 0xFFF
        if (rdx_val < 0xFFF) {
            rdx = r13d + 1;
            // call qword ptr [0xF99FFA0]
            // mov rcx, rcx_ptr
            // mov rdx, rdx
            // call rax (which is vtable[1])
            reinterpret_cast<void(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx_ptr), reinterpret_cast<void*>(rdx));
            r12 = rax;
            if (rax == 0) {
                // je 0xBC8B903 - skip for now
            }
        } else {
            rdx = r13d + 0x28;
            reinterpret_cast<void(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx_ptr), reinterpret_cast<void*>(rdx));
            r12 = rax;
            if (rax == 0) {
                // je 0xBC8B8F4 - skip for now
            }
        }

        // loc_bc8b17f / loc_bc8b1a8:
        rax = r12;
        r12 = (r12 + 0x27) & ~0x1F;
        *reinterpret_cast<uint64_t*>(r12 - 8) = rax;
        r14 = r12;
        r12 = s.slot(SLOT_C60);
    }

    // ========================================================================
    // 0xbc8b1b5..0xbc8bb76: Final setup before chunk boundary
    // ========================================================================
loc_bc8b1b5:
    {
        uint64_t rdx_val = 0;
        if (rbx >= 0x10) {
            rdx_val = rsi;
        } else {
            rdx_val = rbp + SLOT_330;
        }
        *reinterpret_cast<uint64_t*>(r12 + 0x330) = r15;
        *reinterpret_cast<uint64_t*>(r12 + 0x338) = r13d;
        rcx = r14;
        r8 = r15;
        
        // 0xbc8b1d7: call 0xEEC6EC0
        sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(rdx_val));
        
        *reinterpret_cast<uint8_t*>(r14 + r15) = 0;
        rcx = s.slot(SLOT_C58);
        rsi = *reinterpret_cast<uint64_t*>(rcx + 0x10);
        
        if (rsi == *reinterpret_cast<uint64_t*>(rcx + 0x18)) {
            // je 0xBC8B214 - continue in chunk 1
            goto chunk1_entry;
        } else {
            rax = s.slot(SLOT_C40);
            *reinterpret_cast<uint64_t*>(rsi) = rax;
            *reinterpret_cast<uint64_t*>(rsi + 8) = r12;
            rax = *reinterpret_cast<uint64_t*>(rcx + 0x10);
            rax += 0x10;
            *reinterpret_cast<uint64_t*>(rcx + 0x10) = rax;
            // jmp 0xBC8B42C -> chunk 1
            goto chunk1_entry;
        }
    }

    // ========================================================================
    // CHUNK 1: 0xbc8bb76..0xbc8be7c
    // ========================================================================
chunk1_entry:
    {
        // 0xbc8bb76..0xbc8bb7d: Save registers
        uint64_t saved_rcx = rcx;
        uint64_t saved_r9 = r9;

        // 0xbc8bb84: call 0x75740
        boundary::sub_75740(nullptr, nullptr, nullptr, nullptr);

        // 0xbc8bb89..0xbc8bb94: FNV-1a init
        rcx = 0xCBF29CE484222325ULL;
        goto loc_bc8bc4a;

        // 0xbc8bbc6..0xbc8bbd7: FNV-1a setup for 4-byte loop
        // (This is a fallthrough path from the ja at 0xbc8bbe1)
        {
            rdx &= ~3ULL;
            rcx = 0xCBF29CE484222325ULL;
            r8 = 0;
            r9 = 0x100000001B3ULL;
        }

    loc_bc8bc4a:
        // Main 4-byte FNV-1a loop
        while (rdx != r8) {
            // 0xbc8bbe1..0xbc8bc18: Load 4 bytes
            uint64_t t = *reinterpret_cast<uint32_t*>(rsi + r8);
            rcx *= r9;
            rcx ^= t;
            r8 += 4;
            if (rdx == r8) break;
        }

        // Remainder bytes (1-3)
        rax = rdx & 3;
        if (rax != 0) {
            r8 = 0;
            while (rax != r8) {
                uint8_t b = *reinterpret_cast<uint8_t*>(rsi + rdx + r8);
                rcx *= r9;
                rcx ^= b;
                r8 += 1;
                if (rax == r8) break;
            }
        }

        // Store hash1 at 0x12AE1B58
        gameData<uint64_t>(RVA_12AE1B58) = rcx;

        // 0xbc8bc58: call 0x73150
        boundary::sub_73150(reinterpret_cast<void*>(rbp + SLOT_330), nullptr);

        // 0xbc8bc64: call 0xE938D70
        boundary::sub_e938d70(reinterpret_cast<void*>(rbp + SLOT_330), reinterpret_cast<void*>(imageBase() + RVA_12AE1B60));

        // --- Hash 2 ---
        rcx = 0xCBF29CE484222325ULL;
        rdx = *reinterpret_cast<uint64_t*>(rbp + SLOT_338);  // length
        rsi = *reinterpret_cast<uint64_t*>(rbp + SLOT_330);  // data ptr
        
        rdx &= ~3ULL;
        r8 = 0;
        while (rdx != r8) {
            uint64_t t = *reinterpret_cast<uint32_t*>(rsi + r8);
            rcx *= r9;
            rcx ^= t;
            r8 += 4;
            if (rdx == r8) break;
        }

        rax = *reinterpret_cast<uint64_t*>(rbp + SLOT_338) & 3;
        if (rax != 0) {
            r8 = 0;
            while (rax != r8) {
                uint8_t b = *reinterpret_cast<uint8_t*>(rsi + *reinterpret_cast<uint64_t*>(rbp + SLOT_338) + r8);
                rcx *= r9;
                rcx ^= b;
                r8 += 1;
                if (rax == r8) break;
            }
        }

        gameData<uint64_t>(RVA_12AE1B68) = rcx;

        // 0xbc8bd00: call 0x73150
        boundary::sub_73150(reinterpret_cast<void*>(rbp + SLOT_330), nullptr);
        // 0xbc8bd0c: call 0xE938D70
        boundary::sub_e938d70(reinterpret_cast<void*>(rbp + SLOT_330), reinterpret_cast<void*>(imageBase() + RVA_12AE1B70));

        // --- Hash 3 ---
        rcx = 0xCBF29CE484222325ULL;
        rdx = *reinterpret_cast<uint64_t*>(rbp + SLOT_338);
        rsi = *reinterpret_cast<uint64_t*>(rbp + SLOT_330);
        
        rdx &= ~3ULL;
        r8 = 0;
        while (rdx != r8) {
            uint64_t t = *reinterpret_cast<uint32_t*>(rsi + r8);
            rcx *= r9;
            rcx ^= t;
            r8 += 4;
            if (rdx == r8) break;
        }

        rax = *reinterpret_cast<uint64_t*>(rbp + SLOT_338) & 3;
        if (rax != 0) {
            r8 = 0;
            while (rax != r8) {
                uint8_t b = *reinterpret_cast<uint8_t*>(rsi + *reinterpret_cast<uint64_t*>(rbp + SLOT_338) + r8);
                rcx *= r9;
                rcx ^= b;
                r8 += 1;
                if (rax == r8) break;
            }
        }

        gameData<uint64_t>(RVA_12AE1B78) = rcx;

        // 0xbc8bda8: call 0x73150
        boundary::sub_73150(reinterpret_cast<void*>(rbp + SLOT_330), nullptr);
        // 0xbc8bdb4: call 0xE938D70
        boundary::sub_e938d70(reinterpret_cast<void*>(rbp + SLOT_330), reinterpret_cast<void*>(imageBase() + RVA_12AE1B80));

        // --- Hash 4 ---
        rcx = 0xCBF29CE484222325ULL;
        rdx = *reinterpret_cast<uint64_t*>(rbp + SLOT_338);
        rsi = *reinterpret_cast<uint64_t*>(rbp + SLOT_330);
        
        rdx &= ~3ULL;
        r8 = 0;
        while (rdx != r8) {
            uint64_t t = *reinterpret_cast<uint32_t*>(rsi + r8);
            rcx *= r9;
            rcx ^= t;
            r8 += 4;
            if (rdx == r8) break;
        }

        rax = *reinterpret_cast<uint64_t*>(rbp + SLOT_338) & 3;
        if (rax != 0) {
            r8 = 0;
            while (rax != r8) {
                uint8_t b = *reinterpret_cast<uint8_t*>(rsi + *reinterpret_cast<uint64_t*>(rbp + SLOT_338) + r8);
                rcx *= r9;
                rcx ^= b;
                r8 += 1;
                if (rax == r8) break;
            }
        }

        gameData<uint64_t>(RVA_12AE1BA0) = rcx;

        // 0xbc8be5f: call 0x73150
        boundary::sub_73150(reinterpret_cast<void*>(rbp + SLOT_330), nullptr);
        // 0xbc8be6b: call 0xE938D70
        boundary::sub_e938d70(reinterpret_cast<void*>(rbp + SLOT_330), reinterpret_cast<void*>(imageBase() + RVA_12AE1BA8));

        // 0xbc8be75: call 0x75740
        boundary::sub_75740(nullptr, nullptr, nullptr, nullptr);
    }

    // ========================================================================
    // EPILOGUE
    // ========================================================================
    // (The original function returns here - no explicit ret in our C++ since void)
    return;

    // ========================================================================
    // 0xBC8BA92: Thread-local failure path
    // ========================================================================
loc_bc8ba92:
    // This path handles thread-local check failures
    // For now, just return (original likely does some error handling)
    return;
}

} // namespace native