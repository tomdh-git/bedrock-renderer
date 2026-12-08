// LIFT 0x6637830 size 0x1ae 1.26.62.01 sub_6637830
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6637830.h"

#include <cstdint>
#include <cstddef>
#include <atomic>

// Callee native symbols (lifted headers provide the argument types).
#include "client/features/render/native/helpers/sub_c2adac0.h"
#include "client/features/render/native/helpers/sub_c2adfd0.h"
#include "client/features/render/native/helpers/sub_675d320.h"
#include "client/features/render/native/helpers/sub_c2ae240.h"

// 0x1166e0 is a CRT boundary callee (dead path: phase is always 3).
extern "C" void sub_1166e0();

// Verbatim call instructions from the disassembly of [0x6637830, 0x66379de) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66378b8  call 0xC2ADAC0
0x66378dc  call qword ptr [0xF99FFA0]
0x66378f2  call qword ptr [0xF99FFA0]
0x6637940  call 0xC2ADFD0
0x663796f  call 0x675D320
0x6637984  call 0xC2AE240
0x66379b9  call qword ptr [0xF99FFA0]
0x66379cf  call qword ptr [0xF99FFA0]
0x66379d7  call 0x1166E0
#endif

namespace native::helpers {

// Stack handle passed by address to sub_c2adac0 / sub_c2adfd0:
//   [rbp-0x30] void* obj   ; [rbp-0x28] void* count
struct Handle {
    void* obj;
    void* count;
};

static_assert(offsetof(sub_6637830_rdx, state) == 0x38, "output state offset");

LIFT_FN(sub_6637830, "sub_6637830", 0x6637830, sub_6637830, nullptr);

Sub6637830 sub_6637830(void* self, void* output, void* source) {
    // a0 = rcx = self ; a1 = rdx = output ; a2 = r8 = source
    // 0x6637830..0x6637876: prologue + output object init
    auto* a0 = static_cast<sub_6637830_rcx*>(self);
    auto* out = static_cast<sub_6637830_rdx*>(output);
    auto* a2 = static_cast<sub_6637830_r8*>(source);

    // 0x663784b  mov rax,[r8]              ; R a2+0x0
    // 0x663784e  mov rax,[rax]             ; R *(a2+0x0)+0x0
    // 0x6637851  mov [rdx],rax             ; W a1+0x0  (out->vtable)
    out->vtable = *reinterpret_cast<void**>(a2->object);

    // 0x6637854  mov byte ptr [rdx+0x38],0 ; W a1+0x38
    // 0x6637858  mov dword ptr [rdx+0x40],0; W a1+0x40
    // 0x663785f  mov qword ptr [rdx+0x48],0; W a1+0x48
    out->state = 0;
    out->status = 0;
    out->result = 0;

    // 0x6637867  xorps xmm0,xmm0
    // 0x663786a  movups [rdx+8],xmm0       ; W a1+0x8  (16 bytes: [0x08,0x17])
    // 0x663786e  movups [rdx+0x18],xmm0    ; W a1+0x18 (16 bytes: [0x18,0x27])
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(output) + 8) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(output) + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(output) + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(output) + 0x20) = 0;

    // 0x6637872  mov [rdx+0x50],r8         ; W a1+0x50  (out->source = source)
    out->source = source;

    // 0x6637876  mov rax,[rcx+8]           ; R a0+0x8  (a0->ref_counted_object)
    // 0x663787a  mov r9d,[rax+4]           ; R *(a0+0x8)+0x4
    void* refcounted_object = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(a0) + 8);
    std::uint32_t r9_value = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(refcounted_object) + 4);

    // 0x663787e  mov rax,[rcx+0x30]        ; R a0+0x30  (a0->frame_state)
    void* frame_state = a0->frame_state;

    // 0x6637886  mov rcx,[rax+8]           ; R *(a0+0x30)+0x8  (holder)
    // 0x663788a  test rcx,rcx
    // 0x663788d  je short 0x6637899
    // 0x663788f  lock inc dword ptr [rcx+8]; W *(*(a0+0x30)+0x8)+0x8  (holder->refs++)
    // 0x6637893  mov rcx,[rax+8]           ; R *(a0+0x30)+0x8  (reload)
    void* holder = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(frame_state) + 8);
    if (holder) {
        std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(holder) + 8))
            .fetch_add(1, std::memory_order_relaxed);
    }

    // 0x6637899  xor ecx,ecx             ; holder == 0 ? 0 : holder
    // 0x663789b  mov rax,[rax]           ; R *(a0+0x30)+0x0  (frame_state object)
    // 0x663789e  mov [rbp-0x30],rax        ; handle.obj = frame_state->obj
    // 0x66378a2  mov [rbp-0x28],rcx        ; handle.count = holder
    // 0x66378a6  mov byte ptr [rbp-0x18],2 ; local state = 2
    void* frame_state_obj = *reinterpret_cast<void**>(frame_state);

    Handle handle;
    handle.obj = frame_state_obj;
    handle.count = holder;

    std::uint8_t state = 2;

    // 0x66378aa  lea rdx,[rbp-0x30]        ; rdx = &handle
    // 0x66378ae  mov [rbp-8],r10           ; saved = output
    // 0x66378b2  mov rcx,r10               ; rcx = output
    // 0x66378b5  xor r8d,r8d               ; r8d = 0
    // 0x66378b8  call 0xC2ADAC0            ; sub_c2adac0(output, &handle, tag=0, extra=r9_value)
    void* saved = output;
    sub_c2adac0(saved, &handle, 0, static_cast<std::uint64_t>(r9_value));

    // 0x66378be  cmp byte ptr [rbp-0x18],2 ; if (state == 2)
    // 0x66378c2  jne short 0x66378f8
    if (state == 2) {
        // 0x66378c4  mov rdi,[rbp-0x28]    ; rdi = holder
        // 0x66378c8  test rdi,rdi
        // 0x66378cb  je short 0x66378f8  ; if (!holder) skip release
        if (holder) {
            auto* shared = static_cast<sub_6637830_rdi*>(holder);
            // 0x66378cd  lock dec dword ptr [rdi+8]      ; --shared->refs
            // 0x66378d1  jne short 0x66378f8           ; if refs != 0 skip destroy
            if (std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(shared) + 8))
                    .fetch_sub(1, std::memory_order_relaxed) == 1) {
                // 0x66378d3  mov rax,[rdi]          ; R [rdi] (vtable)
                // 0x66378d6  mov rax,[rax]          ; R *(rdi)+0  (vtable[0])
                // 0x66378d9  mov rcx,rdi
                // 0x66378dc  call qword ptr [0xF99FFA0]; vtable[0](shared)
                auto** vt0 = reinterpret_cast<void**>(shared->vtable);
                reinterpret_cast<FrameDone>(vt0[0])(shared);
                // 0x66378e2  lock dec dword ptr [rdi+0xC] ; --shared->weak_refs
                // 0x66378e6  jne short 0x66378f8
                if (std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(shared) + 0xC))
                        .fetch_sub(1, std::memory_order_relaxed) == 1) {
                    // 0x66378e8  mov rax,[rdi]          ; R [rdi]
                    // 0x66378eb  mov rax,[rax+8]      ; R *(rdi)+8  (vtable[1])
                    // 0x66378ef  mov rcx,rdi
                    // 0x66378f2  call qword ptr [0xF99FFA0]; vtable[1](shared)
                    auto** vt1 = reinterpret_cast<void**>(shared->vtable);
                    reinterpret_cast<FrameDone>(vt1[1])(shared);
                }
            }
        }
    }

    // 0x66378f8  mov edi,[rsi+0x24]        ; index = a0->frame_index  (rsi==rcx==a0)
    std::uint32_t index = a0->frame_index;
    // rdi = frame_index (zero-extended) from here on; used as out->result below

    // 0x66378fb  xorps xmm0,xmm0
    // 0x66378fe  movaps [rbp-0x30],xmm0    ; clear handle.obj
    handle.obj = nullptr;

    // 0x6637902  mov rax,[rsi+0x50]        ; rax = a0->frame_context
    // 0x6637906  test rax,rax
    // 0x6637909  je short 0x6637915
    // 0x663790b  lock inc dword ptr [rax+8]; W *(*(a0+0x50)+0x8)+0x8  (frame_context->refs++)
    // 0x663790f  mov rax,[rsi+0x50]
    void* frame_context = a0->frame_context;
    if (frame_context) {
        std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(frame_context) + 8))
            .fetch_add(1, std::memory_order_relaxed);
    }

    // 0x6637917  mov rbx,[rbp-8]           ; rbx = output (already in saved)
    // 0x663791b  mov rcx,[rsi+0x48]        ; rcx = a0->frame_owner
    // 0x663791f  mov [rbp-0x30],rcx        ; handle.obj = owner
    // 0x6637923  mov [rbp-0x28],rax        ; handle.count = frame_context
    // 0x6637927  mov byte ptr [rbp-0x20],3 ; local phase = 3
    void* owner = a0->frame_owner;
    handle.obj = owner;
    handle.count = frame_context;
    std::uint8_t phase = 3;

    // 0x663792b  lea rax,[rbx+0x28]        ; rax = output+0x28
    // 0x663792f  mov [rbp-0x40],rax        ; slot = output+0x28
    void* slot = reinterpret_cast<std::uint8_t*>(output) + 0x28;

    // 0x6637933  lea rdx,[rbp-0x40]        ; rdx = &slot
    // 0x6637937  lea r8,[rbp-0x30]         ; r8 = &handle
    // 0x663793b  mov ecx,4                 ; ecx = 4
    // 0x6637940  call 0xC2ADFD0            ; sub_c2adfd0(4, &slot, &handle, r9)
    sub_c2adfd0(4,
                reinterpret_cast<SmartPointerContainer*>(&slot),
                reinterpret_cast<SourceData*>(&handle),
                nullptr);

    // 0x6637945  movzx eax,byte ptr [rbp-0x20] ; eax = phase
    // 0x6637949  cmp eax,3
    // 0x663794c  jae short 0x6637965     ; if (phase >= 3) goto 6637965
    if (phase < 3) {
        // 0x663794e  mov dword ptr [rbx+0x40],0  ; output+0x40 = 0  (out->status)
        // 0x6637955  mov [rbx+0x48],rdi          ; output+0x48 = frame_index (rdi=index)
        out->status = 0;
        out->result = static_cast<std::uint64_t>(index);
        return saved;
    }

    // 0x6637965  jne short 0x66379d7     ; if (phase != 3) goto sub_1166e0 path
    if (phase != 3) {
        // 0x66379d7  call 0x1166E0         ; sub_1166e0()  (dead path, phase==3)
        sub_1166e0();
        return saved;
    }

    // 0x6637967  mov rcx,[rbx+0x50]        ; rcx = output+0x50 = source (out->source)
    // 0x663796b  add rcx,8                 ; rcx = source+8
    // 0x663796f  call 0x675D320            ; sub_675d320(source+8) -> rax
    // 0x6637975  add rax,0x50              ; rax += 0x50
    void* frame_result = reinterpret_cast<std::uint8_t*>(
        sub_675d320(reinterpret_cast<std::uint8_t*>(source) + 8)) + 0x50;

    // 0x6637979  lea rdx,[rbp-0x40]        ; rdx = &slot
    // 0x663797d  lea r8,[rbp-0x30]         ; r8 = &handle
    // 0x6637981  mov rcx,rax               ; rcx = frame_result
    // 0x6637984  call 0xC2AE240            ; sub_c2ae240(frame_result, &slot, &handle)
    sub_c2ae240(frame_result, reinterpret_cast<void*>(&slot), reinterpret_cast<void*>(&handle));

    // 0x663798a  movzx eax,byte ptr [rbp-0x20] ; eax = phase
    // 0x663798e  mov rbx,[rbp-8]           ; rbx = output
    // 0x6637992  mov dword ptr [rbx+0x40],0 ; output+0x40 = 0  (out->status)
    // 0x6637999  mov [rbx+0x48],rdi        ; output+0x48 = frame_index (rdi=index)
    out->status = 0;
    out->result = static_cast<std::uint64_t>(index);

    // 0x663799d  cmp al,3
    // 0x663799f  jne short 0x6637959     ; if (phase != 3) return
    if (phase == 3) {
        // 0x66379a1  mov rsi,[rbp-0x28]    ; rsi = handle.count = frame_context
        // 0x66379a5  test rsi,rsi
        // 0x66379a8  je short 0x6637959
        if (frame_context) {
            auto* shared = static_cast<sub_6637830_rdi*>(frame_context);
            // 0x66379aa  lock dec dword ptr [rsi+8] ; --shared->refs
            // 0x66379ae  jne short 0x6637959
            if (std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(shared) + 8))
                    .fetch_sub(1, std::memory_order_relaxed) == 1) {
                // 0x66379b0  mov rax,[rsi]          ; R [rsi]
                // 0x66379b3  mov rax,[rax]          ; R *(rsi)+0  (vtable[0])
                // 0x66379b6  mov rcx,rsi
                // 0x66379b9  call qword ptr [0xF99FFA0]; vtable[0](shared)
                auto** vt0 = reinterpret_cast<void**>(shared->vtable);
                reinterpret_cast<FrameDone>(vt0[0])(shared);
                // 0x66379bf  lock dec dword ptr [rsi+0xC] ; --shared->weak_refs
                // 0x66379c3  jne short 0x6637959
                if (std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(shared) + 0xC))
                        .fetch_sub(1, std::memory_order_relaxed) == 1) {
                    // 0x66379c5  mov rax,[rsi]          ; R [rsi]
                    // 0x66379c8  mov rax,[rax+8]      ; R *(rsi)+8  (vtable[1])
                    // 0x66379cc  mov rcx,rsi
                    // 0x66379cf  call qword ptr [0xF99FFA0]; vtable[1](shared)
                    auto** vt1 = reinterpret_cast<void**>(shared->vtable);
                    reinterpret_cast<FrameDone>(vt1[1])(shared);
                }
            }
        }
    }

    // 0x6637959  mov rax,rbx ; ret
    return saved;
}

} // namespace native::helpers
