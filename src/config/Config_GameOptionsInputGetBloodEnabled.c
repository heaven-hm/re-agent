/*
 * Project I.G.I. (2000) - decompiled function 00404340
 *
 * Name      : Config_GameOptionsInputGetBloodEnabled
 * Module    : config
 * Signature : void Config_GameOptionsInputGetBloodEnabled(int32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

void Config_GameOptionsInputGetBloodEnabled(int32_t *parameter1)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  int32_t aiStack_18 [2];
  double stackDoubleValue_10;
  uint8_t *stackUnsignedPointer_8;

  integerValue1 = Config_GetActivePlayerProfileRecord();
  aiStack_18[0] = (int32_t)*(char *)(integerValue1 + 8);
  integerValue1 = Config_GetActivePlayerProfileRecord();
  stackUnsignedPointer_8 = &globalData_00567c74;
  stackDoubleValue_10 = (double)(int32_t)*(char *)(integerValue1 + 8);
  pointerValue2 = aiStack_18;
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *parameter1 = *pointerValue2;
    pointerValue2 = pointerValue2 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
