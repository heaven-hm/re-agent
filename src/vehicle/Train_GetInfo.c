/*
 * Project I.G.I. (2000) - decompiled function 0042B500
 *
 * Name      : Train_GetInfo
 * Module    : vehicle
 * Signature : uint32_t Train_GetInfo(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Train_GetInfo(int32_t arg1, uint32_t *arg2)
{
  float fVal1;
  char * cPtr2;
  int32_t iVal3;
  uint32_t * uPtr4;
  float * fPtr5;
  uint32_t * uPtr6;
  float * fPtr7;
  long double fVal8;
  float stackF_50;
  float stackF_4c;
  float stackF_48;
  float stackF_44;
  float stackF_40;
  float stackF_3c;
  float stackF_38;
  float stackF_34;
  float stackF_30;
  int32_t stackI_2c;
  float afStack_28 [4];
  float stackF_18;
  float stackF_14;
  float stackF_10;
  float stackF_c;
  float stackF_8;
  int32_t stackI_4;

  uPtr4 = (uint32_t *)(arg1 + 0x20);
  uPtr6 = arg2;
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr6 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr6 = uPtr6 + 1;
  }
  arg2[6] = 0;
  arg2[7] = 0;
  arg2[8] = 0;
  uPtr4 = (uint32_t *)(arg1 + 0x70);
  uPtr6 = arg2 + 9;
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr6 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr6 = uPtr6 + 1;
  }
  Matrix_SetRotZ(&stackF_50,0xbfc90fdb);
  fPtr7 = (float *)(arg2 + 9);
  afStack_28[0] =
       stackF_50 * *fPtr7 + stackF_38 * (float)arg2[0xb] + stackF_44 * (float)arg2[10];
  afStack_28[1] =
       stackF_4c * *fPtr7 + stackF_34 * (float)arg2[0xb] + stackF_40 * (float)arg2[10];
  afStack_28[2] =
       stackF_48 * *fPtr7 + stackF_30 * (float)arg2[0xb] + stackF_3c * (float)arg2[10];
  afStack_28[3] =
       stackF_50 * (float)arg2[0xc] +
       stackF_38 * (float)arg2[0xe] + stackF_44 * (float)arg2[0xd];
  stackF_18 = stackF_4c * (float)arg2[0xc] +
              stackF_34 * (float)arg2[0xe] + stackF_40 * (float)arg2[0xd];
  stackF_14 = stackF_48 * (float)arg2[0xc] +
              stackF_30 * (float)arg2[0xe] + stackF_3c * (float)arg2[0xd];
  stackI_4 = arg2[0x12] + 1 + stackI_2c;
  stackF_10 = stackF_44 * (float)arg2[0x10] +
              stackF_50 * (float)arg2[0xf] + stackF_38 * (float)arg2[0x11];
  stackF_c = stackF_40 * (float)arg2[0x10] +
             stackF_4c * (float)arg2[0xf] + stackF_34 * (float)arg2[0x11];
  stackF_8 = stackF_3c * (float)arg2[0x10] +
             stackF_48 * (float)arg2[0xf] + stackF_30 * (float)arg2[0x11];
  fPtr5 = afStack_28;
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *fPtr7 = *fPtr5;
    fPtr5 = fPtr5 + 1;
    fPtr7 = fPtr7 + 1;
  }
  if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
    fVal1 = *(float *)(arg1 + 0xa0);
  }
  else {
    fVal1 = *(float *)(arg1 + 0x9c);
  }
  if (*(float *)(arg1 + 0x98) <= fVal1) {
    if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
      fVal1 = *(float *)(arg1 + 0xa0);
    }
    else {
      fVal1 = *(float *)(arg1 + 0x9c);
    }
  }
  else {
    fVal1 = *(float *)(arg1 + 0x98);
  }
  fVal8 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  arg2[0x13] = (float)(fVal8 * (long double)fVal1);
  cPtr2 = (char *)arg2[0x14];
  if (cPtr2 != (char *)0x0) {
    *(uint32_t *)cPtr2 = igi_subpiece32((const void *)&(string_Train_0053bd1c), 0);
    *(uint16_t *)(cPtr2 + 4) = igi_subpiece16((const void *)&(string_Train_0053bd1c), 4);
  }
  return;
}
