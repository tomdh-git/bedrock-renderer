#pragma once

#include "client/features/render/rewrite/RewriteRegistry.h"
#include "client/features/render/rewrite/RewriteVerify.h"
#include "sdk/SigManager.h"
#include "client/features/render/native/helpers/sub_ebce5e0.h"
#include "client/features/render/native/helpers/sub_ebce650.h"


namespace native::bgfx {

// Stack record as built by sub 0xbc76380 at rsp+0x20: { char* ptr @ +0x0, uint32_t len @ +0x8 }.
// Same layout as native::SrcDesc (the r8 argument of sub_ebce650): char* ptr at +0x00, int32 length cap at +0x08. [V]
struct Bc76380Record {
    char* ptr;        // +0x00  rsp+0x20  record pointer (read 3x, written on both build paths)
    std::uint32_t len;// +0x08  rsp+0x28  record length u32 (read 2x, written on both build paths)
};
static_assert(offsetof(Bc76380Record, ptr) == 0x00, "bc76380: record pointer at +0x0");
static_assert(offsetof(Bc76380Record, len) == 0x08, "bc76380: record length at +0x8");
static_assert(sizeof(Bc76380Record) == 0x10, "bc76380: record size 0x10");
static_assert(offsetof(Bc76380Record, len) == offsetof(native::SrcDesc, maxlen),
              "bc76380: record len matches sub_ebce650 SrcDesc::maxlen offset");
static_assert(sizeof(Bc76380Record) == sizeof(native::SrcDesc),
              "bc76380: record layout matches sub_ebce650 SrcDesc");

// Stack-frame offsets used by sub 0xbc76380 (relative to rsp after the 5-push + sub rsp,0x40 prologue). [V]
static constexpr uint32_t kBc76380RecordOffset = 0x20;   // &record, rsp+0x20
static constexpr uint32_t kBc76380RecordLenOffset = 0x28;// record.len, rsp+0x28
static constexpr uint32_t kBc76380DestOffset = 0x34;     // copy destination, rsp+0x34 (4 bytes, uninitialized scratch)
static constexpr uint32_t kBc76380CookieOffset = 0x38;   // cookie stash slot, rsp+0x38
static constexpr uint32_t kBc76380MaxDiff = 0x2;         // accepted char offset <= 2 (cmp rax,2 / jg short)
static constexpr uint32_t kBc76380StrlenMax = 0x7FFFFFFF;// length cap passed to sub_ebce5e0 (mov edx,0x7FFFFFFF)
static constexpr uint32_t kBc76380DefaultPtrRva = 0xF847A07;// default record pointer: taken by lea only, imageBase()+0xF847A07, never dereferenced
static constexpr uint32_t kBc76380IndirectSlotRva = 0xF9A90C8;// data slot whose qword is read at call time for the indirect call

// uint32_t sub_bc76380(uint64_t* slot /*rcx*/, uint32_t ch /*rdx*/, uint32_t flags /*r8d*/, uint32_t /*r9 unused*/);
// Return value in eax/edi: flags unchanged on every rejected path, otherwise the indirect call's result.
// r9 at entry is never read by the original. [V]
uint32_t sub_bc76380(uint64_t* slot, uint32_t ch, uint32_t flags, uint32_t unused);

} // namespace native::bgfx
