/*
 * Project I.G.I. (2000) - decompiled function 00502180
 *
 * Name      : SplineObj_GetLengthTo
 * Module    : anim
 * Signature : long double SplineObj_GetLengthTo(double arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

long double SplineObj_GetLengthTo(double arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  uint16_t extraOutVar;
  int32_t iVal3;

  iVal2 = Task_FindById(arg1);
  iVal3 = 0;
  arg1 = 0.0;
  if (iVal2 == 0) {
    return (long double)0.0;
  }
  iVal2 = Task_FindChild(iVal2,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))));
  if (iVal2 != 0) {
    do {
      if (iVal3 == arg2 + 1) break;
      iVal1 = *(int32_t *)(iVal2 + 0xf0);
      if (iVal1 != 0) {
        arg1 = arg1 + *(float *)(iVal1 + 0xf8);
      }
      iVal3 = iVal3 + 1;
      iVal2 = Task_FindNext(iVal2,((uint32_t)(((uint64_t)((int16_t)((uint32_t)iVal1 >> 0x10)) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))));
    } while (iVal2 != 0);
  }
  return (long double)arg1;
}
