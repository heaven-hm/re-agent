/*
 * Project I.G.I. (2000) - decompiled function 00467F30
 *
 * Name      : ComputerObject_DrawMarker
 * Module    : menu
 * Signature : uint32_t ComputerObject_DrawMarker(uint32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ComputerObject_DrawMarker(uint32_t *arg1)
{
  int32_t iVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  int32_t iVal5;
  double * dPtr6;
  double * dPtr7;
  float * fPtr8;
  uint32_t * uPtr9;
  float local_34;
  uint8_t local_30 [4];
  uint8_t local_2c [4];
  float local_28;
  float local_24;
  uint32_t local_20;
  uint32_t local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;

  uPtr9 = arg1;
  iVal5 = arg1[7];
  if (iVal5 != -1) {
    arg1 = (uint32_t *)arg1[5];
    if (igi_pointer_float(arg1) < 3072.0) {
      arg1 = (uint32_t *)0x45400000;
    }
    dPtr6 = (double *)uPtr9[3];
    dPtr7 = (double *)*uPtr9;
    fVal2 = (float)((long double)*dPtr6 - (long double)*dPtr7);
    fVal3 = (float)((long double)dPtr6[1] - (long double)dPtr7[1]);
    fVal4 = (float)((long double)dPtr6[2] - (long double)dPtr7[2]);
    fPtr8 = (float *)uPtr9[1];
    local_18 = fVal2 * *fPtr8 + fVal3 * fPtr8[3] + fVal4 * fPtr8[6];
    local_14 = fVal2 * fPtr8[1] + fVal3 * fPtr8[4] + fVal4 * fPtr8[7];
    local_10 = fVal2 * fPtr8[2] + fVal3 * fPtr8[5] + fVal4 * fPtr8[8];
    iVal1 = uPtr9[8] * 0xc;
    local_c = local_18;
    local_8 = local_14;
    local_4 = local_10;
    ComputerObject_Project(&local_18,&local_c,uPtr9);
    local_28 = igi_pointer_float(arg1);
    local_24 = igi_pointer_float(arg1);
    TransContext_ScaleSize(&local_20,&local_28,local_4);
    Mat33_ToEulerAngles(uPtr9[4],local_2c,local_30,&local_34);
    QVertex_DrawPolyline
              ((&globalPointer_globalData_0053f5f0)[iVal5 * 2],*(uint32_t *)(&globalData_0053f5f4 + iVal5 * 8),local_18,
               local_14,0x44051eb8,*(uint32_t *)(&globalData_0053f608 + iVal1),
               *(uint32_t *)(&globalData_0053f60c + iVal1),*(uint32_t *)(&globalData_0053f610 + iVal1),
               0x3f400000,-local_34,local_20,local_1c,0x400c0000,0xffffffff);
  }
  return;
}
