/*
 * Project I.G.I. (2000) - decompiled function 00407E30
 *
 * Name      : DefineQMaterial
 * Module    : script
 * Signature : void DefineQMaterial(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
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

void DefineQMaterial(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  int32_t integerValue1;
  uint8_t **unsignedPointerPointer2;
  long double floatValue3;
  uint8_t *stackArrayOfPointers_18 [6];

  floatValue3 = (long double)Script_GetArgReal(parameter3,0);
  *(float *)(&globalData_00569210 + globalData_0053851c * 0x268) = (float)floatValue3;
  floatValue3 = (long double)Script_GetArgReal(parameter3,1);
  *(float *)(globalData_0053851c * 0x268 + 0x56921c) = (float)floatValue3;
  floatValue3 = (long double)Script_GetArgReal(parameter3,2);
  *(float *)(globalData_0053851c * 0x268 + 0x569218) = (float)floatValue3;
  integerValue1 = Script_GetArgInt(parameter3,3);
  *(float *)(globalData_0053851c * 0x268 + 0x569224) = (float)integerValue1 * 9.536743e-07;
  integerValue1 = Script_GetArgInt(parameter3,4);
  *(float *)(globalData_0053851c * 0x268 + 0x569228) = (float)integerValue1 * 9.536743e-07;
  integerValue1 = Script_GetArgInt(parameter3,5);
  stackArrayOfPointers_18[0] = (uint8_t *)0x1;
  stackArrayOfPointers_18[2] = (uint8_t *)0x0;
  stackArrayOfPointers_18[3] = (uint8_t *)0x3ff00000;
  stackArrayOfPointers_18[4] = &globalData_00567c74;
  *(float *)(globalData_0053851c * 0x268 + 0x56922c) = (float)integerValue1 * 9.536743e-07;
  unsignedPointerPointer2 = stackArrayOfPointers_18;
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *parameter1 = *unsignedPointerPointer2;
    unsignedPointerPointer2 = unsignedPointerPointer2 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
