/*
 * Project I.G.I. (2000) - decompiled function 0050A940
 *
 * Name      : D3DTex_AllocTexture
 * Module    : core
 * Signature : void D3DTex_AllocTexture(TextureDesc * textureDesc)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void D3DTex_AllocTexture(TextureDesc * textureDesc)
{
  uint32_t * data = (uint32_t *)igi_ptr((uintptr_t)(textureDesc));
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;
  uint32_t uintValue4;
  uint32_t * uintPtr5;
  int16_t shortValue6;
  uint32_t renderMode;
  uint32_t * uintPtr8;
  uint16_t uintValue9;
  int32_t intValue10;
  int16_t shortValue11;
  uint16_t stackUint_34;
  int32_t stackInt_30;
  int32_t stackInt_2c;
  int32_t stackInt_28;
  int32_t stackInt_24;
  uint8_t stackBytes_20 [12];
  uint32_t stackUint_14;

  intValue1 = data[7];
  intValue2 = data[6];
  intValue3 = data[10];
  shortValue11 = (int16_t)data[3];
  uintValue4 = data[8];
  D3DTex_FindFormat((DDPIXELFORMAT *)(uintptr_t)(stackBytes_20), (int)(uintValue4), (unsigned)(data[9]), (float)(0));
  uintPtr5 = (uint32_t *)*data;
  uintPtr8 = uintPtr5;
  for (intValue10 = 9; intValue10 != 0; intValue10 = intValue10 + -1) {
    *uintPtr8 = 0;
    uintPtr8 = uintPtr8 + 1;
  }
  renderMode = Direct3D_GetRenderMode();
  *uintPtr5 = renderMode;
  uintPtr5[7] = 0;
  uintPtr5[8] = 0;
  if ((intValue3 == 0) && ((globalData_00bcac5c & 0x100) != 0)) {
    uintValue9 = (uint16_t)intValue1;
    uintPtr5[4] = 0x3f800000;
    uintPtr5[5] = 0x3f800000;
    shortValue6 = (int16_t)intValue2;
  }
  else {
    stackInt_30 = intValue2;
    stackInt_2c = intValue1;
    renderMode = Texture_GetSizeId();
    renderMode = Direct3D_GetRenderMode();
    RenderMode_Call(renderMode);
    shortValue6 = (int16_t)stackInt_28;
    uintValue9 = (uint16_t)stackInt_24;
    uintPtr5[4] = (float)stackInt_30 / (float)stackInt_28;
    shortValue11 = (int16_t)(stackUint_14 >> 3) * shortValue6;
    uintPtr5[5] = (float)stackInt_2c / (float)stackInt_24;
  }
  *(int16_t *)(uintPtr5 + 1) = shortValue6;
  stackUint_34 = (uint16_t)uintValue4;
  *(uint16_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr5 + 6)) = uintValue9;
  *(int16_t *)(uintPtr5 + 2) = shortValue11;
  *(uint16_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr5 + 10)) = stackUint_34;
  uintPtr5[6] = 0;
  if (data[8] == 1) {
    uintPtr8 = (uint32_t *)(*(int32_t *)(((uint32_t *)((uint8_t *)(globalData_00a7c12c) + (globalData_00a7c130 * 4)))) * globalData_00a7c138 + globalData_00a7c128)
    ;
    *(int32_t *)igi_ptr((uintptr_t)(globalData_00a7c13c + (intptr_t)uintPtr8)) = globalData_00a7c130;
    globalData_00a7c130 = globalData_00a7c130 + 1;
    *uintPtr8 = uintPtr5;
  }
  return;

}
