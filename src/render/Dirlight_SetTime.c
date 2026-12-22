/*
 * Project I.G.I. (2000) - decompiled function 005274D0
 *
 * Name      : Dirlight_SetTime
 * Module    : render
 * Signature : void Dirlight_SetTime(float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Dirlight_SetTime(float floatValue)
{
  double time = (double)(floatValue);
  int32_t intValue1;
  int32_t intValue2;

  intValue2 = 0;
  if (0 < globalData_00ba1e08) {
    do {
      intValue1 = *(int32_t *)(uintptr_t)(int64_t)((*(int32_t *)(globalData_00ba1e04 + intValue2 * 4) * globalData_00ba1e10 + globalData_00ba1e00));
      if (time != *(float *)(intValue1 + 0x5c)) {
        *(float *)(intValue1 + 0x5c) = time;
        Dirlight_Update((Dirlight *)(uintptr_t)(intValue1));
      }
      intValue2 = intValue2 + 1;
    } while (intValue2 < globalData_00ba1e08);
  }
  return;

}
