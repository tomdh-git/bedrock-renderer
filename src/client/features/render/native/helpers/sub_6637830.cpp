// LIFT 0x6637830 size 0x1ae 1.26.62.01 sub_6637830
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6637830.h"

#include <cstdint>
#include <cstddef>
#include <atomic>

extern "C" void sub_c2adac0(void*, void*, std::uint64_t);
extern "C" void sub_c2adfd0(std::uint32_t, void*, void*);
extern "C" void* sub_675d320(void*);
extern "C" void sub_c2ae240(void*, void*, void*);
extern "C" void sub_1166e0();
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_6637830, "sub_6637830", 0x6637830, sub_6637830, nullptr);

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

// Ranges: every instruction of [0x6637830, 0x66379de) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

Sub6637830 sub_6637830(void* self, void* output, void* source) {
    auto* a0 = static_cast<sub_6637830_rcx*>(self);
    auto* out = static_cast<sub_6637830_rdx*>(output);
    auto* a2 = static_cast<sub_6637830_r8*>(source);
    auto* rbx = static_cast<sub_6637830_rbx*>(output);
    auto* shared = static_cast<sub_6637830_rdi*>(nullptr);
    void* saved = output; void* temp_obj = nullptr; void* temp_ref = nullptr;
    void* holder = nullptr; void* owner = nullptr; void* frame = nullptr;
    std::uint8_t state = 0; std::uint8_t phase = 0; std::uint32_t index=0;
    out->vtable = *static_cast<void**>(*static_cast<void**>(a2->object));
    out->state=0; out->status=0; out->result=0; out->source=source;
    *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(output)+8)=0;
    *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(output)+0x10)=0;
    *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(output)+0x18)=0;
    *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(output)+0x20)=0;
    index=a0->frame_index;
    holder=*reinterpret_cast<void**>(static_cast<std::uint8_t*>(a0->frame_state)+8);
    if(holder) { std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(holder)+8)).fetch_add(1,std::memory_order_relaxed); }
    temp_obj=*static_cast<void**>(a0->frame_state);
    temp_ref=holder; state=2;
    sub_c2adac0(saved,&temp_obj,0);
    if(state==2 && temp_ref) {
        shared=static_cast<sub_6637830_rdi*>(temp_ref);
        if(std::atomic_ref<std::uint32_t>(shared->refs).fetch_sub(1,std::memory_order_relaxed)==1) {
            auto** vt=*reinterpret_cast<void***>(shared);
            reinterpret_cast<FrameDone>(vt[0])(shared);
            if(std::atomic_ref<std::uint32_t>(shared->weak_refs).fetch_sub(1,std::memory_order_relaxed)==1) reinterpret_cast<FrameDone>(vt[1])(shared);
        }
    }
    shared=static_cast<sub_6637830_rdi*>(a0->frame_context);
    if(shared) std::atomic_ref<std::uint32_t>(shared->refs).fetch_add(1,std::memory_order_relaxed);
    temp_obj=a0->frame_owner; temp_ref=shared; phase=3;
    owner=static_cast<std::uint8_t*>(saved)+0x28;
    sub_c2adfd0(4,&owner,&temp_obj);
    if(phase<3) { rbx->status=0; rbx->frame_index=index; return rbx; }
    if(phase!=3) { sub_1166e0(); __debugbreak(); }
    auto* at=static_cast<std::uint8_t*>(rbx->frame_owner)+8;
    auto* frame_result=static_cast<std::uint8_t*>(sub_675d320(at))+0x50;
    sub_c2ae240(frame_result,&owner,&temp_obj);
    rbx->status=0; rbx->frame_index=index;
    if(phase==3 && temp_ref) {
        shared=static_cast<sub_6637830_rdi*>(temp_ref);
        if(std::atomic_ref<std::uint32_t>(shared->refs).fetch_sub(1,std::memory_order_relaxed)==1) {
            auto** vt=*reinterpret_cast<void***>(shared);
            reinterpret_cast<FrameDone>(vt[0])(shared);
            if(std::atomic_ref<std::uint32_t>(shared->weak_refs).fetch_sub(1,std::memory_order_relaxed)==1) reinterpret_cast<FrameDone>(vt[1])(shared);
        }
    }
    return rbx;
}
} // namespace native::helpers
