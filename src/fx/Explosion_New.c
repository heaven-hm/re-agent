/*
 * Project I.G.I. (2000) - decompiled function 004810A0
 *
 * Name      : Explosion_New
 * Module    : fx
 * Signature : int32_t Explosion_New(uint32_t *arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, int32_t *arg10, uint32_t arg11, char *arg12, int32_t *arg13, uint32_t arg14, uint32_t arg15, float *arg16, uint32_t arg17, uint32_t arg18, uint32_t arg19, uint32_t arg20)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

int32_t Explosion_New(uint32_t *arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, int32_t *arg10, uint32_t arg11, char *arg12, int32_t *arg13, uint32_t arg14, uint32_t arg15, float *arg16, uint32_t arg17, uint32_t arg18, uint32_t arg19, uint32_t arg20)
{
  float * fPtr1;
  char cVal2;
  float fVal3;
  uint32_t uVal4;
  int32_t iVal5;
  uint32_t uVal6;
  int32_t iVal7;
  uint32_t uVal8;
  uint32_t * uPtr9;
  char * cPtr10;
  uint32_t * uPtr11;
  char * cPtr12;
  long double fVal13;
  float stackF_28;
  float stackF_24;
  float stackF_20;
  int32_t * local_1c;
  uint32_t local_18;
  int32_t local_14;
  uint32_t local_10;
  uint32_t * stackUPtr_c;
  int32_t stackI_8;
  uint32_t stackU_4;

  uVal4 = Level_GetDynamic(globalData_005c1154,0);
  iVal5 = Task_New(uVal4);
  uPtr9 = arg1;
  uPtr11 = (uint32_t *)(iVal5 + 0x20);
  for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
    *uPtr11 = *uPtr9;
    uPtr9 = uPtr9 + 1;
    uPtr11 = uPtr11 + 1;
  }
  *(uint32_t *)(iVal5 + 0x3c) = arg3;
  *(uint32_t *)(iVal5 + 0x38) = arg2;
  *(uint32_t *)(iVal5 + 0x40) = arg3;
  *(uint32_t *)(iVal5 + 0x50) = arg4;
  *(uint32_t *)(iVal5 + 0x58) = arg6;
  fPtr1 = (float *)(iVal5 + 0x44);
  *(uint32_t *)(iVal5 + 0x54) = arg5;
  *fPtr1 = *arg16;
  *(float *)(iVal5 + 0x48) = arg16[1];
  *(float *)(iVal5 + 0x4c) = arg16[2];
  if (((*fPtr1 != 0.0) || (*(float *)(iVal5 + 0x48) != 0.0)) || (*(float *)(iVal5 + 0x4c) != 0.0))
  {
    fVal3 = 1.0 / SQRT(*(float *)(iVal5 + 0x4c) * *(float *)(iVal5 + 0x4c) +
                       *(float *)(iVal5 + 0x48) * *(float *)(iVal5 + 0x48) + *fPtr1 * *fPtr1);
    *fPtr1 = *fPtr1 * fVal3;
    *(float *)(iVal5 + 0x48) = *(float *)(iVal5 + 0x48) * fVal3;
    *(float *)(iVal5 + 0x4c) = *(float *)(iVal5 + 0x4c) * fVal3;
  }
  *(uint32_t *)(iVal5 + 0x5c) = arg17;
  *(uint32_t *)(iVal5 + 0x60) = arg18;
  *(uint32_t *)(iVal5 + 100) = arg19;
  *(uint32_t *)(iVal5 + 0x68) = arg8;
  *(uint32_t *)(iVal5 + 0x6c) = arg9;
  if ((arg10 != (int32_t *)0x0) && (*arg10 != 0)) {
    uVal6 = BulletHole_GetEvent();
    if ((&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(*arg10 + 0x1c)] != 0) {
      local_14 = globalData_005c1164 + 0x18;
      local_1c = arg10;
      iVal7 = *arg10;
      local_18 = 0;
      local_10 = arg7;
      uVal6 = BulletHole_GetEvent();
      (*(CodePointer *)(&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal7 + 0x1c)])
                (iVal7,&local_1c);
    }
  }
  uVal6 = 0xffffffff;
  do {
    cPtr10 = arg12;
    if (uVal6 == 0) break;
    uVal6 = uVal6 - 1;
    cPtr10 = arg12 + 1;
    cVal2 = *arg12;
    arg12 = cPtr10;
  } while (cVal2 != '\0');
  uVal6 = ~uVal6;
  cPtr10 = cPtr10 + -uVal6;
  cPtr12 = (char *)(iVal5 + 0x70);
  for (uVal8 = uVal6 >> 2; uVal8 != 0; uVal8 = uVal8 - 1) {
    *(uint32_t *)cPtr12 = *(uint32_t *)cPtr10;
    cPtr10 = cPtr10 + 4;
    cPtr12 = cPtr12 + 4;
  }
  for (uVal6 = uVal6 & 3; uVal6 != 0; uVal6 = uVal6 - 1) {
    *cPtr12 = *cPtr10;
    cPtr10 = cPtr10 + 1;
    cPtr12 = cPtr12 + 1;
  }
  uVal4 = Game_GetRandom();
  fVal13 = (long double)Random_Float(uVal4);
  stackF_28 = (float)(fVal13 * (long double)0.62831855);
  uVal4 = Game_GetRandom();
  fVal13 = (long double)Random_Float(uVal4);
  stackF_24 = (float)(fVal13 * (long double)0.62831855);
  uVal4 = Game_GetRandom();
  fVal13 = (long double)Random_Float(uVal4);
  stackF_20 = (float)(fVal13 * (long double)0.62831855);
  uVal4 = SimpointObjContainer_New
                    (0x2d,arg11,0,0x3f7ae148,0x3f19999a,0x4232674f,
                     *(float *)(iVal5 + 0x54) * 0.00021972656,&stackF_28,0);
  *(uint32_t *)(iVal5 + 0x80) = uVal4;
  if (arg13 == (int32_t *)0xffffffff) {
    *(uint32_t *)(iVal5 + 0x84) = arg20;
    return iVal5;
  }
  local_1c = arg13;
  local_14 = arg14;
  local_18 = 1;
  stackUPtr_c = arg1;
  local_10 = arg15;
  stackU_4 = 0;
  stackI_8 = iVal5;
  HumanAI_Broadcast(&local_1c);
  *(uint32_t *)(iVal5 + 0x84) = arg20;
  return iVal5;
}
