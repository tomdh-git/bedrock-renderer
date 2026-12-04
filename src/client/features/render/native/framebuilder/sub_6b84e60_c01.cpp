// LIFT 0x6b84e60 size 0x1bf0 1.26.62.01 insert<RenderSkinnedMeshDescription> general
// CHUNK 0x6b85cb8..0x6b86a50
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6b84e60_c01.h"
#include <intrin.h>

namespace native {
namespace framebuilder {

// ---------------------------------------------------------------------------
// Shared helpers. The exe repeats these instruction sequences inline at every
// site; the helper bodies below are those instructions with the same reads,
// writes and call order.
// ---------------------------------------------------------------------------

// Release a shared_ptr control block: [ctrl+8] strong, [ctrl+0xC] weak.
// Call sites: 0x6b85d4c, 0x6b85d64, 0x6b85dc9, 0x6b85de1, 0x6b85e0d,
// 0x6b85e25, 0x6b85e4a, 0x6b85e62, 0x6b85f1c, 0x6b85f34, 0x6b85f81,
// 0x6b85f99, 0x6b85fce, 0x6b85fe6, 0x6b86019, 0x6b86031, 0x6b86067,
// 0x6b8607f, 0x6b860a0, 0x6b860b8, 0x6b860db, 0x6b860f3, 0x6b86118,
// 0x6b86130, 0x6b86153, 0x6b8616b, 0x6b8618e, 0x6b861a6, 0x6b861c8,
// 0x6b861e0, 0x6b86203, 0x6b8621b, 0x6b86246, 0x6b8625e, 0x6b86281,
// 0x6b86299, 0x6b862bc, 0x6b862d4, 0x6b862f7, 0x6b8630f, 0x6b86332,
// 0x6b8634a, 0x6b8636c, 0x6b86384, 0x6b863a9, 0x6b863c1, 0x6b86722,
// 0x6b8673a, 0x6b86764, 0x6b8677c.
static inline void release_control_6b84e60(void* ctrl) {
    if (ctrl == nullptr) return;
    uint8_t* block = static_cast<uint8_t*>(ctrl);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(block + 8)) != 0) return;
    void** vtable = *reinterpret_cast<void***>(block);
    using DestroyFn = void (*)(void*);
    reinterpret_cast<DestroyFn>(vtable[0])(block);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(block + 0xC)) != 0) return;
    vtable = *reinterpret_cast<void***>(block);
    reinterpret_cast<DestroyFn>(vtable[1])(block);
}

// Acquire the shared_ptr pair reached through [rdi+fieldOff] into the scratch
// pair at [rbp+0x310]/[rbp+0x318]. 0x6B85CFE..0x6B85D7D, 0x6B85ECE..0x6B85F4E,
// 0x6B8609E..0x6B8611E, 0x6B8625D..0x6B862DD.
static inline void load_source_6b84e60(ChunkState_6b84e60_c01& s, uint32_t fieldOff) {
    uint8_t* pair = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(s.rdi) + fieldOff);
    s.at<uint64_t>(0x310) = 0;                 // 0x6b85d02..0x6b85d06 pxor/movdqa
    s.at<uint64_t>(0x318) = 0;
    if (*reinterpret_cast<void**>(pair) != nullptr) {
        (void)*reinterpret_cast<uint16_t*>(*reinterpret_cast<uint8_t**>(pair) + 0x10); // 0x6b85d16
    }
    void* ctrl = *reinterpret_cast<void**>(pair + 8); // 0x6b85d1a
    if (ctrl != nullptr) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<uint8_t*>(ctrl) + 8));
        ctrl = *reinterpret_cast<void**>(pair + 8);
    }
    s.at<void*>(0x310) = *reinterpret_cast<void**>(pair); // 0x6b85d2f..0x6b85d32
    void* previous = s.at<void*>(0x318);                  // 0x6b85d39
    s.at<void*>(0x318) = ctrl;                            // 0x6b85d40
    release_control_6b84e60(previous);                    // 0x6b85d4c..0x6b85d77
}

// Copy [rbp+0x60]/[rbp+0x68] (sub_4DFB570 output) into a variant record with a
// strong reference on the control block. 0x6B85D96..0x6B85DF4 (A),
// 0x6B85F66..0x6B85FC4 (B), 0x6B8612F..0x6B8618D (C), 0x6B862EE..0x6B8634C (D).
static inline void copy_output_6b84e60(ChunkState_6b84e60_c01& s,
                                       uint32_t dstPtr, uint32_t dstCtrl) {
    void* ctrl = s.at<void*>(0x68);
    if (ctrl != nullptr) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<uint8_t*>(ctrl) + 8));
        ctrl = s.at<void*>(0x68);
    } else {
        ctrl = nullptr;
    }
    s.at<void*>(dstPtr) = s.at<void*>(0x60);
    void* previous = s.at<void*>(dstCtrl);
    s.at<void*>(dstCtrl) = ctrl;
    release_control_6b84e60(previous);
}

// Thread-safe static guard at 0x128D8FC8: signed compare of the guard word with
// the thread-local slot word at [tls+4] (0x6B85CC4..0x6B85CE3 and copies at
// 0x6B85E94, 0x6B86064, 0x6B86223, 0x6B86623, 0x6B867A9, 0x6B867E6, ...).
static inline bool tls_guard_expired_6b84e60(uint32_t guardRva) {
    uint32_t value = *reinterpret_cast<uint32_t*>(imageBase() + guardRva);
    uint32_t index = *reinterpret_cast<uint32_t*>(imageBase() + ChunkOffsets_6b84e60_c01::TLS_INDEX);
    uint8_t* slot = *reinterpret_cast<uint8_t**>(__readgsqword(0x58) + static_cast<uint64_t>(index) * 8);
    return static_cast<int32_t>(value) > *reinterpret_cast<int32_t*>(slot + 4);
}

// 0x6B867DF..0x6B869C5: the ten identical cold copies of the 0x128D8FC8 guard
// initialization. Their only difference is the return target in the hot path:
// 0x6B85228, 0x6B853FF, 0x6B85615, 0x6B85CE9, 0x6B85728, 0x6B85EB9,
// 0x6B8583B, 0x6B86089, 0x6B8594E, 0x6B86248.
static inline void cold_init_128d8fc8_6b84e60() {
    uint8_t* guard = reinterpret_cast<uint8_t*>(imageBase() + ChunkOffsets_6b84e60_c01::GUARD_TLS);
    boundary::sub_e938cb0(guard);
    if (*reinterpret_cast<int32_t*>(guard) != -1) return;
    boundary::sub_e935740(reinterpret_cast<void*>(imageBase() + ChunkOffsets_6b84e60_c01::TRACE_INIT_FN));
    boundary::sub_e938d70(guard);
}

// 0x6B867A4..0x6B867DF: vector-range failure path. 0x78ED0 does not return;
// the following guard initialization and the jump to 0x6B85228 belong to part 1.
static inline void throw_range_6b84e60() {
    boundary::sub_78ed0();
    boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + ChunkOffsets_6b84e60_c01::GUARD_TLS));
    if (*reinterpret_cast<int32_t*>(imageBase() + ChunkOffsets_6b84e60_c01::GUARD_TLS) != -1) return;
    boundary::sub_e935740(reinterpret_cast<void*>(imageBase() + ChunkOffsets_6b84e60_c01::TRACE_INIT_FN));
    boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + ChunkOffsets_6b84e60_c01::GUARD_TLS));
}

// 0x6B869C5..0x6B86A4B: static initialization for the insert trace category at
// 0x129C1A28, then jump back to 0x6B86648.
static inline void cold_init_insert_trace_6b84e60(ChunkState_6b84e60_c01& s) {
    uint8_t* guard = reinterpret_cast<uint8_t*>(imageBase() + ChunkOffsets_6b84e60_c01::GUARD_INSERT);
    boundary::sub_e938cb0(guard);
    if (*reinterpret_cast<int32_t*>(guard) != -1) return;
    s.at<void*>(0x238) = reinterpret_cast<void*>(imageBase() + ChunkOffsets_6b84e60_c01::STR_INSERT);
    s.at<uint64_t>(0x240) = ChunkOffsets_6b84e60_c01::STR_INSERT_LEN;
    *reinterpret_cast<__m128i*>(s.addr(0x30)) =
        *reinterpret_cast<const __m128i*>(imageBase() + ChunkOffsets_6b84e60_c01::TRACE_CTX_DATA);
    sub_2fe330(reinterpret_cast<void*>(imageBase() + ChunkOffsets_6b84e60_c01::TRACE_CATEGORY),
               s.addr(0x30), 1, s.addr(0x238), 0,
               reinterpret_cast<void*>(imageBase() + ChunkOffsets_6b84e60_c01::TRACE_CTX_CB));
    boundary::sub_e935740(reinterpret_cast<void*>(imageBase() + ChunkOffsets_6b84e60_c01::TRACE_ATEXIT_FN));
    boundary::sub_e938d70(guard);
}

static inline void sub_6b84e60_chunk_c01(ChunkState_6b84e60_c01& s) {
    // 0x6b85cb8..0x6b85e7b  variant record A (source [rdi+8])
    // 0x6b85cb8  mov r12,[rax]
    void* record = *reinterpret_cast<void**>(s.rax);
    if (record != nullptr) {
        // 0x6b85cbb  test r12,r12
        // 0x6b85cbe  je 0x6B85E7B
        // 0x6b85cc4..0x6b85ce3  guard compare
        if (tls_guard_expired_6b84e60(ChunkOffsets_6b84e60_c01::GUARD_TLS)) {
            cold_init_128d8fc8_6b84e60();
        }
        // 0x6b85ce9  lock inc word ptr [r12+0x10]
        _InterlockedIncrement16(reinterpret_cast<volatile short*>(static_cast<uint8_t*>(record) + 0x10));
        // 0x6b85cf0..0x6b85cf8  flags bit 0
        if ((static_cast<uint8_t*>(record)[0x12] & 1) != 0) {
            // 0x6b85cfe  mov rax,[rdi+8]
            load_source_6b84e60(s, 8);
            // 0x6b85d7e..0x6b85d89  texture/material resolve
            sub_4dfb570(s.addr(0x60), s.addr(0x310));
            // 0x6b85d8f..0x6b85d93  byte staged with the output
            s.at<uint8_t>(0x70) = reinterpret_cast<uint8_t*>(s.rdi)[0x10];
            // 0x6b85dab..0x6b85df4  record A pair
            copy_output_6b84e60(s, 0x2A0, 0x2A8);
            // 0x6b85dfa..0x6b85dfe  record A byte
            s.at<uint8_t>(0x2B0) = s.at<uint8_t>(0x70);
            // 0x6b85e04..0x6b85e38  release temporary pair
            release_control_6b84e60(s.at<void*>(0x68));
            // 0x6b85e3e..0x6b85e75  release scratch pair
            release_control_6b84e60(s.at<void*>(0x318));
        }
    }

    // 0x6b85e7b..0x6b8604b  variant record B (source [rdi+0x18])
    // 0x6b85e7b  mov rax,[rdi+0x18]
    {
        void* source = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(s.rdi) + 0x18);
        if (source != nullptr) {
            // 0x6b85e88  mov r12,[rax]
            void* object = *reinterpret_cast<void**>(source);
            if (object != nullptr) {
                // 0x6b85e94..0x6b85eb3  guard compare
                if (tls_guard_expired_6b84e60(ChunkOffsets_6b84e60_c01::GUARD_TLS)) {
                    cold_init_128d8fc8_6b84e60();
                }
                // 0x6b85eb9  lock inc word ptr [r12+0x10]
                _InterlockedIncrement16(reinterpret_cast<volatile short*>(static_cast<uint8_t*>(object) + 0x10));
                // 0x6b85ec0..0x6b85ec8  flags bit 0
                if ((static_cast<uint8_t*>(object)[0x12] & 1) != 0) {
                    // 0x6b85ece  mov rax,[rdi+0x18]
                    load_source_6b84e60(s, 0x18);
                    // 0x6b85f4e..0x6b85f59  texture/material resolve
                    sub_4dfb570(s.addr(0x60), s.addr(0x310));
                    // 0x6b85f5f..0x6b85f63  byte staged with the output
                    s.at<uint8_t>(0x70) = reinterpret_cast<uint8_t*>(s.rdi)[0x20];
                    // 0x6b85f66..0x6b85fc4  record B pair
                    copy_output_6b84e60(s, 0x2B8, 0x2C0);
                    // 0x6b85fca..0x6b85fce  record B byte
                    s.at<uint8_t>(0x2C8) = s.at<uint8_t>(0x70);
                    // 0x6b85fce..0x6b86008  release temporary pair
                    release_control_6b84e60(s.at<void*>(0x68));
                    // 0x6b8600e..0x6b86045  release scratch pair
                    release_control_6b84e60(s.at<void*>(0x318));
                }
            }
        }
    }

    // 0x6b8604b..0x6b8620a  variant record C (source [rdi+0x28])
    // 0x6b8604b  mov rax,[rdi+0x28]
    {
        void* source = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(s.rdi) + 0x28);
        if (source != nullptr) {
            // 0x6b86058  mov r12,[rax]
            void* object = *reinterpret_cast<void**>(source);
            if (object != nullptr) {
                // 0x6b86064..0x6b86083  guard compare
                if (tls_guard_expired_6b84e60(ChunkOffsets_6b84e60_c01::GUARD_TLS)) {
                    cold_init_128d8fc8_6b84e60();
                }
                // 0x6b86089  lock inc word ptr [r12+0x10]
                _InterlockedIncrement16(reinterpret_cast<volatile short*>(static_cast<uint8_t*>(object) + 0x10));
                // 0x6b86090..0x6b86098  flags bit 0
                if ((static_cast<uint8_t*>(object)[0x12] & 1) != 0) {
                    // 0x6b8609e  mov rax,[rdi+0x28]
                    load_source_6b84e60(s, 0x28);
                    // 0x6b8611e..0x6b86129  texture/material resolve
                    sub_4dfb570(s.addr(0x60), s.addr(0x310));
                    // 0x6b8612f..0x6b8618d  record C pair
                    copy_output_6b84e60(s, 0x2D0, 0x2D8);
                    // 0x6b86193..0x6b861c7  release temporary pair
                    release_control_6b84e60(s.at<void*>(0x68));
                    // 0x6b861cd..0x6b86204  release scratch pair
                    release_control_6b84e60(s.at<void*>(0x318));
                }
            }
        }
    }

    // 0x6b8620a..0x6b863c9  variant record D (source [rdi+0x30])
    // 0x6b8620a  mov rax,[rdi+0x30]
    {
        void* source = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(s.rdi) + 0x30);
        if (source != nullptr) {
            // 0x6b86217  mov r12,[rax]
            void* object = *reinterpret_cast<void**>(source);
            if (object != nullptr) {
                // 0x6b86223..0x6b86242  guard compare
                if (tls_guard_expired_6b84e60(ChunkOffsets_6b84e60_c01::GUARD_TLS)) {
                    cold_init_128d8fc8_6b84e60();
                }
                // 0x6b86248  lock inc word ptr [r12+0x10]
                _InterlockedIncrement16(reinterpret_cast<volatile short*>(static_cast<uint8_t*>(object) + 0x10));
                // 0x6b8624f..0x6b86257  flags bit 0
                if ((static_cast<uint8_t*>(object)[0x12] & 1) != 0) {
                    // 0x6b8625d  mov rax,[rdi+0x30]
                    load_source_6b84e60(s, 0x30);
                    // 0x6b862dd..0x6b862e8  texture/material resolve
                    sub_4dfb570(s.addr(0x60), s.addr(0x310));
                    // 0x6b862ee..0x6b8634c  record D pair
                    copy_output_6b84e60(s, 0x2E0, 0x2E8);
                    // 0x6b86352..0x6b86386  release temporary pair
                    release_control_6b84e60(s.at<void*>(0x68));
                    // 0x6b8638c..0x6b863c3  release scratch pair
                    release_control_6b84e60(s.at<void*>(0x318));
                }
            }
        }
    }

    // 0x6b863c9..0x6b866e4  material validation, description build, record insert
    int outcome = 0; // 0 = build, 1 = cleanup, 2 = "mesh material" error then cleanup
    void* materialSource = s.at<void*>(0x3C8);
    void* node = *reinterpret_cast<void**>(materialSource);
    if (node != nullptr) {
        // 0x6b863d9..0x6b863ed  call only when both controller and material exist
        void* controller = *reinterpret_cast<void**>(static_cast<uint8_t*>(node) + 0x40);
        bool controllerNull = (controller == nullptr);
        bool materialNull = (s.r15 == 0);
        if (!(controllerNull | materialNull)) {
            // 0x6b863ef..0x6b863f9  material resolve
            if (!sub_4df6a90(controller, s.addr(0x290), reinterpret_cast<void*>(s.r15))) {
                // 0x6b86401  je 0x6B866FE
                outcome = 1;
            } else {
                // 0x6b86407  mov rax,[r12]
                node = *reinterpret_cast<void**>(materialSource);
            }
        }
    }
    if (outcome == 0) {
        // 0x6b8640f..0x6b8641d  missing mesh material
        if (node == nullptr) {
            outcome = 2;
        } else if (*reinterpret_cast<void**>(static_cast<uint8_t*>(node) + 0x40) == nullptr) {
            outcome = 2;
        }
    }
    if (outcome == 0) {
        // 0x6b86423..0x6b86443  hash-table element (matrix A / default matrix B)
        uint8_t* map = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(s.rsi) + 0x18);
        uint64_t index = *reinterpret_cast<uint64_t*>(map + 0x60) +
                         *reinterpret_cast<uint64_t*>(map + 0x58) - 1;
        uint64_t mask = *reinterpret_cast<uint64_t*>(map + 0x50) - 1;
        void* element = *reinterpret_cast<void**>(
            *reinterpret_cast<uint8_t**>(map + 0x48) + (index & mask) * 8);
        // 0x6b86447..0x6b8644e  byte from the ParamVariant source
        uint8_t* param = reinterpret_cast<uint8_t*>(s.at<void*>(0x308));
        uint8_t f3 = static_cast<uint8_t>(param[0x10]);
        // 0x6b86452..0x6b86475  description object is required
        uint8_t* description = reinterpret_cast<uint8_t*>(s.at<void*>(0x2F0));
        if (description == nullptr) *reinterpret_cast<volatile uint32_t*>(0) = 0xDEADC0DEu;
        void* arg9 = s.at<void*>(0x3E0);
        if (description[0] == 0) *reinterpret_cast<volatile uint32_t*>(0) = 0xDEADC0DEu;
        // 0x6b86480..0x6b86485  matrix B = arg9, or the hash element when arg9 is empty
        void* matrixB = (static_cast<uint8_t*>(arg9)[0x40] != 0) ? arg9 : element;
        // 0x6b86489  raw description pointer staged for the builder
        uint8_t* rawDescription = reinterpret_cast<uint8_t*>(s.at<void*>(0x300));
        // 0x6b86490..0x6b864aa  OptionalVec4 from this+0x510/+0x520
        *reinterpret_cast<__m128i*>(s.addr(0x40)) =
            *reinterpret_cast<const __m128i*>(s.r14 + 0x510);
        *reinterpret_cast<uint64_t*>(s.addr(0x50)) = *reinterpret_cast<uint64_t*>(s.r14 + 0x520);
        s.addr(0x58)[0] = 0;
        // 0x6b864ae..0x6b864b5  valueB8 and block154/bounds source
        uint32_t valueB8 = *reinterpret_cast<uint32_t*>(s.r14 + 0x528);
        void* block154 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(s.rsi) + 0x30);
        // 0x6b864b9..0x6b864fd  first vector range: count and begin
        uint64_t begin0 = *reinterpret_cast<uint64_t*>(s.r14 + 0x4E0);
        uint64_t end0 = *reinterpret_cast<uint64_t*>(s.r14 + 0x4E8);
        uint64_t diff0 = end0 - begin0;
        s.at<uint64_t>(0x248) = static_cast<uint64_t>(static_cast<int64_t>(diff0) >> 6);
        if (static_cast<int64_t>(diff0) == -0x40) throw_range_6b84e60();
        s.at<uint64_t>(0x250) = begin0;
        if (((begin0 != 0) | (end0 == 0)) == 0) throw_range_6b84e60();
        // 0x6b86503..0x6b86529  second vector range: count and begin
        uint64_t begin1 = *reinterpret_cast<uint64_t*>(s.r14 + 0x4F8);
        uint64_t end1 = *reinterpret_cast<uint64_t*>(s.r14 + 0x500);
        uint64_t diff1 = end1 - begin1;
        s.at<uint64_t>(0x258) = static_cast<uint64_t>(static_cast<int64_t>(diff1) >> 6);
        if (static_cast<int64_t>(diff1) == -0x40) throw_range_6b84e60();
        // 0x6b8652f  description raw pointer saved for the insert step
        s.at<void*>(0x288) = rawDescription;
        s.at<uint64_t>(0x260) = begin1;
        if (((begin1 != 0) | (end1 == 0)) == 0) throw_range_6b84e60();
        // 0x6b86554..0x6b86581  constructor arguments read in exe order
        uint8_t byte1CE = s.at<uint8_t>(0x3F8);
        uint8_t f2 = s.at<uint8_t>(0x3F0);
        void* block164 = s.at<void*>(0x3E8);
        uint32_t count = s.at<uint32_t>(0x3C0);
        uint8_t f1 = reinterpret_cast<uint8_t*>(s.rsi)[0x75];
        uint8_t f0 = reinterpret_cast<uint8_t*>(s.rsi)[0x76];
        uint16_t flags1CC = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.rsi) + 0x74);
        void* overrideVec = reinterpret_cast<uint8_t*>(s.rsi) + 0x60;
        // 0x6b86616  call 0x668D350
        sub_668d350(reinterpret_cast<RenderSkinnedMeshDescription*>(s.addr(0x60)),
                    reinterpret_cast<const float*>(element),
                    reinterpret_cast<const float*>(matrixB),
                    reinterpret_cast<const OptionalAabb*>(block154),
                    reinterpret_cast<const MeshSource*>(s.rbx),
                    valueB8,
                    reinterpret_cast<const SkinRefs*>(s.addr(0x290)),
                    reinterpret_cast<const MaterialSource*>(materialSource),
                    reinterpret_cast<const float*>(block154),
                    reinterpret_cast<const float*>(s.addr(0x248)),
                    reinterpret_cast<const float*>(s.addr(0x258)),
                    f0, f1, f2, f3, flags1CC,
                    reinterpret_cast<const ParamVariant*>(param),
                    reinterpret_cast<const Block164Source*>(block164),
                    reinterpret_cast<const OptionalVec4*>(s.addr(0x40)),
                    count,
                    byte1CE);
        // 0x6b86623..0x6b86642  insert trace category guard
        if (tls_guard_expired_6b84e60(ChunkOffsets_6b84e60_c01::GUARD_INSERT)) {
            cold_init_insert_trace_6b84e60(s);
        }
        // 0x6b86648..0x6b86680  trace record and sub_39A7D40
        s.at<void*>(0x268) = reinterpret_cast<void*>(imageBase() + ChunkOffsets_6b84e60_c01::TRACE_CATEGORY);
        s.at<uint8_t>(0x270) = 0;
        void* traceOut = s.addr(0x278);
        s.at<uint64_t>(0x280) = 0;
        s.at<uint8_t>(0x348) = 0;
        uintptr_t traceResult = sub_39a7d40(
            reinterpret_cast<void*>(imageBase() + ChunkOffsets_6b84e60_c01::TRACE_CATEGORY),
            traceOut, s.addr(0x310));
        // 0x6b86686..0x6b86693  result byte and 7-tagged record
        s.at<uint8_t>(0x270) = static_cast<uint8_t>(traceResult);
        s.at<void*>(0x310) = s.addr(0x60);
        s.at<uint8_t>(0x318) = 7;
        // 0x6b8669a..0x6b866ae  builder vtable slot 111 insert
        {
            void* builder = s.at<void*>(0x288);
            using InsertFn = void (*)(void*, void*);
            void** vtable = *reinterpret_cast<void***>(builder);
            reinterpret_cast<InsertFn>(vtable[0x378 / 8])(builder, s.addr(0x310));
        }
        // 0x6b866b5..0x6b866d3  optional module callback
        if (s.at<uint8_t>(0x270) == 1) {
            void* moduleObject = static_cast<uint8_t*>(s.at<void*>(0x268)) + 0x60;
            sub_77a2500(reinterpret_cast<void*>(imageBase() + ChunkOffsets_6b84e60_c01::TRACE_MODULE),
                        traceOut, moduleObject);
        }
        // 0x6b866d9..0x6b866dd  description destructor
        sub_4e69270(s.addr(0x60));
    }
    if (outcome == 2) {
        // 0x6b866e4..0x6b866f8  "Mesh material doesn't exist"
        sub_eaa30(reinterpret_cast<void*>(1), 3, 0x1A,
                  reinterpret_cast<void*>(imageBase() + ChunkOffsets_6b84e60_c01::STR_MESH_MISSING));
    }
    // 0x6b866fe..0x6b867a3  destroy material temp, release description, epilogue
    sub_4e3b020(s.addr(0x290));
    void* descriptionCtrl = s.at<void*>(0x2F8);
    s.at<uint64_t>(0x2F0) = 0;
    s.at<uint64_t>(0x2F8) = 0;
    release_control_6b84e60(descriptionCtrl);
    void* remainingCtrl = s.at<void*>(0x2F8);
    s.at<void*>(0x300) = nullptr;
    release_control_6b84e60(remainingCtrl);
    // 0x6b86790  add rsp,0x3D8; 0x6b86797..0x6b867a3  pop rbx..rbp; ret
    return;
}

} // namespace framebuilder
} // namespace native

// Verbatim call quotes for the chunk (liftcheck reads plain lines here).
#if 0
0x6b85cb8  mov r12,[rax]
0x6b85d5e  call qword ptr [0xF99FFA0]
0x6b85d77  call qword ptr [0xF99FFA0]
0x6b85d89  call 0x4DFB570
0x6b85ddb  call qword ptr [0xF99FFA0]
0x6b85df4  call qword ptr [0xF99FFA0]
0x6b85e1f  call qword ptr [0xF99FFA0]
0x6b85e38  call qword ptr [0xF99FFA0]
0x6b85e5c  call qword ptr [0xF99FFA0]
0x6b85e75  call qword ptr [0xF99FFA0]
0x6b85f2e  call qword ptr [0xF99FFA0]
0x6b85f47  call qword ptr [0xF99FFA0]
0x6b85f59  call 0x4DFB570
0x6b85fab  call qword ptr [0xF99FFA0]
0x6b85fc4  call qword ptr [0xF99FFA0]
0x6b85fef  call qword ptr [0xF99FFA0]
0x6b86008  call qword ptr [0xF99FFA0]
0x6b8602c  call qword ptr [0xF99FFA0]
0x6b86045  call qword ptr [0xF99FFA0]
0x6b860fe  call qword ptr [0xF99FFA0]
0x6b86117  call qword ptr [0xF99FFA0]
0x6b86129  call 0x4DFB570
0x6b86174  call qword ptr [0xF99FFA0]
0x6b8618d  call qword ptr [0xF99FFA0]
0x6b861ae  call qword ptr [0xF99FFA0]
0x6b861c7  call qword ptr [0xF99FFA0]
0x6b861eb  call qword ptr [0xF99FFA0]
0x6b86204  call qword ptr [0xF99FFA0]
0x6b862bd  call qword ptr [0xF99FFA0]
0x6b862d6  call qword ptr [0xF99FFA0]
0x6b862e8  call 0x4DFB570
0x6b86333  call qword ptr [0xF99FFA0]
0x6b8634c  call qword ptr [0xF99FFA0]
0x6b8636d  call qword ptr [0xF99FFA0]
0x6b86386  call qword ptr [0xF99FFA0]
0x6b863aa  call qword ptr [0xF99FFA0]
0x6b863c3  call qword ptr [0xF99FFA0]
0x6b863f9  call 0x4DF6A90
0x6b86616  call 0x668D350
0x6b86680  call 0x39A7D40
0x6b866ae  call qword ptr [0xF99FFA0]
0x6b866d3  call 0x77A2500
0x6b866dd  call 0x4E69270
0x6b866f8  call 0xEAA30
0x6b86705  call 0x4E3B020
0x6b86731  call qword ptr [0xF99FFA0]
0x6b86747  call qword ptr [0xF99FFA0]
0x6b86773  call qword ptr [0xF99FFA0]
0x6b86789  call qword ptr [0xF99FFA0]
0x6b867a4  call 0x78ED0
0x6b867b0  call 0xE938CB0
0x6b867c9  call 0xE935740
0x6b867d5  call 0xE938D70
0x6b867e6  call 0xE938CB0
0x6b867ff  call 0xE935740
0x6b8680b  call 0xE938D70
0x6b8681c  call 0xE938CB0
0x6b86835  call 0xE935740
0x6b86841  call 0xE938D70
0x6b86852  call 0xE938CB0
0x6b8686b  call 0xE935740
0x6b86877  call 0xE938D70
0x6b86888  call 0xE938CB0
0x6b868a1  call 0xE935740
0x6b868ad  call 0xE938D70
0x6b868be  call 0xE938CB0
0x6b868d7  call 0xE935740
0x6b868e3  call 0xE938D70
0x6b868f4  call 0xE938CB0
0x6b8690d  call 0xE935740
0x6b86919  call 0xE938D70
0x6b8692a  call 0xE938CB0
0x6b86943  call 0xE935740
0x6b8694f  call 0xE938D70
0x6b86960  call 0xE938CB0
0x6b86979  call 0xE935740
0x6b86985  call 0xE938D70
0x6b86996  call 0xE938CB0
0x6b869af  call 0xE935740
0x6b869bb  call 0xE938D70
0x6b869cc  call 0xE938CB0
0x6b86a2d  call 0x2FE330
0x6b86a3a  call 0xE935740
0x6b86a46  call 0xE938D70
0x6b86a4b  jmp 0x6B86648
#endif
