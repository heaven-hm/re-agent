/*
 * Project I.G.I. (2000) - decompiled function 004102D0
 *
 * Name      : DefineHumanPlayerAmmoLimit
 * Module    : script
 * Signature : void DefineHumanPlayerAmmoLimit(uint32_t *parameter1,uint32_t parameter2,int32_t *parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void DefineHumanPlayerAmmoLimit(uint32_t *parameter1,uint32_t parameter2,int32_t *parameter3)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint8_t **unsignedPointerPointer6;
  uint8_t *stackArrayOfPointers_18 [6];

  integerValue4 = 0;
  globalData_0056df98 = 0;
  if (0 < *parameter3) {
    do {
      integerValue2 = globalData_0056df98;
      integerValue1 = globalData_0056df98 * 2;
      integerValue5 = integerValue4 + 1;
      unsignedValue3 = Script_GetArgInt(parameter3,integerValue4);
      (&globalData_0056df9c)[integerValue1] = unsignedValue3;
      integerValue4 = integerValue4 + 2;
      unsignedValue3 = Script_GetArgInt(parameter3,integerValue5);
      (&globalData_0056dfa0)[integerValue2 * 2] = unsignedValue3;
      globalData_0056df98 = globalData_0056df98 + 1;
    } while (integerValue4 < *parameter3);
  }
  stackArrayOfPointers_18[0] = (uint8_t *)0x1;
  stackArrayOfPointers_18[2] = (uint8_t *)0x0;
  stackArrayOfPointers_18[3] = (uint8_t *)0x3ff00000;
  stackArrayOfPointers_18[4] = &globalData_00567c74;
  unsignedPointerPointer6 = stackArrayOfPointers_18;
  for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *parameter1 = *unsignedPointerPointer6;
    unsignedPointerPointer6 = unsignedPointerPointer6 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
