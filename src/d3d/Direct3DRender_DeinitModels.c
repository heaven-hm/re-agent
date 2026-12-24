/*
 * Project I.G.I. (2000) - decompiled function 0049C800
 *
 * Name      : Direct3DRender_DeinitModels
 * Module    : d3d
 * Signature : void Direct3DRender_DeinitModels(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"
void Direct3DRender_DeinitModels(void)
{
  rt_native_method_enter(0x0049C800u, "Direct3DRender_DeinitModels", 0u);
  int32_t intValue3 = 0;
  if (globalData_0072350c < 1) {
    globalData_0072350c = 0;
    return;
  }
  int32_t count = globalData_0072350c;
  uint32_t entry_base = 0x007ac0a0u;
  for (intValue3 = 0; intValue3 < count; intValue3++) {
    uint32_t entry = entry_base + (uint32_t)intValue3 * 36u;
    uint32_t object = *(uint32_t *)igi_ptr(entry);
    uint32_t vtable = *(uint32_t *)igi_ptr(object);
    GuestCodePointer handler = igi_guest_code_pointer(vtable + 8u);
    uint32_t arguments[1] = { object };
    (void)igi_call_guest(handler, 1u, arguments);
    *(uint32_t *)igi_ptr(entry) = 0;
  }
  globalData_0072350c = 0;
  return;
}
