/*
 * Project I.G.I. (2000) - decompiled function 0042DB00
 *
 * Name      : Car_ParseDef
 * Module    : vehicle
 * Signature : uint32_t Car_ParseDef(uint32_t arg1, int32_t *arg2)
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

uint32_t Car_ParseDef(uint32_t arg1, int32_t *arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t * ptrVal3;
  uint8_t uVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  int32_t iVal7;
  uint32_t uVal8;
  uint8_t * uPtr9;
  int32_t iVal10;
  long double fVal11;

  ptrVal3 = arg2;
  iVal1 = *arg2;
  iVal2 = arg2[1];
  uVal5 = PhysicsObjType_GetParseEvent();
  uVal6 = Vehicle_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uVal6 & 0xffff)])(arg1,arg2);
  iVal7 = arg2[2];
  arg2[2] = iVal7 + 1;
  iVal7 = Script_GetArgInt(iVal2,iVal7);
  *(int32_t *)(iVal1 + 0x118) = iVal7;
  arg2 = (int32_t *)0x0;
  if (0 < iVal7) {
    uPtr9 = (uint8_t *)(iVal1 + 0x11d);
    do {
      iVal7 = ptrVal3[2];
      ptrVal3[2] = iVal7 + 1;
      uVal4 = Script_GetArgInt(iVal2,iVal7);
      uPtr9[-1] = uVal4;
      iVal7 = ptrVal3[2];
      ptrVal3[2] = iVal7 + 1;
      uVal4 = Script_GetArgInt(iVal2,iVal7);
      *uPtr9 = uVal4;
      iVal7 = ptrVal3[2];
      ptrVal3[2] = iVal7 + 1;
      fVal11 = (long double)Script_GetArgReal(iVal2,iVal7);
      *(float *)(uPtr9 + 3) = (float)fVal11;
      iVal7 = ptrVal3[2];
      ptrVal3[2] = iVal7 + 1;
      uVal8 = Script_GetArgInt(iVal2,iVal7);
      *(uint32_t *)(uPtr9 + 7) = uVal8;
      iVal7 = ptrVal3[2];
      ptrVal3[2] = iVal7 + 1;
      fVal11 = (long double)Script_GetArgReal(iVal2,iVal7);
      *(float *)(uPtr9 + 0xb) = (float)(fVal11 * (long double)4096.0);
      iVal7 = ptrVal3[2];
      ptrVal3[2] = iVal7 + 1;
      fVal11 = (long double)Script_GetArgReal(iVal2,iVal7);
      *(float *)(uPtr9 + 0xf) = (float)fVal11;
      arg2 = (int32_t *)((int32_t)arg2 + 1);
      uPtr9 = uPtr9 + 0x14;
    } while ((int32_t)arg2 < *(int32_t *)(iVal1 + 0x118));
  }
  iVal7 = ptrVal3[2];
  ptrVal3[2] = iVal7 + 1;
  fVal11 = (long double)Script_GetArgReal(iVal2,iVal7);
  *(float *)(iVal1 + 0x25c) = (float)(fVal11 * (long double)4096.0);
  iVal7 = ptrVal3[2];
  ptrVal3[2] = iVal7 + 1;
  uVal4 = Script_GetArgInt(iVal2,iVal7);
  *(uint8_t *)(iVal1 + 0x260) = uVal4;
  iVal7 = ptrVal3[2];
  ptrVal3[2] = iVal7 + 1;
  uVal4 = Script_GetArgInt(iVal2,iVal7);
  *(uint8_t *)(iVal1 + 0x261) = uVal4;
  iVal7 = ptrVal3[2];
  ptrVal3[2] = iVal7 + 1;
  Script_GetArgString(iVal2,iVal7,iVal1 + 0x262,0x20);
  iVal7 = ptrVal3[2];
  ptrVal3[2] = iVal7 + 1;
  iVal7 = Script_GetArgInt(iVal2,iVal7);
  iVal10 = 0;
  *(int32_t *)(iVal1 + 0x2ac) = iVal7;
  if (0 < iVal7) {
    arg2 = (int32_t *)(iVal1 + 0x284);
    do {
      iVal7 = ptrVal3[2];
      ptrVal3[2] = iVal7 + 1;
      uVal8 = Script_GetArgInt(iVal2,iVal7);
      iVal10 = iVal10 + 1;
      *arg2 = uVal8;
      arg2 = arg2 + 1;
    } while (iVal10 < *(int32_t *)(iVal1 + 0x2ac));
  }
  iVal7 = ptrVal3[2];
  ptrVal3[2] = iVal7 + 1;
  Script_GetArgString(iVal2,iVal7,iVal1 + 0x2b0,0x10);
  return;
}
