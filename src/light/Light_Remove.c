/*
 * Project I.G.I. (2000) - decompiled function 004DAAF0
 *
 * Name      : Light_Remove
 * Module    : light
 * Signature : void Light_Remove(Light * light)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "light.h"

void Light_Remove(Light * light)
{
  int32_t length = (int32_t)igi_guest_addr((const void *)(light));
  int32_t intValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  int32_t intValue4;

  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((globalData_00b041f4 + length))));
  globalData_00b041e8 = globalData_00b041e8 + -1;
  if (intValue1 != globalData_00b041e8) {
    intValue4 = *(int32_t *)(uintptr_t)(int64_t)((((uint32_t *)((uint8_t *)(globalData_00b041e4) + (globalData_00b041e8 * 4))))) * globalData_00b041f0 + globalData_00b041e0;
    uintValue2 = *(uint32_t *)(uintptr_t)(int64_t)((((uint32_t *)((uint8_t *)(globalData_00b041e4) + (intValue1 * 4)))));
    intValue3 = *((int32_t *)igi_ptr((uintptr_t)((globalData_00b041f4 + intValue4))));
    *(uint32_t *)(uintptr_t)(int64_t)((((uint32_t *)((uint8_t *)(globalData_00b041e4) + (intValue1 * 4))))) = *(uint32_t *)(uintptr_t)(int64_t)((((uint32_t *)((uint8_t *)(globalData_00b041e4) + (intValue3 * 4)))));
    *(uint32_t *)(uintptr_t)(int64_t)((((uint32_t *)((uint8_t *)(globalData_00b041e4) + (intValue3 * 4))))) = uintValue2;
    *((int32_t *)igi_ptr((uintptr_t)((globalData_00b041f4 + intValue4)))) = intValue1;
  }
  return;

}
