/*
 * Project I.G.I. (2000) - decompiled function 0045EAE0
 *
 * Name      : Human_GetCutSceneDeltaTime
 * Module    : human
 * Signature : ScriptValue * Human_GetCutSceneDeltaTime(ScriptValue * ret)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

ScriptValue * Human_GetCutSceneDeltaTime(ScriptValue * ret)
{
  uint32_t * resultOut = (uint32_t *)igi_ptr((uintptr_t)(ret));
  float floatValue1;
  int32_t byId;
  uint32_t * uintPtr3;
  uint32_t stackUint_20;
  uint32_t stackBytes_18 [2];
  double stackDouble_10;
  uint8_t * stackUintPtr_8;

  byId = Task_FindById((int)(0));
  floatValue1 = *(float *)(byId + 0x1b0) * 1.5;
  stackUintPtr_8 = &globalData_00567c74;
  stackUint_20 = (uint32_t)(int64_t)ROUND(floatValue1);
  stackBytes_18[0] = stackUint_20;
  stackDouble_10 = (double)floatValue1;
  uintPtr3 = stackBytes_18;
  for (byId = 6; byId != 0; byId = byId + -1) {
    *resultOut = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    resultOut = resultOut + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
