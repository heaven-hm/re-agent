/*
 * Project I.G.I. (2000) - decompiled function 004042E0
 *
 * Name      : Config_GameOptionsInputSetBloodEnabled
 * Module    : config
 * Signature : void Config_GameOptionsInputSetBloodEnabled (uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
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

void Config_GameOptionsInputSetBloodEnabled (uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  int32_t integerValue1;
  uint8_t **unsignedPointerPointer2;
  long double floatValue3;
  uint8_t stackUnsignedValue_20;
  uint8_t *stackArrayOfPointers_18 [6];

  floatValue3 = (long double)Profile_ValueSet(parameter3,0);
  stackUnsignedValue_20 = (uint8_t)(int64_t)ROUND(floatValue3);
  integerValue1 = Config_GetActivePlayerProfileRecord();
  *(uint8_t *)(integerValue1 + 8) = stackUnsignedValue_20;
  stackArrayOfPointers_18[0] = (uint8_t *)0x0;
  stackArrayOfPointers_18[2] = (uint8_t *)0x0;
  stackArrayOfPointers_18[3] = (uint8_t *)0x0;
  stackArrayOfPointers_18[4] = &globalData_00567c74;
  unsignedPointerPointer2 = stackArrayOfPointers_18;
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *parameter1 = *unsignedPointerPointer2;
    unsignedPointerPointer2 = unsignedPointerPointer2 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
