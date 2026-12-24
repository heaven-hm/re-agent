/*
 * Project I.G.I. (2000) - decompiled function 00491A50
 *
 * Name      : Display_UnsetMode
 * Module    : display
 * Signature : void Display_UnsetMode(DisplayMode * displayMode)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

void Display_UnsetMode(DisplayMode * displayMode)
{
  rt_native_method_enter(0x00491A50u, "Display_UnsetMode", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(displayMode)));
  uint32_t next = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((displayMode)))));
  int32_t unsetModeMethod;

  if (globalData_005ca02d != '\0') {
    unsetModeMethod = Display_GetUnsetModeMethod();
    { GuestCodePointer handler = igi_guest_code_pointer(0x00a94e84u + ((unsetModeMethod) * 4u)); { uint32_t arguments[1] = { next }; (void)igi_call_guest(handler, 1u, arguments); } }
    globalData_00c28b58 = 0xffffffff;
    RenderMode_Deselect();
    globalData_005ca02d = '\0';
  }
  return;

}
