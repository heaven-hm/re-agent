/*
 * Project I.G.I. (2000) - decompiled function 0045EAE0
 *
 * Name      : Human_GetCutSceneDeltaTime
 * Module    : human
 * Signature : uint32_t Human_GetCutSceneDeltaTime(uint32_t *arg1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_GetCutSceneDeltaTime(uint32_t *arg1)
{
  float fVal1;
  int32_t iVal2;
  uint32_t * uPtr3;
  uint32_t stackU_20;
  uint32_t stackArr_18 [2];
  double stackD_10;
  uint8_t * stackUPtr_8;

  iVal2 = Task_FindById(0);
  fVal1 = *(float *)(iVal2 + 0x1b0) * 1.5;
  stackUPtr_8 = &globalData_00567c74;
  stackU_20 = (uint32_t)(int64_t)ROUND(fVal1);
  stackArr_18[0] = stackU_20;
  stackD_10 = (double)fVal1;
  uPtr3 = stackArr_18;
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *arg1 = *uPtr3;
    uPtr3 = uPtr3 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
