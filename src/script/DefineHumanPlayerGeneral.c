/*
 * Project I.G.I. (2000) - decompiled function 00410070
 *
 * Name      : DefineHumanPlayerGeneral
 * Module    : script
 * Signature : uint32_t DefineHumanPlayerGeneral(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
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

uint32_t DefineHumanPlayerGeneral(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  int32_t iVal1;
  int32_t iVal2;
  float * fPtr3;
  uint8_t ** uPtrPtr4;
  int32_t iVal5;
  long double fVal6;
  uint32_t stackU_20;
  uint8_t * stackPtrArr_18 [6];

  fVal6 = (long double)Script_GetArgReal(arg3,0);
  _globalData_0056e1e8 = (float)fVal6;
  fVal6 = (long double)Script_GetArgReal(arg3,1);
  _globalData_0056e1ec = (float)(fVal6 * (long double)4.096e+06 * (long double)9.259259e-06);
  fVal6 = (long double)Script_GetArgReal(arg3,2);
  _globalData_0056e1f0 = (float)(fVal6 * (long double)4.096e+06 * (long double)9.259259e-06);
  fVal6 = (long double)Script_GetArgReal(arg3,3);
  _globalData_0056e1f4 = (float)(fVal6 * (long double)4.096e+06 * (long double)9.259259e-06);
  fVal6 = (long double)Script_GetArgReal(arg3,4);
  globalData_0056e1f8 = (float)(fVal6 * (long double)4096.0);
  fVal6 = (long double)Script_GetArgReal(arg3,5);
  globalData_0056e1fc = (float)(fVal6 * (long double)4096.0);
  fVal6 = (long double)Script_GetArgReal(arg3,6);
  stackU_20 = (uint32_t)(int64_t)ROUND(fVal6 * (long double)30.0);
  _globalData_0056e200 = stackU_20;
  fVal6 = (long double)Script_GetArgReal(arg3,7);
  globalData_0056e204 = (float)fVal6;
  fVal6 = (long double)Script_GetArgReal(arg3,8);
  _globalData_0056e208 = (float)fVal6;
  fPtr3 = (float *)&globalData_005389f8;
  iVal2 = 9;
  do {
    iVal5 = iVal2 + 1;
    fVal6 = (long double)Script_GetArgReal(arg3,iVal2);
    *fPtr3 = (float)fVal6;
    iVal1 = iVal2 + -8;
    fPtr3 = fPtr3 + 4;
    iVal2 = iVal5;
  } while (iVal1 < 0x11);
  fPtr3 = (float *)&globalData_00538b08;
  do {
    fVal6 = (long double)Script_GetArgReal(arg3,iVal5);
    *fPtr3 = (float)fVal6;
    fPtr3 = fPtr3 + 4;
    iVal5 = iVal5 + 1;
  } while ((int32_t)fPtr3 < 0x538c18);
  stackPtrArr_18[0] = (uint8_t *)0x1;
  stackPtrArr_18[2] = (uint8_t *)0x0;
  stackPtrArr_18[3] = (uint8_t *)0x3ff00000;
  stackPtrArr_18[4] = &globalData_00567c74;
  uPtrPtr4 = stackPtrArr_18;
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *arg1 = *uPtrPtr4;
    uPtrPtr4 = uPtrPtr4 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
