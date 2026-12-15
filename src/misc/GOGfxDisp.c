/*
 * Project I.G.I. (2000) - decompiled function 00403950
 *
 * Name      : GOGfxDisp
 * Module    : misc
 * Signature : void GOGfxDisp(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void GOGfxDisp(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint8_t **unsignedPointerPointer3;
  uint8_t *stackArrayOfPointers_18 [6];

  unsignedValue1 = Script_GetArgInt(parameter3,0);
  *(uint32_t *)(&globalData_00bc1e30 + globalData_00bc2380 * 0x564) = unsignedValue1;
  unsignedValue1 = Script_GetArgInt(parameter3,1);
  *(uint32_t *)(&globalData_00bc1e34 + globalData_00bc2380 * 0x564) = unsignedValue1;
  unsignedValue1 = Script_GetArgInt(parameter3,2);
  stackArrayOfPointers_18[0] = (uint8_t *)0x0;
  stackArrayOfPointers_18[2] = (uint8_t *)0x0;
  stackArrayOfPointers_18[3] = (uint8_t *)0x0;
  stackArrayOfPointers_18[4] = &globalData_00567c74;
  *(uint32_t *)(&globalData_00bc1e38 + globalData_00bc2380 * 0x564) = unsignedValue1;
  unsignedPointerPointer3 = stackArrayOfPointers_18;
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *parameter1 = *unsignedPointerPointer3;
    unsignedPointerPointer3 = unsignedPointerPointer3 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
