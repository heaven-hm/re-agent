/*
 * Project I.G.I. (2000) - decompiled function 00491610
 *
 * Name      : Display_SetPreferredDevice
 * Module    : display
 * Signature : void Display_SetPreferredDevice(const char * description, const char * device)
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

void Display_SetPreferredDevice(const char * description, const char * device)
{
  rt_native_method_enter(0x00491610u, "Display_SetPreferredDevice", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((description))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((device))))));
  globalData_005c9f9c = (uint32_t)igi_guest_addr((const void *)igi_ptr((uintptr_t)(description)));
  globalData_005c9fa0 = (uint32_t)igi_guest_addr((const void *)igi_ptr((uintptr_t)(device)));
  return;

}
