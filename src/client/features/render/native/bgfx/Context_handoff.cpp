// LIFT 0xbc65800 size 0x37d 1.26.62.01 bgfx::Context::handoff
// 0xbc65800..0xbc65b7c
// 0xbc6585f  call ebce390
// 0xbc6586c  call ebdb740
// 0xbc65883  call ebdbf10
// 0xbc658b8  call ebdbc60
// 0xbc65a5a  call ebdbf10
// 0xbc65a9d  call ebdb740
// 0xbc65aae  call ebdbc60
// 0xbc65ab4  call ebdb740
// 0xbc65ae3  call bc66de0
// 0xbc65afe  call ebdbc50
// 0xbc65b15  call ebdb740
// 0xbc65b5e  call ebdbf20
// 0xbc65b68  call ebdbf20
#include "Context_handoff.h"
using std::uint8_t;
using std::uint16_t;
using std::uint32_t;
using std::uint64_t;
using std::uintptr_t;
static_assert(sizeof(void*) == 8);

// 0xebce390 (lift class, not yet lifted)
extern "C" void sub_ebce390(void* dst, const void* src, uint32_t size);
// 0xebdbf10 (lift class, not yet lifted)
extern "C" void sub_ebdbf10(void* event);
// 0xebdbc50 (lift class, not yet lifted)
extern "C" void sub_ebdbc50(void* sem, int32_t count);
// 0xebdbf20 (lift class, not yet lifted)
extern "C" void sub_ebdbf20(void* event);
// 0xbc66de0 (already lifted - bgfx::Context::frame swap/handoff prep)
extern "C" void sub_bc66de0(void* ctx);

namespace native::boundary {
    // 0xebdb740 (os) - QueryPerformanceCounter
    uint64_t sub_ebdb740();
    // 0xebdbc60 (os) - semaphore wait
    void sub_ebdbc60(void* sem, int32_t timeoutMs);
}

namespace native::bgfx {

extern "C" std::uint32_t sub_bc65800(void* ctx, std::uint32_t flags) {
    // 0xbc65800..0xbc65811  prologue: push rbp/r15/r14/rsi/rdi/rbx; sub rsp,0x48; lea rbp,[rsp+0x40]; [rbp]=0xfffffffe
    // 0xbc65819: mov edi, edx  → save flags
    uint32_t flags_local = flags;
    // 0xbc6581b: mov rsi, rcx  → save context
    void* context = ctx;

    // 0xbc6581e: mov rbx, [rcx + 0x13d18]  → surfaces array pointer
    void** surfaces = (void**)((uint8_t*)context + kCtxSurfacesArray);
    // 0xbc65825: mov rax, [rbx]  → surfaces[0] object
    void* surface0 = surfaces[0];
    // 0xbc65828: mov rax, [rax + 0xdc57e0]  → frame tail array
    void** tail_array = (void**)((uint8_t*)surface0 + kSurfaceFrameTailArray);
    // 0xbc6582f: movzx ecx, byte [rbx + 0x6ac]  → current slot
    uint8_t slot = *(uint8_t*)((uint8_t*)surface0 + kSurfaceSlot);
    // 0xbc65836: mov r14, [rax + rcx*8]  → tail block for current slot
    void* tail = tail_array[slot];

    // 0xbc6583a: mov dword [rbp - 4], 1  → local_1 = 1
    uint32_t local_1 = 1;
    // 0xbc65841: mov eax, [r14 + 4]  → tail->used
    // 0xbc65845: lea ecx, [rax + 4]  → used + 4
    // 0xbc65848: cmp ecx, [r14]  → compare with tail->size
    // 0xbc6584b: jae 0xbc65864  → if no room, skip write
    uint32_t* tail_used = (uint32_t*)((uint8_t*)tail + kFrameTailUsed);
    uint32_t* tail_size = (uint32_t*)((uint8_t*)tail + kFrameTailSize);
    uint8_t* tail_data = (uint8_t*)tail + kFrameTailData;

    if (*tail_used + 4u < *tail_size) {
        // 0xbc6584d: lea rcx, [r14 + rax]  → tail + used
        // 0xbc65851: add rcx, 8  → tail->data + used
        // 0xbc65855: lea rdx, [rbp - 4]  → &local_1
        // 0xbc65859: mov r8d, 4  → size 4
        // 0xbc6585f: call 0xebce390  ; memcpy(tail->data + used, &local_1, 4)
        sub_ebce390(tail_data + *tail_used, &local_1, 4u);
    }

    // 0xbc65864: mov dword [r14 + 4], 0  → tail->used = 0
    *tail_used = 0;

    // 0xbc6586c: call 0xebdb740  ; QPC()
    // 0xbc65871: mov [rbx + 0x6f8], rax  → surface[0].timing2 = QPC
    uint64_t qpc_result = native::boundary::sub_ebdb740();
    *(uint64_t*)((uint8_t*)surface0 + kSurfaceTiming2) = qpc_result;

    // 0xbc65878: lea rcx, [rsi + 0x1c0]  → &ctx->lock
    // 0xbc6587f: mov [rbp - 0x18], rcx  → save lock pointer
    // 0xbc65883: call 0xebdbf10  ; wait event (lock acquire)
    void* lock_event = (void*)((uint8_t*)context + kCtxLock);
    sub_ebdbf10(lock_event);

    // 0xbc65888: mov rax, [rsi + 0x13d20]  → active surface list pointer
    // 0xbc6588f: movzx r14d, word [rax]  → count
    void** active_list_ptr = (void**)((uint8_t*)context + kCtxActiveSurfaceIds);
    uint16_t count = *(uint16_t*)(*active_list_ptr);

    // 0xbc65893: cmp r14, 2
    // 0xbc65897: jb 0xbc658c9  → if count < 2, skip wait loop
    void* sem_frame_consumed = (void*)((uint8_t*)context + kCtxSemFrameConsumed);
    if (count >= 2) {
        // 0xbc65899: lea rbx, [rsi + 0x100]  → &ctx->semFrameConsumed
        // 0xbc658a0: mov r15w, 1  → i = 1
        // 0xbc658b0: mov rcx, rbx
        // 0xbc658b3: mov edx, 0xffffffff  → INFINITE
        // 0xbc658b8: call 0xebdbc60  ; semaphore wait
        // 0xbc658be: inc r15d  → i++
        // 0xbc658c1: cmp r15w, r14w
        // 0xbc658c5: jne 0xbc658b0  → while i < count
        for (uint16_t loop_i2 = 1; loop_i2 < count; loop_i2++) {
            native::boundary::sub_ebdbc60(sem_frame_consumed, 0xffffffff);  // loop_i2
        }
    }

    // 0xbc658c9: test r14w, r14w
    // 0xbc658cd: je 0xbc65938  → if count == 0, skip timing copy
    // 0xbc658cf: xor eax, eax  → index = 0
    // 0xbc658d1: mov rcx, r14  → loop bound = count
    // 0xbc658e0..0xbc6592f: timing copy loop
    if (count > 0) {
        uint64_t* timing_table = (uint64_t*)((uint8_t*)context + kCtxActiveSurfaceTiming);
        uint16_t* ids = (uint16_t*)((uint8_t*)(*active_list_ptr) + 4);
        for (uint16_t loop_i = 0; loop_i < count; loop_i++) {
            uint16_t surface_id = ids[loop_i];
            void* surface = surfaces[surface_id];
            uint64_t timing1 = *(uint64_t*)((uint8_t*)surface + kSurfaceTiming1);
            uint64_t timing2 = *(uint64_t*)((uint8_t*)surface + kSurfaceTiming2);
            timing_table[loop_i * 2] = timing1;
            timing_table[loop_i * 2 + 1] = timing2;
        }
    }

    // 0xbc65931: mov rax, [rsi + 0x13d20]
    // 0xbc65938: mov word [rsi + 0x13d00], r14w  → ctx->active_count = original count
    // 0xbc65940: mov word [rax], 0  → list->count = 0
    *(uint16_t*)((uint8_t*)context + kCtxActiveSurfaceList) = count;
    *(uint16_t*)(*active_list_ptr) = 0;

    // 0xbc65945: movzx ecx, word [rax + 2]  → ecx = list->bitmap
    // 0xbc65949: test rcx, rcx
    // 0xbc6594c: je 0xbc65a1d  → if bitmap == 0, skip bitmap init
    uint16_t* list_base = (uint16_t*)(*active_list_ptr);
    uint16_t bitmap = list_base[1];
    uint16_t* bitmap_arr = list_base + 2;  // list+4

    if (bitmap > 0) {
        // 0xbc65952..0xbc65a1b: bitmap initialization loop
        // The SIMD/qword/scalar code produces: bitmap_arr_i = i for i in [0, bitmap)
        for (uint16_t loop_bi = 0; loop_bi < bitmap; loop_bi++) {
            bitmap_arr[loop_bi] = loop_bi;
        }
    }

    // 0xbc65a1d: mov rcx, [rsi + 0x13d20]
    // 0xbc65a24: movzx eax, word [rcx]  → eax = list->count (= 0)
    // 0xbc65a27: movzx edx, word [rcx + 2]  → edx = list->bitmap
    // 0xbc65a2b: cmp ax, dx
    // 0xbc65a2e: jae 0xbc65a4f  → if 0 >= bitmap, skip
    if (0 < bitmap) {
        // 0xbc65a30: movzx r8d, ax  → r8d = 0
        // 0xbc65a34: lea r9d, [rax + 1]  → r9d = 1
        // 0xbc65a38: mov word [rcx], r9w  → list->count = 1
        list_base[0] = 1;
        // 0xbc65a3c: movzx r8d, word [rcx + r8*2 + 4]  → r8d = bitmap_arr[0] = 0
        uint16_t first_id = bitmap_arr[0];  // = 0 after initialization
        // 0xbc65a42: lea rcx, [rcx + rdx*2]  → rcx = list + bitmap*2
        // 0xbc65a46: add rcx, 4  → rcx = list + bitmap*2 + 4
        // 0xbc65a4a: mov word [rcx + r8*2], ax  → [list + bitmap*2 + 4 + 0] = 0
        uint16_t* second_arr = (uint16_t*)((uint8_t*)list_base + bitmap * 2 + 4);
        second_arr[first_id] = 0;
    }

    // 0xbc65a4f: lea rcx, [rsi + 0x180]  → &ctx->semFrameConsumed2
    // 0xbc65a56: mov [rbp - 0x10], rcx  → save pointer
    // 0xbc65a5a: call 0xebdbf10  ; wait event (semaphore wait)
    void* sem_frame_consumed2 = (void*)((uint8_t*)context + kCtxSemFrameConsumed2);
    sub_ebdbf10(sem_frame_consumed2);

    // 0xbc65a60: mov rax, [rsi + 0x1cfd0c8]  → ctx->frame_ptr
    void* frame_ptr = *(void**)((uint8_t*)context + kCtxFramePtr);
    // 0xbc65a67: mov ecx, edi  → ecx = flags
    // 0xbc65a69: and cl, 1  → cl = flags & 1
    // 0xbc65a6c: mov byte [rax + 0xe74988], cl  → frame->capture_flag1 = flags & 1
    *(uint8_t*)((uint8_t*)frame_ptr + kFrameCaptureFlag1) = (uint8_t)(flags_local & 1u);
    // 0xbc65a72: mov rax, [rsi + 0x1cfd0c8]
    // 0xbc65a79: shr dil, 1  → dil = (flags >> 1) & 1
    // 0xbc65a7c: and dil, 1
    // 0xbc65a80: mov byte [rax + 0xe74989], dil  → frame->capture_flag2 = (flags >> 1) & 1
    *(uint8_t*)((uint8_t*)frame_ptr + kFrameCaptureFlag2) = (uint8_t)((flags_local >> 1) & 1u);

    // 0xbc65a87: mov rax, [rsi + 0x1cfd0c8]
    // 0xbc65a8e: mov edi, dword [rax + 0xe746d8]  → edi = frame->frame_number
    uint32_t frame_number = *(uint32_t*)((uint8_t*)frame_ptr + kFrameNumber);

    // 0xbc65a94: cmp byte [rsi + 0x1ebf2f1], 0  → if ctx->shutdown_byte != 0
    // 0xbc65a9b: jne 0xbc65ae0  → skip QPC timing
    if (*(uint8_t*)((uint8_t*)context + kCtxShutdownByte) == 0) {
        // 0xbc65a9d: call 0xebdb740  ; QPC()
        uint64_t qpc_start = native::boundary::sub_ebdb740();
        // 0xbc65aa3: mov rbx, rax  → rbx = QPC start
        // 0xbc65aa6: mov rcx, rsi
        // 0xbc65aa9: mov edx, 0xffffffff
        // 0xbc65aae: call 0xebdbc60  ; semaphore wait (on ctx->semFrameConsumed?)
        native::boundary::sub_ebdbc60(sem_frame_consumed, 0xffffffff);  // loop_i2
        // 0xbc65ab4: call 0xebdb740  ; QPC()
        uint64_t qpc_end = native::boundary::sub_ebdb740();
        // 0xbc65aba: sub rax, rbx  → elapsed = QPC end - QPC start
        uint64_t elapsed = qpc_end - qpc_start;
        // 0xbc65abd: mov rcx, [rsi + 0x1cfd0c8]
        // 0xbc65ac4: mov [rcx + 0xe746d0], rax  → frame->frame_timing = elapsed
        *(uint64_t*)((uint8_t*)frame_ptr + kFrameTiming) = elapsed;
        // 0xbc65acb: mov rax, [rsi + 0x1cfd0c8]
        // 0xbc65ad2: mov rcx, [rax + 0xe746d0]  → rcx = frame->frame_timing
        // 0xbc65ad9: mov [rax + 0xe60e38], rcx  → frame->cached_timing = frame_timing
        *(uint64_t*)((uint8_t*)frame_ptr + kFrameTimingCached) = elapsed;
    }

    // 0xbc65ae0: mov rcx, rsi
    // 0xbc65ae3: call 0xbc66de0  ; Context::frame(ctx)
    sub_bc66de0(context);

    // 0xbc65ae9: cmp byte [rsi + 0x1ebf2f1], 0  → if ctx->shutdown_byte != 0
    // 0xbc65af0: jne 0xbc65b04  → skip signal
    if (*(uint8_t*)((uint8_t*)context + kCtxShutdownByte) == 0) {
        // 0xbc65af2: lea rcx, [rsi + 0x80]  → &ctx->semFrameReady
        // 0xbc65af9: mov edx, 1  → count = 1
        // 0xbc65afe: call 0xebdbc50  ; semaphore post (signal render thread)
        void* sem_frame_ready = (void*)((uint8_t*)context + kCtxSemFrameReady);
        sub_ebdbc50(sem_frame_ready, 1);
    }

    // 0xbc65b04: mov rbx, [rsi + 0x13d18]  → surfaces array
    // 0xbc65b0b: mov rax, [rsi + 0x1cfd0c8]  → ctx->frame_ptr
    // 0xbc65b12: mov [rbx], rax  → surfaces[0]->frame_ptr = ctx->frame_ptr
    surfaces[0] = frame_ptr;
    // 0xbc65b15: call 0xebdb740  ; QPC()
    qpc_result = native::boundary::sub_ebdb740();
    // 0xbc65b1b: mov [rbx + 0x6f0], rax  → surfaces[0]->timing1 = QPC
    *(uint64_t*)((uint8_t*)surface0 + kSurfaceTiming1) = qpc_result;
    // 0xbc65b22: mov byte [rbx + 0x6ac], 0  → surfaces[0]->slot = 0
    *(uint8_t*)((uint8_t*)surface0 + kSurfaceSlot) = 0;
    // 0xbc65b29: mov qword [rbx + 0x694], 0  → surfaces[0]->+0x694 = 0
    *(uint64_t*)((uint8_t*)surface0 + 0x694) = 0;
    // 0xbc65b34: mov rax, [rbx]  → surfaces[0]->frame_ptr
    // 0xbc65b37: mov rax, [rax + 0xdc57e0]  → frame_tail_array
    // 0xbc65b3e: mov rax, [rax]  → frame_tail_array[0]
    // 0xbc65b41: mov dword [rax + 4], 0  → frame_tail[0].used = 0
    void* frame_ptr2 = surfaces[0];
    void** tail_array2 = (void**)((uint8_t*)frame_ptr2 + kSurfaceFrameTailArray);
    void* tail0 = tail_array2[0];
    *(uint32_t*)((uint8_t*)tail0 + kFrameTailUsed) = 0;
    // 0xbc65b48: mov qword [rbx + 0x68c], 0
    *(uint64_t*)((uint8_t*)surface0 + 0x68c) = 0;
    // 0xbc65b53: mov byte [rbx + 0x688], 0
    *(uint8_t*)((uint8_t*)surface0 + 0x688) = 0;

    // 0xbc65b5a: mov rcx, [rbp - 0x10]  → &ctx->semFrameConsumed2
    // 0xbc65b5e: call 0xebdbf20  ; event signal
    sub_ebdbf20(sem_frame_consumed2);
    // 0xbc65b64: mov rcx, [rbp - 0x18]  → &ctx->lock (saved earlier)
    // 0xbc65b68: call 0xebdbf20  ; event signal (release lock)
    sub_ebdbf20(lock_event);

    // 0xbc65b6e: mov eax, edi  → return frame_number
    // 0xbc65b70: add rsp, 0x48
    // pops and ret
    return frame_number;
}

// Registry entry
LIFT_FN(sub_bc65800, "sub_bc65800", 0xbc65800, sub_bc65800, nullptr);

} // namespace native::bgfx