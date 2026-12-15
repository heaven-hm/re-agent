/*
 * Project I.G.I. (2000) - decompiled function 0050A940
 *
 * Name      : D3DTex_AllocTexture
 * Module    : core
 * Signature : uint32_t D3DTex_AllocTexture(uint32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t D3DTex_AllocTexture(uint32_t *arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t * uPtr5;
  int16_t sVal6;
  uint32_t uVal7;
  uint32_t * uPtr8;
  uint16_t uVal9;
  int32_t iVal10;
  int16_t sVal11;
  uint16_t stackU_34;
  int32_t stackI_30;
  int32_t stackI_2c;
  int32_t stackI_28;
  int32_t stackI_24;
  uint8_t stackArr_20 [12];
  uint32_t stackU_14;

  iVal1 = arg1[7];
  iVal2 = arg1[6];
  iVal3 = arg1[10];
  sVal11 = (int16_t)arg1[3];
  uVal4 = arg1[8];
  D3DTex_FindFormat(stackArr_20,uVal4,arg1[9],0);
  uPtr5 = (uint32_t *)*arg1;
  uPtr8 = uPtr5;
  for (iVal10 = 9; iVal10 != 0; iVal10 = iVal10 + -1) {
    *uPtr8 = 0;
    uPtr8 = uPtr8 + 1;
  }
  uVal7 = Direct3D_GetRenderMode();
  *uPtr5 = uVal7;
  uPtr5[7] = 0;
  uPtr5[8] = 0;
  if ((iVal3 == 0) && ((globalData_00bcac5c & 0x100) != 0)) {
    uVal9 = (uint16_t)iVal1;
    uPtr5[4] = 0x3f800000;
    uPtr5[5] = 0x3f800000;
    sVal6 = (int16_t)iVal2;
  }
  else {
    stackI_30 = iVal2;
    stackI_2c = iVal1;
    uVal7 = Texture_GetSizeId(&stackI_30);
    uVal7 = Direct3D_GetRenderMode(uVal7);
    RenderMode_Call(uVal7);
    sVal6 = (int16_t)stackI_28;
    uVal9 = (uint16_t)stackI_24;
    uPtr5[4] = (float)stackI_30 / (float)stackI_28;
    sVal11 = (int16_t)(stackU_14 >> 3) * sVal6;
    uPtr5[5] = (float)stackI_2c / (float)stackI_24;
  }
  *(int16_t *)(uPtr5 + 1) = sVal6;
  stackU_34 = (uint16_t)uVal4;
  *(uint16_t *)((int32_t)uPtr5 + 6) = uVal9;
  *(int16_t *)(uPtr5 + 2) = sVal11;
  *(uint16_t *)((int32_t)uPtr5 + 10) = stackU_34;
  uPtr5[6] = 0;
  if (arg1[8] == 1) {
    uPtr8 = (uint32_t *)(*(int32_t *)(globalData_00a7c12c + globalData_00a7c130 * 4) * globalData_00a7c138 + globalData_00a7c128)
    ;
    *(int32_t *)(globalData_00a7c13c + (int32_t)uPtr8) = globalData_00a7c130;
    globalData_00a7c130 = globalData_00a7c130 + 1;
    *uPtr8 = uPtr5;
  }
  return;
}
