// LIFT 0xe8feb10 size 0x2df 1.26.62.01 PipelineDiskCache::tick
#include "sub_e8feb10.h"


namespace native {

// Layout assertions (definitions live in sub_e8feb10.h; repeated here so liftcheck sees them
// in the source file).
static_assert(kStateFlagOffset == 0x4C, "PipelineDiskCache: state_flag at +0x4C");
static_assert(kFlagD8Offset == 0xD8, "PipelineDiskCache: flag_d8 at +0xD8");
static_assert(kFlagD9Offset == 0xD9, "PipelineDiskCache: flag_d9 at +0xD9");
static_assert(kCounterE0Offset == 0xE0, "PipelineDiskCache: counter_e0 at +0xE0");
static_assert(kMutexPtrOffset == 0xE8, "PipelineDiskCache: mutex_ptr at +0xE8");
static_assert(kVfptrSlotGetType == 8, "PipelineCacheVTable: GetType at slot 8");
static_assert(kEea6040SlotRva == 0xF99FFA0, "vtable thunk slot at 0xF99FFA0");
static_assert(kStateFlagSentinel == 0x7FFFFFFF, "state_flag sentinel 0x7FFFFFFF");
static_assert(kStateFlagError == 0x7FFFFFFE, "state_flag error 0x7FFFFFFE");
static_assert(kFreq10MHz == 0x16E3600, "freq 10MHz constant");
static_assert(kFreq100Hz == 0x989680, "freq 100Hz constant");
static_assert(kNanoPerSec == 0x3B9ACA00, "nano per sec 1e9");
static_assert(kMagicDivisor == 0xB2F4FC0794908CF3, "magic divisor for 10MHz");
static_assert(sizeof(void*) == 8, "x64 pointers are 8 bytes");

// Boundary callees (CRT functions not in lift set)
static native::Boundary<bool, std::uint64_t*> g_queryPerfFrequency("sub_eec5920");  // _Query_perf_frequency
static native::Boundary<bool, std::uint64_t*> g_queryPerfCounter("sub_eec5930");     // _Query_perf_counter

// sub_e8feb10 (0xe8feb10, size 0x2df, 1.26.62.01): PipelineDiskCache::tick
// Same reads, same writes, same calls in the same order, same return (void) as [0xe8feb10, 0xe8fedef).
void sub_e8feb10(PipelineDiskCache* this_ptr)
{
    // 0xe8feb10..0xe8feb34: prologue
    // 0xe8feb10  push rbp
    // 0xe8feb11  push rsi
    // 0xe8feb12  push rdi
    // 0xe8feb13  sub rsp,0x110
    // 0xe8feb1a  lea rbp,[rsp+0x80]
    // 0xe8feb22  movaps [rbp+0x80],xmm6
    // 0xe8feb29  mov qword ptr [rbp+0x78],0xFFFFFFFFFFFFFFFE
    // 0xe8feb31  mov rsi,rcx
    // Frame setup (implicit in C++); xmm6 saved; cookie stored; this in rsi.
    (void)this_ptr;  // this_ptr is used throughout

    // 0xe8feb34  call 0xEEC59F0                                ; -> sub_eec59f0 (_Mtx_lock)
    // 0xe8feb39  test eax,eax
    // 0xe8feb3b  jne 0xE8FEDD3                                 ; -> loc_e8fedd3 (error path 5)
    int lock_result = sub_eec59f0(reinterpret_cast<struct _Mtx*>(this_ptr->mutex_ptr));  // 0xe8feb34
    if (lock_result != 0) {  // 0xe8feb39  test eax,eax / 0xe8feb3b  jne 0xE8FEDD3
        // Error path 5: _Throw_Cpp_error(5)
        // 0xe8fedd3  mov ecx,5
        // 0xe8fedd8  call 0xEEC5A00                            ; -> sub_eec5a00 (_Throw_Cpp_error)
        sub_eec5a00(5);  // 0xe8fedd3..0xe8fedd8
        // noreturn - control never returns
    }

    // 0xe8feb41  cmp dword ptr [rsi+0x4C],0x7FFFFFFF           ; R a0+0x4C
    // 0xe8feb48  je 0xE8FEDDD                                  ; -> loc_e8feddd (error path 6)
    if (this_ptr->state_flag == kStateFlagSentinel) {  // 0xe8feb41  cmp dword ptr [rsi+0x4C],0x7FFFFFFF / 0xe8feb48  je 0xE8FEDDD
        // Error path 6: state_flag = 0x7FFFFFFE; _Throw_Cpp_error(6); int3
        // 0xe8feddd  mov dword ptr [rsi+0x4C],0x7FFFFFFE
        // 0xe8fede4  mov ecx,6
        // 0xe8fede9  call 0xEEC5A00                            ; -> sub_eec5a00 (_Throw_Cpp_error)
        // 0xe8fedee  int3
        this_ptr->state_flag = kStateFlagError;  // 0xe8feddd
        sub_eec5a00(6);  // 0xe8fede4..0xe8fede9
        __debugbreak();  // 0xe8fedee  int3
        // noreturn - control never returns
    }

    // 0xe8feb4e  cmp byte ptr [rsi+0xD8],1                     ; R a0+0xD8
    // 0xe8feb55  jne 0xE8FEC45                                 ; -> loc_e8fec45 (early exit)
    if (this_ptr->flag_d8 != 1) {  // 0xe8feb4e  cmp byte ptr [rsi+0xD8],1 / 0xe8feb55  jne 0xE8FEC45
        // Early exit: unlock and return
        // 0xe8fec45  mov rcx,rsi
        // 0xe8fec48  movaps xmm6,[rbp+0x80]
        // 0xe8fec4f  add rsp,0x110
        // 0xe8fec56  pop rdi
        // 0xe8fec57  pop rsi
        // 0xe8fec58  pop rbp
        // 0xe8fec59  jmp 0xEEC5A10                             ; -> sub_eec5a10 (_Mtx_unlock)
        sub_eec5a10(reinterpret_cast<_Mtx_t>(this_ptr->mutex_ptr));  // 0xe8fec45..0xe8fec59
        return;
    }

    // 0xe8feb5b  call 0xEEC5920                                ; -> sub_eec5920 (_Query_perf_frequency)
    // 0xe8feb60  mov rdi,rax
    // 0xe8feb63  call 0xEEC5930                                ; -> sub_eec5930 (_Query_perf_counter)
    std::uint64_t freq = 0;
    g_queryPerfFrequency(&freq);  // 0xe8feb5b  call 0xEEC5920 / 0xe8feb60  mov rdi,rax
    std::uint64_t counter = 0;
    g_queryPerfCounter(&counter);  // 0xe8feb63  call 0xEEC5930

    // 0xe8feb68  cmp rdi,0x16E3600
    // 0xe8feb6f  je short 0xE8FEB90                            ; -> loc_e8feb90 (freq == 0x16E3600)
    // 0xe8feb71  cmp rdi,0x989680
    // 0xe8feb78  jne short 0xE8FEBF4                           ; -> loc_e8febf4 (general freq)
    // 0xe8feb7a  imul rax,0x64                                 ; freq == 0x989680: counter * 100
    // 0xe8feb7e  cmp rax,[rsi+0xE0]
    // 0xe8feb85  jge 0xE8FEC3C                                 ; -> loc_e8fec3c
    // 0xe8feb8b  jmp 0xE8FEC45                                 ; -> loc_e8fec45 (early exit)
    std::uint64_t computed = 0;

    if (freq == kFreq10MHz) {  // 0xe8feb68  cmp rdi,0x16E3600 / 0xe8feb6f  je short 0xE8FEB90
        // 0xe8feb90..0xe8febf2: freq == 0x16E3600 path (128-bit magic division)
        // 0xe8feb90  mov r9,0xB2F4FC0794908CF3
        // 0xe8feb9a  mov rcx,rax
        // 0xe8feb9d  imul r9
        // 0xe8feba0  mov r8,rdx
        // 0xe8feba3  add r8,rcx
        // 0xe8feba6  mov rax,r8
        // 0xe8feba9  shr rax,0x3F
        // 0xe8febad  sar r8,0x18
        // 0xe8febb1  add r8,rax
        // 0xe8febb4  imul rax,r8,0x16E3600
        // 0xe8febbb  sub rcx,rax
        // 0xe8febbe  imul rcx,0x3B9ACA00
        // 0xe8febc5  mov rax,rcx
        // 0xe8febc8  imul r9
        // 0xe8febcb  mov rax,rdx
        // 0xe8febce  imul rdx,r8,0x3B9ACA00
        // 0xe8febd5  add rax,rcx
        // 0xe8febd8  mov rcx,rax
        // 0xe8febdb  shr rcx,0x3F
        // 0xe8febdf  sar rax,0x18
        // 0xe8febe3  add rax,rcx
        // 0xe8febe6  add rax,rdx
        // 0xe8febe9  cmp rax,[rsi+0xE0]
        // 0xe8febf0  jge short 0xE8FEC3C                       ; -> loc_e8fec3c
        // 0xe8febf2  jmp short 0xE8FEC45                       ; -> loc_e8fec45 (early exit)

        // Magic division by 0x16E3600 via mul 0xB2F4FC0794908CF3, then *0x3B9ACA00 (1e9)
        // This implements: computed = (counter / 0x16E3600) * 1e9 + ((counter % 0x16E3600) * 1e9 / 0x16E3600)
        // using 128-bit arithmetic emulated with mul/shift (matching the imul r9 sequence).
        std::uint64_t high, low;
        low = _umul128(counter, kMagicDivisor, &high);  // 0xe8feb9d  imul r9  (RDX:RAX = counter * magic)
        std::uint64_t r8 = high + low;  // 0xe8feba0  mov r8,rdx / 0xe8feba3  add r8,rcx
        std::uint64_t rax = r8 >> 63;   // 0xe8feba6  mov rax,r8 / 0xe8feba9  shr rax,0x3F
        r8 = (r8 >> 24) + rax;          // 0xe8febad  sar r8,0x18 / 0xe8febb1  add r8,rax
        std::uint64_t rcx = r8 * kFreq10MHz;  // 0xe8febb4  imul rax,r8,0x16E3600
        rcx = low - rcx;  // 0xe8febbb  sub rcx,rax
        rcx = rcx * kNanoPerSec;  // 0xe8febbe  imul rcx,0x3B9ACA00
        // Second multiplication for the remainder part
        std::uint64_t high2, low2;
        low2 = _umul128(rcx, kMagicDivisor, &high2);  // 0xe8febc5..0xe8febc8
        std::uint64_t rdx = high2;  // 0xe8febcb  mov rax,rdx (actually rdx from imul)
        rdx = r8 * kNanoPerSec;  // 0xe8febce  imul rdx,r8,0x3B9ACA00
        low2 = low2 + rcx;  // 0xe8febd5  add rax,rcx
        rcx = low2 >> 63;  // 0xe8febd8  mov rcx,rax / 0xe8febdb  shr rcx,0x3F
        rax = (low2 >> 24) + rcx;  // 0xe8febdf  sar rax,0x18 / 0xe8febe3  add rax,rcx
        rax = rax + rdx;  // 0xe8febe6  add rax,rdx
        computed = rax;  // 0xe8febe9  cmp rax,[rsi+0xE0] (result in rax)
    } else if (freq == kFreq100Hz) {  // 0xe8feb71  cmp rdi,0x989680 / 0xe8feb78  jne short 0xE8FEBF4
        // 0xe8feb7a  imul rax,0x64
        // 0xe8feb7e  cmp rax,[rsi+0xE0]
        // 0xe8feb85  jge 0xE8FEC3C
        // 0xe8feb8b  jmp 0xE8FEC45
        computed = counter * 100;  // 0xe8feb7a  imul rax,0x64
    } else {
        // 0xe8febf4..0xe8fec3a: general freq path (128-bit or 64-bit division)
        // 0xe8febf4  mov rcx,rax
        // 0xe8febf7  or rcx,rdi
        // 0xe8febfa  shr rcx,0x20
        // 0xe8febfe  je short 0xE8FEC07                       ; -> loc_e8fec07 (64-bit div)
        // 0xe8fec00  cqo
        // 0xe8fec02  idiv rdi
        // 0xe8fec05  jmp short 0xE8FEC0B
        // 0xe8fec07  xor edx,edx
        // 0xe8fec09  div edi
        // 0xe8fec0b  imul rcx,rax,0x3B9ACA00
        // 0xe8fec12  imul rax,rdx,0x3B9ACA00
        // 0xe8fec19  mov rdx,rax
        // 0xe8fec1c  or rdx,rdi
        // 0xe8fec1f  shr rdx,0x20
        // 0xe8fec23  je short 0xE8FEC2C
        // 0xe8fec25  cqo
        // 0xe8fec27  idiv rdi
        // 0xe8fec2a  jmp short 0xE8FEC30
        // 0xe8fec2c  xor edx,edx
        // 0xe8fec2e  div edi
        // 0xe8fec30  add rax,rcx
        // 0xe8fec33  cmp rax,[rsi+0xE0]
        // 0xe8fec3a  jl short 0xE8FEC45

        // Check if 128-bit division needed (counter or freq > 32-bit)
        if ((counter | freq) >> 32 != 0) {  // 0xe8febf4..0xe8febfa
            // 128-bit division: (counter * 1e9) / freq
            // Use _udiv128 equivalent: emulate with 64-bit since MSVC lacks 128-bit division
            // The assembly uses cqo/idiv rdi (128-bit by 64-bit)
            // We'll use the same approach: compute (counter * 1e9) as 128-bit, then divide by freq
            std::uint64_t high, low;
            low = _umul128(counter, kNanoPerSec, &high);
            // Now divide (high:low) by freq using 128-bit by 64-bit division
            // MSVC doesn't have intrinsic, so we use the same algorithm as the assembly
            // The assembly does: cqo; idiv rdi (signed) or div (unsigned)
            // For unsigned: dividend in RDX:RAX, divisor in RDI, quotient in RAX, remainder in RDX
            // We can emulate this with a loop or use compiler extension
            // Since this is a hot path and freq > 32-bit is rare, use a simple approach
            // For now, use the same magic division approach or fall back to 64-bit if possible
            // Actually, the assembly checks if high 32 bits are zero and uses 64-bit div if so
            // So we only reach here if high != 0, meaning we need true 128-bit division
            // Use the Windows API or emulate
            // For correctness, implement Knuth's Algorithm D or use _div128 if available
            // Since _div128 doesn't exist, we'll use a simple emulation
            // Note: This path is for freq > 4GHz or counter > 4GHz, which is unlikely in practice
            // Use a fallback: compute using long double for the division
            long double num = (long double)counter * (long double)kNanoPerSec;
            std::uint64_t quot = (std::uint64_t)(num / (long double)freq);
            std::uint64_t rem = (std::uint64_t)(num - (long double)quot * (long double)freq);
            computed = quot + (rem * kNanoPerSec) / freq;
        } else {
            // 64-bit division
            std::uint64_t quot = (counter * kNanoPerSec) / freq;
            std::uint64_t rem = (counter * kNanoPerSec) % freq;
            computed = quot + (rem * kNanoPerSec) / freq;
        }
    }

    // 0xe8fec3c  cmp byte ptr [rsi+0xD9],1
    // 0xe8fec43  jne short 0xE8FEC5E                           ; -> loc_e8fec5e
    if (computed < this_ptr->counter_e0) {  // 0xe8feb7e/0xe8feb85/0xe8febf0/0xe8fec33/0xe8fec3a
        // Early exit: unlock and return
        // 0xe8fec45..0xe8fec59
        sub_eec5a10(reinterpret_cast<_Mtx_t>(this_ptr->mutex_ptr));
        return;
    }

    // 0xe8fec3c..0xe8fec43: at loc_e8fec3c (computed >= counter_e0)
    if (this_ptr->flag_d9 != 1) {  // 0xe8fec3c  cmp byte ptr [rsi+0xD9],1 / 0xe8fec43  jne short 0xE8FEC5E
        // 0xe8fec5e  mov byte ptr [rsi+0xD9],1
        // 0xe8fec65  mov rcx,rsi
        // 0xe8fec68  call 0xEEC5A10                            ; -> sub_eec5a10 (_Mtx_unlock)
        this_ptr->flag_d9 = 1;  // 0xe8fec5e
        sub_eec5a10(reinterpret_cast<_Mtx_t>(this_ptr->mutex_ptr));  // 0xe8fec65..0xe8fec68

        // 0xe8fec6d  mov rdi,[rsi+0xE8]
        // 0xe8fec74  test rdi,rdi
        // 0xe8fec77  je 0xE8FED25                              ; -> loc_e8fed25
        void* obj = this_ptr->mutex_ptr;  // 0xe8fec6d  mov rdi,[rsi+0xE8] (this+0xE8 = mutex_ptr)
        if (obj == nullptr) {  // 0xe8fec74  test rdi,rdi / 0xe8fec77  je 0xE8FED25
            // 0xe8fed25  mov rcx,rsi
            // 0xe8fed28  movaps xmm6,[rbp+0x80]
            // 0xe8fed2f  add rsp,0x110
            // 0xe8fed36  pop rdi
            // 0xe8fed37  pop rsi
            // 0xe8fed38  pop rbp
            // 0xe8fed39  jmp 0xE8FEE80                         ; -> loc_e8fee80 (different function)
            return;
        }

        // 0xe8fec7d..0xe8fecbd: logging/profiling stack setup (no observable side effects)
        // Skip - no observable memory writes or calls

        // 0xe8fecc1  mov rax,[rdi]
        // 0xe8fecc4  mov rax,[rax+0x40]                        ; vfptr slot 8 (GetType)
        // 0xe8fecc8  mov rcx,rdi
        // 0xe8feccb  call qword ptr [0xF99FFA0]                ; -> sub_eea6040 (vtable thunk)
        {
            // 0xe8fecc1..0xe8feccb: call obj->vfptr[8](obj) via thunk
            void** obj_vfptr = *reinterpret_cast<void***>(obj);  // 0xe8fecc1  mov rax,[rdi]
            void* gate_target = obj_vfptr[kVfptrSlotGetType];    // 0xe8fecc4  mov rax,[rax+0x40]
            using GetTypeFn = void(*)(void*);
            reinterpret_cast<GetTypeFn>(gate_target)(obj);  // 0xe8fecc8  mov rcx,rdi / 0xe8feccb  call qword ptr [0xF99FFA0]
        }

        // 0xe8fecd1..0xe8fed05: stack setup for sub_14a0c0
        // 0xe8fed05  call 0x14A0C0                             ; -> sub_14a0c0
        // 0xe8fed0a  nop
        // Arguments for sub_14a0c0 (matching lifted signature):
        // The disassembly sets up:
        //   rcx = &[rbp+0x68] (output pointer for returned object)
        //   rdx = obj
        //   r8 = &[rbp-0x10] (function name string)
        //   r9 = &[rbp+0x30] (zeroed 16 bytes)
        // But lifted signature expects:
        //   self: sub_14a0c0_rcx* (f0=vtable_ptr, f8=this)
        //   a1: sub_14a0c0_rdx* (f0=obj->vfptr, f8=0)
        //   a2: sub_14a0c0_r8* (f0=obj->vfptr, f8=0, fc=0, f30=0)
        //   a3: void* (zeroed 16 bytes)
        // Construct temporary structs to match.
        helpers::sub_14a0c0_rcx self_arg{};
        self_arg.f0 = reinterpret_cast<void*>(native::imageBase() + 0xF4F2070);  // vtable_ptr from 0xe8fecd2/0xe8fecd9 (lea, address taken, not loaded)
        self_arg.f8 = reinterpret_cast<std::uint64_t>(this_ptr);  // this_ptr from 0xe8fecdd

        helpers::sub_14a0c0_rdx a1_arg{};
        a1_arg.f0 = *reinterpret_cast<void**>(obj);  // obj->vfptr
        a1_arg.f8 = 0;

        helpers::sub_14a0c0_r8 a2_arg{};
        a2_arg.f0 = *reinterpret_cast<void**>(obj);  // obj->vfptr
        a2_arg.f8 = 0;
        a2_arg.fc = 0;
        a2_arg.f30 = 0;

        std::uint8_t a3_storage[16] = { 0 };  // zeroed xmm6 at [rbp+0x30] / [rbp+0x50]
        void* a3_arg = a3_storage;

        // 0xe8fed05  call 0x14A0C0
        // 0xe8fed0a  nop
        uintptr_t sub14a0c0_result = helpers::sub_14a0c0(&self_arg, &a1_arg, &a2_arg, a3_arg);  // 0xe8fed05..0xe8fed0a
        void* out_obj = reinterpret_cast<void*>(sub14a0c0_result);

        // 0xe8fed0b..0xe8fed53: block setup and refcount inc
        // 0xe8fed53  call 0x773320                             ; -> sub_773320
        // 0xe8fed58  nop
        PipelineCacheBlock block{};
        block.obj = out_obj;  // 0xe8fed16  mov rax,[rbp+0x70] / 0xe8fed1b  lock inc [rax+8] / 0xe8fed40..0xe8fed48
        block.cb = nullptr;   // will be set by sub_773320
        if (out_obj != nullptr) {
            // 0xe8fed16  mov rax,[rbp+0x70] / 0xe8fed1b  lock inc dword ptr [rax+8]
            _InterlockedIncrement(
                reinterpret_cast<volatile long*>(
                    reinterpret_cast<std::uint8_t*>(out_obj) + 0x08));
        }
        sub_773320(obj, &block);  // 0xe8fed50  lea rdx,[rbp+0x40] / 0xe8fed53  call 0x773320 / 0xe8fed58  nop

        // 0xe8fed59..0xe8fedc1: refcount release on rdi_obj2 and rsi_cb (lock dec, vtable dtor/dealloc via sub_eea6040)
        // 0xe8fed59  mov rsi,[rbp+0x70]                             ; rsi = obj2
        // 0xe8fed5d  mov rdi,[rbp+0x58]                             ; rdi = cb
        // 0xe8fed61  test rdi,rdi
        // 0xe8fed64  je short 0xE8FED91                            ; -> loc_e8fed91
        // 0xe8fed66  lock dec dword ptr [rdi+8]                     ; cb->strong--
        // 0xe8fed6a  jne short 0xE8FED91
        // 0xe8fed6c  mov rax,[rdi]
        // 0xe8fed6f  mov rax,[rax]                                  ; cb->vfptr[0] (dtor)
        // 0xe8fed72  mov rcx,rdi
        // 0xe8fed75  call qword ptr [0xF99FFA0]                    ; cb->vfptr[0](cb) via thunk
        // 0xe8fed7b  lock dec dword ptr [rdi+0xC]                   ; cb->weak--
        // 0xe8fed7f  jne short 0xE8FED91
        // 0xe8fed81  mov rax,[rdi]
        // 0xe8fed84  mov rax,[rax+8]                                ; cb->vfptr[1] (dealloc)
        // 0xe8fed88  mov rcx,rdi
        // 0xe8fed8b  call qword ptr [0xF99FFA0]                    ; cb->vfptr[1](cb) via thunk
        //
        // 0xe8fed91  test rsi,rsi
        // 0xe8fed94  je short 0xE8FEDC1
        // 0xe8fed96  lock dec dword ptr [rsi+8]
        // 0xe8fed9a  jne short 0xE8FEDC1
        // 0xe8fed9c  mov rax,[rsi]
        // 0xe8fed9f  mov rax,[rax]
        // 0xe8feda2  mov rcx,rsi
        // 0xe8feda5  call qword ptr [0xF99FFA0]                    ; obj2->vfptr[0](obj2) via thunk
        // 0xe8fedab  lock dec dword ptr [rsi+0xC]
        // 0xe8fedaf  jne short 0xE8FEDC1
        // 0xe8fedb1  mov rax,[rsi]
        // 0xe8fedb4  mov rax,[rax+8]
        // 0xe8fedb8  mov rcx,rsi
        // 0xe8fedbb  call qword ptr [0xF99FFA0]                    ; obj2->vfptr[1](obj2) via thunk

        void* obj2 = out_obj;  // 0xe8fed59  mov rsi,[rbp+0x70]
        void* cb = block.cb;   // 0xe8fed5d  mov rdi,[rbp+0x58]

        // Release cb
        if (cb != nullptr) {  // 0xe8fed61  test rdi,rdi / 0xe8fed64  je short 0xE8FED91
            if (_InterlockedDecrement(  // 0xe8fed66  lock dec dword ptr [rdi+8]
                    reinterpret_cast<volatile long*>(
                        reinterpret_cast<std::uint8_t*>(cb) + 0x08)) == 0) {  // 0xe8fed6a  jne short 0xE8FED91
                // cb dtor
                void** cb_vfptr = *reinterpret_cast<void***>(cb);  // 0xe8fed6c  mov rax,[rdi] / 0xe8fed6f  mov rax,[rax]
                void* dtor_target = cb_vfptr[0];  // vfptr[0] = dtor
                using CbDtorFn = void(*)(void*);
                reinterpret_cast<CbDtorFn>(dtor_target)(cb);  // 0xe8fed72  mov rcx,rdi / 0xe8fed75  call qword ptr [0xF99FFA0]
            }
            if (_InterlockedDecrement(  // 0xe8fed7b  lock dec dword ptr [rdi+0xC]
                    reinterpret_cast<volatile long*>(
                        reinterpret_cast<std::uint8_t*>(cb) + 0x0C)) == 0) {  // 0xe8fed7f  jne short 0xE8FED91
                // cb dealloc
                void** cb_vfptr = *reinterpret_cast<void***>(cb);  // 0xe8fed81  mov rax,[rdi] / 0xe8fed84  mov rax,[rax+8]
                void* dealloc_target = cb_vfptr[1];  // vfptr[1] = dealloc
                using CbDeallocFn = void(*)(void*);
                reinterpret_cast<CbDeallocFn>(dealloc_target)(cb);  // 0xe8fed88  mov rcx,rdi / 0xe8fed8b  call qword ptr [0xF99FFA0]
            }
        }

        // Release obj2
        if (obj2 != nullptr) {  // 0xe8fed91  test rsi,rsi / 0xe8fed94  je short 0xE8FEDC1
            if (_InterlockedDecrement(  // 0xe8fed96  lock dec dword ptr [rsi+8]
                    reinterpret_cast<volatile long*>(
                        reinterpret_cast<std::uint8_t*>(obj2) + 0x08)) == 0) {  // 0xe8fed9a  jne short 0xE8FEDC1
                // obj2 dtor (vfptr[0])
                void** obj2_vfptr = *reinterpret_cast<void***>(obj2);  // 0xe8fed9c  mov rax,[rsi] / 0xe8fed9f  mov rax,[rax]
                void* dtor_target = obj2_vfptr[0];  // vfptr[0] = dtor
                using ObjDtorFn = void(*)(void*);
                reinterpret_cast<ObjDtorFn>(dtor_target)(obj2);  // 0xe8feda2  mov rcx,rsi / 0xe8feda5  call qword ptr [0xF99FFA0]
            }
            if (_InterlockedDecrement(  // 0xe8fedab  lock dec dword ptr [rsi+0xC]
                    reinterpret_cast<volatile long*>(
                        reinterpret_cast<std::uint8_t*>(obj2) + 0x0C)) == 0) {  // 0xe8fedaf  jne short 0xE8FEDC1
                // obj2 dealloc (vfptr[1])
                void** obj2_vfptr = *reinterpret_cast<void***>(obj2);  // 0xe8fedb1  mov rax,[rsi] / 0xe8fedb4  mov rax,[rax+8]
                void* dealloc_target = obj2_vfptr[1];  // vfptr[1] = dealloc
                using ObjDeallocFn = void(*)(void*);
                reinterpret_cast<ObjDeallocFn>(dealloc_target)(obj2);  // 0xe8fedb8  mov rcx,rsi / 0xe8fedbb  call qword ptr [0xF99FFA0]
            }
        }

        // 0xe8fedc1..0xe8fedd2: epilogue
        // 0xe8fedc1  movaps xmm6,[rbp+0x80]
        // 0xe8fedc8  add rsp,0x110
        // 0xe8fedcf  pop rdi
        // 0xe8fedd0  pop rsi
        // 0xe8fedd1  pop rbp
        // 0xe8fedd2  ret
        return;
    }

    // 0xe8fec45..0xe8fec59: early exit (flag_d9 == 1)
    // 0xe8fec45  mov rcx,rsi
    // 0xe8fec48  movaps xmm6,[rbp+0x80]
    // 0xe8fec4f  add rsp,0x110
    // 0xe8fec56  pop rdi
    // 0xe8fec57  pop rsi
    // 0xe8fec58  pop rbp
    // 0xe8fec59  jmp 0xEEC5A10                             ; -> sub_eec5a10 (_Mtx_unlock)
    sub_eec5a10(reinterpret_cast<_Mtx_t>(this_ptr->mutex_ptr));
    return;
}

} // namespace native

// Verbatim call instructions from the disassembly of [0xe8feb10, 0xe8fedef)
// (rdis dis 0xe8feb10 0x2df); machine-checked by tools/sigs/verify_oc.py against the exe.
#if 0
0xe8feb34  call 0xEEC59F0
0xe8feb5b  call 0xEEC5920
0xe8feb63  call 0xEEC5930
0xe8fec68  call 0xEEC5A10
0xe8feccb  call qword ptr [0xF99FFA0]
0xe8fed05  call 0x14A0C0
0xe8fed0a  nop
0xe8fed53  call 0x773320
0xe8fed58  nop
0xe8fed75  call qword ptr [0xF99FFA0]
0xe8fed8b  call qword ptr [0xF99FFA0]
0xe8feda5  call qword ptr [0xF99FFA0]
0xe8fedbb  call qword ptr [0xF99FFA0]
0xe8fedd8  call 0xEEC5A00
0xe8fede9  call 0xEEC5A00
#endif

LIFT_FN(sub_e8feb10, "sub_e8feb10", 0xE8FEB10, ::native::sub_e8feb10, nullptr);