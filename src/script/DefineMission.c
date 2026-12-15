/*
 * Project I.G.I. (2000) - decompiled function 00484F60
 *
 * Name      : DefineMission
 * Module    : script
 * Signature : void DefineMission(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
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

void DefineMission(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint8_t **unsignedPointerPointer3;
  uint8_t *stackArrayOfPointers_18 [6];

  unsignedValue1 = Script_GetArgInt(parameter3,0);
  (&globalData_005c1590)[globalData_005c89fc * 0x12a] = unsignedValue1;
  integerValue2 = Mission_Find(unsignedValue1);
  if (integerValue2 != 0) {
    Error_Show(string_Mission_ID_d_not_unique_00540a54,(&globalData_005c1590)[globalData_005c89fc * 0x12a]);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  Script_GetArgString(parameter3,1,&globalData_005c1594 + globalData_005c89fc * 0x4a8,0x20);
  Script_GetArgString(parameter3,2,&globalData_005c15b4 + globalData_005c89fc * 0x4a8,0x100);
  Script_GetArgString(parameter3,3,&globalData_005c16b4 + globalData_005c89fc * 0x4a8,0x20);
  integerValue2 = globalData_005c89fc * 0x4a8;
  unsignedValue1 = Script_GetArgInt(parameter3,4);
  *(uint32_t *)(&globalData_005c1a34 + integerValue2) = unsignedValue1;
  Script_GetArgString(parameter3,5,&globalData_005c16d4 + integerValue2,0x100);
  Script_GetArgString(parameter3,6,&globalData_005c17d4 + globalData_005c89fc * 0x4a8,0x100);
  Script_GetArgString(parameter3,7,&globalData_005c18d4 + globalData_005c89fc * 0x4a8,0x100);
  Script_GetArgString(parameter3,8,&globalData_005c19d4 + globalData_005c89fc * 0x4a8,0x20);
  Script_GetArgString(parameter3,9,&globalData_005c19f4 + globalData_005c89fc * 0x4a8,0x20);
  Script_GetArgString(parameter3,10,&globalData_005c1a14 + globalData_005c89fc * 0x4a8,0x20);
  globalData_005c89fc = globalData_005c89fc + 1;
  stackArrayOfPointers_18[0] = (uint8_t *)0x1;
  stackArrayOfPointers_18[2] = (uint8_t *)0x0;
  stackArrayOfPointers_18[3] = (uint8_t *)0x3ff00000;
  stackArrayOfPointers_18[4] = &globalData_00567c74;
  unsignedPointerPointer3 = stackArrayOfPointers_18;
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *parameter1 = *unsignedPointerPointer3;
    unsignedPointerPointer3 = unsignedPointerPointer3 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
