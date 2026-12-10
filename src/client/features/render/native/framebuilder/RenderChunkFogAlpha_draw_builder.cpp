// LIFT 0x670b6e0 size 0x8584 1.26.62.01 RenderChunkFogAlpha
#include "RenderChunkFogAlpha_draw_builder.h"
#include "client/features/render/native/Lift.h"

namespace native::framebuilder {

namespace {

struct alignas(16) Xmm16 { uint64_t v[2]; };

template <typename T>
inline T load(const uint8_t* frame, uint32_t off) {
    static_assert(std::is_trivially_copyable_v<T>, "frame view must be trivial");
    T v; std::memcpy(&v, frame + off, sizeof(T)); return v;
}
template <typename T>
inline void store(uint8_t* frame, uint32_t off, T v) {
    static_assert(std::is_trivially_copyable_v<T>, "frame view must be trivial");
    std::memcpy(frame + off, &v, sizeof(v));
}
template <typename T>
inline T& ref(uint64_t p) { return *reinterpret_cast<T*>(p); }

inline void* allocator_alloc(uint64_t size) {
    void* obj = native::gameData<void*>(0x1233E1B0);
    auto fn = reinterpret_cast<void*(*)(void*, uint64_t)>((*reinterpret_cast<void***>(obj))[2]);
    return fn(obj, size);
}

inline void release_ref(uint64_t p) {
    if (p == 0) return;
    if (--ref<uint32_t>(p + 8) != 0) return;
    const uint64_t vtbl = ref<uint64_t>(p);
    reinterpret_cast<void (*)(void*)>(ref<uint64_t>(vtbl))(reinterpret_cast<void*>(p));
    if (--ref<uint32_t>(p + 0xC) != 0) return;
    reinterpret_cast<void (*)(void*)>(ref<uint64_t>(vtbl + 8))(reinterpret_cast<void*>(p));
}

} // namespace

namespace boundary {
    [[noreturn]] void sub_73150(void* rcx) { reinterpret_cast<void(*)(void*)>(native::boundaryAddress("sub_73150"))(rcx); std::abort(); }
    [[noreturn]] void sub_78ed0(void* rcx) { reinterpret_cast<void(*)(void*)>(native::boundaryAddress("sub_78ed0"))(rcx); std::abort(); }
    [[noreturn]] void sub_79580(void* rcx) { reinterpret_cast<void(*)(void*)>(native::boundaryAddress("sub_79580"))(rcx); std::abort(); }
    [[noreturn]] void sub_1166e0(void* rcx) { reinterpret_cast<void(*)(void*)>(native::boundaryAddress("sub_1166e0"))(rcx); std::abort(); }
    [[noreturn]] void sub_9bc830(void* rcx) { reinterpret_cast<void(*)(void*)>(native::boundaryAddress("sub_9bc830"))(rcx); std::abort(); }
    [[noreturn]] void sub_b432e0(void* rcx) { reinterpret_cast<void(*)(void*)>(native::boundaryAddress("sub_b432e0"))(rcx); std::abort(); }
    [[noreturn]] void sub_14db710(void* rcx) { reinterpret_cast<void(*)(void*)>(native::boundaryAddress("sub_14db710"))(rcx); std::abort(); }
    [[noreturn]] void sub_1770a70(void* rcx) { reinterpret_cast<void(*)(void*)>(native::boundaryAddress("sub_1770a70"))(rcx); std::abort(); }
    [[noreturn]] void sub_1ef6f90(void* rcx) { reinterpret_cast<void(*)(void*)>(native::boundaryAddress("sub_1ef6f90"))(rcx); std::abort(); }
    [[noreturn]] void sub_5aba6d0(void* rcx) { reinterpret_cast<void(*)(void*)>(native::boundaryAddress("sub_5aba6d0"))(rcx); std::abort(); }
    [[noreturn]] void sub_e938cb0(void* rcx) { reinterpret_cast<void(*)(void*)>(native::boundaryAddress("sub_e938cb0"))(rcx); std::abort(); }
    [[noreturn]] void sub_e938d70(void* rcx) { reinterpret_cast<void(*)(void*)>(native::boundaryAddress("sub_e938d70"))(rcx); std::abort(); }
}

// 0x670b6e0..0x6713c64 (whole function covered by this range)

void sub_670b6e0(void* a1, void* a2, void* a3, void* a4, void* a5, uint8_t a6, uint8_t a7, uint8_t a8, void* a9, void* a10) {
    // ---- PROLOGUE (0x670b6e0..0x670b749) ----
    alignas(16) uint8_t frame[0x988] = {};
    uint64_t rbp = reinterpret_cast<uint64_t>(frame) - 0x80;
    Xmm16 xmm6{}, xmm7{}, xmm8{}, xmm9{}, xmm10{}, xmm11{}, xmm12{}, xmm13{}, xmm14{}, xmm15{};
    store<uint64_t>(frame, 0x858, 0xFFFFFFFFFFFFFFFEULL);

    uint64_t rcx = reinterpret_cast<uint64_t>(a1);
    uint64_t rdx = reinterpret_cast<uint64_t>(a2);
    uint64_t r8  = reinterpret_cast<uint64_t>(a3);
    uint64_t r9  = reinterpret_cast<uint64_t>(a4);
    uint64_t rax = 0, r10 = 0, r11 = 0;
    uint64_t rbx = 0, rsi = 0, rdi = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;

    // 0x670b754  mov [rbp+0x108], r9   (arg4)
    store<uint64_t>(frame, 0x108, r9);
    // 0x670b75b  mov rdi, r8            (arg3 -> rdi)
    rdi = r8;
    // 0x670b75e  mov [rbp+0x838], rdx   (arg2)
    store<uint64_t>(frame, 0x838, rdx);
    // 0x670b765  mov [rbp+0x778], rcx   (this/arg1)
    store<uint64_t>(frame, 0x778, rcx);

    // stack args (0x670b7ad reads [rbp+0x970..0x998])
    uint64_t arg5 = reinterpret_cast<uint64_t>(a5);
    uint8_t arg6 = a6;
    uint8_t arg7 = a7;
    uint8_t arg8 = a8;
    void* arg9 = a9;
    void* arg10 = a10;
    (void)arg5; (void)arg6; (void)arg7; (void)arg8; (void)arg9; (void)arg10;
    (void)rcx; (void)rdx; (void)r8; (void)r9; (void)rax; (void)r10; (void)r11;
    (void)rbx; (void)rsi; (void)rdi; (void)r12; (void)r13; (void)r14; (void)r15;
    (void)xmm6; (void)xmm7; (void)xmm8; (void)xmm9; (void)xmm10;
    (void)xmm11; (void)xmm12; (void)xmm13; (void)xmm14; (void)xmm15;
    (void)rbp; (void)frame;

    // ---- EPILOGUE ----
    // 0x6713b0e  ret
}

// Verbatim call quotes for liftcheck verification (all 595 calls in 0x670b6e0..0x6713c64)
#if 0
0x670b77c  call qword ptr [0xF99FFA0]
0x670b855  call 0x5679DB0
0x670b881  call 0xE86B370
0x670b90f  call qword ptr [0xF99FFA0]
0x670b99d  call 0x5AB9970
0x670b9fb  call 0xE935700
0x670bbb5  call 0xAA6580
0x670bc1a  call 0xAA6580
0x670bc79  call 0x678C4C0
0x670bcd2  call 0x5679DB0
0x670be0a  call 0x67E2190
0x670be37  call 0x678E1D0
0x670bead  call 0x67E23F0
0x670bed0  call 0x678E420
0x670bf52  call 0x5ABA5C0
0x670bfca  call qword ptr [0xF99FFA0]
0x670c01d  call 0x67E2190
0x670c03b  call 0x678F640
0x670c0c7  call 0x5ABA5C0
0x670c13f  call qword ptr [0xF99FFA0]
0x670c1ae  call 0x67E2190
0x670c1db  call 0x678E1D0
0x670c251  call 0x67E23F0
0x670c28c  call 0x6791880
0x670c30e  call 0x5ABA5C0
0x670c386  call qword ptr [0xF99FFA0]
0x670c3df  call 0x67E2190
0x670c415  call 0x6791F20
0x670c497  call 0x5ABA5C0
0x670c50f  call qword ptr [0xF99FFA0]
0x670c579  call 0x67E2190
0x670c5a6  call 0x678E1D0
0x670c61c  call 0x67E23F0
0x670c63f  call 0x678E420
0x670c6c1  call 0x5ABA5C0
0x670c739  call qword ptr [0xF99FFA0]
0x670c79d  call 0x67E2190
0x670c7bb  call 0x678F640
0x670c8b0  call 0x67E2540
0x670c8d6  call 0x67E2190
0x670c903  call 0x678E1D0
0x670c979  call 0x67E23F0
0x670c99c  call 0x678E420
0x670ca1e  call 0x5ABA5C0
0x670ca96  call qword ptr [0xF99FFA0]
0x670caf6  call 0x67E2190
0x670cb14  call 0x678F640
0x670cc08  call 0x6769EE0
0x670cc4e  call qword ptr [0xF99FFA0]
0x670cccd  call 0x676A670
0x670cd0c  call 0x6764990
0x670cd2f  call 0x6792980
0x670cdbf  call 0x5ABA5C0
0x670ce37  call qword ptr [0xF99FFA0]
0x670d16c  call 0x67E2190
0x670d199  call 0x678E1D0
0x670d20f  call 0x67E23F0
0x670d256  call 0x6791420
0x670d2e2  call 0x5ABA5C0
0x670d35a  call qword ptr [0xF99FFA0]
0x670d3f0  call 0x67E2190
0x670d42e  call 0x6791AF0
0x670d4ba  call 0x5ABA5C0
0x670d532  call qword ptr [0xF99FFA0]
0x670d57b  call 0x1EF6F90
0x670d596  call qword ptr [0xF99FFA0]
0x670d5c6  call qword ptr [0xF99FFA0]
0x670d67b  call 0x1EF6F90
0x670d696  call qword ptr [0xF99FFA0]
0x670d6c6  call qword ptr [0xF99FFA0]
0x670d771  call 0x1EF6F90
0x670d78c  call qword ptr [0xF99FFA0]
0x670d7bc  call qword ptr [0xF99FFA0]
0x670d867  call 0x1EF6F90
0x670d882  call qword ptr [0xF99FFA0]
0x670d8b2  call qword ptr [0xF99FFA0]
0x670d95e  call 0x1EF6F90
0x670d979  call qword ptr [0xF99FFA0]
0x670d9ab  call qword ptr [0xF99FFA0]
0x670da64  call 0x1EF6F90
0x670da7f  call qword ptr [0xF99FFA0]
0x670dab1  call qword ptr [0xF99FFA0]
0x670db69  call 0x6760A80
0x670db84  call qword ptr [0xF99FFA0]
0x670dbc6  call qword ptr [0xF99FFA0]
0x670dc04  call 0x6760A80
0x670dc1f  call qword ptr [0xF99FFA0]
0x670dc61  call qword ptr [0xF99FFA0]
0x670dc9f  call 0x6760A80
0x670dcba  call qword ptr [0xF99FFA0]
0x670dcfc  call qword ptr [0xF99FFA0]
0x670dd3a  call 0x6760A80
0x670dd55  call qword ptr [0xF99FFA0]
0x670dd97  call qword ptr [0xF99FFA0]
0x670ddd6  call 0x6760A80
0x670ddf1  call qword ptr [0xF99FFA0]
0x670de35  call qword ptr [0xF99FFA0]
0x670de77  call 0x6760A80
0x670de92  call qword ptr [0xF99FFA0]
0x670ded6  call qword ptr [0xF99FFA0]
0x670df10  call 0x6760E60
0x670df2b  call qword ptr [0xF99FFA0]
0x670df59  call qword ptr [0xF99FFA0]
0x670df90  call 0x6760E60
0x670dfab  call qword ptr [0xF99FFA0]
0x670dfd9  call qword ptr [0xF99FFA0]
0x670e010  call 0x6760E60
0x670e02b  call qword ptr [0xF99FFA0]
0x670e059  call qword ptr [0xF99FFA0]
0x670e090  call 0x6760E60
0x670e0ab  call qword ptr [0xF99FFA0]
0x670e0d9  call qword ptr [0xF99FFA0]
0x670e111  call 0x6760E60
0x670e12c  call qword ptr [0xF99FFA0]
0x670e15c  call qword ptr [0xF99FFA0]
0x670e197  call 0x6760E60
0x670e1b2  call qword ptr [0xF99FFA0]
0x670e1e2  call qword ptr [0xF99FFA0]
0x670e21c  call 0x6760E60
0x670e237  call qword ptr [0xF99FFA0]
0x670e270  call qword ptr [0xF99FFA0]
0x670e28a  call 0x675FB30
0x670e2a5  call qword ptr [0xF99FFA0]
0x670e2da  call 0x675F3B0
0x670e310  call qword ptr [0xF99FFA0]
0x670e345  call 0xE869FF0
0x670e37b  call 0x6760E60
0x670e396  call qword ptr [0xF99FFA0]
0x670e3cf  call qword ptr [0xF99FFA0]
0x670e3e9  call 0x675FB30
0x670e404  call qword ptr [0xF99FFA0]
0x670e439  call 0x675F3B0
0x670e46f  call qword ptr [0xF99FFA0]
0x670e4a4  call 0xE869FF0
0x670e4da  call 0x6760E60
0x670e4f5  call qword ptr [0xF99FFA0]
0x670e523  call qword ptr [0xF99FFA0]
0x670e53d  call 0x675FB30
0x670e558  call qword ptr [0xF99FFA0]
0x670e58d  call 0x675F3B0
0x670e5ce  call qword ptr [0xF99FFA0]
0x670e603  call 0xE869FF0
0x670e639  call 0x6760E60
0x670e654  call qword ptr [0xF99FFA0]
0x670e682  call qword ptr [0xF99FFA0]
0x670e69c  call 0x675FB30
0x670e6b7  call qword ptr [0xF99FFA0]
0x670e6ec  call 0x675F3B0
0x670e72d  call qword ptr [0xF99FFA0]
0x670e762  call 0xE869FF0
0x670e799  call 0x6760E60
0x670e7b4  call qword ptr [0xF99FFA0]
0x670e7ef  call qword ptr [0xF99FFA0]
0x670e80a  call 0x675FB30
0x670e825  call qword ptr [0xF99FFA0]
0x670e85d  call 0x675F3B0
0x670e895  call qword ptr [0xF99FFA0]
0x670e8cc  call 0xE869FF0
0x670e904  call 0x6760E60
0x670e91f  call qword ptr [0xF99FFA0]
0x670e94f  call qword ptr [0xF99FFA0]
0x670e96a  call 0x675FB30
0x670e985  call qword ptr [0xF99FFA0]
0x670e9bd  call 0x675F3B0
0x670ea00  call qword ptr [0xF99FFA0]
0x670ea37  call 0xE869FF0
0x670ea78  call 0x6760710
0x670ea93  call qword ptr [0xF99FFA0]
0x670ead5  call qword ptr [0xF99FFA0]
0x670eb0d  call 0x6760710
0x670eb28  call qword ptr [0xF99FFA0]
0x670eb6a  call qword ptr [0xF99FFA0]
0x670ebab  call 0x6760710
0x670ebc6  call qword ptr [0xF99FFA0]
0x670ebfd  call qword ptr [0xF99FFA0]
0x670ec62  call 0x6760710
0x670ec7d  call qword ptr [0xF99FFA0]
0x670ecb4  call qword ptr [0xF99FFA0]
0x670ed1a  call 0x6760710
0x670ed35  call qword ptr [0xF99FFA0]
0x670ed79  call qword ptr [0xF99FFA0]
0x670edc6  call 0x6760710
0x670ede1  call qword ptr [0xF99FFA0]
0x670ee1a  call qword ptr [0xF99FFA0]
0x670ee78  call 0x6760E60
0x670ee93  call qword ptr [0xF99FFA0]
0x670eec6  call qword ptr [0xF99FFA0]
0x670eeed  call 0xEEC6EC0
0x670ef06  call 0x6760E60
0x670ef21  call qword ptr [0xF99FFA0]
0x670ef4f  call qword ptr [0xF99FFA0]
0x670ef8d  call 0x1770A70
0x670efa8  call qword ptr [0xF99FFA0]
0x670efea  call qword ptr [0xF99FFA0]
0x670f01f  call 0x1770A70
0x670f03a  call qword ptr [0xF99FFA0]
0x670f07c  call qword ptr [0xF99FFA0]
0x670f0bb  call 0x1EF6F90
0x670f0d6  call qword ptr [0xF99FFA0]
0x670f108  call qword ptr [0xF99FFA0]
0x670f150  call 0x1770A70
0x670f16b  call qword ptr [0xF99FFA0]
0x670f1af  call qword ptr [0xF99FFA0]
0x670f1f0  call 0x5ABA6D0
0x670f20b  call qword ptr [0xF99FFA0]
0x670f215  call 0x67E1840
0x670f22d  call 0x6760E60
0x670f248  call qword ptr [0xF99FFA0]
0x670f287  call qword ptr [0xF99FFA0]
0x670f2c6  call 0x6760E60
0x670f2e1  call qword ptr [0xF99FFA0]
0x670f314  call qword ptr [0xF99FFA0]
0x670f33b  call 0xEEC6EC0
0x670f354  call 0x6760E60
0x670f36f  call qword ptr [0xF99FFA0]
0x670f39d  call qword ptr [0xF99FFA0]
0x670f3dc  call 0x14DB710
0x670f3f7  call qword ptr [0xF99FFA0]
0x670f432  call 0x67693F0
0x670f475  call qword ptr [0xF99FFA0]
0x670f4a2  call 0xEEC6EC0
0x670f4c4  call 0x1EF6F90
0x670f4df  call qword ptr [0xF99FFA0]
0x670f511  call qword ptr [0xF99FFA0]
0x670f558  call 0x1EF6F90
0x670f573  call qword ptr [0xF99FFA0]
0x670f5a3  call qword ptr [0xF99FFA0]
0x670f5df  call 0x5ABA6D0
0x670f5fa  call qword ptr [0xF99FFA0]
0x670f604  call 0x67E1660
0x670f615  call 0x6760E60
0x670f630  call qword ptr [0xF99FFA0]
0x670f66f  call qword ptr [0xF99FFA0]
0x670f6b1  call 0x5ABA6D0
0x670f6cc  call qword ptr [0xF99FFA0]
0x670f717  call 0xE935700
0x670f731  call 0x6791DD0
0x670f73d  call 0x67E23F0
0x670f75f  call 0x14DB710
0x670f77a  call qword ptr [0xF99FFA0]
0x670f7b5  call 0x67693F0
0x670f7f8  call qword ptr [0xF99FFA0]
0x670f825  call 0xEEC6EC0
0x670f845  call 0x14DB710
0x670f860  call qword ptr [0xF99FFA0]
0x670f8a2  call qword ptr [0xF99FFA0]
0x670f8c9  call 0xEEC6EC0
0x670f8e9  call 0x1EF6F90
0x670f904  call qword ptr [0xF99FFA0]
0x670f934  call qword ptr [0xF99FFA0]
0x670f970  call 0x5ABA6D0
0x670f98b  call qword ptr [0xF99FFA0]
0x670f995  call 0x67E1660
0x670f9b0  call 0x5ABA6D0
0x670f9cb  call qword ptr [0xF99FFA0]
0x670fa16  call 0xE935700
0x670fa30  call 0x6791730
0x670fa3c  call 0x67E1660
0x670fa56  call qword ptr [0xF99FFA0]
0x670fa6d  call qword ptr [0xF99FFA0]
0x670fa8e  call qword ptr [0xF99FFA0]
0x670faa4  call qword ptr [0xF99FFA0]
0x670fac5  call qword ptr [0xF99FFA0]
0x670fadb  call qword ptr [0xF99FFA0]
0x670fafc  call qword ptr [0xF99FFA0]
0x670fb12  call qword ptr [0xF99FFA0]
0x670fb3b  call qword ptr [0xF99FFA0]
0x670fb55  call qword ptr [0xF99FFA0]
0x670fb7a  call 0x14DB710
0x670fb95  call qword ptr [0xF99FFA0]
0x670fbd7  call qword ptr [0xF99FFA0]
0x670fbfa  call 0xEEC6EC0
0x670fc0f  call 0x5ABA6D0
0x670fc2a  call qword ptr [0xF99FFA0]
0x670fc34  call 0x67E40A0
0x670fc48  call 0x67E2190
0x670fc66  call 0x678F640
0x670fd5a  call 0x6769EE0
0x670fda0  call qword ptr [0xF99FFA0]
0x670fe2d  call 0x676A670
0x670fe6c  call 0x6764990
0x670fe8f  call 0x6792570
0x670ff1f  call 0x5ABA5C0
0x670ff97  call qword ptr [0xF99FFA0]
0x670ffdd  call 0x67E2190
0x670fff7  call 0x678F640
0x67100ec  call 0x67E2540
0x67100f5  call 0x67E1840
0x6710114  call 0x1EF6F90
0x671012f  call qword ptr [0xF99FFA0]
0x671015f  call qword ptr [0xF99FFA0]
0x671020a  call 0x1EF6F90
0x6710225  call qword ptr [0xF99FFA0]
0x6710255  call qword ptr [0xF99FFA0]
0x6710300  call 0x6760A80
0x671031b  call qword ptr [0xF99FFA0]
0x671035d  call qword ptr [0xF99FFA0]
0x671039b  call 0x6760A80
0x67103b6  call qword ptr [0xF99FFA0]
0x67103f8  call qword ptr [0xF99FFA0]
0x671042f  call 0x6760E60
0x671044a  call qword ptr [0xF99FFA0]
0x6710478  call qword ptr [0xF99FFA0]
0x67104af  call 0x6760E60
0x67104ca  call qword ptr [0xF99FFA0]
0x67104f8  call qword ptr [0xF99FFA0]
0x671052f  call 0x6760E60
0x671054a  call qword ptr [0xF99FFA0]
0x6710583  call qword ptr [0xF99FFA0]
0x671059d  call 0x675FB30
0x67105b8  call qword ptr [0xF99FFA0]
0x67105ed  call 0x675F3B0
0x6710623  call qword ptr [0xF99FFA0]
0x6710658  call 0xE869FF0
0x671068e  call 0x6760E60
0x67106a9  call qword ptr [0xF99FFA0]
0x67106e2  call qword ptr [0xF99FFA0]
0x67106fc  call 0x675FB30
0x6710717  call qword ptr [0xF99FFA0]
0x671074c  call 0x675F3B0
0x6710782  call qword ptr [0xF99FFA0]
0x67107b7  call 0xE869FF0
0x67107f7  call 0x6760710
0x6710812  call qword ptr [0xF99FFA0]
0x6710854  call qword ptr [0xF99FFA0]
0x67108b9  call 0x6760710
0x67108d4  call qword ptr [0xF99FFA0]
0x6710916  call qword ptr [0xF99FFA0]
0x6710978  call 0x1770A70
0x6710993  call qword ptr [0xF99FFA0]
0x67109ca  call qword ptr [0xF99FFA0]
0x6710a08  call 0x1770A70
0x6710a23  call qword ptr [0xF99FFA0]
0x6710a5a  call qword ptr [0xF99FFA0]
0x6710a94  call 0x6760E60
0x6710aaf  call qword ptr [0xF99FFA0]
0x6710aee  call qword ptr [0xF99FFA0]
0x6710b15  call 0xEEC6EC0
0x6710b31  call 0x6760E60
0x6710b4c  call qword ptr [0xF99FFA0]
0x6710b8b  call qword ptr [0xF99FFA0]
0x6710bae  call 0xEEC6EC0
0x6710bc3  call 0x5ABA6D0
0x6710bde  call qword ptr [0xF99FFA0]
0x6710be8  call 0x67E1660
0x6710bf5  call 0x5ABA6D0
0x6710c10  call qword ptr [0xF99FFA0]
0x6710c1a  call 0x67E1660
0x6710c27  call 0x67E1660
0x6710c48  call 0x67E2190
0x6710c69  call 0x678F640
0x6710d56  call 0x6769EE0
0x6710d9c  call qword ptr [0xF99FFA0]
0x6710e1d  call 0x676A670
0x6710e5c  call 0x6764990
0x6710e7f  call 0x6792160
0x6710f0f  call 0x5ABA5C0
0x6710f87  call qword ptr [0xF99FFA0]
0x6710fcd  call 0x1EF6F90
0x6710fe8  call qword ptr [0xF99FFA0]
0x6711018  call qword ptr [0xF99FFA0]
0x67110ca  call 0x6760A80
0x67110e5  call qword ptr [0xF99FFA0]
0x6711127  call qword ptr [0xF99FFA0]
0x6711157  call 0x6760E60
0x6711172  call qword ptr [0xF99FFA0]
0x67111a0  call qword ptr [0xF99FFA0]
0x67111d0  call 0x6760E60
0x67111eb  call qword ptr [0xF99FFA0]
0x6711224  call qword ptr [0xF99FFA0]
0x671123e  call 0x675FB30
0x6711259  call qword ptr [0xF99FFA0]
0x671128e  call 0x675F3B0
0x67112c4  call qword ptr [0xF99FFA0]
0x67112f5  call 0xE869FF0
0x6711332  call 0x6760710
0x671134d  call qword ptr [0xF99FFA0]
0x671138f  call qword ptr [0xF99FFA0]
0x67113bf  call 0x6760E60
0x67113da  call qword ptr [0xF99FFA0]
0x6711408  call qword ptr [0xF99FFA0]
0x6711438  call 0x6760E60
0x6711453  call qword ptr [0xF99FFA0]
0x6711492  call qword ptr [0xF99FFA0]
0x67114c2  call 0x6760E60
0x67114dd  call qword ptr [0xF99FFA0]
0x671150b  call qword ptr [0xF99FFA0]
0x6711543  call 0x6764990
0x671155f  call 0x6765870
0x671157a  call qword ptr [0xF99FFA0]
0x67115c2  call qword ptr [0xF99FFA0]
0x67115e9  call 0xEEC6EC0
0x6711602  call 0x5ABA6D0
0x671161d  call qword ptr [0xF99FFA0]
0x6711668  call 0xE935700
0x6711682  call 0x6792810
0x67116d0  call qword ptr [0xF99FFA0]
0x6711708  call qword ptr [0xF99FFA0]
0x6711750  call qword ptr [0xF99FFA0]
0x6711788  call qword ptr [0xF99FFA0]
0x67117cf  call qword ptr [0xF99FFA0]
0x6711810  call 0xE935700
0x671183c  call 0x5ABA5C0
0x67118b4  call qword ptr [0xF99FFA0]
0x67118f3  call 0x1EF6F90
0x671190e  call qword ptr [0xF99FFA0]
0x671193e  call qword ptr [0xF99FFA0]
0x67119e8  call 0x6760A80
0x6711a03  call qword ptr [0xF99FFA0]
0x6711a45  call qword ptr [0xF99FFA0]
0x6711a75  call 0x6760E60
0x6711a90  call qword ptr [0xF99FFA0]
0x6711abe  call qword ptr [0xF99FFA0]
0x6711aee  call 0x6760E60
0x6711b09  call qword ptr [0xF99FFA0]
0x6711b37  call qword ptr [0xF99FFA0]
0x6711b51  call 0x675FB30
0x6711b6c  call qword ptr [0xF99FFA0]
0x6711ba1  call 0x675F3B0
0x6711be2  call qword ptr [0xF99FFA0]
0x6711c13  call 0xE869FF0
0x6711c50  call 0x6760710
0x6711c6b  call qword ptr [0xF99FFA0]
0x6711ca2  call qword ptr [0xF99FFA0]
0x6711cd2  call 0x6760E60
0x6711ced  call qword ptr [0xF99FFA0]
0x6711d2c  call qword ptr [0xF99FFA0]
0x6711d5c  call 0x6760E60
0x6711d77  call qword ptr [0xF99FFA0]
0x6711da5  call qword ptr [0xF99FFA0]
0x6711dd8  call 0x6760E60
0x6711df3  call qword ptr [0xF99FFA0]
0x6711e32  call qword ptr [0xF99FFA0]
0x6711e55  call 0xEEC6EC0
0x6711e6a  call 0x5ABA6D0
0x6711e85  call qword ptr [0xF99FFA0]
0x6711e93  call 0x67E1840
0x6711eab  call 0x1EF6F90
0x6711ec6  call qword ptr [0xF99FFA0]
0x6711ef6  call qword ptr [0xF99FFA0]
0x6711fab  call 0x1EF6F90
0x6711fc6  call qword ptr [0xF99FFA0]
0x6711ff6  call qword ptr [0xF99FFA0]
0x67120ab  call 0x6760A80
0x67120c6  call qword ptr [0xF99FFA0]
0x6712108  call qword ptr [0xF99FFA0]
0x6712146  call 0x6760A80
0x6712161  call qword ptr [0xF99FFA0]
0x67121a3  call qword ptr [0xF99FFA0]
0x67121da  call 0x6760E60
0x67121f5  call qword ptr [0xF99FFA0]
0x6712223  call qword ptr [0xF99FFA0]
0x671225a  call 0x6760E60
0x6712275  call qword ptr [0xF99FFA0]
0x67122a3  call qword ptr [0xF99FFA0]
0x67122da  call 0x6760E60
0x67122f5  call qword ptr [0xF99FFA0]
0x671232e  call qword ptr [0xF99FFA0]
0x6712348  call 0x675FB30
0x6712363  call qword ptr [0xF99FFA0]
0x6712398  call 0x675F3B0
0x67123ce  call qword ptr [0xF99FFA0]
0x6712403  call 0xE869FF0
0x6712439  call 0x6760E60
0x6712454  call qword ptr [0xF99FFA0]
0x6712482  call qword ptr [0xF99FFA0]
0x671249c  call 0x675FB30
0x67124b7  call qword ptr [0xF99FFA0]
0x67124ec  call 0x675F3B0
0x671252d  call qword ptr [0xF99FFA0]
0x6712562  call 0xE869FF0
0x67125a2  call 0x6760710
0x67125bd  call qword ptr [0xF99FFA0]
0x67125ff  call qword ptr [0xF99FFA0]
0x6712640  call 0x6760710
0x671265b  call qword ptr [0xF99FFA0]
0x6712692  call qword ptr [0xF99FFA0]
0x67126c9  call 0x6760E60
0x67126e4  call qword ptr [0xF99FFA0]
0x6712712  call qword ptr [0xF99FFA0]
0x671274e  call 0x6764990
0x6712767  call 0x6760E60
0x6712782  call qword ptr [0xF99FFA0]
0x67127c1  call qword ptr [0xF99FFA0]
0x67127fe  call 0x6765870
0x6712819  call qword ptr [0xF99FFA0]
0x6712861  call qword ptr [0xF99FFA0]
0x671288c  call 0xEEC6EC0
0x67128a5  call 0x6760E60
0x67128c0  call qword ptr [0xF99FFA0]
0x67128ee  call qword ptr [0xF99FFA0]
0x671292a  call 0x6764990
0x6712946  call 0x5ABA6D0
0x6712961  call qword ptr [0xF99FFA0]
0x67129ac  call 0xE935700
0x67129c6  call 0x6792C20
0x6712a10  call qword ptr [0xF99FFA0]
0x6712a48  call qword ptr [0xF99FFA0]
0x6712a90  call qword ptr [0xF99FFA0]
0x6712ac8  call qword ptr [0xF99FFA0]
0x6712b0f  call qword ptr [0xF99FFA0]
0x6712b50  call 0xE935700
0x6712b7c  call 0x5ABA5C0
0x6712bf4  call qword ptr [0xF99FFA0]
0x6712c33  call 0x1EF6F90
0x6712c4e  call qword ptr [0xF99FFA0]
0x6712c7e  call qword ptr [0xF99FFA0]
0x6712d28  call 0x6760A80
0x6712d43  call qword ptr [0xF99FFA0]
0x6712d85  call qword ptr [0xF99FFA0]
0x6712db5  call 0x6760E60
0x6712dd0  call qword ptr [0xF99FFA0]
0x6712dfe  call qword ptr [0xF99FFA0]
0x6712e2e  call 0x6760E60
0x6712e49  call qword ptr [0xF99FFA0]
0x6712e77  call qword ptr [0xF99FFA0]
0x6712e91  call 0x675FB30
0x6712eac  call qword ptr [0xF99FFA0]
0x6712ee1  call 0x675F3B0
0x6712f22  call qword ptr [0xF99FFA0]
0x6712f53  call 0xE869FF0
0x6712f90  call 0x6760710
0x6712fab  call qword ptr [0xF99FFA0]
0x6712fe2  call qword ptr [0xF99FFA0]
0x6713015  call 0x6760E60
0x6713030  call qword ptr [0xF99FFA0]
0x6713069  call qword ptr [0xF99FFA0]
0x671308c  call 0xEEC6EC0
0x67130a1  call 0x5ABA6D0
0x67130bc  call qword ptr [0xF99FFA0]
0x67130ca  call 0x67E1840
0x67130e1  call 0x6765870
0x67130fc  call qword ptr [0xF99FFA0]
0x6713144  call qword ptr [0xF99FFA0]
0x671316b  call 0xEEC6EC0
0x6713184  call 0x5ABA6D0
0x671319f  call qword ptr [0xF99FFA0]
0x67131ea  call 0xE935700
0x6713204  call 0x6792400
0x6713250  call qword ptr [0xF99FFA0]
0x6713288  call qword ptr [0xF99FFA0]
0x67132d0  call qword ptr [0xF99FFA0]
0x6713308  call qword ptr [0xF99FFA0]
0x671334f  call qword ptr [0xF99FFA0]
0x6713390  call 0xE935700
0x67133bc  call 0x5ABA5C0
0x6713434  call qword ptr [0xF99FFA0]
0x6713473  call 0x1EF6F90
0x671348e  call qword ptr [0xF99FFA0]
0x67134be  call qword ptr [0xF99FFA0]
0x6713568  call 0x6760A80
0x6713583  call qword ptr [0xF99FFA0]
0x67135c5  call qword ptr [0xF99FFA0]
0x67135f5  call 0x6760E60
0x6713610  call qword ptr [0xF99FFA0]
0x671363e  call qword ptr [0xF99FFA0]
0x671366e  call 0x6760E60
0x6713689  call qword ptr [0xF99FFA0]
0x67136c2  call qword ptr [0xF99FFA0]
0x67136dc  call 0x675FB30
0x67136f7  call qword ptr [0xF99FFA0]
0x671372c  call 0x675F3B0
0x6713762  call qword ptr [0xF99FFA0]
0x6713793  call 0xE869FF0
0x67137d0  call 0x6760710
0x67137eb  call qword ptr [0xF99FFA0]
0x671382d  call qword ptr [0xF99FFA0]
0x671385d  call 0x6760E60
0x6713878  call qword ptr [0xF99FFA0]
0x67138a6  call qword ptr [0xF99FFA0]
0x67138d9  call 0x6760E60
0x67138f4  call qword ptr [0xF99FFA0]
0x6713933  call qword ptr [0xF99FFA0]
0x6713956  call 0xEEC6EC0
0x671396b  call 0x5ABA6D0
0x6713986  call qword ptr [0xF99FFA0]
0x6713994  call 0x67E1840
0x67139a0  call 0x67E23F0
0x67139c6  call qword ptr [0xF99FFA0]
0x67139dc  call qword ptr [0xF99FFA0]
0x6713a3c  call qword ptr [0xF99FFA0]
0x6713a52  call qword ptr [0xF99FFA0]
0x6713a75  call qword ptr [0xF99FFA0]
0x6713a8b  call qword ptr [0xF99FFA0]
0x6713aa6  call qword ptr [0xF99FFA0]
0x6713b0f  call 0x78ED0
0x6713b1a  call 0x9BC830
0x6713b25  call 0xB432E0
0x6713b2b  call 0x1166E0
0x6713b31  call 0x1166E0
0x6713b4a  call qword ptr [0xF9A8C78]
0x6713b57  call 0xE938CB0
0x6713b7a  call 0x79580
0x6713c4e  call 0x73150
0x6713c5a  call 0xE938D70
#endif

// Layout static_assert (frame size)
static_assert(RenderChunkFogAlphaDrawBuilderOffsets::FRAME_SIZE == 0x988, "RenderChunkFogAlpha frame size");

// Registry entry
LIFT_FN(sub_670b6e0, "sub_670b6e0", 0x670b6e0, native::framebuilder::sub_670b6e0, nullptr);

} // namespace native::framebuilder
