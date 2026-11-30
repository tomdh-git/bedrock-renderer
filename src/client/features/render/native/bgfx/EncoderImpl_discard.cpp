// LIFT 0xbc60d10 size 0x1fc 1.26.62.01 bgfx::EncoderImpl::discard
#pragma pack(push, 1)
#include "client/features/render/native/bgfx/EncoderImpl_discard.h"
#include "client/features/render/native/Lift.h"


namespace native {

// Layout of the game's bgfx::EncoderImpl as accessed by 0xbc60d10
// (discard/reset, size 0x1fc bytes). Every offset below is read or written by
// that function; field roles are inferred from the written values and
// the struct is byte-identical to the game object, so the lifted function can
// write through these offsets directly.
struct EncoderImpl {
    std::uint8_t m_pad00[0x40];                    // +0x00..+0x3F untouched
    std::uint64_t m_field40;                       // +0x40 = 0xFFFFFFFF00000000
    std::uint8_t  m_pad48[0x60 - 0x48];            // +0x48..+0x5F untouched
    std::uint64_t m_field60;                       // +0x60 = 0x01000050000001F
    std::uint64_t m_field68;                       // +0x68 = 0
    std::uint8_t m_field70[16];                    // +0x70 = 0 (16 bytes)
    std::uint8_t m_field80[16];                    // +0x80 = copy of the rodata constant at [0xF08EF70] (16 bytes)
    std::uint64_t m_field90;                       // +0x90 = 0x100000000
    std::uint64_t m_field98;                       // +0x98 = 0x0001FFFF00000000
    std::uint16_t m_fieldA0;                       // +0xA0 = 0xFFFF
    std::uint8_t  m_fieldA2;                       // +0xA2 = 0
    std::uint16_t m_fieldA3;                       // +0xA3 = 0xFF00 (byte +0xA4 becomes 0xFF)
    std::uint8_t  m_padA5[0xA8 - 0xA5];            // +0xA5..+0xA7 untouched (3 bytes)
    std::uint32_t m_fieldA8;                       // +0xA8 = 0x7FFFFFFF
    std::uint64_t m_fieldAC;                       // +0xAC = 0
    std::uint64_t m_fieldB4;                       // +0xB4 = 0xFFFFFFFFFFFFFFFF
    std::uint8_t  m_padBC[0xC0 - 0xBC];            // +0xBC..+0xBF untouched (4 bytes)
    std::uint64_t m_fieldC0;                       // +0xC0 = 0
    std::uint32_t m_fieldC8;                       // 0xC8 = 0
    std::uint16_t m_fieldCC;                       // +0xCC = 0xFFFF
    std::uint8_t  m_padCE[0xD0 - 0xCE];            // +0xCE..+0xCF untouched (2 bytes)
    std::uint64_t m_fieldD0;                       // +0xD0 = 0
    std::uint32_t m_fieldD8;                       // +0xD8 = 0
    std::uint32_t m_fieldDC;                       // +0xDC = 0xFFFF0000
    std::uint16_t m_fieldE0;                       // +0xE0 = 0
    std::uint8_t  m_fieldE2;                       // +0xE2 = 0xFF
    std::uint8_t  m_fieldE3;                       // +0xE3 = 0
    std::uint8_t  m_padE4[0x680 - 0xE4];           // +0xE4..+0x67F untouched
    void* m_sideTable;                             // +0x680
    std::uint8_t m_bindDirty;                      // +0x688 = 1
    std::uint8_t m_pad689[0x6AD - 0x689];          // +0x689..+0x6AC untouched
    std::uint8_t m_discard;                        // +0x6AD = 0
};

// One side-table entry: +0x00 pointer freed through the allocator interface,
// the rest of the 16-byte entry is zeroed when the entry is released.
struct SideTableEntry {
    void* m_ptr;                                   // +0x00
    std::uint64_t m_reserved;                      // +0x08
};

// Side table: 65 entries of 0x10 bytes at +0x00, then a u32 count at +0x410.
struct SideTable {
    SideTableEntry m_entry[65];                    // +0x00..+0x40F
    std::uint32_t m_count;                         // +0x410
};

// One binding at m_bind + i*0x28 (i = 0..32). Only the listed fields are
// written; everything else in the 0x28-byte record is left untouched.
// m_f13 (word at +0x13) overlaps m_f14 (dword at +0x14) on byte +0x14, and
// m_f1c (dword at +0x1C) overlaps m_f1e (word at +0x1E) on bytes +0x1E/+0x1F;
// the write order in the source follows the disassembly exactly.
struct Binding {
    std::uint32_t m_f00;                           // +0x00 = 0
    std::uint8_t  m_pad04[0x0A - 0x04];            // +0x04..+0x09 untouched
    std::uint8_t  m_f0a;                           // +0x0A = 0
    std::uint8_t  m_pad0b[0x0C - 0x0B];            // +0x0B untouched
    std::uint32_t m_f0c;                           // +0x0C = 0xFFFFFFFF
    std::uint8_t  m_pad10[0x13 - 0x10];            // +0x10..+0x12 untouched
    
    // Overlapping fields at +0x13/+0x14: m_f13 (word) at +0x13, m_f14 (dword) at +0x14
    union {
        struct { std::uint8_t _pad13; std::uint32_t m_f14; }; // m_f14 at +0x14
        struct { std::uint16_t m_f13; std::uint8_t _pad13b[3]; }; // m_f13 at +0x13
        std::uint8_t _raw13[5];
    };
    
    std::uint8_t  m_pad18[0x1C - 0x18];            // +0x18..+0x1B untouched
    
    // Overlapping fields at +0x1C/+0x1E: m_f1c (dword) at +0x1C, m_f1e (word) at +0x1E
    union {
        std::uint32_t m_f1c;                       // +0x1C = 0xFFFFFFFF
        struct { std::uint16_t _pad1c; std::uint16_t m_f1e; }; // m_f1e at +0x1E
        std::uint8_t _raw1c[4];
    };
    
    std::uint8_t  m_pad20[0x27 - 0x20];            // +0x20..+0x26 untouched
    std::uint8_t  m_f27;                           // +0x27 = 0
};

// Layout assertions: every struct offset read or written by the function is a
// named constant tied to the real struct layout.
static_assert(offsetof(EncoderImpl, m_field40) == 0x40, "EncoderImpl::m_field40 must be at +0x40");
static_assert(offsetof(EncoderImpl, m_field60) == 0x60, "EncoderImpl::m_field60 must be at +0x60");
static_assert(offsetof(EncoderImpl, m_field68) == 0x68, "EncoderImpl::m_field68 must be at +0x68");
static_assert(offsetof(EncoderImpl, m_field70) == 0x70, "EncoderImpl::m_field70 must be at +0x70");
static_assert(offsetof(EncoderImpl, m_field80) == 0x80, "EncoderImpl::m_field80 must be at +0x80");
static_assert(offsetof(EncoderImpl, m_field90) == 0x90, "EncoderImpl::m_field90 must be at +0x90");
static_assert(offsetof(EncoderImpl, m_field98) == 0x98, "EncoderImpl::m_field98 must be at +0x98");
static_assert(offsetof(EncoderImpl, m_fieldA0) == 0xA0, "EncoderImpl::m_fieldA0 must be at +0xA0");
static_assert(offsetof(EncoderImpl, m_fieldA2) == 0xA2, "EncoderImpl::m_fieldA2 must be at +0xA2");
static_assert(offsetof(EncoderImpl, m_fieldA3) == 0xA3, "EncoderImpl::m_fieldA3 must be at +0xA3");
static_assert(offsetof(EncoderImpl, m_fieldA8) == 0xA8, "EncoderImpl::m_fieldA8 must be at +0xA8");
static_assert(offsetof(EncoderImpl, m_fieldAC) == 0xAC, "EncoderImpl::m_fieldAC must be at +0xAC");
static_assert(offsetof(EncoderImpl, m_fieldB4) == 0xB4, "EncoderImpl::m_fieldB4 must be at +0xB4");
static_assert(offsetof(EncoderImpl, m_fieldC0) == 0xC0, "EncoderImpl::m_fieldC0 must be at +0xC0");
static_assert(offsetof(EncoderImpl, m_fieldC8) == 0xC8, "EncoderImpl::m_fieldC8 must be at +0xC8");
static_assert(offsetof(EncoderImpl, m_fieldCC) == 0xCC, "EncoderImpl::m_fieldCC must be at +0xCC");
static_assert(offsetof(EncoderImpl, m_fieldD0) == 0xD0, "EncoderImpl::m_fieldD0 must be at +0xD0");
static_assert(offsetof(EncoderImpl, m_fieldD8) == 0xD8, "EncoderImpl::m_fieldD8 must be at +0xD8");
static_assert(offsetof(EncoderImpl, m_fieldDC) == 0xDC, "EncoderImpl::m_fieldDC must be at +0xDC");
static_assert(offsetof(EncoderImpl, m_fieldE0) == 0xE0, "EncoderImpl::m_fieldE0 must be at +0xE0");
static_assert(offsetof(EncoderImpl, m_fieldE2) == 0xE2, "EncoderImpl::m_fieldE2 must be at +0xE2");
static_assert(offsetof(EncoderImpl, m_fieldE3) == 0xE3, "EncoderImpl::m_fieldE3 must be at +0xE3");
static_assert(offsetof(EncoderImpl, m_sideTable) == 0x680, "EncoderImpl::m_sideTable must be at +0x680");
static_assert(offsetof(EncoderImpl, m_bindDirty) == 0x688, "EncoderImpl::m_bindDirty must be at +0x688");
static_assert(offsetof(EncoderImpl, m_discard) == 0x6AD, "EncoderImpl::m_discard must be at +0x6AD");

static_assert(offsetof(SideTable, m_entry) == 0x00, "SideTable::m_entry must be at +0x00");
static_assert(offsetof(SideTable, m_count) == 0x410, "SideTable::m_count must be at +0x410");
static_assert(sizeof(SideTable) == 0x414, "SideTable must be 0x414 bytes (65 entries plus the count)");

static_assert(offsetof(Binding, m_f00) == 0x00, "Binding::m_f00 must be at +0x00");
static_assert(offsetof(Binding, m_f0a) == 0x0A, "Binding::m_f0a must be at +0x0A");
static_assert(offsetof(Binding, m_f0c) == 0x0C, "Binding::m_f0c must be at +0x0C");
static_assert(offsetof(Binding, m_f13) == 0x13, "Binding::m_f13 must be at +0x13");
static_assert(offsetof(Binding, m_f14) == 0x14, "Binding::m_f14 must be at +0x14");
static_assert(offsetof(Binding, m_f1c) == 0x1C, "Binding::m_f1c must be at +0x1C");
static_assert(offsetof(Binding, m_f1e) == 0x1E, "Binding::m_f1e must be at +0x1E");
static_assert(offsetof(Binding, m_f27) == 0x27, "Binding::m_f27 must be at +0x27");
static_assert(sizeof(Binding) == 0x28, "Binding must be 0x28 bytes");

#pragma pack(pop)

// [0x12ADF800] holds the process-wide allocator interface pointer.
inline void** globalAllocatorPtr() {
    return reinterpret_cast<void**>(RewriteRegistry::imageBase() + 0x12ADF800);
}

// The allocator's free is reached through an indirection gadget: [0xF99FFA0]
// holds the address of 0xeea6040, which is `jmp rax`; rax is loaded from the
// allocator object's vtable slot 1 ([rcx], then [rax+8]) just before the call,
// so the call is a virtual interface call, not a static callee.
using AllocatorFree = void (*)(void* allocator, void* ptr);

// rodata constant copied to encoder +0x80 (16 bytes at [0xF08EF70]: 00 00 00 00
// ff ff ff ff 00 00 00 00 ff ff ff ff).
static constexpr std::uint8_t kDrawDefaults16[16] = {
    0x00, 0x00, 0x00, 0x00, 0xFF, 0xFF, 0xFF, 0xFF,
    0x00, 0x00, 0x00, 0x00, 0xFF, 0xFF, 0xFF, 0xFF,
};

// 0xbc60d10..0xbc60e10
// Prologue (push r14/rsi/rdi/rbx, sub rsp,0x48, save xmm6) is implicit; the
// epilogue (restore xmm6, add rsp,0x48, pop, ret) is the function return.
extern "C" void EncoderImpl_discard(EncoderImpl* encoder) {
    // 0xbc60d21  mov byte ptr [rcx+0x6AD],0
    encoder->m_discard = 0;
    // 0xbc60d28  mov rax,0x10000500000001F / 0xbc60d32  mov [rcx+0x60],rax
    encoder->m_field60 = 0x01000050000001FULL;
    // 0xbc60d36  mov qword ptr [rcx+0x68],0
    encoder->m_field68 = 0;
    // 0xbc60d3e  xorps xmm0,xmm0 / 0xbc60d41  movaps [rcx+0x70],xmm0
    std::memset(encoder->m_field70, 0, 16);
    // 0xbc60d45  movaps xmm0,[0xF08EF70] / 0xbc60d4c  movaps [rcx+0x80],xmm0
    std::memcpy(encoder->m_field80, kDrawDefaults16, 16);
    // 0xbc60d53  mov rax,0x100000000 / 0xbc60d5d  mov [rcx+0x90],rax
    encoder->m_field90 = 0x100000000ULL;
    // 0xbc60d64  mov rax,0x1FFFF00000000 / 0xbc60d6e  mov [rcx+0x98],rax
    encoder->m_field98 = 0x0001FFFF00000000ULL;
    // 0xbc60d75  mov byte ptr [rcx+0xA2],0
    encoder->m_fieldA2 = 0;
    // 0xbc60d7c  mov word ptr [rcx+0xA0],0xFFFF
    encoder->m_fieldA0 = 0xFFFF;
    // 0xbc60d85  mov word ptr [rcx+0xA3],0xFF00
    encoder->m_fieldA3 = 0xFF00;
    // 0xbc60d8e  mov rax,0xFFFFFFFF00000000 / 0xbc60d98  mov [rcx+0x40],rax
    encoder->m_field40 = 0xFFFFFFFF00000000ULL;
    // 0xbc60d9c  mov qword ptr [rcx+0xB4],0xFFFFFFFFFFFFFFFF
    encoder->m_fieldB4 = 0xFFFFFFFFFFFFFFFFULL;
    // 0xbc60da7  mov dword ptr [rcx+0xA8],0x7FFFFFFF
    encoder->m_fieldA8 = 0x7FFFFFFF;
    // 0xbc60db1  mov qword ptr [rcx+0xAC],0
    encoder->m_fieldAC = 0;
    // 0xbc60dbc  mov qword ptr [rcx+0xC0],0
    encoder->m_fieldC0 = 0;
    // 0xbc60dc7  mov dword ptr [rcx+0xC8],0
    encoder->m_fieldC8 = 0;
    // 0xbc60dd1  mov qword ptr [rcx+0xD0],0
    encoder->m_fieldD0 = 0;
    // 0xbc60ddc  mov dword ptr [rcx+0xD8],0
    encoder->m_fieldD8 = 0;
    // 0xbc60de6  mov word ptr [rcx+0xE0],0
    encoder->m_fieldE0 = 0;
    // 0xbc60def  mov byte ptr [rcx+0xE2],0xFF
    encoder->m_fieldE2 = 0xFF;
    // 0xbc60df6  mov word ptr [rcx+0xCC],0xFFFF
    encoder->m_fieldCC = 0xFFFF;
    // 0xbc60dff  mov dword ptr [rcx+0xDC],0xFFFF0000
    encoder->m_fieldDC = 0xFFFF0000;
    // 0xbc60e09  mov byte ptr [rcx+0xE3],0
    encoder->m_fieldE3 = 0;

    // 0xbc60e10..0xbc60e65
    // rax runs 0x167, 0x18F, ..., 0x667 (33 values, stride 0x28); binding i is at
    // encoder + 0x140 + i*0x28. The je at 0xbc60e42 skips the second half of the
    // body on the last iteration (rax == 0x667).
    for (std::uint32_t i = 0;; ++i) {
        std::uint32_t rax = 0x167u + i * 0x28u;
        Binding* b = reinterpret_cast<Binding*>(
            reinterpret_cast<std::uint8_t*>(encoder) + kBindingBase + i * kBindingStride);
        // 0xbc60e20  mov word ptr [rsi+rax-0x1D],0xFFFF
        b->m_f13 = 0xFFFF;
        // 0xbc60e27  mov byte ptr [rsi+rax-0x14],0
        b->m_f0a = 0;
        // 0xbc60e2c  mov dword ptr [rsi+rax-0x27],0
        b->m_f00 = 0;
        // 0xbc60e34  mov dword ptr [rsi+rax-0x1B],0xFFFFFFFF
        b->m_f0c = 0xFFFFFFFFu;
        // 0xbc60e3c  cmp rax,0x667 / 0xbc60e42  je short 0xBC60E65
        if (rax == 0x667u) break;
        // 0xbc60e44  mov word ptr [rsi+rax-9],0xFFFF
        b->m_f1e = 0xFFFF;
        // 0xbc60e4b  mov byte ptr [rsi+rax],0
        b->m_f27 = 0;
        // 0xbc60e4f  mov dword ptr [rsi+rax-0x13],0
        b->m_f14 = 0;
        // 0xbc60e57  mov dword ptr [rsi+rax-7],0xFFFFFFFF
        b->m_f1c = 0xFFFFFFFFu;
    }

    // 0xbc60e65..0xbc60eec
    SideTable* table = reinterpret_cast<SideTable*>(encoder->m_sideTable);        // 0xbc60e65  mov rdi,[rsi+0x680]
    if (table != nullptr) {                         // 0xbc60e6c  test rdi,rdi / 0xbc60e6f  je 0xBC60EF6
        void* alloc = *globalAllocatorPtr();        // 0xbc60e75  mov rcx,[0x12ADF800]
        if (alloc != nullptr) {                     // 0xbc60e7c  test rcx,rcx / 0xbc60e7f  je short 0xBC60EDC
            for (std::uint32_t i = 0; i < kSideTableEntryCount; ++i) {
                SideTableEntry* entry = table->m_entry + i;
                if (alloc != nullptr) {             // 0xbc60ed3  test rcx,rcx / 0xbc60ed6  jne short 0xBC60E90
                    void* ptr = entry->m_ptr;       // 0xbc60e90  mov rdx,[r14]
                    void** vt = reinterpret_cast<void**>(alloc);      // 0xbc60e93  mov rax,[rcx]
                    AllocatorFree freeFn =
                        reinterpret_cast<AllocatorFree>(vt[1]);       // 0xbc60e96  mov rax,[rax+8] (vtable slot 1 = free)
                    // 0xbc60eb1  call qword ptr [0xF99FFA0]   ; [data_f99ffa0] = sub_eea6040 = `jmp rax`
                    freeFn(alloc, ptr);
                    alloc = *globalAllocatorPtr();  // 0xbc60eb7  mov rcx,[0x12ADF800]
                }
                // 0xbc60ebe  movups [r14],xmm6  (xmm6 = 0): zero the whole 16-byte entry
                entry->m_ptr = nullptr;
                entry->m_reserved = 0;
            }
        } else {
            // 0xbc60edc  mov r8d,0x410 / 0xbc60ee2  mov rcx,rdi / 0xbc60ee5  xor edx,edx
            // 0xbc60ee7  call 0xEEC6ED0   (import thunk jmp [0xF9A8AA8]: memset(table, 0, 0x410))
            std::memset(table, 0, kSideTableBytes);
        }
        // 0xbc60eec..0xbc60f0c  covers mov [rdi+0x410],0, m_bindDirty = 1, and the
        // epilogue (restore xmm6, add rsp,0x48, pop, ret) which is the return.
        table->m_count = 0;
    }
    // 0xbc60ef6  mov byte ptr [rsi+0x688],1
    encoder->m_bindDirty = 1;
}

static native::Footprint encoderImplDiscardFootprint(EncoderImpl* encoder) {
    native::Footprint fp;
    fp.push_back({encoder, 0x689});                 // all encoder bytes written by the function (+0x00..+0x688)
    if (encoder != nullptr && encoder->m_sideTable != nullptr)
        fp.push_back({encoder->m_sideTable, 0x414}); // side table entries (+0x00..+0x40F) and count (+0x410)
    return fp;
}

LIFT_FN(EncoderImpl_discard, "bgfx::Encoder::reset", 0xBC60D10, EncoderImpl_discard,
        &encoderImplDiscardFootprint);

} // namespace native