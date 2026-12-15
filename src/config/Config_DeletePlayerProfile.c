/*
 * Project I.G.I. (2000) - decompiled function 00405400
 *
 * Name      : Config_DeletePlayerProfile
 * Module    : config
 * Signature : void Config_DeletePlayerProfile(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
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

void Config_DeletePlayerProfile(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  uint32_t *unsignedPointer4;
  uint8_t **unsignedPointerPointer5;
  uint32_t *unsignedPointer6;
  uint8_t *stackArrayOfPointers_18 [6];

  integerValue1 = Script_GetArgInt(parameter3,0);
  if (globalData_00bc2380 <= integerValue1) {
    stackArrayOfPointers_18[0] = (uint8_t *)0x0;
    stackArrayOfPointers_18[2] = (uint8_t *)0x0;
    stackArrayOfPointers_18[3] = (uint8_t *)0x0;
    stackArrayOfPointers_18[4] = &globalData_00567c74;
    unsignedPointerPointer5 = stackArrayOfPointers_18;
    for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
      *parameter1 = *unsignedPointerPointer5;
      unsignedPointerPointer5 = unsignedPointerPointer5 + 1;
      parameter1 = parameter1 + 1;
    }
    return;
  }
  if (integerValue1 <= globalData_00bc2384) {
    globalData_00bc2384 = globalData_00bc2384 + -1;
  }
  integerValue1 = integerValue1 + 1;
  if (integerValue1 < globalData_00bc2380) {
    unsignedPointer3 = (uint32_t *)(&globalData_00bc2388 + integerValue1 * 0x564);
    do {
      integerValue1 = integerValue1 + 1;
      unsignedPointer4 = unsignedPointer3;
      unsignedPointer6 = unsignedPointer3 + -0x159;
      for (integerValue2 = 0x159; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
        *unsignedPointer6 = *unsignedPointer4;
        unsignedPointer4 = unsignedPointer4 + 1;
        unsignedPointer6 = unsignedPointer6 + 1;
      }
      unsignedPointer3 = unsignedPointer3 + 0x159;
    } while (integerValue1 < globalData_00bc2380);
  }
  globalData_00bc2380 = globalData_00bc2380 + -1;
  stackArrayOfPointers_18[0] = (uint8_t *)0x1;
  stackArrayOfPointers_18[2] = (uint8_t *)0x0;
  stackArrayOfPointers_18[3] = (uint8_t *)0x3ff00000;
  stackArrayOfPointers_18[4] = &globalData_00567c74;
  unsignedPointerPointer5 = stackArrayOfPointers_18;
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *parameter1 = *unsignedPointerPointer5;
    unsignedPointerPointer5 = unsignedPointerPointer5 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
