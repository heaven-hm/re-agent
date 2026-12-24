/*
 * Project I.G.I. (2000) - decompiled function 004918F0
 *
 * Name      : Display_ErrorHandler
 * Module    : display
 * Signature : void Display_ErrorHandler(const char * text2)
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

void Display_ErrorHandler(const char * text2)
{
  rt_native_method_enter(0x004918F0u, "Display_ErrorHandler", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text2))))));
  uint32_t text = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text2)))));
  if (globalData_005ca02c != '\0') {
    Display_UnsetMode(((DisplayMode *)igi_ptr((uintptr_t)((0)))));
  }
  App_MessageBox(((const char *)igi_ptr((uintptr_t)((text)))));
  return;

}
