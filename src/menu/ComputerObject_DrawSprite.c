/*
 * Project I.G.I. (2000) - decompiled function 00467DF0
 *
 * Name      : ComputerObject_DrawSprite
 * Module    : menu
 * Signature : uint32_t ComputerObject_DrawSprite(uint32_t *arg1)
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

uint32_t ComputerObject_DrawSprite(uint32_t *arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  int32_t iVal4;
  double * dPtr5;
  double * dPtr6;
  float * fPtr7;
  int32_t iVal8;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;

  iVal4 = arg1[6];
  if (iVal4 != 0) {
    dPtr5 = (double *)arg1[3];
    dPtr6 = (double *)*arg1;
    fVal1 = (float)((long double)*dPtr5 - (long double)*dPtr6);
    fVal2 = (float)((long double)dPtr5[1] - (long double)dPtr6[1]);
    fVal3 = (float)((long double)dPtr5[2] - (long double)dPtr6[2]);
    fPtr7 = (float *)arg1[1];
    local_18 = fVal1 * *fPtr7 + fVal2 * fPtr7[3] + fVal3 * fPtr7[6];
    local_14 = fVal1 * fPtr7[1] + fVal2 * fPtr7[4] + fVal3 * fPtr7[7];
    local_10 = fVal1 * fPtr7[2] + fVal2 * fPtr7[5] + fVal3 * fPtr7[8];
    local_c = local_18;
    local_8 = local_14;
    local_4 = local_10;
    ComputerObject_Project(&local_18,&local_c,arg1);
    iVal8 = Sprite_Width(iVal4);
    local_18 = local_18 - (float)iVal8 * 0.5;
    iVal8 = Sprite_Height(iVal4);
    local_14 = local_14 - (float)iVal8 * 0.5;
    local_18 = local_18 - 10.0;
    QVertex_DrawFrame(iVal4,local_18,local_14,0x43000000,0x43000000,0x43000000,0x3f800000,0x44051eb8
                      ,0,0x400c0000,0xffffffff);
  }
  return;
}
