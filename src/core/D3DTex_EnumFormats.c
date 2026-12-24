/*
 * Project I.G.I. (2000) - decompiled function 0050BBE0
 *
 * Name      : D3DTex_EnumFormats
 * Module    : core
 * Signature : void D3DTex_EnumFormats(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void D3DTex_EnumFormats(void)
{
  rt_native_method_enter(0x0050BBE0u, "D3DTex_EnumFormats", 0u);
  globalData_00a7cebc = 0;
  uint32_t object = globalData_005ca114;
  uint32_t vtable = *(uint32_t *)igi_ptr((uintptr_t)object);
  GuestCodePointer handler = igi_guest_code_pointer(vtable + 0x10u);
  uint32_t arguments[3] = { object, 0x0050BC00u, 0 };
  (void)igi_call_guest(handler, 3u, arguments);
  return;
}
