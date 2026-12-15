/*
 * Project I.G.I. (2000) - decompiled function 0047CAD0
 *
 * Name      : DefineAmmoType
 * Module    : script
 * Signature : void DefineAmmoType(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void DefineAmmoType(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint8_t **unsignedPointerPointer3;
  long double floatValue4;
  uint8_t *stackArrayOfPointers_98 [6];
  uint8_t stackArray_80 [128];

  unsignedValue1 = Script_GetArgInt(parameter3,0);
  *(uint32_t *)(&globalData_005be3e0 + globalData_005c10e4 * 0x168) = unsignedValue1;
  Script_GetArgString(parameter3,1,stackArray_80,0x80);
  Script_RegisterConstant(stackArray_80,*(uint32_t *)(&globalData_005be3e0 + globalData_005c10e4 * 0x168));
  Script_GetArgString(parameter3,2,&globalData_005be408 + globalData_005c10e4 * 0x168,0x20);
  Script_GetArgString(parameter3,3,&globalData_005be428 + globalData_005c10e4 * 0x168,0x100);
  unsignedValue1 = Script_GetArgInt(parameter3,4);
  *(uint32_t *)(&globalData_005be3e4 + globalData_005c10e4 * 0x168) = unsignedValue1;
  floatValue4 = (long double)Script_GetArgReal(parameter3,5);
  *(float *)(&globalData_005be404 + globalData_005c10e4 * 0x168) = (float)floatValue4;
  unsignedValue1 = Script_GetArgInt(parameter3,6);
  *(uint32_t *)(&globalData_005be3e8 + globalData_005c10e4 * 0x168) = unsignedValue1;
  unsignedValue1 = Script_GetArgInt(parameter3,7);
  *(uint32_t *)(&globalData_005be3ec + globalData_005c10e4 * 0x168) = unsignedValue1;
  unsignedValue1 = Script_GetArgInt(parameter3,8);
  *(uint32_t *)(&globalData_005be3f0 + globalData_005c10e4 * 0x168) = unsignedValue1;
  unsignedValue1 = Script_GetArgInt(parameter3,9);
  *(uint32_t *)(&globalData_005be3f4 + globalData_005c10e4 * 0x168) = unsignedValue1;
  unsignedValue1 = Script_GetArgInt(parameter3,10);
  *(uint32_t *)(&globalData_005be3f8 + globalData_005c10e4 * 0x168) = unsignedValue1;
  unsignedValue1 = Script_GetArgInt(parameter3,0xb);
  integerValue2 = globalData_005c10e4;
  *(uint32_t *)(&globalData_005be3fc + globalData_005c10e4 * 0x168) = unsignedValue1;
  unsignedValue1 = Script_GetArgInt(parameter3,0xc);
  *(uint32_t *)(&globalData_005be400 + integerValue2 * 0x168) = unsignedValue1;
  Script_GetArgString(parameter3,0xd,&globalData_005be528 + integerValue2 * 0x168,0x10);
  Script_GetArgString(parameter3,0xe,&globalData_005be538 + globalData_005c10e4 * 0x168,0x10);
  globalData_005c10e4 = globalData_005c10e4 + 1;
  stackArrayOfPointers_98[0] = (uint8_t *)0x1;
  stackArrayOfPointers_98[2] = (uint8_t *)0x0;
  stackArrayOfPointers_98[3] = (uint8_t *)0x3ff00000;
  stackArrayOfPointers_98[4] = &globalData_00567c74;
  unsignedPointerPointer3 = stackArrayOfPointers_98;
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *parameter1 = *unsignedPointerPointer3;
    unsignedPointerPointer3 = unsignedPointerPointer3 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
