/*
 * Project I.G.I. (2000) - decompiled function 00410240
 *
 * Name      : DefineHumanPlayerWeaponCategory
 * Module    : script
 * Signature : void DefineHumanPlayerWeaponCategory(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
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

void DefineHumanPlayerWeaponCategory(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint8_t **unsignedPointerPointer5;
  uint32_t *unsignedPointer6;
  uint32_t *stackUnsignedPointer_1c;
  uint8_t *stackArrayOfPointers_18 [6];

  stackUnsignedPointer_1c = &globalData_0056e0a4;
  integerValue1 = 0;
  do {
    integerValue3 = integerValue1 + 1;
    integerValue1 = Script_GetArgInt(parameter3,integerValue1);
    stackUnsignedPointer_1c[-1] = integerValue1;
    if (0 < integerValue1) {
      integerValue4 = integerValue3;
      unsignedPointer6 = stackUnsignedPointer_1c;
      do {
        integerValue3 = integerValue4 + 1;
        unsignedValue2 = Script_GetArgInt(parameter3,integerValue4);
        *unsignedPointer6 = unsignedValue2;
        unsignedPointer6 = unsignedPointer6 + 1;
        integerValue1 = integerValue1 + -1;
        integerValue4 = integerValue3;
      } while (integerValue1 != 0);
    }
    stackUnsignedPointer_1c = stackUnsignedPointer_1c + 9;
    integerValue1 = integerValue3;
  } while ((int32_t)stackUnsignedPointer_1c < 0x56e1e8);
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
