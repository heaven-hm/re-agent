/*
 * Project I.G.I. (2000) - decompiled function 00410070
 *
 * Name      : DefineHumanPlayerGeneral
 * Module    : script
 * Signature : ScriptValue * DefineHumanPlayerGeneral(ScriptValue * ret, void * dataPtr, void * dataPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

ScriptValue * DefineHumanPlayerGeneral(ScriptValue * ret, void * dataPtr, void * dataPtr2)
{
  uint32_t * resultOut = (uint32_t *)igi_ptr((uintptr_t)(ret));
  uint32_t unused = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(dataPtr2));
  int32_t intValue1;
  int32_t intValue2;
  float * floatPtr3;
  uint8_t ** uintPtrPtr4;
  int32_t intValue5;
  long double argReal;
  uint32_t stackUint_20;
  uint8_t * stackPtrArray_18 [6];

  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(0));
  _globalData_0056e1e8 = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(1));
  _globalData_0056e1ec = (float)(argReal * (long double)4.096e+06 * (long double)9.259259e-06);
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(2));
  _globalData_0056e1f0 = (float)(argReal * (long double)4.096e+06 * (long double)9.259259e-06);
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(3));
  _globalData_0056e1f4 = (float)(argReal * (long double)4.096e+06 * (long double)9.259259e-06);
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(4));
  globalData_0056e1f8 = (float)(argReal * (long double)4096.0);
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(5));
  globalData_0056e1fc = (float)(argReal * (long double)4096.0);
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(6));
  stackUint_20 = (uint32_t)(int64_t)ROUND(argReal * (long double)30.0);
  _globalData_0056e200 = stackUint_20;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(7));
  globalData_0056e204 = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(8));
  _globalData_0056e208 = (float)argReal;
  floatPtr3 = (float *)&globalData_005389f8;
  intValue2 = 9;
  do {
    intValue5 = intValue2 + 1;
    argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(intValue2));
    *floatPtr3 = (float)argReal;
    intValue1 = intValue2 + -8;
    floatPtr3 = floatPtr3 + 4;
    intValue2 = intValue5;
  } while (intValue1 < 0x11);
  floatPtr3 = (float *)&globalData_00538b08;
  do {
    argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(intValue5));
    *floatPtr3 = (float)argReal;
    floatPtr3 = floatPtr3 + 4;
    intValue5 = intValue5 + 1;
  } while ((int32_t)floatPtr3 < 0x538c18);
  stackPtrArray_18[0] = (uint8_t *)0x1;
  stackPtrArray_18[2] = (uint8_t *)0x0;
  stackPtrArray_18[3] = (uint8_t *)0x3ff00000;
  stackPtrArray_18[4] = &globalData_00567c74;
  uintPtrPtr4 = stackPtrArray_18;
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *resultOut = *uintPtrPtr4;
    uintPtrPtr4 = uintPtrPtr4 + 1;
    resultOut = resultOut + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
