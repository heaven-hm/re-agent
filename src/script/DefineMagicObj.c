/*
 * Project I.G.I. (2000) - decompiled function 004C4520
 *
 * Name      : DefineMagicObj
 * Module    : script
 * Signature : void DefineMagicObj(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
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

void DefineMagicObj(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  uint16_t unsignedValue3;
  int32_t integerValue4;
  uint8_t **unsignedPointerPointer5;
  uint8_t *stackArrayOfPointers_18 [6];

  unsignedValue2 = parameter3;
  integerValue4 = globalData_00a4433c * 0x28;
  (&globalData_00b97e24)[globalData_00a4433c * 10] = 0;
  Script_GetArgString(parameter3,0,&globalData_00b97e00 + integerValue4,0x10);
  Script_GetArgString(unsignedValue2,1,&globalData_00b97e10 + globalData_00a4433c * 0x28,0x10);
  integerValue4 = globalData_00a4433c;
  unsignedValue3 = Script_GetArgInt(unsignedValue2,2);
  (&globalData_00b97e20)[integerValue4 * 0x14] = unsignedValue3;
  unsignedValue1 = globalData_00547f3c >> 8;
  (&globalData_00b97e24)[integerValue4 * 10] = 0;
  if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue1 & 0xff) * 0x180 + (uint32_t)(uint16_t)(&globalData_00b97e20)[integerValue4 * 0x14]]
      != (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue1 & 0xff) * 0x180 + (uint32_t)(uint16_t)(&globalData_00b97e20)[integerValue4 * 0x14]])
              (0,&parameter3);
    stackArrayOfPointers_18[0] = (uint8_t *)Mem_Alloc(parameter3,4);
    integerValue4 = globalData_00a4433c;
    stackArrayOfPointers_18[1] = (uint8_t *)unsignedValue2;
    stackArrayOfPointers_18[2] = (uint8_t *)0x3;
    (&globalData_00b97e24)[globalData_00a4433c * 10] = stackArrayOfPointers_18[0];
    (*(CodePointer *)(&globalData_00a96ae0)
              [(uint32_t)(uint16_t)(&globalData_00b97e20)[integerValue4 * 0x14] + (globalData_00547f3c & 0xff) * 0x180])
              (0,stackArrayOfPointers_18);
  }
  globalData_00a4433c = globalData_00a4433c + 1;
  stackArrayOfPointers_18[0] = (uint8_t *)0x1;
  stackArrayOfPointers_18[2] = (uint8_t *)0x0;
  stackArrayOfPointers_18[3] = (uint8_t *)0x3ff00000;
  stackArrayOfPointers_18[4] = &globalData_00567c74;
  unsignedPointerPointer5 = stackArrayOfPointers_18;
  for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *parameter1 = *unsignedPointerPointer5;
    unsignedPointerPointer5 = unsignedPointerPointer5 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
