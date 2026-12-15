/*
 * Project I.G.I. (2000) - decompiled function 005271E0
 *
 * Name      : Dirlight_Delete
 * Module    : render
 * Signature : void Dirlight_Delete(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Dirlight_Delete(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;

  if (*(int32_t *)(parameter1 + 0x48) != 0) {
    Light_Remove(*(int32_t *)(parameter1 + 0x48));
  }
  integerValue1 = *(int32_t *)(*(int32_t *)(parameter1 + 0x60) + globalData_00ba1e14);
  globalData_00ba1e08 = globalData_00ba1e08 + -1;
  if (integerValue1 != globalData_00ba1e08) {
    integerValue4 = *(int32_t *)(globalData_00ba1e04 + globalData_00ba1e08 * 4) * globalData_00ba1e10 + globalData_00ba1e00;
    unsignedValue2 = *(uint32_t *)(globalData_00ba1e04 + integerValue1 * 4);
    integerValue3 = *(int32_t *)(globalData_00ba1e14 + integerValue4);
    *(uint32_t *)(globalData_00ba1e04 + integerValue1 * 4) = *(uint32_t *)(globalData_00ba1e04 + integerValue3 * 4);
    *(uint32_t *)(globalData_00ba1e04 + integerValue3 * 4) = unsignedValue2;
    *(int32_t *)(globalData_00ba1e14 + integerValue4) = integerValue1;
  }
  Light_LightsourceNotFound(parameter1);
  return;
}
