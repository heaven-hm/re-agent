/*
 * Project I.G.I. (2000) - decompiled function 004C6670
 *
 * Name      : CreateTerrainMaterial
 * Module    : misc
 * Signature : void CreateTerrainMaterial(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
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

void CreateTerrainMaterial(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  float floatValue3;
  int32_t integerValue4;
  uint8_t **unsignedPointerPointer5;
  float *floatPointer6;
  long double floatValue7;
  uint8_t *stackArrayOfPointers_18 [6];

  integerValue1 = Script_GetArgInt(parameter3,0);
  unsignedValue2 = Script_GetArgInt(parameter3,1);
  *(uint32_t *)(&globalData_00c28fe0 + integerValue1 * 900) = unsignedValue2;
  integerValue4 = 3;
  floatPointer6 = (float *)(&globalData_00c28fe8 + integerValue1 * 900);
  do {
    floatValue3 = (float)Script_GetArgInt(parameter3,integerValue4 + -1);
    floatPointer6[-1] = floatValue3;
    floatValue7 = (long double)Script_GetArgReal(parameter3,integerValue4);
    *floatPointer6 = (float)floatValue7;
    floatValue7 = (long double)Script_GetArgReal(parameter3,integerValue4 + 1);
    floatPointer6[1] = (float)floatValue7;
    floatValue7 = (long double)Script_GetArgReal(parameter3,integerValue4 + 2);
    floatPointer6[2] = (float)(floatValue7 * (long double)0.5);
    floatValue3 = (float)Script_GetArgInt(parameter3,integerValue4 + 3);
    floatPointer6[3] = floatValue3;
    floatValue7 = (long double)Script_GetArgReal(parameter3,integerValue4 + 4);
    floatPointer6[4] = (float)(floatValue7 * (long double)0.5);
    floatValue3 = (float)Script_GetArgInt(parameter3,integerValue4 + 5);
    floatPointer6[5] = floatValue3;
    integerValue4 = integerValue4 + 7;
    floatPointer6 = floatPointer6 + 7;
  } while (integerValue4 < 0xe3);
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
