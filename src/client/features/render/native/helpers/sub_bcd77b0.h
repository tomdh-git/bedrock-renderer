#pragma once

#include "client/features/render/native/Lift.h"

namespace native {

// Forward declarations for callees
void sub_567c8b0(void* rcx, void* rdx, void* r8, void* r9, void* rsp20, void* rsp28);
void sub_eec5870(void* rcx, int edx);
void sub_9bd2e0(void* rcx);
void sub_5698290(void* rcx, void* rdx, void* r8);
void sub_56a8550(void* rcx, void* rdx, void* r8, void* r9);
void sub_e935700(void* rcx, void* rdx, uint32_t r8d);
void sub_e86b370(void* rcx, void* rdx, void* r8);
void sub_bc9c990(void* rcx, void* rdx, void* r8, void* r9, void* rsp20, void* rsp28, void* rsp30, void* rsp38, void* rsp40, void* rsp48);
void sub_19932c0(void* rcx, void* rdx, int r8d);
void sub_56b8630(void* rcx, void* rdx, void* r8, void* r9);
void sub_56c9080(void* rcx, void* rdx, void* r8, void* r9, void* rsp20);
void sub_568ad40(void* rcx, void* rdx);
void sub_56c9fc0(void* rcx, void* rdx);
void sub_568c420(void* rcx, void* rdx);
void sub_5693a80(void* rcx, void* rdx);
void sub_56ca5e0(void* rcx, void* rdx, void* r8, void* r9);
std::uintptr_t sub_eec6de0(void* rcx, void* rdx, void* r8, void* r9);
std::uintptr_t sub_eec6ec0(void* rcx, void* rdx, void* r8);
std::uintptr_t sub_56c9570(void* rcx);
std::uintptr_t sub_56c9740(void* rcx);
void sub_9d6d0(void* rcx, int edx, void* r8, void* r9);
void sub_2679a0(void* rcx, void* r8);
void sub_5668ac0(void* rcx, void* rdx, void* r8);
void sub_56d5810(void* rcx);
void sub_9bd3c0(void* rcx);
void sub_568c640(void* rcx);

namespace boundary {
    void sub_73150(void* rcx);
    void sub_75720();
    void sub_75740();
    void sub_78ed0();
    void sub_79580(void* rcx, void* rdx, void* r8, void* r9);
    void sub_9d6d0(void* rcx, int edx, void* r8, void* r9);
    void sub_9bc830(void* rcx, int edx);
    void sub_e938cb0(void* rcx);
    void sub_e938d70(void* rcx);
}

// Function signature
void sub_bcd77b0(void* a0, void* a1, void* a2, void* a3);

} // namespace native
