#pragma once


namespace native::bgfx {

// Job object (rcx = a0) as seen by ResourceLoader Job::run (0xbcc06a0).
// Layout observed from the instruction operands of [0xbcc06a0, 0xbcc086f). [V]
struct Job {
    void* vptr;            // +0x00  vtable (slot 1 = Job::run; not read here)
    void* field08;         // +0x08  -> res pointer passed to MaterialLoader::load as `res`
    void* px;              // +0x10  intrusive pointer to RefCountedBase (strong @+8, weak @+0xC)
    void* callbackVptr;    // +0x18  embedded callback object vptr (virtual slot 2 invoked)
    std::uint8_t pad0x20[0x58 - 0x20];   // +0x20..0x57 embedded callback object body
    std::uint8_t pad0x58[0xD8 - 0x58];   // +0x58..0xD7 embedded LoadRequest request (0x78 bytes)
    void* ctx;             // +0xD8  context pointer passed to MaterialLoader::load as `ctx`
};
static_assert(offsetof(Job, field08) == 0x08, "sub_bcc06a0: job field08 offset");
static_assert(offsetof(Job, px) == 0x10, "sub_bcc06a0: job px offset");
static_assert(offsetof(Job, callbackVptr) == 0x18, "sub_bcc06a0: job callback vptr offset");
static_assert(offsetof(Job, ctx) == 0xD8, "sub_bcc06a0: job ctx offset");
static_assert(sizeof(Job) >= 0xE0, "sub_bcc06a0: job size lower bound");

// Stack-frame slots used by sub_bcc06a0 (rbp = rsp + 0x80 after the prologue). [V]
static constexpr std::ptrdiff_t kStk_outFrame  = 0x28;  // [rbp+0x28] optional<LoadRequest> buffer: LoadRequest bytes [0..0x78), engaged byte at +0x78
static constexpr std::ptrdiff_t kStk_engaged   = 0x78;  // offset within outFrame of the engaged byte
static constexpr std::ptrdiff_t kStk_localStr  = -0x58; // [rbp-0x58] StringObject dest (0x78 bytes)
static constexpr std::ptrdiff_t kStk_resSlot   = 0xA8;  // [rbp+0xA8] res pointer passed to MaterialLoader::load
static constexpr std::ptrdiff_t kStk_pxSlot    = 0xB0;  // [rbp+0xB0] locked px (released at function end)
static constexpr std::ptrdiff_t kStk_flag20    = 0x20;  // [rbp+0x20] byte flag
static constexpr std::ptrdiff_t kStk_flagBF    = 0xBF;  // [rbp+0xBF] byte flag (write-once, mirrors the original store)
static constexpr std::ptrdiff_t kStk_localC0   = 0xC0;  // [rbp+0xC0] initialized to -2

// Job field offsets read by this function. [V]
static constexpr std::ptrdiff_t kJob_field08   = 0x08;
static constexpr std::ptrdiff_t kJob_px        = 0x10;
static constexpr std::ptrdiff_t kJob_callback  = 0x18;  // embedded callback object (vptr at +0)
static constexpr std::ptrdiff_t kJob_request   = 0x58;  // embedded LoadRequest (passed by pointer as req)
static constexpr std::ptrdiff_t kJob_ctx       = 0xD8;

// RefCountedBase (the object px points to) field offsets. [V]
//   +0x00 vptr ; +0x08 std::int32 strong refcount ; +0x0C std::int32 weak refcount
// Virtual slots called through the vptr: [0] destructor (this=px), [1] deallocator (this=px).
static constexpr std::ptrdiff_t kRef_strong = 0x08;
static constexpr std::ptrdiff_t kRef_weak   = 0x0C;

// Signature (x64 Microsoft ABI):
//   RCX = Job* job       (a0)
//   RDX = void* out      (a1; *out = 0 on exit; returned in RAX)
//   R8  = void* a2       (passed through to the callback virtual call)
//   R9 = void* a3        (passed through to the callback virtual call)
// No stack (5th+) parameter is read. Returns RAX = out. [V]
void* sub_bcc06a0(void* job, void* out, void* a2, void* a3);

} // namespace native::bgfx
