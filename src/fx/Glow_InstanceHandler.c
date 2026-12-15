/*
 * Project I.G.I. (2000) - decompiled function 00512940
 *
 * Name      : Glow_InstanceHandler
 * Module    : fx
 * Signature : uint32_t Glow_InstanceHandler(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t Glow_InstanceHandler(int32_t arg1)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  float stackF_20;
  float stackF_1c;
  float stackF_18;
  uint32_t stackU_14;
  float stackF_c;
  float stackF_8;
  float stackF_4;

  iVal1 = arg1;
  iVal4 = 0;
  iVal3 = 0;
  stackF_20 = 0.0;
  stackF_1c = 0.0;
  stackF_18 = 0.0;
  if (globalData_00bcab38 == 0) {
    globalData_00b015a8 = globalData_00b015a8 + -1;
    iVal1 = *(int32_t *)(*(int32_t *)(arg1 + 0x24) + globalData_00b015b4);
    if (iVal1 != globalData_00b015a8) {
      iVal4 = *(int32_t *)(globalData_00b015a4 + globalData_00b015a8 * 4) * globalData_00b015b0 + globalData_00b015a0;
      uVal2 = *(uint32_t *)(globalData_00b015a4 + iVal1 * 4);
      iVal3 = *(int32_t *)(globalData_00b015b4 + iVal4);
      *(uint32_t *)(globalData_00b015a4 + iVal1 * 4) = *(uint32_t *)(globalData_00b015a4 + iVal3 * 4);
      *(uint32_t *)(globalData_00b015a4 + iVal3 * 4) = uVal2;
      *(int32_t *)(globalData_00b015b4 + iVal4) = iVal1;
      return;
    }
  }
  else {
    iVal5 = *(int32_t *)(globalData_00b015a4 + globalData_00b015a8 * 4) * globalData_00b015b0 + globalData_00b015a0;
    *(int32_t *)(globalData_00b015b4 + iVal5) = globalData_00b015a8;
    globalData_00b015a8 = globalData_00b015a8 + 1;
    stackU_14 = (uint32_t)(int64_t)ROUND(*(float *)(arg1 + 0x14) - 16.0);
    uVal2 = stackU_14;
    stackU_14 = (uint32_t)(int64_t)ROUND(*(float *)(arg1 + 0x10) - 16.0);
    Task_Nothing(iVal5,stackU_14,uVal2,0x20,0x20);
    arg1 = -0x10;
    stackF_4 = stackF_20;
    do {
      stackF_20 = -NAN;
      do {
        if (((&globalData_00a7dc64)[iVal4] != '\0') &&
           (*(int16_t *)(iVal5 + iVal3 * 2) == *(int16_t *)(*(int32_t *)(iVal1 + 0x24) + iVal3 * 2))) {
          stackF_4 = stackF_4 + 1.0;
          stackF_1c = (float)(int32_t)stackF_20 + stackF_1c;
          stackF_18 = stackF_18 + (float)arg1;
        }
        iVal3 = iVal3 + 1;
        iVal4 = iVal4 + 1;
        stackF_20 = (float)((int32_t)stackF_20 + 1);
      } while ((int32_t)stackF_20 < 0x10);
      arg1 = arg1 + 1;
    } while (arg1 < 0x10);
    if (stackF_4 != 0.0) {
      *(float *)(iVal1 + 0x10) = stackF_1c / stackF_4 + *(float *)(iVal1 + 0x10);
      *(float *)(iVal1 + 0x14) = stackF_18 / stackF_4 + *(float *)(iVal1 + 0x14);
    }
    stackF_4 = stackF_4 * 0.0009765625;
    stackF_c = stackF_4 * *(float *)(iVal1 + 0x18);
    stackF_8 = stackF_4 * *(float *)(iVal1 + 0x1c);
    stackF_4 = stackF_4 * *(float *)(iVal1 + 0x20);
    LensFlare_Draw(*(uint32_t *)(iVal1 + 0xc),iVal1 + 0x10,&stackF_c);
    globalData_00b015a8 = globalData_00b015a8 + -1;
    iVal3 = *(int32_t *)(globalData_00b015b4 + iVal5);
    if (iVal3 != globalData_00b015a8) {
      iVal5 = *(int32_t *)(globalData_00b015a4 + globalData_00b015a8 * 4) * globalData_00b015b0 + globalData_00b015a0;
      uVal2 = *(uint32_t *)(globalData_00b015a4 + iVal3 * 4);
      iVal4 = *(int32_t *)(globalData_00b015b4 + iVal5);
      *(uint32_t *)(globalData_00b015a4 + iVal3 * 4) = *(uint32_t *)(globalData_00b015a4 + iVal4 * 4);
      *(uint32_t *)(globalData_00b015a4 + iVal4 * 4) = uVal2;
      *(int32_t *)(globalData_00b015b4 + iVal5) = iVal3;
    }
    globalData_00b015a8 = globalData_00b015a8 + -1;
    iVal1 = *(int32_t *)(*(int32_t *)(iVal1 + 0x24) + globalData_00b015b4);
    if (iVal1 != globalData_00b015a8) {
      iVal4 = *(int32_t *)(globalData_00b015a4 + globalData_00b015a8 * 4) * globalData_00b015b0 + globalData_00b015a0;
      uVal2 = *(uint32_t *)(globalData_00b015a4 + iVal1 * 4);
      iVal3 = *(int32_t *)(globalData_00b015b4 + iVal4);
      *(uint32_t *)(globalData_00b015a4 + iVal1 * 4) = *(uint32_t *)(globalData_00b015a4 + iVal3 * 4);
      *(uint32_t *)(globalData_00b015a4 + iVal3 * 4) = uVal2;
      *(int32_t *)(globalData_00b015b4 + iVal4) = iVal1;
    }
  }
  return;
}
