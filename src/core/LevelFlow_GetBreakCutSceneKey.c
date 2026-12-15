/*
 * Project I.G.I. (2000) - decompiled function 00488E00
 *
 * Name      : LevelFlow_GetBreakCutSceneKey
 * Module    : core
 * Signature : uint32_t LevelFlow_GetBreakCutSceneKey(uint32_t * resultOut)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t LevelFlow_GetBreakCutSceneKey(uint32_t * resultOut)
{
  int32_t intValue1;
  uint32_t * uintPtr2;
  uint32_t stackBytes_18 [2];
  double stackDouble_10;
  uint8_t * stackUintPtr_8;

  stackBytes_18[0] = igi_subpiece8((const void *)&(globalData_00c28c62), 1) & 0x80;
  stackDouble_10 = (double)(igi_subpiece8((const void *)&(globalData_00c28c62), 1) & 0x80);
  stackUintPtr_8 = &globalData_00567c74;
  uintPtr2 = stackBytes_18;
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *resultOut = *uintPtr2;
    uintPtr2 = uintPtr2 + 1;
    resultOut = resultOut + 1;
  }
  return 0;
}
