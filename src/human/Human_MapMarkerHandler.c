/*
 * Project I.G.I. (2000) - decompiled function 00460280
 *
 * Name      : Human_MapMarkerHandler
 * Module    : human
 * Signature : uint32_t Human_MapMarkerHandler(double arg1, uint32_t *arg2)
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

uint32_t Human_MapMarkerHandler(double arg1, uint32_t *arg2)
{
  float fVal1;
  float fVal2;
  float fVal3;
  double * dPtr4;
  float * fPtr5;
  uint32_t * uPtr6;
  int16_t sVal7;
  uint32_t uVal8;
  float stackF_1c;
  float stackF_18;
  float stackF_14;
  float stackF_10;
  float stackF_c;
  float stackF_8;
  int32_t stackI_4;

  sVal7 = ComputerMap_GetZoom();
  if (sVal7 != 0) {
    sVal7 = ComputerMap_GetZoom();
    uPtr6 = arg2;
    stackI_4 = (int32_t)arg1;
    if (sVal7 != 3) {
      arg2[3] = (double *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x20));
      arg2[4] = (int32_t)arg1 + 0x78;
      uVal8 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xa0));
      arg2[7] = 1;
      arg2[5] = uVal8;
      if ((*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xfc)) == 0) || (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xfc)) == 2)) {
        arg2[8] = 3;
      }
      else {
        arg2[8] = 0;
      }
      if (*(char *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xcf6)) != '\0') {
        dPtr4 = (double *)*arg2;
        fVal1 = (float)((long double)*(double *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x20)) - (long double)*dPtr4);
        fVal2 = (float)((long double)*(double *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x28)) - (long double)dPtr4[1]);
        fVal3 = (float)((long double)*(double *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x30)) - (long double)dPtr4[2]);
        fPtr5 = (float *)arg2[1];
        stackF_1c = fVal1 * *fPtr5 + fVal2 * fPtr5[3] + fVal3 * fPtr5[6];
        stackF_18 = fVal1 * fPtr5[1] + fVal2 * fPtr5[4] + fVal3 * fPtr5[7];
        stackF_14 = fVal1 * fPtr5[2] + fVal2 * fPtr5[5] + fVal3 * fPtr5[8];
        stackF_10 = stackF_1c;
        stackF_c = stackF_18;
        stackF_8 = stackF_14;
        arg1 = (float)Mesh3D_Exclude(&stackF_1c,arg2[5],0);
        if (arg1 == 0.0) {
          stackF_c = arg1;
          stackF_8 = arg1;
          uVal8 = AIDetection_GetEvent0(&stackF_10,0xffffffff,0xffffffff,&arg1);
          uVal8 = Game_GetWorld(*uPtr6,uPtr6[3],uVal8);
          Coll_LineOfSight(uVal8);
          if (arg1 != 0.0) {
            ComputerObject_DrawMarker(uPtr6);
          }
        }
      }
    }
  }
  return;
}
