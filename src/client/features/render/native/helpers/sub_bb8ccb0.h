#pragma once

namespace native::helpers {

// Frame slot offsets for sub_bb8ccb0 (rbp-relative; rbp = entry_rsp - 0x3A8).
// Incoming stack arguments land at rbp+0x3D0 (a4) through rbp+0x410 (a12):
//   a4=[rbp+0x3D0] a5=[rbp+0x3D8] a6=[rbp+0x3E0] a7=[rbp+0x3E8] a8=[rbp+0x3F0]
//   a9=[rbp+0x3F8] a10=[rbp+0x400] a11=[rbp+0x408] a12=[rbp+0x410]
struct sub_bb8ccb0_frame {
    static constexpr std::uintptr_t kSavedXmm6  = 0x350;  // saved xmm6 slot (prologue/epilogue)
    static constexpr std::uintptr_t kCookie     = 0x348;  // written 0xFFFFFFFFFFFFFFFE
    static constexpr std::uintptr_t kA4         = 0x3D0;  // 5th arg slot
    static constexpr std::uintptr_t kA5         = 0x3D8;  // 6th arg slot
    static constexpr std::uintptr_t kA6         = 0x3E0;  // 7th arg slot
    static constexpr std::uintptr_t kA7         = 0x3E8;  // 8th arg slot
    static constexpr std::uintptr_t kA8         = 0x3F0;  // 9th arg slot
    static constexpr std::uintptr_t kA9         = 0x3F8;  // 10th arg slot
    static constexpr std::uintptr_t kA10        = 0x400;  // 11th arg slot
    static constexpr std::uintptr_t kA11        = 0x408;  // 12th arg slot
    static constexpr std::uintptr_t kA12        = 0x410;  // 13th arg slot
    static constexpr std::uintptr_t kInit180    = 0x180;  // zeroed 16 bytes in guard-init path
    static constexpr std::uintptr_t kParam198   = 0x198;  // helper record 1 base
    static constexpr std::uintptr_t kParam1C0   = 0x1C0;  // helper record 2 base
    static constexpr std::uintptr_t kParam1E8   = 0x1E8;  // helper record 3 base
    static constexpr std::uintptr_t kParam210   = 0x210;  // helper record 4 base
    static constexpr std::uintptr_t kStr238     = 0x238;  // string view used by sub_5668ac0
    static constexpr std::uintptr_t kStrPtr     = 0x248;  // string object: data pointer at +0x00
    static constexpr std::uintptr_t kStrLen     = 0x250;  // string object: length at +0x10 (len field read at 0x258 from this base: 0x248+0x10)
    static constexpr std::uintptr_t kStrLenF    = 0x258;  // [rbp+0x258] length qword read by hash handlers
    static constexpr std::uintptr_t kStrCap     = 0x260;  // [rbp+0x260] capacity qword (SSO threshold 0x10)
    static constexpr std::uintptr_t kSave2C8    = 0x2C8;  // saved [a1+0x518] pointer
    static constexpr std::uintptr_t kOut2D0     = 0x2D0;  // sub_567c8b0 output pair {ptr, ctrl} at +0x2D0/+0x2D8
    static constexpr std::uintptr_t kCtrl2D8    = 0x2D8;  // control pointer released at the end
    static constexpr std::uintptr_t kAlloc2E0   = 0x2E0;  // allocated string-object pointer field
    static constexpr std::uintptr_t kAllocLen   = 0x2F0;  // length field set to 0x1E
    static constexpr std::uintptr_t kAllocCap   = 0x2F8;  // capacity field set to 0x1F
    static constexpr std::uintptr_t kShared300  = 0x300;  // shared pair / sub_c4bba0 out / cleanup block base
    static constexpr std::uintptr_t kShared310  = 0x310;  // cleanup end pointer (size = [0x310]-[0x300])
    static constexpr std::uintptr_t kCleanupFlag = 0x340; // byte: 1 enables the first cleanup free
    static constexpr std::uintptr_t kFrameSize  = 0x498;  // total buffer: fp prefix 0x80 + through a12 at fp+0x410
};

static_assert(sub_bb8ccb0_frame::kSavedXmm6 == 0x350, "sub_bb8ccb0 frame saved xmm6 slot");
static_assert(sub_bb8ccb0_frame::kCookie == 0x348, "sub_bb8ccb0 frame cookie slot");
static_assert(sub_bb8ccb0_frame::kA4 == 0x3D0, "sub_bb8ccb0 frame a4 slot");
static_assert(sub_bb8ccb0_frame::kA5 == 0x3D8, "sub_bb8ccb0 frame a5 slot");
static_assert(sub_bb8ccb0_frame::kA6 == 0x3E0, "sub_bb8ccb0 frame a6 slot");
static_assert(sub_bb8ccb0_frame::kA7 == 0x3E8, "sub_bb8ccb0 frame a7 slot");
static_assert(sub_bb8ccb0_frame::kA8 == 0x3F0, "sub_bb8ccb0 frame a8 slot");
static_assert(sub_bb8ccb0_frame::kA9 == 0x3F8, "sub_bb8ccb0 frame a9 slot");
static_assert(sub_bb8ccb0_frame::kA10 == 0x400, "sub_bb8ccb0 frame a10 slot");
static_assert(sub_bb8ccb0_frame::kA11 == 0x408, "sub_bb8ccb0 frame a11 slot");
static_assert(sub_bb8ccb0_frame::kA12 == 0x410, "sub_bb8ccb0 frame a12 slot");
static_assert(sub_bb8ccb0_frame::kInit180 == 0x180, "sub_bb8ccb0 frame init180 slot");
static_assert(sub_bb8ccb0_frame::kParam198 == 0x198, "sub_bb8ccb0 frame record1 base");
static_assert(sub_bb8ccb0_frame::kParam1C0 == 0x1C0, "sub_bb8ccb0 frame record2 base");
static_assert(sub_bb8ccb0_frame::kParam1E8 == 0x1E8, "sub_bb8ccb0 frame record3 base");
static_assert(sub_bb8ccb0_frame::kParam210 == 0x210, "sub_bb8ccb0 frame record4 base");
static_assert(sub_bb8ccb0_frame::kStr238 == 0x238, "sub_bb8ccb0 frame str238 slot");
static_assert(sub_bb8ccb0_frame::kStrPtr == 0x248, "sub_bb8ccb0 frame string data slot");
static_assert(sub_bb8ccb0_frame::kStrLenF == 0x258, "sub_bb8ccb0 frame string length slot");
static_assert(sub_bb8ccb0_frame::kStrCap == 0x260, "sub_bb8ccb0 frame string capacity slot");
static_assert(sub_bb8ccb0_frame::kSave2C8 == 0x2C8, "sub_bb8ccb0 frame save slot");
static_assert(sub_bb8ccb0_frame::kOut2D0 == 0x2D0, "sub_bb8ccb0 frame out567 slot");
static_assert(sub_bb8ccb0_frame::kCtrl2D8 == 0x2D8, "sub_bb8ccb0 frame ctrl slot");
static_assert(sub_bb8ccb0_frame::kAlloc2E0 == 0x2E0, "sub_bb8ccb0 frame alloc ptr slot");
static_assert(sub_bb8ccb0_frame::kAllocLen == 0x2F0, "sub_bb8ccb0 frame alloc len slot");
static_assert(sub_bb8ccb0_frame::kAllocCap == 0x2F8, "sub_bb8ccb0 frame alloc cap slot");
static_assert(sub_bb8ccb0_frame::kShared300 == 0x300, "sub_bb8ccb0 frame shared slot");
static_assert(sub_bb8ccb0_frame::kShared310 == 0x310, "sub_bb8ccb0 frame shared end slot");
static_assert(sub_bb8ccb0_frame::kCleanupFlag == 0x340, "sub_bb8ccb0 frame cleanup flag slot");
static_assert(sub_bb8ccb0_frame::kA12 + 8 <= sub_bb8ccb0_frame::kFrameSize, "sub_bb8ccb0 frame size covers a12");

// Exact x64 Microsoft ABI signature: RCX=a0 RDX=a1 R8=a2 R9=a3, stack args a4..a12.
void sub_bb8ccb0(void* a0, void* a1, void* a2, void* a3,
                 void* a4, void* a5, void* a6, void* a7, void* a8,
                 void* a9, void* a10, void* a11, void* a12);

} // namespace native::helpers

namespace native {

// Lift-classified callees (not in the lift set), forward-declared here and
// called through their native symbols. Every parameter the callee reads is
// declared so later arguments land in the correct registers/stack slots.
// sub_79580: RCX = string object (frame+0x248), RDX = C string in the image.
void sub_79580(void* str_obj, const char* cstr);
// sub_73150: RCX = string object (frame+0x248).
void sub_73150(void* str_obj);
// sub_bb8dbd0: RCX,RDX,R8,R9 then twelve stack arguments (16 total).
void sub_bb8dbd0(void* a0, void* a1, void* a2, void* a3,
                 void* a4, void* a5, void* a6, void* a7,
                 void* a8, void* a9, void* a10, void* a11,
                 void* a12, void* a13, void* a14, void* a15);

} // namespace native
