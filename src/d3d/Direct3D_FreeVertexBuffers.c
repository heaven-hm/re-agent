/*
 * Project I.G.I. (2000) - decompiled function 00493A10
 *
 * Name      : Direct3D_FreeVertexBuffers
 * Module    : d3d
 * Signature : void Direct3D_FreeVertexBuffers(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

void Direct3D_FreeVertexBuffers(void)
{
  rt_native_method_enter(0x00493A10u, "Direct3D_FreeVertexBuffers", 0u);
  if (globalData_00bcad00 != 0) {
    uint32_t object = globalData_00bcad00;
    uint32_t vtable = *(uint32_t *)igi_ptr((uintptr_t)object);
    GuestCodePointer handler = igi_guest_code_pointer(vtable + 8u);
    uint32_t arguments[1] = { object };
    (void)igi_call_guest(handler, 1u, arguments);
    globalData_00bcad00 = 0;
  }
  if (globalData_00bcad80 != 0) {
    uint32_t object = globalData_00bcad80;
    uint32_t vtable = *(uint32_t *)igi_ptr((uintptr_t)object);
    GuestCodePointer handler = igi_guest_code_pointer(vtable + 8u);
    uint32_t arguments[1] = { object };
    (void)igi_call_guest(handler, 1u, arguments);
    globalData_00bcad80 = 0;
  }
  if (globalData_00bcad90 != 0) {
    uint32_t object = globalData_00bcad90;
    uint32_t vtable = *(uint32_t *)igi_ptr((uintptr_t)object);
    GuestCodePointer handler = igi_guest_code_pointer(vtable + 8u);
    uint32_t arguments[1] = { object };
    (void)igi_call_guest(handler, 1u, arguments);
    globalData_00bcad90 = 0;
  }
  return;
}
