#pragma once
#include <cstdint>
#include <cstring>

namespace native::framebuilder {

// A 16-byte XMM register slot (movups/movaps load/store).
struct Xmm {
    uint64_t lo;
    uint64_t hi;
};

// Layout constants for chunk 0x669c2a6..0x669cc4b of 0x6698e30.
// All offsets are relative to the rbp frame pointer.
struct ChunkC03Offsets {
    // --- packet / state slots written by the marshalling phase ---
    static constexpr uint32_t SLOT_1BB0   = 0x1BB0; // lea rax,[0xF2BEDD0] target (pointer)
    static constexpr uint32_t SLOT_1BF0   = 0x1BF0; // validity byte
    static constexpr uint32_t SLOT_18B8   = 0x18B8; // branch byte (cmp ... ,1)
    static constexpr uint32_t SLOT_1BB8   = 0x1BB8; // shared_ptr-like pair ptr (qword)
    static constexpr uint32_t SLOT_1BC0   = 0x1BC0; // shared_ptr-like pair ctrl (qword)
    static constexpr uint32_t SLOT_1BC8   = 0x1BC8; // xmm 16B (zeroed then re-written)
    static constexpr uint32_t SLOT_1BD0   = 0x1BD0; // qword
    static constexpr uint32_t SLOT_1BD8   = 0x1BD8; // xmm 16B
    static constexpr uint32_t SLOT_1BE8   = 0x1BE8; // qword
    static constexpr uint32_t SLOT_1888   = 0x1888; // refcounted ptr (lock inc [rax+8])
    static constexpr uint32_t SLOT_1880   = 0x1880; // draw record base (qword)
    static constexpr uint32_t SLOT_1898   = 0x1898; // refcounted ptr (lock inc [rcx+8])
    static constexpr uint32_t SLOT_1890   = 0x1890; // qword
    static constexpr uint32_t SLOT_18A0   = 0x18A0; // xmm 16B
    static constexpr uint32_t SLOT_18B0   = 0x18B0; // qword
    static constexpr uint32_t SLOT_18C0   = 0x18C0; // dword eax
    static constexpr uint32_t SLOT_1BF8   = 0x1BF8; // dword eax copy of 18C0
    static constexpr uint32_t SLOT_18C8   = 0x18C8; // word
    static constexpr uint32_t SLOT_1C00   = 0x1C00; // word copy of 18C8
    static constexpr uint32_t SLOT_1C38   = 0x1C38; // validity byte
    static constexpr uint32_t SLOT_1900   = 0x1900; // validity byte (gate for 0x6764990)
    static constexpr uint32_t SLOT_18D0   = 0x18D0; // src for 0x6764990
    static constexpr uint32_t SLOT_1C08   = 0x1C08; // dst for 0x6764990
    static constexpr uint32_t SLOT_1C18   = 0x1C18; // inline storage
    static constexpr uint32_t SLOT_1C10   = 0x1C10; // 0x100000000
    static constexpr uint32_t SLOT_1908   = 0x1908; // word
    static constexpr uint32_t SLOT_1C40   = 0x1C40; // word copy of 1908
    static constexpr uint32_t SLOT_1C48   = 0x1C48; // composite block base
    static constexpr uint32_t SLOT_1CA8   = 0x1CA8; // validity byte
    static constexpr uint32_t SLOT_1970   = 0x1970; // validity byte (gate for shared_ptr block)
    static constexpr uint32_t SLOT_1918   = 0x1918; // refcounted ctrl
    static constexpr uint32_t SLOT_1910   = 0x1910; // qword ptr
    static constexpr uint32_t SLOT_1920   = 0x1920; // xmm 16B
    static constexpr uint32_t SLOT_1930   = 0x1930; // word
    static constexpr uint32_t SLOT_1940   = 0x1940; // refcounted ctrl
    static constexpr uint32_t SLOT_1938   = 0x1938; // qword ptr
    static constexpr uint32_t SLOT_1950   = 0x1950; // refcounted ctrl
    static constexpr uint32_t SLOT_1948   = 0x1948; // qword ptr
    static constexpr uint32_t SLOT_1960   = 0x1960; // refcounted ctrl
    static constexpr uint32_t SLOT_1958   = 0x1958; // qword ptr
    static constexpr uint32_t SLOT_1968   = 0x1968; // qword
    static constexpr uint32_t SLOT_1C50   = 0x1C50; // ctrl copy
    static constexpr uint32_t SLOT_1C58   = 0x1C58; // xmm 16B copy
    static constexpr uint32_t SLOT_1C68   = 0x1C68; // word copy
    static constexpr uint32_t SLOT_1C70   = 0x1C70; // qword ptr copy
    static constexpr uint32_t SLOT_1C78   = 0x1C78; // ctrl copy
    static constexpr uint32_t SLOT_1C80   = 0x1C80; // qword ptr copy
    static constexpr uint32_t SLOT_1C88   = 0x1C88; // ctrl copy
    static constexpr uint32_t SLOT_1C90   = 0x1C90; // qword ptr copy
    static constexpr uint32_t SLOT_1C98   = 0x1C98; // ctrl copy
    static constexpr uint32_t SLOT_1CA0   = 0x1CA0; // qword copy
    static constexpr uint32_t SLOT_1978   = 0x1978; // qword
    static constexpr uint32_t SLOT_1CB0   = 0x1CB0; // qword copy of 1978
    static constexpr uint32_t SLOT_1980   = 0x1980; // word
    static constexpr uint32_t SLOT_1CB8   = 0x1CB8; // word copy
    static constexpr uint32_t SLOT_1988   = 0x1988; // word
    static constexpr uint32_t SLOT_1CC0   = 0x1CC0; // word copy
    static constexpr uint32_t SLOT_1990   = 0x1990; // word
    static constexpr uint32_t SLOT_1CC8   = 0x1CC8; // word copy
    static constexpr uint32_t SLOT_1998   = 0x1998; // word
    static constexpr uint32_t SLOT_1CD0   = 0x1CD0; // word copy
    static constexpr uint32_t SLOT_19A0   = 0x19A0; // word
    static constexpr uint32_t SLOT_1CD8   = 0x1CD8; // word copy
    static constexpr uint32_t SLOT_19A8   = 0x19A8; // word
    static constexpr uint32_t SLOT_1CE0   = 0x1CE0; // word copy
    static constexpr uint32_t SLOT_19B0   = 0x19B0; // word
    static constexpr uint32_t SLOT_1CE8   = 0x1CE8; // word copy
    static constexpr uint32_t SLOT_19B8   = 0x19B8; // word
    static constexpr uint32_t SLOT_1CF0   = 0x1CF0; // word copy
    static constexpr uint32_t SLOT_19C0   = 0x19C0; // word
    static constexpr uint32_t SLOT_1CF8   = 0x1CF8; // word copy
    static constexpr uint32_t SLOT_1D2C   = 0x1D2C; // validity byte
    static constexpr uint32_t SLOT_19F4   = 0x19F4; // validity byte (gate for colour block)
    static constexpr uint32_t SLOT_1D18   = 0x1D18; // tag byte (0xFF / 0)
    static constexpr uint32_t SLOT_19E0   = 0x19E0; // tag byte (cmp 0xFF)
    static constexpr uint32_t SLOT_19C8   = 0x19C8; // xmm 16B
    static constexpr uint32_t SLOT_1D00   = 0x1D00; // xmm 16B copy of 19C8
    static constexpr uint32_t SLOT_19D8   = 0x19D8; // qword
    static constexpr uint32_t SLOT_1D10   = 0x1D10; // qword copy of 19D8
    static constexpr uint32_t SLOT_19E4   = 0x19E4; // xmm 16B
    static constexpr uint32_t SLOT_1D1C   = 0x1D1C; // xmm 16B copy of 19E4
    static constexpr uint32_t SLOT_19F8   = 0x19F8; // dword
    static constexpr uint32_t SLOT_1D30   = 0x1D30; // dword copy of 19F8
    static constexpr uint32_t SLOT_1D44   = 0x1D44; // validity byte
    static constexpr uint32_t SLOT_1A0C   = 0x1A0C; // validity byte (gate for uv pair)
    static constexpr uint32_t SLOT_1A00   = 0x1A00; // qword
    static constexpr uint32_t SLOT_1D38   = 0x1D38; // qword copy of 1A00
    static constexpr uint32_t SLOT_1A08   = 0x1A08; // dword (float)
    static constexpr uint32_t SLOT_1D40   = 0x1D40; // dword copy of 1A08
    static constexpr uint32_t SLOT_1DA0   = 0x1DA0; // validity byte
    static constexpr uint32_t SLOT_1A68   = 0x1A68; // validity byte (gate for transform block)
    static constexpr uint32_t SLOT_1A38   = 0x1A38; // base for [rax-0x28]/[rax]/[rax+0x10]/[rax+0x1F]
    static constexpr uint32_t SLOT_1D58   = 0x1D58; // dword copy of [rax-0x18]
    static constexpr uint32_t SLOT_1D48   = 0x1D48; // xmm 16B copy of [rax-0x28]
    static constexpr uint32_t SLOT_1A24   = 0x1A24; // byte
    static constexpr uint32_t SLOT_1D5C   = 0x1D5C; // byte copy of 1A24
    static constexpr uint32_t SLOT_1A28   = 0x1A28; // xmm 16B
    static constexpr uint32_t SLOT_1D60   = 0x1D60; // xmm 16B copy of 1A28
    static constexpr uint32_t SLOT_1A48   = 0x1A48; // xmm 16B
    static constexpr uint32_t SLOT_1D80   = 0x1D80; // xmm 16B copy of 1A48
    static constexpr uint32_t SLOT_1A57   = 0x1A57; // byte (unaligned xmm tail)
    static constexpr uint32_t SLOT_1D8F   = 0x1D8F; // byte/16B unaligned copy of 1A57
    static constexpr uint32_t SLOT_1DF0   = 0x1DF0; // validity byte
    static constexpr uint32_t SLOT_1AB8   = 0x1AB8; // validity byte (gate for variant block)
    static constexpr uint32_t SLOT_1DE8   = 0x1DE8; // tag byte
    static constexpr uint32_t SLOT_1AB0   = 0x1AB0; // type byte
    static constexpr uint32_t SLOT_1DA8   = 0x1DA8; // variant payload (xmm/qword)
    static constexpr uint32_t SLOT_1DB8   = 0x1DB8; // qword (type 0/1)
    static constexpr uint32_t SLOT_1A70   = 0x1A70; // xmm 16B / qword
    static constexpr uint32_t SLOT_1A80   = 0x1A80; // qword (type 1: moved, cleared)
    static constexpr uint32_t SLOT_1A90   = 0x1A90; // xmm 16B
    static constexpr uint32_t SLOT_1DC8   = 0x1DC8; // xmm 16B copy of 1A90
    static constexpr uint32_t SLOT_1AA0   = 0x1AA0; // xmm 16B
    static constexpr uint32_t SLOT_1DD8   = 0x1DD8; // xmm 16B copy of 1AA0
    static constexpr uint32_t SLOT_1E80   = 0x1E80; // validity byte
    static constexpr uint32_t SLOT_1B48   = 0x1B48; // validity byte (gate for transform blob)
    static constexpr uint32_t SLOT_1AC0   = 0x1AC0; // qword
    static constexpr uint32_t SLOT_1DF8   = 0x1DF8; // qword copy of 1AC0
    static constexpr uint32_t SLOT_1E00   = 0x1E00; // blob dst for 0xe869ff0
    static constexpr uint32_t SLOT_1AC8   = 0x1AC8; // blob src for 0xe869ff0
    static constexpr uint32_t SLOT_1B40   = 0x1B40; // qword (moved, cleared)
    static constexpr uint32_t SLOT_1E78   = 0x1E78; // qword copy of 1B40
    static constexpr uint32_t SLOT_1BA8   = 0x1BA8; // validity byte (gate for geometry block)
    static constexpr uint32_t SLOT_1EE0   = 0x1EE0; // validity byte
    static constexpr uint32_t SLOT_1B50   = 0x1B50; // xmm 16B
    static constexpr uint32_t SLOT_1B58   = 0x1B58; // qword (zeroed)
    static constexpr uint32_t SLOT_1B60   = 0x1B60; // xmm 16B (zeroed after copy)
    static constexpr uint32_t SLOT_1E88   = 0x1E88; // xmm 16B copy of 1B50
    static constexpr uint32_t SLOT_1E98   = 0x1E98; // xmm 16B copy of 1B60
    static constexpr uint32_t SLOT_1B70   = 0x1B70; // qword
    static constexpr uint32_t SLOT_1EA8   = 0x1EA8; // qword copy of 1B70
    static constexpr uint32_t SLOT_1EC0   = 0x1EC0; // tag byte
    static constexpr uint32_t SLOT_1B88   = 0x1B88; // selector byte (jump table)
    static constexpr uint32_t SLOT_1EB0   = 0x1EB0; // variant payload
    static constexpr uint32_t SLOT_1B78   = 0x1B78; // qword / xmm / shared_ptr ptr
    static constexpr uint32_t SLOT_1B80   = 0x1B80; // shared_ptr ctrl (lock inc [rdx+8])
    static constexpr uint32_t SLOT_1EB8   = 0x1EB8; // ctrl copy
    static constexpr uint32_t SLOT_1BA0   = 0x1BA0; // qword
    static constexpr uint32_t SLOT_1ED8   = 0x1ED8; // qword copy of 1BA0
    static constexpr uint32_t SLOT_1B90   = 0x1B90; // xmm 16B
    static constexpr uint32_t SLOT_1EC8   = 0x1EC8; // xmm 16B copy of 1B90
    // --- alternate-leave / camera-override region (0x669ca19..0x669cb12) ---
    static constexpr uint32_t SLOT_1991   = 0x1991; // latch byte
    static constexpr uint32_t SLOT_1909   = 0x1909; // latch byte
    static constexpr uint32_t SLOT_2068   = 0x2068; // ItemInHandDescription* (desc)
    static constexpr uint32_t SLOT_1FD0   = 0x1FD0; // qword (vec2 y) / float
    static constexpr uint32_t SLOT_1FD8   = 0x1FD8; // dword (float)
    static constexpr uint32_t SLOT_1240   = 0x1240; // camera block ptr
    static constexpr uint32_t SLOT_2078   = 0x2078; // BuilderState* (saved rcx)
    static constexpr uint32_t SLOT_1880_d = 0x1880; // draw record (dup name avoided)
    static constexpr uint32_t SLOT_1989   = 0x1989; // latch byte
    static constexpr uint32_t SLOT_1A04   = 0x1A04; // qword (movlps target)
    static constexpr uint32_t SLOT_19C1   = 0x19C1; // latch byte
    static constexpr uint32_t SLOT_1999   = 0x1999; // latch byte
    // --- epilogue saved-xmm slots ---
    static constexpr uint32_t SLOT_2090   = 0x2090; // xmm6
    static constexpr uint32_t SLOT_20A0   = 0x20A0; // xmm7
    static constexpr uint32_t SLOT_20B0   = 0x20B0; // xmm8
    static constexpr uint32_t SLOT_20C0   = 0x20C0; // xmm9
};

// Layout static asserts (required by lift gate).
static_assert(ChunkC03Offsets::SLOT_1BB0   == 0x1BB0, "SLOT_1BB0 offset");
static_assert(ChunkC03Offsets::SLOT_1BB8   == 0x1BB8, "SLOT_1BB8 offset");
static_assert(ChunkC03Offsets::SLOT_1BC8   == 0x1BC8, "SLOT_1BC8 offset");
static_assert(ChunkC03Offsets::SLOT_1C00   == 0x1C00, "SLOT_1C00 offset");
static_assert(ChunkC03Offsets::SLOT_1C48   == 0x1C48, "SLOT_1C48 offset");
static_assert(ChunkC03Offsets::SLOT_1D00   == 0x1D00, "SLOT_1D00 offset");
static_assert(ChunkC03Offsets::SLOT_1D38   == 0x1D38, "SLOT_1D38 offset");
static_assert(ChunkC03Offsets::SLOT_1D48   == 0x1D48, "SLOT_1D48 offset");
static_assert(ChunkC03Offsets::SLOT_1DA8   == 0x1DA8, "SLOT_1DA8 offset");
static_assert(ChunkC03Offsets::SLOT_1DF8   == 0x1DF8, "SLOT_1DF8 offset");
static_assert(ChunkC03Offsets::SLOT_1E88   == 0x1E88, "SLOT_1E88 offset");
static_assert(ChunkC03Offsets::SLOT_1EE0   == 0x1EE0, "SLOT_1EE0 offset");
static_assert(ChunkC03Offsets::SLOT_2068   == 0x2068, "SLOT_2068 offset");
static_assert(ChunkC03Offsets::SLOT_2078   == 0x2078, "SLOT_2078 offset");
static_assert(ChunkC03Offsets::SLOT_2090   == 0x2090, "SLOT_2090 offset");

// Forward declarations of lift callees used in this chunk (signatures match the call sites).
void sub_6764990(void* rcx, void* rdx);
void sub_e869ff0(void* rcx, void* rdx);
void sub_67d14e0(void* rcx, void* rdx, void* r8, void* r9, ...);
void sub_675df40(void* rcx);
void sub_66a17c0(void* rcx, void* rdx, void* r8);
void sub_66a1820(void* rcx, void* rdx);
void sub_66a1420(void* rcx, void* rdx, void* r8, void* r9);
namespace boundary {
    [[noreturn]] void sub_9bc830(void* rcx); // 0x9BC830 - alloc (operator new failure, noreturn)
}

// Chunk live state: callee-saved registers plus every rbp-relative frame slot touched.
struct LiveState {
    // Callee-saved registers (live across the chunk boundary).
    uint64_t rbx;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t rbp;

    // Frame slots (rbp-relative), grouped by phase.

    // 0x669c2a6..0x669c358 : head / shared_ptr pair copy
    void*   rbp_1BB0;
    uint8_t rbp_1BF0;
    uint64_t rbp_1FB8;
    uint8_t rbp_18B8;
    void*   rbp_1BB8;
    void*   rbp_1BC0;
    Xmm     rbp_1BC8;
    void*   rbp_1BD0;
    Xmm     rbp_1BD8;
    void*   rbp_1BE8;
    void*   rbp_1888;
    void*   rbp_1880;
    void*   rbp_1898;
    void*   rbp_1890;
    Xmm     rbp_18A0;
    void*   rbp_18B0;

    // 0x669c35f..0x669c3d7 : scalars + 0x6764990 gate
    uint32_t rbp_18C0;
    uint32_t rbp_1BF8;
    uint16_t rbp_18C8;
    uint16_t rbp_1C00;
    uint8_t  rbp_1C38;
    uint8_t  rbp_1900;
    void*    rbp_18D0;
    void*    rbp_1C08;
    void*    rbp_1C18;
    uint64_t rbp_1C10;

    // 0x669c3d7..0x669c4f0 : word + shared_ptr refcount block
    uint16_t rbp_1908;
    uint16_t rbp_1C40;
    uint8_t  rbp_1CA8;
    uint8_t  rbp_1970;
    void*    rbp_1C48;
    void*    rbp_1918;
    void*    rbp_1910;
    Xmm      rbp_1920;
    uint16_t rbp_1930;
    void*    rbp_1940;
    void*    rbp_1938;
    void*    rbp_1950;
    void*    rbp_1948;
    void*    rbp_1960;
    void*    rbp_1958;
    void*    rbp_1968;
    void*    rbp_1C50;
    Xmm      rbp_1C58;
    uint16_t rbp_1C68;
    Xmm      rbp_1C70;
    void*    rbp_1C78;
    Xmm      rbp_1C80;
    void*    rbp_1C88;
    Xmm      rbp_1C90;
    void*    rbp_1C98;
    void*    rbp_1CA0;

    // 0x669c4f7..0x669c57c : header scalar block
    void*   rbp_1978;
    void*   rbp_1CB0;
    uint16_t rbp_1980;
    uint16_t rbp_1CB8;
    uint16_t rbp_1988;
    uint16_t rbp_1CC0;
    uint16_t rbp_1990;
    uint16_t rbp_1CC8;
    uint16_t rbp_1998;
    uint16_t rbp_1CD0;
    uint16_t rbp_19A0;
    uint16_t rbp_1CD8;
    uint16_t rbp_19A8;
    uint16_t rbp_1CE0;
    uint16_t rbp_19B0;
    uint16_t rbp_1CE8;
    uint16_t rbp_19B8;
    uint16_t rbp_1CF0;
    uint16_t rbp_19C0;
    uint16_t rbp_1CF8;

    // 0x669c583..0x669c5d6 : colour / tag block
    uint8_t rbp_1D2C;
    uint8_t rbp_19F4;
    uint8_t rbp_1D18;
    uint8_t rbp_19E0;
    Xmm     rbp_19C8;
    Xmm     rbp_1D00;
    uint64_t rbp_19D8;
    uint64_t rbp_1D10;
    Xmm     rbp_19E4;
    Xmm     rbp_1D1C;

    // 0x669c5dd..0x669c619 : uv / scalar pair
    uint32_t rbp_19F8;
    uint32_t rbp_1D30;
    uint8_t  rbp_1D44;
    uint8_t  rbp_1A0C;
    uint64_t rbp_1A00;
    uint64_t rbp_1D38;
    uint32_t rbp_1A08;
    uint32_t rbp_1D40;

    // 0x669c620..0x669c686 : transform/material block
    uint8_t  rbp_1DA0;
    uint8_t  rbp_1A68;
    uint64_t rbp_1A38;  // base for [rax-0x28] etc
    uint32_t rbp_1D58;
    Xmm      rbp_1D48;
    uint8_t  rbp_1A24;
    uint8_t  rbp_1D5C;
    Xmm      rbp_1A28;
    Xmm      rbp_1D60;
    Xmm      rbp_1D70;
    Xmm      rbp_1A48;
    Xmm      rbp_1D80;
    uint8_t  rbp_1A57;
    Xmm      rbp_1D8F;

    // 0x669c68d..0x669c741 : tagged variant block
    uint8_t  rbp_1DF0;
    uint8_t  rbp_1AB8;
    uint8_t  rbp_1DE8;
    uint8_t  rbp_1AB0;
    Xmm      rbp_1DA8;
    uint64_t rbp_1DB8;
    Xmm      rbp_1A70;
    uint64_t rbp_1A80;
    Xmm      rbp_1A90;
    Xmm      rbp_1DC8;
    Xmm      rbp_1AA0;
    Xmm      rbp_1DD8;

    // 0x669c748..0x669c793 : transform blob + 0xe869ff0
    uint8_t  rbp_1E80;
    uint8_t  rbp_1B48;
    uint64_t rbp_1AC0;
    uint64_t rbp_1DF8;
    uint64_t rbp_1E00; // blob dst (treated as storage)
    uint64_t rbp_1AC8; // blob src
    uint64_t rbp_1B40;
    uint64_t rbp_1E78;

    // 0x669c79a..0x669c8c6 : geometry block + selector jump table
    uint8_t  rbp_1BA8;
    uint8_t  rbp_1EE0;
    Xmm      rbp_1B50;
    uint64_t rbp_1B58;
    Xmm      rbp_1B60;
    Xmm      rbp_1E88;
    Xmm      rbp_1E98;
    uint64_t rbp_1B70;
    uint64_t rbp_1EA8;
    uint8_t  rbp_1EC0;
    uint8_t  rbp_1B88;
    uint64_t rbp_1EB0;
    uint64_t rbp_1B78;
    uint64_t rbp_1B80;
    uint64_t rbp_1EB8;
    uint64_t rbp_1BA0;
    uint64_t rbp_1ED8;
    Xmm      rbp_1B90;
    Xmm      rbp_1EC8;

    // 0x669ca19..0x669cb12 : alternate leaves / camera override
    uint8_t  rbp_1991;
    uint8_t  rbp_1909;
    void*    rbp_2068;
    uint64_t rbp_1FD0;
    uint32_t rbp_1FD8;
    void*    rbp_1240;
    void*    rbp_2078;
    uint8_t  rbp_1989;
    uint64_t rbp_1A04;
    uint8_t  rbp_19C1;
    uint8_t  rbp_1999;

    // Epilogue saved-xmm slots
    Xmm      rbp_2090;
    Xmm      rbp_20A0;
    Xmm      rbp_20B0;
    Xmm      rbp_20C0;

    // Accessor: raw byte address of an rbp-relative slot.
    uint8_t* frame_addr(uint32_t off) const {
        return reinterpret_cast<uint8_t*>(const_cast<LiveState*>(this)) + off;
    }
};

// Chunk state documentation (see docs/functions/6698e30.md 'Chunk state' section):
//   - rbx, rsi, rdi, r12, r13, r14, r15, rbp: callee-saved, live across boundary.
//   - xmm6-xmm9 are restored from [rbp+0x2090..0x20C0] at the epilogue (not modified here).
//   - r10=&1bf8 r11=&1c00 rax=&1c40 r12=&1ce8 r13=&1cf0 rsi=&1d00 rdi=&1d30 r9=&1da8
//     r8=&1df8 rdx=&1e88 are recomputed inside the chunk, not stored in state.
//   - Validity gates: [rbp+0x1900][0x1970][0x19F4][0x1A0C][0x1A68][0x1AB8][0x1B48][0x1BA8].

static_assert(sizeof(LiveState) % 8 == 0, "LiveState must be 8-byte aligned");

} // namespace native::framebuilder
