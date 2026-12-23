/*
 * Project I.G.I. (2000) - decompiled function 00488E50
 *
 * Name      : LevelFlow_LevelFailed
 * Module    : core
 * Signature : ScriptValue * LevelFlow_LevelFailed(ScriptValue * ret)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

ScriptValue * LevelFlow_LevelFailed(ScriptValue * ret)
{
  int32_t * resultOut = (int32_t *)igi_ptr((uintptr_t)(ret));
  int32_t intValue1;
  int32_t * ptrVal2;
  int32_t aiStack_18 [2];
  double stackDouble_10;
  uint8_t * stackUintPtr_8;

  aiStack_18[0] = (int32_t)*(char *)(globalData_00bc2360 + 0x61);
  stackUintPtr_8 = &globalData_00567c74;
  stackDouble_10 = (double)(int32_t)*(char *)(globalData_00bc2360 + 0x61);
  ptrVal2 = aiStack_18;
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *resultOut = *ptrVal2;
    ptrVal2 = ptrVal2 + 1;
    resultOut = resultOut + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
