/*
 * Project I.G.I. (2000) - decompiled function 004EBEB0
 *
 * Name      : DefineAnimTrigger
 * Module    : script
 * Signature : void DefineAnimTrigger(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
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

void DefineAnimTrigger(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  uint32_t unsignedValue1;
  uint16_t unsignedValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  uint8_t **unsignedPointerPointer7;
  uint8_t *stackArrayOfPointers_18 [6];

  unsignedValue1 = parameter3;
  unsignedValue3 = Script_GetArgInt(parameter3,0);
  integerValue5 = globalData_00a5ef84;
  integerValue6 = globalData_00a5ef84 * 0xc;
  (&globalData_00a5ec80)[globalData_00a5ef84 * 3] = unsignedValue3;
  unsignedValue2 = Script_GetArgInt(unsignedValue1,1);
  *(uint16_t *)(&globalData_00a5ec84 + integerValue6) = unsignedValue2;
  unsignedValue4 = (uint32_t)globalData_0054db81;
  (&globalData_00a5ec88)[integerValue5 * 3] = 0;
  if ((CodePointer *)(&globalData_00a96ae0)[unsignedValue4 * 0x180 + (uint32_t)*(uint16_t *)(&globalData_00a5ec84 + integerValue6)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[unsignedValue4 * 0x180 + (uint32_t)*(uint16_t *)(&globalData_00a5ec84 + integerValue6)])(0,&parameter3)
    ;
    stackArrayOfPointers_18[0] = (uint8_t *)Mem_Alloc(parameter3,4);
    stackArrayOfPointers_18[1] = (uint8_t *)unsignedValue1;
    stackArrayOfPointers_18[2] = (uint8_t *)0x2;
    integerValue5 = globalData_00a5ef84 * 0xc;
    (&globalData_00a5ec88)[globalData_00a5ef84 * 3] = stackArrayOfPointers_18[0];
    (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(&globalData_00a5ec84 + integerValue5) + (uint32_t)globalData_0054db82 * 0x180]
    )(0,stackArrayOfPointers_18);
  }
  globalData_00a5ef84 = globalData_00a5ef84 + 1;
  stackArrayOfPointers_18[0] = (uint8_t *)0x1;
  stackArrayOfPointers_18[2] = (uint8_t *)0x0;
  stackArrayOfPointers_18[3] = (uint8_t *)0x3ff00000;
  stackArrayOfPointers_18[4] = &globalData_00567c74;
  unsignedPointerPointer7 = stackArrayOfPointers_18;
  for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *parameter1 = *unsignedPointerPointer7;
    unsignedPointerPointer7 = unsignedPointerPointer7 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
