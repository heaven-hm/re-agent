/*
 * Project I.G.I. (2000) - decompiled function 004A4D10
 *
 * Name      : HandiCamFilter_Draw
 * Module    : handicamfilter
 * Signature : uint32_t HandiCamFilter_Draw(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.727, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "handicamfilter.h"

uint32_t HandiCamFilter_Draw(int32_t arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  char cVal5;
  int32_t iVal6;
  int32_t iVal7;
  int32_t iVal8;
  uint32_t stackU_44;
  int32_t stackI_3c;
  uint8_t stackArr_34 [52];

  iVal6 = SortRender_Add(HandiCamFilter_DrawPrim,0x10,*(uint32_t *)(arg1 + 0x2c));
  *(uint32_t *)(iVal6 + 4) = globalData_00935c08;
  *(int32_t *)(iVal6 + 0xc) = arg1;
  cVal5 = Mem_GetMode();
  if (cVal5 == '\0') {
    Mem_SetDefaultMode();
  }
  stackI_3c = (int32_t)(int64_t)ROUND(_globalData_00936038);
  iVal6 = ((stackI_3c / 0x18) / 0x3c) % 0x3c;
  Game_DataSymbolLoad(stackArr_34,string_2_2d_2_2d_2_2d_2_2d_00543e5c,iVal6 / 0x3c,iVal6,
                      (stackI_3c / 0x18) % 0x3c,stackI_3c % 0x18);
  iVal6 = Text_New(*(uint32_t *)(arg1 + 0x30),
                   (_globalData_00bcabc0 * 0.9 + globalData_00bcabb8) - (float)_globalData_00936030,
                   (_globalData_00bcabc4 * 0.8 + globalData_00bcabbc) - (float)_globalData_00936034,stackArr_34);
  *(uint32_t *)(iVal6 + 0x14) = 0x42c80000;
  *(uint32_t *)(iVal6 + 0x18) = 0x42c80000;
  *(uint32_t *)(iVal6 + 0x1c) = 0x42c80000;
  *(uint32_t *)(iVal6 + 0x24) = *(uint32_t *)(iVal6 + 0x24) | 0x40000;
  *(uint32_t *)(iVal6 + 0xc) = *(uint32_t *)(arg1 + 0x2c);
  Text_DrawAlt(iVal6);
  Text_Free(iVal6);
  if (cVal5 == '\0') {
    Mem_ClearMode();
  }
  stackU_44 = 0;
  if (0.75 <= *(float *)(arg1 + 0x4c)) {
    stackU_44 = 0x3f800000;
  }
  fVal1 = _globalData_00bcabc0 * 0.07;
  iVal6 = arg1 + 0x34;
  iVal7 = Sprite_Height(iVal6);
  iVal8 = Sprite_Width(iVal6);
  fVal4 = _globalData_00bcabc0 * 0.1 + (float)_globalData_00936028 + globalData_00bcabb8;
  fVal3 = _globalData_00bcabc4 * 0.2 + (float)_globalData_0093602c + globalData_00bcabbc;
  fVal2 = fVal3 + ((float)iVal7 / (float)iVal8) * fVal1;
  fVal1 = fVal4 + fVal1;
  QVertex_DrawQuadEx(iVal6,fVal4,fVal2,fVal1,fVal2,fVal4,fVal3,fVal1,fVal3,0x43000000,0x43000000,
                      0x43000000,*(uint32_t *)(arg1 + 0x2c),stackU_44,0,0x10c0000,0);
  return;
}
