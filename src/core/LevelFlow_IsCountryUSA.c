/*
 * Project I.G.I. (2000) - decompiled function 00488E90
 *
 * Name      : LevelFlow_IsCountryUSA
 * Module    : core
 * Signature : ScriptValue * LevelFlow_IsCountryUSA(ScriptValue * ret)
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

ScriptValue * LevelFlow_IsCountryUSA(ScriptValue * ret)
{
  uint32_t * resultOut = (uint32_t *)igi_ptr((uintptr_t)(ret));
  int32_t uSA;
  uint32_t * uintPtr2;
  uint32_t stackBytes_18 [2];
  double stackDouble_10;
  uint8_t * stackUintPtr_8;

  stackBytes_18[0] = AppContext_IsUSA();
  uSA = AppContext_IsUSA();
  stackUintPtr_8 = &globalData_00567c74;
  stackDouble_10 = (double)uSA;
  uintPtr2 = stackBytes_18;
  for (uSA = 6; uSA != 0; uSA = uSA + -1) {
    *resultOut = *uintPtr2;
    uintPtr2 = uintPtr2 + 1;
    resultOut = resultOut + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
