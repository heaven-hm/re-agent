/*
 * Project I.G.I. (2000) - decompiled function 004640B0
 *
 * Name      : Human_BloodDrop
 * Module    : human
 * Signature : uint32_t Human_BloodDrop(int32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_BloodDrop(int32_t *arg1)
{
  float fVal1;
  double dVal2;
  double dVal3;
  double dVal4;
  double dVal5;
  double dVal6;
  double dVal7;
  int32_t * ptrVal8;
  uint32_t uVal9;
  uint32_t uVal10;
  int32_t iVal11;
  long double fVal12;
  int32_t * piStack_10;
  uint32_t stackU_c;
  float stackF_8;
  float stackF_4;

  ptrVal8 = (int32_t *)*arg1;
  uVal9 = BulletHole_GetEvent();
  if ((&globalData_00a96ae0)[(uVal9 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(*ptrVal8 + 0x1c)] != 0) {
    dVal2 = *(double *)(arg1 + 2);
    dVal3 = *(double *)(arg1 + 8);
    dVal4 = *(double *)(arg1 + 4);
    dVal5 = *(double *)(arg1 + 10);
    dVal6 = *(double *)(arg1 + 6);
    dVal7 = *(double *)(arg1 + 0xc);
    if ((((float)ptrVal8[0xe] != 0.0) || ((float)ptrVal8[0xf] != 0.0)) || ((float)ptrVal8[0x10] != 0.0)
       ) {
      fVal1 = 1.0 / SQRT((float)ptrVal8[0x10] * (float)ptrVal8[0x10] +
                         (float)ptrVal8[0xf] * (float)ptrVal8[0xf] +
                         (float)ptrVal8[0xe] * (float)ptrVal8[0xe]);
      ptrVal8[0xe] = (int32_t)((float)ptrVal8[0xe] * fVal1);
      ptrVal8[0xf] = (int32_t)((float)ptrVal8[0xf] * fVal1);
      ptrVal8[0x10] = (int32_t)((float)ptrVal8[0x10] * fVal1);
    }
    if ((dVal2 - dVal3) * (double)(float)ptrVal8[0xe] +
        (dVal4 - dVal5) * (double)(float)ptrVal8[0xf] + (dVal6 - dVal7) * (double)(float)ptrVal8[0x10]
        < 0.0) {
      uVal10 = Game_GetRandom();
      fVal12 = (long double)Random_Float(uVal10);
      fVal1 = (float)(fVal12 * (long double)204.8 + (long double)102.4);
      uVal10 = Game_GetRandom(2);
      iVal11 = Random_Int(uVal10);
      if (iVal11 == 0) {
        stackF_8 = (float)(globalData_005bdb14 + 0x18);
      }
      else if (iVal11 == 1) {
        stackF_8 = (float)(globalData_005bdb04 + 0x18);
      }
      else {
        stackF_8 = fVal1;
      }
      iVal11 = *ptrVal8;
      stackU_c = 0;
      piStack_10 = ptrVal8;
      stackF_4 = fVal1;
      uVal9 = BulletHole_GetEvent();
      (*(CodePointer *)(&globalData_00a96ae0)[(uVal9 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal11 + 0x1c)])
                (iVal11,&piStack_10);
    }
  }
  return;
}
