/*
 * Project I.G.I. (2000) - decompiled function 005031F0
 *
 * Name      : Vehicle_ParseConfig
 * Module    : vehicle
 * Signature : uint32_t Vehicle_ParseConfig(float *arg1, float *arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Vehicle_ParseConfig(float *arg1, float *arg2, uint32_t arg3)
{
  int32_t * ptrVal1;
  float fVal2;
  int32_t iVal3;
  long double fVal4;

  ptrVal1 = (int32_t *)arg2;
  iVal3 = (int32_t)*arg2;
  *arg2 = (float)(iVal3 + 1);
  fVal4 = (long double)Script_GetArgReal(arg3,iVal3);
  *arg1 = (float)fVal4;
  iVal3 = (int32_t)*arg2;
  *arg2 = (float)(iVal3 + 1);
  fVal4 = (long double)Script_GetArgReal(arg3,iVal3);
  arg1[1] = (float)fVal4;
  iVal3 = (int32_t)*arg2;
  *arg2 = (float)(iVal3 + 1);
  fVal4 = (long double)Script_GetArgReal(arg3,iVal3);
  arg1[2] = (float)fVal4;
  iVal3 = (int32_t)*arg2;
  *arg2 = (float)(iVal3 + 1);
  fVal4 = (long double)Script_GetArgReal(arg3,iVal3);
  arg1[3] = (float)fVal4;
  iVal3 = (int32_t)*arg2;
  *arg2 = (float)(iVal3 + 1);
  fVal4 = (long double)Script_GetArgReal(arg3,iVal3);
  arg1[4] = (float)fVal4;
  iVal3 = (int32_t)*arg2;
  *arg2 = (float)(iVal3 + 1);
  fVal4 = (long double)Script_GetArgReal(arg3,iVal3);
  arg1[5] = (float)fVal4;
  iVal3 = (int32_t)*arg2;
  *arg2 = (float)(iVal3 + 1);
  fVal4 = (long double)Script_GetArgReal(arg3,iVal3);
  arg1[6] = (float)fVal4;
  iVal3 = (int32_t)*arg2;
  *arg2 = (float)(iVal3 + 1);
  fVal4 = (long double)Script_GetArgReal(arg3,iVal3);
  arg1[7] = (float)fVal4;
  iVal3 = (int32_t)*arg2;
  *arg2 = (float)(iVal3 + 1);
  fVal4 = (long double)Script_GetArgReal(arg3,iVal3);
  arg1[8] = (float)fVal4;
  iVal3 = (int32_t)*arg2;
  *arg2 = (float)(iVal3 + 1);
  fVal4 = (long double)Script_GetArgReal(arg3,iVal3);
  arg1[9] = (float)fVal4;
  iVal3 = (int32_t)*arg2;
  *arg2 = (float)(iVal3 + 1);
  fVal2 = (float)Script_GetArgInt(arg3,iVal3);
  iVal3 = 0;
  arg1[10] = fVal2;
  if (0 < (int32_t)fVal2) {
    arg2 = arg1 + 0xb;
    do {
      fVal4 = (long double)Script_GetArgReal(arg3,*ptrVal1 + 6);
      fVal4 = (long double)Script_GetArgReal(arg3,*ptrVal1 + 5,(float)fVal4);
      fVal4 = (long double)Script_GetArgReal(arg3,*ptrVal1 + 4,(float)fVal4);
      fVal4 = (long double)Script_GetArgReal(arg3,*ptrVal1 + 3,(float)fVal4);
      fVal4 = (long double)Script_GetArgReal(arg3,*ptrVal1 + 2,(float)(fVal4 * (long double)4096.0));
      fVal4 = (long double)Script_GetArgReal(arg3,*ptrVal1 + 1,(float)(fVal4 * (long double)4096.0));
      fVal4 = (long double)Script_GetArgReal(arg3,*ptrVal1,(float)(fVal4 * (long double)4096.0));
      AeroPart_Init(arg2,(float)fVal4);
      *ptrVal1 = *ptrVal1 + 7;
      iVal3 = iVal3 + 1;
      arg2 = arg2 + 7;
    } while (iVal3 < (int32_t)arg1[10]);
  }
  iVal3 = *ptrVal1;
  *ptrVal1 = iVal3 + 1;
  fVal4 = (long double)Script_GetArgReal(arg3,iVal3);
  arg1[0x43] = (float)(fVal4 * (long double)4096.0);
  iVal3 = *ptrVal1;
  *ptrVal1 = iVal3 + 1;
  fVal4 = (long double)Script_GetArgReal(arg3,iVal3);
  arg1[0x44] = (float)(fVal4 * (long double)0.5 * (long double)0.017453292);
  iVal3 = *ptrVal1;
  *ptrVal1 = iVal3 + 1;
  fVal4 = (long double)Script_GetArgReal(arg3,iVal3);
  arg1[0x45] = (float)(fVal4 * (long double)0.5 * (long double)0.017453292);
  return;
}
