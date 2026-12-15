/*
 * Project I.G.I. (2000) - decompiled function 00407F50
 *
 * Name      : DefineGameMaterial
 * Module    : script
 * Signature : uint32_t DefineGameMaterial(int32_t *arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t DefineGameMaterial(int32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  uint32_t uVal1;
  uint8_t uVal2;
  uint16_t uVal3;
  int32_t iVal4;
  uint32_t uVal5;
  int32_t iVal6;
  int32_t iVal7;
  int32_t iVal8;
  int32_t * ptrVal9;
  long double fVal10;
  int32_t aiStack_18 [4];
  uint8_t * stackUPtr_8;

  uVal1 = arg3;
  iVal4 = globalData_0053851c * 0x268;
  (&globalData_00569474)[iVal4] = 1;
  Script_GetArgString(arg3,0,iVal4 + 0x569230,0x20);
  fVal10 = (long double)Script_GetArgReal(uVal1,1);
  *(float *)(globalData_0053851c * 0x268 + 0x569250) = (float)fVal10;
  fVal10 = (long double)Script_GetArgReal(uVal1,2);
  *(float *)(globalData_0053851c * 0x268 + 0x569254) = (float)fVal10;
  fVal10 = (long double)Script_GetArgReal(uVal1,3);
  *(float *)(globalData_0053851c * 0x268 + 0x569258) = (float)fVal10;
  uVal2 = Script_GetArgInt(uVal1,4);
  *(uint8_t *)(globalData_0053851c * 0x268 + 0x56925c) = uVal2;
  fVal10 = (long double)Script_GetArgReal(uVal1,5);
  iVal4 = globalData_0053851c;
  iVal6 = 0;
  *(float *)(globalData_0053851c * 0x268 + 0x569260) = (float)fVal10;
  iVal7 = 6;
  while( true ) {
    Script_GetArgString(uVal1,iVal7,iVal6 + 0x569264 + iVal4 * 0x268,0x20);
    iVal6 = iVal6 + 0x20;
    if (5 < iVal7 + -5) break;
    iVal4 = globalData_0053851c;
    iVal7 = iVal7 + 1;
  }
  Script_GetArgString(uVal1,iVal7 + 1,globalData_0053851c * 0x268 + 0x569324,0x20);
  Script_GetArgString(uVal1,iVal7 + 2,globalData_0053851c * 0x268 + 0x569344,0x20);
  iVal6 = 0;
  iVal4 = iVal7 + 3;
  do {
    iVal7 = iVal4 + 1;
    Script_GetArgString(uVal1,iVal4,iVal6 + 0x569364 + globalData_0053851c * 0x268,0x20);
    iVal6 = iVal6 + 0x20;
    iVal4 = iVal7;
  } while (iVal6 < 0xc0);
  iVal4 = 0;
  do {
    iVal8 = iVal7;
    Script_GetArgString(uVal1,iVal8,iVal4 + 0x569424 + globalData_0053851c * 0x268,0x20);
    iVal6 = globalData_0053851c;
    iVal4 = iVal4 + 0x20;
    iVal7 = iVal8 + 1;
  } while (iVal4 < 0x40);
  iVal7 = iVal8 + 2;
  iVal4 = globalData_0053851c * 0x268;
  uVal3 = Script_GetArgInt(uVal1,iVal8 + 1);
  *(uint16_t *)(iVal4 + 0x569464) = uVal3;
  uVal5 = _globalData_00538518 & 0xff;
  (&globalData_00569468)[iVal6 * 0x9a] = 0;
  if ((CodePointer *)(&globalData_00a96ae0)[uVal5 * 0x180 + (uint32_t)*(uint16_t *)(iVal4 + 0x569464)] != (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[uVal5 * 0x180 + (uint32_t)*(uint16_t *)(iVal4 + 0x569464)])(0,&arg3);
    aiStack_18[0] = Mem_Alloc(arg3,4);
    aiStack_18[1] = uVal1;
    iVal4 = globalData_0053851c * 0x268;
    (&globalData_00569468)[globalData_0053851c * 0x9a] = aiStack_18[0];
    aiStack_18[2] = iVal7;
    (*(CodePointer *)(&globalData_00a96ae0)
              [(uint32_t)*(uint16_t *)(iVal4 + 0x569464) + (_globalData_00538518 >> 8 & 0xff) * 0x180])
              (0,aiStack_18);
    iVal7 = iVal7 + aiStack_18[3];
  }
  iVal4 = globalData_0053851c;
  iVal6 = globalData_0053851c * 0x268;
  uVal3 = Script_GetArgInt(uVal1,iVal7);
  *(uint16_t *)(iVal6 + 0x56946c) = uVal3;
  uVal5 = _globalData_00538518 & 0xff;
  (&globalData_00569470)[iVal4 * 0x9a] = 0;
  if ((CodePointer *)(&globalData_00a96ae0)[uVal5 * 0x180 + (uint32_t)*(uint16_t *)(iVal6 + 0x56946c)] != (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[uVal5 * 0x180 + (uint32_t)*(uint16_t *)(iVal6 + 0x56946c)])(0,&arg3);
    aiStack_18[0] = Mem_Alloc(arg3,4);
    aiStack_18[1] = uVal1;
    iVal4 = globalData_0053851c * 0x268;
    aiStack_18[2] = iVal7 + 1;
    (&globalData_00569470)[globalData_0053851c * 0x9a] = aiStack_18[0];
    (*(CodePointer *)(&globalData_00a96ae0)
              [(uint32_t)*(uint16_t *)(iVal4 + 0x56946c) + (_globalData_00538518 >> 8 & 0xff) * 0x180])
              (0,aiStack_18);
  }
  aiStack_18[0] = 1;
  aiStack_18[2] = 0;
  aiStack_18[3] = 0x3ff00000;
  stackUPtr_8 = &globalData_00567c74;
  ptrVal9 = aiStack_18;
  for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
    *arg1 = *ptrVal9;
    ptrVal9 = ptrVal9 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
