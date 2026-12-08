// LIFT 0xe834330 size 0x1ee 1.26.62.01 sub_e834330
// CHUNK 0xE834330..0xE83451E
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e834330.h"


static_assert(sizeof(void*) == 8, "e834330 x64");

namespace native {

// sub_e834330 (0xe834330, size 0x1ee, 1.26.62.01): std::vector-like growth/append.
// this+0x00 data, this+0x10 size, this+0x18 capacity; elements are 2 bytes.
// New capacity = max(cap + cap/2, newSize | 7); the buffer comes from the allocator
// object at gameData(0x1233E1A8) through vtable slot [1] (mov rax,[rcx]; mov rax,[rax+8]),
// called with the real register arguments. Old contents are copied with sub_eec6ec0
// (memcpy) and the old buffer is released with sub_e935700.

#if 0
0xe8343e7  call qword ptr [0xF99FFA0]
0xe83441d  call qword ptr [0xF99FFA0]
0xe834433  call 0x9BC830
0xe83445b  call 0xEEC6EC0
0xe83446f  call 0xEEC6EC0
0xe8344a6  call 0xE935700
0xe8344b7  call 0xEEC6EC0
0xe8344cb  call 0xEEC6EC0
0xe8344ed  call 0x9BC830
0xe8344fa  call 0x75740
0xe8344ff  call 0x75720
0xe834517  call qword ptr [0xF9A8C78]
#endif

void* sub_e834330(void* self, std::size_t add, void* src, std::size_t count) {
    // 0xe834330..0xe834340: push r15/r14/r13/r12/rsi/rdi/rbp/rbx; sub rsp,0x38; mov rsi,rcx
    char* s = static_cast<char*>(self);
    // 0xe8344e7..0xe8344f5 / loc_e8344fa..0xe834504: overflow -> sub_75740 then sub_75720 then crash ([0xF9A8C78] + int3)
    auto crash = []() {
        using Fn = void (*)(void*, void*, void*, void*, void*);
        void* slot = native::gameData<void*>(0xF9A8C78);
        reinterpret_cast<Fn>(slot)(nullptr, nullptr, nullptr, nullptr, nullptr);
        __debugbreak(); // 0xe83451d int3
    };
    // 0xe834343..0xe83435a: r13 = size = [self+0x10]; if (0x7FFFFFFFFFFFFFFE - size < add) sub_75720 (only, -> loc_e8344ff)
    const std::size_t size = *reinterpret_cast<std::size_t*>(s + kVecSize);
    const std::size_t maxv = 0x7FFFFFFFFFFFFFFEULL;
    if (maxv - size < add) { sub_75720(0); crash(); } // 0xe834357..0xe83435a jb -> 0xe8344ff (sub_75720 only)
    // 0xe834360..0xe834370: r14 = newSize = add + size; if ((newSize | 7) > maxv) sub_75740 then sub_75720 (-> loc_e8344fa)
    const std::size_t newSize = add + size;
    const std::size_t newCap0 = newSize | 7;
    if (newCap0 > maxv) { sub_75740(0); sub_75720(0); crash(); } // 0xe83436d..0xe834370 ja -> 0xe8344fa
    // 0xe834376..0xe834386: rbx = cap = [self+0x18]; if (cap > maxv - cap/2) sub_75740 then sub_75720 (-> loc_e8344fa)
    const std::size_t cap = *reinterpret_cast<std::size_t*>(s + kVecCap);
    if (cap > maxv - (cap >> 1)) { sub_75740(0); sub_75720(0); crash(); } // 0xe834383..0xe834386 ja -> 0xe8344fa
    // 0xe83438c..0xe83439c: rbp = max(cap + cap/2, newSize | 7); rax = allocSize = rbp + 1; if (allocSize < 0) sub_75740 then sub_75720 (-> loc_e8344fa)
    std::size_t newCap = cap + (cap >> 1);
    if (newCap0 > newCap) newCap = newCap0; // 0xe834392 cmova
    const std::size_t allocSize = newCap + 1;
    if (static_cast<std::int64_t>(allocSize) < 0) { sub_75740(0); sub_75720(0); crash(); } // 0xe834399..0xe83439c js -> 0xe8344fa
    // 0xe8343a2..0xe8343a8: rdi = count (arg4); r9 = src (arg3); if (allocSize == 0) newData = 0
    void* newData = nullptr; // r15
    if (allocSize != 0) {
        // 0xe8343ae..0xe8343bd: r12 = 2*allocSize; [rsp+0x30] = src; if (allocSize < 0x800) small path
        std::size_t r12 = allocSize * 2;
        using AllocFn = void* (*)(void* obj, std::size_t size, void* r8, void* r9);
        if (allocSize >= 0x800) {
            // 0xe8343bf..0xe8343cc: if (allocSize >= 0x7FFFFFFFFFFFFFED) sub_75740 then sub_75720 (-> loc_e8344fa)
            if (allocSize >= 0x7FFFFFFFFFFFFFEDULL) { sub_75740(0); sub_75720(0); crash(); }
            // 0xe8343d2..0xe8343e4: r12 += 0x27; obj = gameData(0x1233E1A8); vt = *obj; fn = *(vt + 8)
            r12 += 0x27;
            void* obj = native::gameData<void*>(0x1233E1A8);
            void* vt = *reinterpret_cast<void**>(obj);
            AllocFn fn = reinterpret_cast<AllocFn>(*reinterpret_cast<void**>(reinterpret_cast<char*>(vt) + 8));
            // 0xe8343e7: call qword ptr [0xF99FFA0] -> fn(obj, r12, r8=src, r9=src); the value in RAX is the target
            void* ret = fn(obj, r12, src, src);
            // 0xe8343ed..0xe8343f0: if (!ret) sub_9bc830(r12) (0xe8344e7..0xe8344f5)
            if (!ret) { sub_9bc830(r12); }
            // 0xe8343f6..0xe834401: r15 = (ret + 0x27) & ~0x1F; [r15-8] = ret
            char* p = static_cast<char*>(ret) + 0x27;
            p = reinterpret_cast<char*>(reinterpret_cast<std::uintptr_t>(p) & ~static_cast<std::uintptr_t>(0x1F));
            *reinterpret_cast<void**>(p - 8) = ret;
            newData = p;
        } else {
            // 0xe83440c..0xe83441a: obj = gameData(0x1233E1A8); vt = *obj; fn = *(vt + 8)
            void* obj = native::gameData<void*>(0x1233E1A8);
            void* vt = *reinterpret_cast<void**>(obj);
            AllocFn fn = reinterpret_cast<AllocFn>(*reinterpret_cast<void**>(reinterpret_cast<char*>(vt) + 8));
            // 0xe83441d: call qword ptr [0xF99FFA0] -> fn(obj, r12, r8=src, r9=src)
            void* ret = fn(obj, r12, src, src);
            // 0xe834423..0xe83443d: if (!ret) sub_9bc830(r12); newData = ret (xor r15d on the fail fallthrough)
            if (!ret) { sub_9bc830(r12); }
            newData = ret;
        }
    }
    // 0xe834440..0xe834444: [self+0x10] = newSize; [self+0x18] = newCap
    *reinterpret_cast<std::size_t*>(s + kVecSize) = newSize;
    *reinterpret_cast<std::size_t*>(s + kVecCap) = newCap;
    // 0xe834448..0xe83444c: if (cap < 8) small (inline) copy path
    if (cap < 8) {
        // 0xe8344ad..0xe8344cb: sub_eec6ec0(newData, src, 2*count); sub_eec6ec0(newData + 2*count, self, 2*size+2)
        helpers::sub_eec6ec0(newData, src, count * 2);
        helpers::sub_eec6ec0(static_cast<char*>(newData) + count * 2, s, size * 2 + 2);
    } else {
        // 0xe83444e..0xe83446f: r14 = oldData = [self]; sub_eec6ec0(newData, src, 2*count); sub_eec6ec0(newData + 2*count, oldData, 2*size+2)
        void* oldData = *reinterpret_cast<void**>(s);
        helpers::sub_eec6ec0(newData, src, count * 2);
        helpers::sub_eec6ec0(static_cast<char*>(newData) + count * 2, oldData, size * 2 + 2);
        // 0xe834474..0xe8344a3: rdx = 2*cap+2; if (rdx < 0x1000) sub_e935700(oldData)
        const std::size_t freeSize = cap * 2 + 2;
        if (freeSize < 0x1000) {
            // small vector kept inline: nothing to free (data lives in the object)
        } else {
            // 0xe834485..0xe834494: rax = [oldData-8] = h; delta = (oldData-8) - h; if (delta >= 0x20) crash path
            void* h = *reinterpret_cast<void**>(static_cast<char*>(oldData) - 8);
            const std::uintptr_t delta = reinterpret_cast<std::uintptr_t>(oldData) - 8 - reinterpret_cast<std::uintptr_t>(h);
            if (delta >= 0x20) { // 0xe834494 jae -> 0xe834504
                // 0xe834504..0xe83451e: [rsp+0x20]=0; rcx=rdx=r8=r9=0; call [0xF9A8C78]; int3
                using Fn = void (*)(void*, void*, void*, void*, void*);
                void* slot = native::gameData<void*>(0xF9A8C78);
                reinterpret_cast<Fn>(slot)(nullptr, nullptr, nullptr, nullptr, nullptr);
                __debugbreak(); // 0xe83451d int3
            }
            // 0xe834496..0xe8344a6: sub_e935700(h, freeSize + 0x27)
            sub_e935700(reinterpret_cast<std::uint64_t>(h), static_cast<std::uint64_t>(freeSize + 0x27));
        }
    }
    // 0xe8344d0..0xe8344e6: [self] = newData; rax = self; add rsp,0x38; pops; ret
    *reinterpret_cast<void**>(s) = newData;
    return self;
}

LIFT_FN(sub_e834330, "sub_e834330", 0xe834330, sub_e834330, nullptr);

} // namespace native
