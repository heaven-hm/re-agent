/*
 * Project I.G.I. (2000) - decompiled function 00442A70
 *
 * Name      : SCameraLens_Draw
 * Module    : scameralens
 * Signature : uint32_t SCameraLens_Draw(double arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameralens.h"

uint32_t SCameraLens_Draw(double arg1)
{
  int32_t iVal1;
  float fVal2;
  uint32_t uVal3;
  uint32_t stackU_50;
  uint32_t stackU_4c;
  float stackF_40;
  float stackF_3c;
  float stackF_38;
  float stackF_34;
  float stackF_30;
  float stackF_2c;
  float stackF_28;
  float stackF_24;
  float stackF_20;
  float stackF_1c;
  double stackD_18;
  double stackD_10;
  double stackD_8;

  fVal2 = arg1;
  iVal1 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x25d0));
  if (*(char *)(iVal1 + 0x168) != '\0') {
    Model_GetPoint(&stackD_18,arg1,0);
    stackD_18 = stackD_18 + *(double *)(uintptr_t)(int64_t)(((int32_t)fVal2 + 0x20));
    stackD_10 = stackD_10 + *(double *)(uintptr_t)(int64_t)(((int32_t)fVal2 + 0x28));
    stackD_8 = stackD_8 + *(double *)(uintptr_t)(int64_t)(((int32_t)fVal2 + 0x30));
    TransContext_Project(&stackF_38,&arg1,&stackD_18);
    if (0.0 < arg1) {
      if ((*(char *)(iVal1 + 0x169) == '\0') && (*(int32_t *)(iVal1 + 0x16c) == 0)) {
        stackU_4c = 0;
        stackU_50 = 0x43000000;
        if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)fVal2 + 0x25d8)) == 0) {
          stackF_40 = 307.2;
          stackF_3c = 307.2;
          stackU_4c = 0;
          stackU_50 = 0x42800000;
        }
        else {
          stackF_40 = 819.2;
          stackF_3c = 819.2;
        }
      }
      else {
        stackU_4c = 0x43000000;
        stackU_50 = 0;
        if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)fVal2 + 0x25d8)) == 0) {
          stackF_40 = 512.0;
          stackF_3c = 512.0;
        }
        else {
          stackF_40 = 1433.6;
          stackF_3c = 1433.6;
        }
      }
      TransContext_ScaleSize(&stackF_40,&stackF_40,arg1);
      stackF_30 = stackF_38 - stackF_40;
      stackF_24 = stackF_34 - stackF_3c;
      stackF_28 = stackF_38 + stackF_40;
      stackF_2c = stackF_34 + stackF_3c;
      stackF_20 = stackF_30;
      stackF_1c = stackF_24;
      QVertex_DrawQuadEx(globalData_0057c17c + 0x18,stackF_30,stackF_24,stackF_28,stackF_24,stackF_30,
                          stackF_2c,stackF_28,stackF_2c,stackU_4c,stackU_50,0,arg1,0x3f000000,0,
                          0x1040008,0);
    }
  }
  uVal3 = RigidDynCubeObj_GetType();
  (**(CodePointer **)(&globalData_00a982e0 + (uVal3 & 0xffff) * 4))(fVal2,0);
  return;
}
