// LIFT 0x668d990 size 0x2f0 1.26.62.01 RenderBlockSelectionOverlayBlockEntityDescription constructor
#include "client/features/render/native/framebuilder/sub_668d990.h"

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4dfb570.h"


namespace native::framebuilder {

// Boundary callees (docs/data/native_boundary.tsv):
//   0x9bc830  alloc
Boundary<void*, std::uint32_t> sub_9bc830("sub_9bc830");

// Layout assertions (mirrored from the header for liftcheck).
static_assert(offsetof(RenderBlockSelectionOverlayBlockEntityDescription, matrix) == 0x00, "matrix offset");
static_assert(offsetof(RenderBlockSelectionOverlayBlockEntityDescription, mesh) == 0x40, "mesh offset");
static_assert(offsetof(RenderBlockSelectionOverlayBlockEntityDescription, value48) == 0x48, "value48 offset");
static_assert(offsetof(RenderBlockSelectionOverlayBlockEntityDescription, pad0x4c) == 0x4C, "pad0x4c offset");
static_assert(offsetof(RenderBlockSelectionOverlayBlockEntityDescription, block50) == 0x50, "block50 offset");
static_assert(offsetof(RenderBlockSelectionOverlayBlockEntityDescription, texture_ptr) == 0x60, "texture_ptr offset");
static_assert(offsetof(RenderBlockSelectionOverlayBlockEntityDescription, texture_ctrl) == 0x68, "texture_ctrl offset");
static_assert(offsetof(RenderBlockSelectionOverlayBlockEntityDescription, material_ptr) == 0x70, "material_ptr offset");
static_assert(offsetof(RenderBlockSelectionOverlayBlockEntityDescription, material_ctrl) == 0x78, "material_ctrl offset");
static_assert(offsetof(RenderBlockSelectionOverlayBlockEntityDescription, color) == 0x80, "color offset");
static_assert(offsetof(RenderBlockSelectionOverlayBlockEntityDescription, flags) == 0x90, "flags offset");
static_assert(offsetof(RenderBlockSelectionOverlayBlockEntityDescription, variant_ptr) == 0x98, "variant_ptr offset");
static_assert(offsetof(RenderBlockSelectionOverlayBlockEntityDescription, variant_data0) == 0xA0, "variant_data0 offset");
static_assert(offsetof(RenderBlockSelectionOverlayBlockEntityDescription, variant_data1) == 0xA8, "variant_data1 offset");
static_assert(offsetof(RenderBlockSelectionOverlayBlockEntityDescription, variant_kind) == 0xB0, "variant_kind offset");
static_assert(sizeof(RenderBlockSelectionOverlayBlockEntityDescription) == 0xB8, "description size");

static_assert(offsetof(Variant3Source, ptr) == 0x00, "variant3 ptr offset");
static_assert(offsetof(Variant3Source, data0) == 0x08, "variant3 data0 offset");
static_assert(offsetof(Variant3Source, data1) == 0x10, "variant3 data1 offset");
static_assert(offsetof(Variant3Source, kind) == 0x18, "variant3 kind offset");
static_assert(sizeof(Variant3Source) == 0x20, "variant3 size");

static_assert(offsetof(TextureSourceHandle, object) == 0x00, "texture handle object offset");
static_assert(offsetof(TextureSourceHandle, ctrl) == 0x08, "texture handle ctrl offset");
static_assert(sizeof(TextureSourceHandle) == 0x10, "texture handle size");

// Verbatim call instructions of [0x668d990, 0x668dc80) (rdis `dis` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0x668db42  call qword ptr [0xF99FFA0]
0x668db99  call qword ptr [0xF99FFA0]
0x668dc10  call qword ptr [0xF99FFA0]
0x668dc26  call qword ptr [0xF99FFA0]
0x668dc44  call qword ptr [0xF99FFA0]
0x668dc5a  call qword ptr [0xF99FFA0]
0x668dbca  call 0x4DFB570
0x668dc75  call 0x9BC830
#endif

// Forward declare the CFG guard target type (vtable slot 0 = destructor, slot 1 = deallocator)
using VtableDtor = void(__fastcall*)(void*);
using VtableDealloc = void(__fastcall*)(void*);

RenderBlockSelectionOverlayBlockEntityDescription* sub_668d990(
    RenderBlockSelectionOverlayBlockEntityDescription* out,
    const float* matrix,
    const void* mesh,
    std::uint32_t value48,
    const TextureSourceHandle* textureSource,
    const MaterialHandle* material,
    const float* color,
    std::uint16_t flags,
    const float* block50,
    const Variant3Source* v
) {
    // 0x668d990..0x668d9a9: prologue
    // 0x668d990  push rbp
    // 0x668d991  push r15
    // 0x668d993  push r14
    // 0x668d995  push rsi
    // 0x668d996  push rdi
    // 0x668d997  push rbx
    // 0x668d998  sub rsp,0x58
    // 0x668d99c  lea rbp,[rsp+0x50]
    // 0x668d9a1  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x668d9a9  mov rsi,rcx                  (rsi = out)

    // 0x668d9c6..0x668da5f: copy 4x4 matrix (16 floats) from rdx to out
    // 0x668d9c6  movss xmm0,[rdx]           ; 0x668d9ca  movss [rsi],xmm0
    // 0x668d9ce  movss xmm0,[rdx+4]         ; 0x668d9d3  movss [rsi+4],xmm0
    // 0x668d9d8  movss xmm0,[rdx+8]         ; 0x668d9dd  movss [rsi+8],xmm0
    // 0x668d9e2  movss xmm0,[rdx+0xC]       ; 0x668d9e7  movss [rsi+0xC],xmm0
    // 0x668d9ec  movss xmm0,[rdx+0x10]      ; 0x668d9f1  movss [rsi+0x10],xmm0
    // 0x668d9f6  movss xmm0,[rdx+0x14]      ; 0x668d9fb  movss [rsi+0x14],xmm0
    // 0x668da00  movss xmm0,[rdx+0x18]      ; 0x668da05  movss [rsi+0x18],xmm0
    // 0x668da0a  movss xmm0,[rdx+0x1C]      ; 0x668da0f  movss [rsi+0x1C],xmm0
    // 0x668da14  movss xmm0,[rdx+0x20]      ; 0x668da19  movss [rsi+0x20],xmm0
    // 0x668da1e  movss xmm0,[rdx+0x24]      ; 0x668da23  movss [rsi+0x24],xmm0
    // 0x668da28  movss xmm0,[rdx+0x28]      ; 0x668da2d  movss [rsi+0x28],xmm0
    // 0x668da32  movss xmm0,[rdx+0x2C]      ; 0x668da37  movss [rsi+0x2C],xmm0
    // 0x668da3c  movss xmm0,[rdx+0x30]      ; 0x668da41  movss [rsi+0x30],xmm0
    // 0x668da46  movss xmm0,[rdx+0x34]      ; 0x668da4b  movss [rsi+0x34],xmm0
    // 0x668da50  movss xmm0,[rdx+0x38]      ; 0x668da55  movss [rsi+0x38],xmm0
    // 0x668da5a  movss xmm0,[rdx+0x3C]      ; 0x668da5f  movss [rsi+0x3C],xmm0
    std::memcpy(out->matrix, matrix, 16 * sizeof(float));

    // 0x668da64  mov [rsi+0x40],r8          ; mesh
    out->mesh = const_cast<void*>(mesh);

    // 0x668da68  mov [rsi+0x48],r9d         ; value48
    out->value48 = value48;

    // 0x668da6c  movups xmm0,[r11]          ; 0x668da70  movups [rsi+0x50],xmm0  (block50, 16 bytes)
    std::memcpy(out->block50, block50, 16);

    // 0x668da74  xorps xmm0,xmm0            ; 0x668da77  movups [rsi+0x60],xmm0  (zero texture)
    // 0x668da7b  movups [rsi+0x70],xmm0     (zero texture ctrl / material ptr)
    out->texture_ptr = nullptr;
    out->texture_ctrl = nullptr;
    out->material_ptr = nullptr;
    out->material_ctrl = nullptr;

    // 0x668da7f  mov rdx,[r10+8]            ; textureSource->ctrl
    // 0x668da83  test rdx,rdx
    // 0x668da86  je short 0x668DA8C
    // 0x668da88  lock inc dword ptr [rdx+8]  (increment textureSource ctrl refcount)
    if (textureSource->ctrl) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(
            static_cast<std::uint8_t*>(textureSource->ctrl) + 8));
    }

    // 0x668da8c..0x668daa7: temporary texture/material handle stores (overwritten below)
    // 0x668daab  movups xmm0,[rcx]          ; color (16 bytes)
    // 0x668daae  movups [rsi+0x80],xmm0
    std::memcpy(out->color, color, 16);

    // 0x668dab5  mov [rsi+0x90],ax          ; flags
    out->flags = flags;

    // 0x668dabc  lea r15,[rsi+0x98]         ; &out->variant_ptr
    // 0x668daca  mov byte ptr [rsi+0xB0],0xFF  ; variant_kind = 0xFF (empty)
    out->variant_kind = 0xFF;

    // 0x668dacf  movzx r14d,byte ptr [rbx+0x18]  ; v->kind
    // 0x668dad3  cmp r14,3
    // 0x668dad9  ja 0x668DBB8              ; if kind > 3, skip variant handling
    std::uint8_t kind = v->kind;
    if (kind <= 3) {
        // Jump table at 0xF2BF6C0: 4 entries
        // 0 -> 0x668dae9 (case 0)
        // 1 -> 0x668db2b (case 1)
        // 2 -> 0x668dae9 (case 2, same as 0)
        // 3 -> 0x668dae9 (case 3, same as 0)
        switch (kind) {
        case 0:
        case 2:
        case 3: {
            // 0x668dae9  mov rax,[rbx]                    ; v->ptr
            // 0x668daec  mov [rsi+0x98],rax               ; out->variant_ptr = v->ptr
            // 0x668daf3  lea rax,[rsi+0xA0]               ; &out->variant_data0
            // 0x668dafa  xorps xmm0,xmm0
            // 0x668dafd  movups [rsi+0xA0],xmm0           ; zero variant_data0/data1
            // 0x668db04  mov rcx,[rbx+0x10]               ; v->data1
            // 0x668db08  test rcx,rcx
            // 0x668db0b  je short 0x668DB11
            // 0x668db0d  lock inc dword ptr [rcx+8]       ; inc ref on v->data1 ctrl
            // 0x668db11  mov rcx,[rbx+8]                  ; v->data0
            // 0x668db15  add rbx,0x10                     ; rbx += 0x10 (advance past v?)
            // 0x668db19  mov [rax],rcx                    ; out->variant_data0 = v->data0
            // 0x668db1c  mov rax,[rbx]                    ; *rbx (next pointer?)
            // 0x668db1f  mov [rsi+0xA8],rax               ; out->variant_data1 = *rbx
            // 0x668db26  jmp 0x668DBB1                    ; -> loc_668dbb1
            out->variant_ptr = v->ptr;
            out->variant_data0 = nullptr;
            out->variant_data1 = nullptr;
            if (v->data1) {
                _InterlockedIncrement(reinterpret_cast<volatile long*>(
                    static_cast<std::uint8_t*>(v->data1) + 8));
            }
            out->variant_data0 = v->data0;
            // rbx+0x10 points to the next qword after v->data1 (v+0x20)
            const std::uint8_t* vraw = reinterpret_cast<const std::uint8_t*>(v);
            void* next_ptr = *reinterpret_cast<void** const*>(const_cast<std::uint8_t*>(vraw) + 0x20);
            out->variant_data1 = next_ptr;
            break;
        }
        case 1: {
            // 0x668db2b  mov [rbp-8],r15                  ; save &out->variant_ptr
            // 0x668db2f  mov rcx,[0x1233E1A8]             ; global object
            // 0x668db36  mov rax,[rcx]                    ; *global
            // 0x668db39  mov rax,[rax+8]                  ; vtable[1] (deallocator)
            // 0x668db3d  mov edx,0x20                     ; size = 0x20
            // 0x668db42  call qword ptr [0xF99FFA0]       ; CFG guard call to vtable[1]
            // 0x668db48  nop
            // 0x668db49  mov rdi,rax                      ; rdi = allocated object
            // 0x668db4c  test rax,rax
            // 0x668db4f  je 0x668DC70                     ; if alloc failed, goto fallback
            //
            // loc_668db55: (loop head)
            // 0x668db55  xorps xmm0,xmm0
            // 0x668db58  movups [rdi+0x10],xmm0           ; zero rdi+0x10
            // 0x668db5c  movups [rdi],xmm0                ; zero rdi
            // 0x668db5f  lea r15,[rsi+0x98]               ; &out->variant_ptr
            // 0x668db66  mov [r15],rdi                    ; out->variant_ptr = rdi
            // 0x668db69  mov rbx,[rbx]                    ; rbx = v->ptr
            // 0x668db6c  mov rax,[rbx+8]                  ; rax = v->data0
            // 0x668db70  test rax,rax
            // 0x668db73  je short 0x668DBA1
            // 0x668db75  mov rdx,[rbx]                    ; rdx = v->ptr
            // 0x668db78  lock inc dword ptr [rax+0xC]     ; inc weak ref on v->data0 ctrl
            // 0x668db7c  mov rcx,[rdi+8]                  ; rcx = rdi+8 (old ptr)
            // 0x668db80  mov [rdi],rdx                    ; rdi->ptr = v->ptr
            // 0x668db83  mov [rdi+8],rax                  ; rdi->data0 = v->data0
            // 0x668db87  test rcx,rcx
            // 0x668db8a  je short 0x668DBA9
            // 0x668db8c  lock dec dword ptr [rcx+0xC]     ; dec weak ref on old ctrl
            // 0x668db90  jne short 0x668DBA9
            // 0x668db92  mov rax,[rcx]                    ; old->ptr
            // 0x668db95  mov rax,[rax+8]                  ; vtable[1] (deallocator)
            // 0x668db99  call qword ptr [0xF99FFA0]       ; CFG guard call to vtable[1]
            // 0x668db9f  jmp short 0x668DBA9
            //
            // loc_668dba1:
            // 0x668dba1  mov qword ptr [rdi+8],0          ; rdi->data0 = 0
            //
            // loc_668dba9:
            // 0x668dba9  movups xmm0,[rbx+0x10]           ; v+0x10 (16 bytes)
            // 0x668dbad  movups [rdi+0x10],xmm0           ; rdi+0x10 = v+0x10
            //
            // loc_668dbb1:
            // 0x668dbb1  mov [rsi+0xB0],r14b              ; out->variant_kind = kind (1)

            // Allocate 0x20 bytes via alloc boundary
            void* allocated = sub_9bc830(0x20);
            if (!allocated) {
                // Fallback at 0x668dc70..0x668dc7a: retry alloc
                allocated = sub_9bc830(0x20);
            }
            if (allocated) {
                // Zero the allocated object
                std::memset(allocated, 0, 0x20);

                // Set variant_ptr to allocated object
                out->variant_ptr = allocated;

                // rbx = v->ptr
                void* v_ptr = v->ptr;
                // rax = v->data0
                void* v_data0 = v->data0;

                // Copy v+0x10 (16 bytes) to allocated+0x10
                std::memcpy(static_cast<std::uint8_t*>(allocated) + 0x10,
                            reinterpret_cast<const std::uint8_t*>(v) + 0x10, 16);

                if (v_data0) {
                    // Inc weak ref on v_data0's control block (at +0xC)
                    _InterlockedIncrement(reinterpret_cast<volatile long*>(
                        static_cast<std::uint8_t*>(v_data0) + 0xC));

                    // Get old pointer from allocated+8 (initially zero)
                    void* old_ptr = *reinterpret_cast<void**>(
                        static_cast<std::uint8_t*>(allocated) + 8);

                    // Set allocated->ptr = v->ptr, allocated->data0 = v->data0
                    *reinterpret_cast<void**>(allocated) = v_ptr;
                    *reinterpret_cast<void**>(
                        static_cast<std::uint8_t*>(allocated) + 8) = v_data0;

                    if (old_ptr) {
                        // Dec weak ref on old control block
                        long new_weak = _InterlockedDecrement(reinterpret_cast<volatile long*>(
                            static_cast<std::uint8_t*>(old_ptr) + 0xC));
                        if (new_weak == 0) {
                            // Call vtable[1] (deallocator) on old_ptr
                            void** vtable = *static_cast<void***>(old_ptr);
                            VtableDealloc dealloc = reinterpret_cast<VtableDealloc>(vtable[1]);
                            dealloc(old_ptr);
                        }
                    }
                } else {
                    // allocated->data0 = 0
                    *reinterpret_cast<void**>(
                        static_cast<std::uint8_t*>(allocated) + 8) = nullptr;
                }
            }

            out->variant_kind = kind;
            break;
        }
        }
    }

    // 0x668dbb1  mov [rsi+0xB0],r14b         ; out->variant_kind = kind (for cases 0,2,3)
    // (already set above via switch fallthrough / break)

    // 0x668dbb8  loc_668dbb8:
    // 0x668dbb8  mov rdx,[rbp+0x60]           ; textureSource (stack arg)
    // 0x668dbbc  cmp qword ptr [rdx],0        ; textureSource->object
    // 0x668dbc0  je short 0x668DBE3           ; if null, skip texture processing
    // 0x668dbc2  mov [rbp-8],r15              ; save &out->variant_ptr
    // 0x668dbc6  lea rcx,[rbp-0x20]           ; &sub_4dfb570_out (on stack)
    // 0x668dbca  call 0x4DFB570               ; sub_4dfb570(&texOut, textureSource)
    // 0x668dbcf  nop
    // 0x668dbd0  mov rax,[rbp-0x18]           ; out.ctrl
    // 0x668dbd4  test rax,rax
    // 0x668dbd7  je short 0x668DBEA
    // 0x668dbd9  lock inc dword ptr [rax+8]   ; inc strong ref on ctrl
    // 0x668dbdd  mov rax,[rbp-0x18]
    // 0x668dbe1  jmp short 0x668DBEC
    // 0x668dbe3  xorps xmm0,xmm0
    // 0x668dbe6  movaps [rbp-0x20],xmm0       ; zero sub_4dfb570_out
    // 0x668dbea  xor eax,eax
    // 0x668dbec  mov rcx,[rbp-0x20]           ; out.ptr
    // 0x668dbf0  mov [rsi+0x60],rcx           ; out->texture_ptr = out.ptr
    // 0x668dbf4  mov rdi,[rsi+0x68]           ; rdi = out->texture_ctrl (old)
    // 0x668dbf8  mov [rsi+0x68],rax           ; out->texture_ctrl = out.ctrl
    // 0x668dbfc  test rdi,rdi
    // 0x668dbff  je short 0x668DC2C
    // 0x668dc01  lock dec dword ptr [rdi+8]   ; dec strong ref on old ctrl
    // 0x668dc05  jne short 0x668DC2C
    // 0x668dc07  mov rax,[rdi]                ; old->ptr
    // 0x668dc0a  mov rax,[rax]                ; vtable[0] (destructor)
    // 0x668dc0d  mov rcx,rdi
    // 0x668dc10  call qword ptr [0xF99FFA0]   ; CFG guard call to vtable[0]
    // 0x668dc16  lock dec dword ptr [rdi+0xC] ; dec weak ref on old ctrl
    // 0x668dc1a  jne short 0x668DC2C
    // 0x668dc1c  mov rax,[rdi]                ; old->ptr
    // 0x668dc1f  mov rax,[rax+8]              ; vtable[1] (deallocator)
    // 0x668dc23  mov rcx,rdi
    // 0x668dc26  call qword ptr [0xF99FFA0]   ; CFG guard call to vtable[1]

    ::native::helpers::sub_4dfb570_out texOut = {};
    texOut.ptr = nullptr;
    texOut.ctrl = nullptr;
    if (textureSource->object) {
        // Call sub_4dfb570 to resolve texture
        ::native::helpers::sub_4dfb570(&texOut, reinterpret_cast<const ::native::helpers::sub_4dfb570_handle*>(textureSource));
        if (texOut.ctrl) {
            // Inc strong ref on ctrl
            _InterlockedIncrement(reinterpret_cast<volatile long*>(
                static_cast<std::uint8_t*>(texOut.ctrl) + 8));
        }
    }

    // Store texture result
    void* old_tex_ctrl = out->texture_ctrl;
    out->texture_ptr = texOut.ptr;
    out->texture_ctrl = texOut.ctrl;

    // Release old texture_ctrl if any
    if (old_tex_ctrl) {
        long new_strong = _InterlockedDecrement(reinterpret_cast<volatile long*>(
            static_cast<std::uint8_t*>(old_tex_ctrl) + 8));
        if (new_strong == 0) {
            // Call vtable[0] (destructor)
            void** vtable = *static_cast<void***>(old_tex_ctrl);
            VtableDtor dtor = reinterpret_cast<VtableDtor>(vtable[0]);
            dtor(old_tex_ctrl);

            // Dec weak ref
            long new_weak = _InterlockedDecrement(reinterpret_cast<volatile long*>(
                static_cast<std::uint8_t*>(old_tex_ctrl) + 0xC));
            if (new_weak == 0) {
                // Call vtable[1] (deallocator)
                void** vtable2 = *static_cast<void***>(old_tex_ctrl);
                VtableDealloc dealloc = reinterpret_cast<VtableDealloc>(vtable2[1]);
                dealloc(old_tex_ctrl);
            }
        }
    }

    // 0x668dc2c  loc_668dc2c:
    // 0x668dc2c  mov rdi,[rbp-0x18]           ; rdi = texOut.ctrl
    // 0x668dc30  test rdi,rdi
    // 0x668dc33  je short 0x668DC60
    // 0x668dc35  lock dec dword ptr [rdi+8]   ; dec strong ref on texOut.ctrl
    // 0x668dc39  jne short 0x668DC60
    // 0x668dc3b  mov rax,[rdi]                ; rdi->ptr
    // 0x668dc3e  mov rax,[rax]                ; vtable[0] (destructor)
    // 0x668dc41  mov rcx,rdi
    // 0x668dc44  call qword ptr [0xF99FFA0]   ; CFG guard call to vtable[0]
    // 0x668dc4a  lock dec dword ptr [rdi+0xC] ; dec weak ref on texOut.ctrl
    // 0x668dc4e  jne short 0x668DC60
    // 0x668dc50  mov rax,[rdi]                ; rdi->ptr
    // 0x668dc53  mov rax,[rax+8]              ; vtable[1] (deallocator)
    // 0x668dc57  mov rcx,rdi
    // 0x668dc5a  call qword ptr [0xF99FFA0]   ; CFG guard call to vtable[1]

    // Release temporary texOut.ctrl reference (the strong ref taken above)
    if (texOut.ctrl) {
        long new_strong = _InterlockedDecrement(reinterpret_cast<volatile long*>(
            static_cast<std::uint8_t*>(texOut.ctrl) + 8));
        if (new_strong == 0) {
            // Call vtable[0] (destructor)
            void** vtable = *static_cast<void***>(texOut.ctrl);
            VtableDtor dtor = reinterpret_cast<VtableDtor>(vtable[0]);
            dtor(texOut.ctrl);

            // Dec weak ref
            long new_weak = _InterlockedDecrement(reinterpret_cast<volatile long*>(
                static_cast<std::uint8_t*>(texOut.ctrl) + 0xC));
            if (new_weak == 0) {
                // Call vtable[1] (deallocator)
                void** vtable2 = *static_cast<void***>(texOut.ctrl);
                VtableDealloc dealloc = reinterpret_cast<VtableDealloc>(vtable2[1]);
                dealloc(texOut.ctrl);
            }
        }
    }

    // 0x668dc60  loc_668dc60:
    // 0x668dc60  mov rax,rsi                  ; return out
    // 0x668dc63  add rsp,0x58
    // 0x668dc67  pop rbx
    // 0x668dc68  pop rdi
    // 0x668dc69  pop rsi
    // 0x668dc6a  pop r14
    // 0x668dc6c  pop r15
    // 0x668dc6e  pop rbp
    // 0x668dc6f  ret
    return out;
}

LIFT_FN(sub_668d990, "sub_668d990", 0x668D990, sub_668d990, nullptr);

} // namespace native::framebuilder