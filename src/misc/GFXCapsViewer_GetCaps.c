/*
 * Project I.G.I. (2000) - decompiled function 005196F0
 *
 * Name      : GFXCapsViewer_GetCaps
 * Module    : misc
 * Signature : void GFXCapsViewer_GetCaps(Task * task2, void ** dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void GFXCapsViewer_GetCaps(Task * task2, void ** dataPtr)
{
  rt_native_method_enter(0x005196F0u, "GFXCapsViewer_GetCaps", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(task2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr)));
  uint32_t task = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task2)))));
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(dataPtr));
  int32_t gFXCapsMethod;

  gFXCapsMethod = Display_GetGFXCapsMethod();
  { GuestCodePointer handler = igi_guest_code_pointer(0x00a94e84u + ((gFXCapsMethod) * 4u)); { uint32_t arguments[1] = { &globalData_00a81028 }; (void)igi_call_guest(handler, 1u, arguments); } }
  *out = &globalData_00a81028;
  return;

}
