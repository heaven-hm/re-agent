/*
 * Project I.G.I. (2000) - decompiled function 005271E0
 *
 * Name      : Dirlight_Delete
 * Module    : render
 * Signature : void Dirlight_Delete(Dirlight * dirlight)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Dirlight_Delete(Dirlight * dirlight)
{
  int32_t delta = (int32_t)igi_guest_addr((const void *)(dirlight));
  int32_t intValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  int32_t intValue4;

  if (*(int32_t *)(delta + 0x48) != 0) {
    Light_Remove((Light *)(uintptr_t)(*(int32_t *)(delta + 0x48)));
  }
  intValue1 = *(int32_t *)(uintptr_t)(int64_t)((*(int32_t *)(delta + 0x60) + globalData_00ba1e14));
  globalData_00ba1e08 = globalData_00ba1e08 + -1;
  if (intValue1 != globalData_00ba1e08) {
    intValue4 = *(int32_t *)(uintptr_t)(int64_t)((globalData_00ba1e04 + globalData_00ba1e08 * 4)) * globalData_00ba1e10 + globalData_00ba1e00;
    uintValue2 = *(uint32_t *)(uintptr_t)(int64_t)((globalData_00ba1e04 + intValue1 * 4));
    intValue3 = *(int32_t *)(uintptr_t)(int64_t)((globalData_00ba1e14 + intValue4));
    *(uint32_t *)(uintptr_t)(int64_t)((globalData_00ba1e04 + intValue1 * 4)) = *(uint32_t *)(uintptr_t)(int64_t)((globalData_00ba1e04 + intValue3 * 4));
    *(uint32_t *)(uintptr_t)(int64_t)((globalData_00ba1e04 + intValue3 * 4)) = uintValue2;
    *(int32_t *)(uintptr_t)(int64_t)((globalData_00ba1e14 + intValue4)) = intValue1;
  }
  LightSource_Remove((void *)(uintptr_t)(delta));
  return;

}
