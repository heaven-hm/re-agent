/*
 * Project I.G.I. (2000) - decompiled function 00407E30
 *
 * Name      : DefineQMaterial
 * Module    : script
 * Signature : uint32_t DefineQMaterial(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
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

uint32_t DefineQMaterial(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  int32_t iVal1;
  uint8_t ** uPtrPtr2;
  long double fVal3;
  uint8_t * stackPtrArr_18 [6];

  fVal3 = (long double)Script_GetArgReal(arg3,0);
  *(float *)(&globalData_00569210 + globalData_0053851c * 0x268) = (float)fVal3;
  fVal3 = (long double)Script_GetArgReal(arg3,1);
  *(float *)(globalData_0053851c * 0x268 + 0x56921c) = (float)fVal3;
  fVal3 = (long double)Script_GetArgReal(arg3,2);
  *(float *)(globalData_0053851c * 0x268 + 0x569218) = (float)fVal3;
  iVal1 = Script_GetArgInt(arg3,3);
  *(float *)(globalData_0053851c * 0x268 + 0x569224) = (float)iVal1 * 9.536743e-07;
  iVal1 = Script_GetArgInt(arg3,4);
  *(float *)(globalData_0053851c * 0x268 + 0x569228) = (float)iVal1 * 9.536743e-07;
  iVal1 = Script_GetArgInt(arg3,5);
  stackPtrArr_18[0] = (uint8_t *)0x1;
  stackPtrArr_18[2] = (uint8_t *)0x0;
  stackPtrArr_18[3] = (uint8_t *)0x3ff00000;
  stackPtrArr_18[4] = &globalData_00567c74;
  *(float *)(globalData_0053851c * 0x268 + 0x56922c) = (float)iVal1 * 9.536743e-07;
  uPtrPtr2 = stackPtrArr_18;
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *arg1 = *uPtrPtr2;
    uPtrPtr2 = uPtrPtr2 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
