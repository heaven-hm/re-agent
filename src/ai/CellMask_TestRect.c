/*
 * Project I.G.I. (2000) - decompiled function 004E5BA0
 *
 * Name      : CellMask_TestRect
 * Module    : ai
 * Signature : uint32_t CellMask_TestRect(int32_t arg1, double arg2, double arg3, double arg4, double arg5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t CellMask_TestRect(int32_t arg1, double arg2, double arg3, double arg4, double arg5)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  int32_t iVal4;
  int32_t iVal5;
  uint32_t uVal6;
  uint32_t local_8;

  local_8 = (uint32_t)(int64_t)ROUND(arg2);
  uVal6 = local_8;
  iVal1 = *(int32_t *)(arg1 + 8);
  local_8 = (uint32_t)(int64_t)ROUND(arg3);
  uVal2 = local_8;
  local_8 = (uint32_t)(int64_t)ROUND(arg2 + arg4);
  iVal5 = (local_8 - uVal6) + 1;
  local_8 = (uint32_t)(int64_t)ROUND(arg3 + arg5);
  iVal4 = (local_8 - uVal2) + 1;
  if ((int32_t)uVal6 < iVal1) {
    if ((int32_t)uVal6 < 0) {
      iVal5 = iVal5 + uVal6;
      if (iVal5 < 1) {
        return 0;
      }
      uVal6 = 0;
    }
    if ((int32_t)uVal2 < iVal1) {
      if ((int32_t)uVal2 < 0) {
        iVal4 = iVal4 + uVal2;
        if (iVal4 < 1) {
          return 0;
        }
        uVal2 = 0;
      }
      if (iVal1 < (int32_t)(iVal5 + uVal6)) {
        iVal5 = iVal1 - uVal6;
      }
      if (iVal1 < (int32_t)(iVal4 + uVal2)) {
        iVal4 = iVal1 - uVal2;
      }
      if ((int32_t)uVal2 < (int32_t)(iVal4 + uVal2)) {
        arg2 = (float)uVal2;
        do {
          if ((int32_t)uVal6 < (int32_t)(iVal5 + uVal6)) {
            uVal3 = uVal6;
            do {
              if ((*(uint8_t *)(uintptr_t)(int64_t)((((int32_t)((uVal3 & 0xfffffff8) +
                                   ((int32_t)arg2 << ((uint8_t)*(uint32_t *)(arg1 + 4) & 0x1f))) >>
                             3) + 0xc + arg1)) >> ((uint8_t)uVal3 & 7) & 1) != 0) {
                return 1;
              }
              uVal3 = uVal3 + 1;
            } while ((int32_t)uVal3 < (int32_t)(iVal5 + uVal6));
          }
          arg2 = (float)((int32_t)arg2 + 1);
        } while ((int32_t)arg2 < (int32_t)(iVal4 + uVal2));
      }
    }
  }
  return 0;
}
