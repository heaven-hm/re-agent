/*
 * Project I.G.I. (2000) - decompiled function 00420240
 *
 * Name      : SlideBar_SetRange
 * Module    : menu
 * Signature : void SlideBar_SetRange(SlideBar * slideBar2, int intValue, int intValue2, int intValue3, int intValue4, int intValue5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void SlideBar_SetRange(SlideBar * slideBar2, int intValue, int intValue2, int intValue3, int intValue4, int intValue5)
{
  rt_native_method_enter(0x00420240u, "SlideBar_SetRange", 6u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((slideBar2))))), (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)(intValue2), (uint64_t)(uint32_t)(intValue3), (uint64_t)(uint32_t)(intValue4), (uint64_t)(uint32_t)(intValue5));
  int32_t slideBar = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((slideBar2)))));
  uint32_t coordX = (uint32_t)(intValue);
  uint32_t coordY = (uint32_t)(intValue2);
  uint32_t weight = (uint32_t)(intValue3);
  int32_t handle = (int32_t)(intValue4);
  uint32_t steps = (uint32_t)(intValue5);
  *((uint32_t *)igi_ptr((uintptr_t)((slideBar + 0x20)))) = coordX;
  *((uint32_t *)igi_ptr((uintptr_t)((slideBar + 0x24)))) = coordY;
  *((int32_t *)igi_ptr((uintptr_t)((slideBar + 0x2c)))) = handle;
  *((int32_t *)igi_ptr((uintptr_t)((slideBar + 0xac)))) =
       ((handle - *((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((slideBar + 0x9c)))) + 0x2c))))) -
       *((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((slideBar + 0x98)))) + 0x2c))))) + -6;
  *((uint32_t *)igi_ptr((uintptr_t)((slideBar + 0x248)))) = steps;
  return;

}
