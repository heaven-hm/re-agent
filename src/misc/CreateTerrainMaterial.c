/*
 * Project I.G.I. (2000) - decompiled function 004C6670
 *
 * Name      : CreateTerrainMaterial
 * Module    : misc
 * Signature : uint32_t CreateTerrainMaterial(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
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

uint32_t CreateTerrainMaterial(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  int32_t iVal1;
  uint32_t uVal2;
  float fVal3;
  int32_t iVal4;
  uint8_t ** uPtrPtr5;
  float * fPtr6;
  long double fVal7;
  uint8_t * stackPtrArr_18 [6];

  iVal1 = Script_GetArgInt(arg3,0);
  uVal2 = Script_GetArgInt(arg3,1);
  *(uint32_t *)(&globalData_00c28fe0 + iVal1 * 900) = uVal2;
  iVal4 = 3;
  fPtr6 = (float *)(&globalData_00c28fe8 + iVal1 * 900);
  do {
    fVal3 = (float)Script_GetArgInt(arg3,iVal4 + -1);
    fPtr6[-1] = fVal3;
    fVal7 = (long double)Script_GetArgReal(arg3,iVal4);
    *fPtr6 = (float)fVal7;
    fVal7 = (long double)Script_GetArgReal(arg3,iVal4 + 1);
    fPtr6[1] = (float)fVal7;
    fVal7 = (long double)Script_GetArgReal(arg3,iVal4 + 2);
    fPtr6[2] = (float)(fVal7 * (long double)0.5);
    fVal3 = (float)Script_GetArgInt(arg3,iVal4 + 3);
    fPtr6[3] = fVal3;
    fVal7 = (long double)Script_GetArgReal(arg3,iVal4 + 4);
    fPtr6[4] = (float)(fVal7 * (long double)0.5);
    fVal3 = (float)Script_GetArgInt(arg3,iVal4 + 5);
    fPtr6[5] = fVal3;
    iVal4 = iVal4 + 7;
    fPtr6 = fPtr6 + 7;
  } while (iVal4 < 0xe3);
  stackPtrArr_18[0] = (uint8_t *)0x0;
  stackPtrArr_18[2] = (uint8_t *)0x0;
  stackPtrArr_18[3] = (uint8_t *)0x0;
  stackPtrArr_18[4] = &globalData_00567c74;
  uPtrPtr5 = stackPtrArr_18;
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *arg1 = *uPtrPtr5;
    uPtrPtr5 = uPtrPtr5 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
