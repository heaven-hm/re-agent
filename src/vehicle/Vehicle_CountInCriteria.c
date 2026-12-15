/*
 * Project I.G.I. (2000) - decompiled function 004F4560
 *
 * Name      : Vehicle_CountInCriteria
 * Module    : vehicle
 * Signature : uint32_t Vehicle_CountInCriteria(uint32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Vehicle_CountInCriteria(uint32_t *arg1)
{
  char cVal1;
  int32_t iVal2;
  int32_t iVal3;

  if ((globalData_00a76c40 != (int32_t *)0x0) && (iVal2 = *globalData_00a76c40, 0 < iVal2)) {
    iVal3 = 8;
    do {
      cVal1 = AreaActivate_Contains(*arg1,*(int32_t *)(iVal3 + (int32_t)globalData_00a76c40) + 0x20);
      if (cVal1 != '\0') {
        arg1[1] = arg1[1] + 1;
      }
      iVal3 = iVal3 + 4;
      iVal2 = iVal2 + -1;
    } while (iVal2 != 0);
  }
  return;
}
