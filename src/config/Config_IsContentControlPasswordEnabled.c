/*
 * Project I.G.I. (2000) - decompiled function 00403D90
 *
 * Name      : Config_IsContentControlPasswordEnabled
 * Module    : config
 * Signature : ScriptValue * Config_IsContentControlPasswordEnabled(ScriptValue * scriptValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

ScriptValue * Config_IsContentControlPasswordEnabled(ScriptValue * scriptValue)
{
  int32_t * out = (int32_t *)igi_ptr((uintptr_t)(scriptValue));
  char charValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  int32_t * ptrVal4;
  char * charPtr5;
  int32_t aiStack_18 [2];
  double stackDouble_10;
  uint8_t * stackUintPtr_8;

  uintValue2 = 0xffffffff;
  charPtr5 = &globalData_00bc79c8;
  do {
    if (uintValue2 == 0) break;
    uintValue2 = uintValue2 - 1;
    charValue1 = *charPtr5;
    charPtr5 = charPtr5 + 1;
  } while (charValue1 != '\0');
  aiStack_18[0] = ~uintValue2 - 1;
  uintValue2 = 0xffffffff;
  charPtr5 = &globalData_00bc79c8;
  do {
    if (uintValue2 == 0) break;
    uintValue2 = uintValue2 - 1;
    charValue1 = *charPtr5;
    charPtr5 = charPtr5 + 1;
  } while (charValue1 != '\0');
  stackUintPtr_8 = &globalData_00567c74;
  stackDouble_10 = (double)(~uintValue2 - 1);
  ptrVal4 = aiStack_18;
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *out = *ptrVal4;
    ptrVal4 = ptrVal4 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
