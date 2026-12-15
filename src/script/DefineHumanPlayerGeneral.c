/*
 * Project I.G.I. (2000) - decompiled function 00410070
 *
 * Name      : DefineHumanPlayerGeneral
 * Module    : script
 * Signature : void DefineHumanPlayerGeneral(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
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

void DefineHumanPlayerGeneral(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  int32_t integerValue1;
  int32_t integerValue2;
  float *floatPointer3;
  uint8_t **unsignedPointerPointer4;
  int32_t integerValue5;
  long double floatValue6;
  uint32_t stackUnsignedValue_20;
  uint8_t *stackArrayOfPointers_18 [6];

  floatValue6 = (long double)Script_GetArgReal(parameter3,0);
  _globalData_0056e1e8 = (float)floatValue6;
  floatValue6 = (long double)Script_GetArgReal(parameter3,1);
  _globalData_0056e1ec = (float)(floatValue6 * (long double)4.096e+06 * (long double)9.259259e-06);
  floatValue6 = (long double)Script_GetArgReal(parameter3,2);
  _globalData_0056e1f0 = (float)(floatValue6 * (long double)4.096e+06 * (long double)9.259259e-06);
  floatValue6 = (long double)Script_GetArgReal(parameter3,3);
  _globalData_0056e1f4 = (float)(floatValue6 * (long double)4.096e+06 * (long double)9.259259e-06);
  floatValue6 = (long double)Script_GetArgReal(parameter3,4);
  globalData_0056e1f8 = (float)(floatValue6 * (long double)4096.0);
  floatValue6 = (long double)Script_GetArgReal(parameter3,5);
  globalData_0056e1fc = (float)(floatValue6 * (long double)4096.0);
  floatValue6 = (long double)Script_GetArgReal(parameter3,6);
  stackUnsignedValue_20 = (uint32_t)(int64_t)ROUND(floatValue6 * (long double)30.0);
  _globalData_0056e200 = stackUnsignedValue_20;
  floatValue6 = (long double)Script_GetArgReal(parameter3,7);
  globalData_0056e204 = (float)floatValue6;
  floatValue6 = (long double)Script_GetArgReal(parameter3,8);
  _globalData_0056e208 = (float)floatValue6;
  floatPointer3 = (float *)&globalData_005389f8;
  integerValue2 = 9;
  do {
    integerValue5 = integerValue2 + 1;
    floatValue6 = (long double)Script_GetArgReal(parameter3,integerValue2);
    *floatPointer3 = (float)floatValue6;
    integerValue1 = integerValue2 + -8;
    floatPointer3 = floatPointer3 + 4;
    integerValue2 = integerValue5;
  } while (integerValue1 < 0x11);
  floatPointer3 = (float *)&globalData_00538b08;
  do {
    floatValue6 = (long double)Script_GetArgReal(parameter3,integerValue5);
    *floatPointer3 = (float)floatValue6;
    floatPointer3 = floatPointer3 + 4;
    integerValue5 = integerValue5 + 1;
  } while ((int32_t)floatPointer3 < 0x538c18);
  stackArrayOfPointers_18[0] = (uint8_t *)0x1;
  stackArrayOfPointers_18[2] = (uint8_t *)0x0;
  stackArrayOfPointers_18[3] = (uint8_t *)0x3ff00000;
  stackArrayOfPointers_18[4] = &globalData_00567c74;
  unsignedPointerPointer4 = stackArrayOfPointers_18;
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *parameter1 = *unsignedPointerPointer4;
    unsignedPointerPointer4 = unsignedPointerPointer4 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
