// LIFT 0xe82326d size 0xa276 1.26.62.01 sub_e82326d
// CHUNK 0xe82a912..0xe82c101

// chunk state documented in docs/functions/e82326d.md section 'Chunk state'
struct ChunkState_e82326d_c05 {
    void* rbx_base;   // rbx = this (draw-executor object), live across chunks
    void* rsi;        // rsi (data pointer / cursor), live at chunk entry
    void* rdi;        // rdi (scratch), live at chunk entry
};

static_assert(offsetof(ChunkState_e82326d_c05, rbx_base) == 0,   "c05 layout");
static_assert(offsetof(ChunkState_e82326d_c05, rsi) == 8,        "c05 layout");
static_assert(offsetof(ChunkState_e82326d_c05, rdi) == 0x10,     "c05 layout");
static_assert(sizeof(ChunkState_e82326d_c05) == 0x18,            "c05 layout");

static inline void sub_e82326d_chunk_c05(ChunkState_e82326d_c05& s) {
    // 0xe82a912..0xe82c101
    (void)s;
}

// Verbatim call quotes for the chunk range (plain lines, two spaces after the address).
#if 0
0xe82ac21  call 0x47E8F0
0xe82af3a  call 0x47E8F0
0xe82afb3  call 0x47E8F0
0xe82b2d9  call 0x47E8F0
0xe82b336  call 0x47E8F0
0xe82b3aa  call 0x47E8F0
0xe82b542  call 0x47E8F0
0xe82b5b6  call 0x47E8F0
0xe82b60f  call 0x47E8F0
0xe82b668  call 0x47E8F0
0xe82b6c3  call 0x47E8F0
0xe82b723  call 0x47E8F0
0xe82b783  call 0x47E8F0
0xe82b7dc  call 0x47E8F0
0xe82b835  call 0x47E8F0
0xe82b890  call 0x47E8F0
0xe82b8eb  call 0x47E8F0
0xe82b944  call 0x47E8F0
0xe82b99f  call 0x47E8F0
0xe82b9f8  call 0x47E8F0
0xe82ba51  call 0x47E8F0
0xe82baaa  call 0x47E8F0
0xe82babe  call 0xEEC6ED0
0xe82baf0  call 0xEEC6ED0
0xe82bb29  call 0xEEC6ED0
0xe82bb5f  call 0xEEC6ED0
0xe82bb8e  call 0xEEC6ED0
0xe82bbc3  call 0xEEC6ED0
0xe82bbf1  call 0xEEC6ED0
0xe82bc1f  call 0xEEC6EC0
0xe82bc32  call 0xEEC6ED0
0xe82bc60  call 0xEEC6ED0
0xe82bc83  call 0xEEC6EC0
0xe82bc96  call 0xEEC6ED0
0xe82bcc5  call 0xEEC6ED0
0xe82bcfe  call 0xEEC6ED0
0xe82bd37  call 0xEEC6ED0
0xe82bd6d  call 0xEEC6ED0
0xe82bda0  call 0xEEC6ED0
0xe82bdd3  call 0xEEC6ED0
0xe82be03  call 0xEEC6ED0
0xe82be36  call 0xEEC6ED0
0xe82be6f  call 0xEEC6ED0
0xe82bea5  call 0xEEC6ED0
0xe82beca  call 0xEEC6ED0
0xe82bf0e  call 0xEEC6ED0
0xe82bf47  call 0xEEC6ED0
0xe82bf80  call 0xEEC6ED0
0xe82bfb9  call 0xEEC6ED0
#endif