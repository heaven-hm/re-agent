/*
 * Project I.G.I. (2000) - decompiled function 004A36D0
 *
 * Name      : BandFilter_Action
 * Module    : fx
 * Signature : uint32_t BandFilter_Action(double arg1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t BandFilter_Action(double arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  uint32_t uVal4;
  int32_t iVal5;
  char cVal6;
  int32_t iVal7;
  int32_t stackI_3c;
  uint8_t stackArr_34 [52];

  iVal5 = (int32_t)arg1;
  iVal7 = SortRender_Add(BandFilter_DrawPrim,0x10,*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x20)));
  uVal4 = globalData_00935c0c;
  *(float *)(iVal7 + 0xc) = arg1;
  *(uint32_t *)(iVal7 + 4) = uVal4;
  if (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x28)) != 0.0) {
    cVal6 = Mem_GetMode();
    if (cVal6 == '\0') {
      Mem_SetDefaultMode();
    }
    Game_DataSymbolLoad(stackArr_34,string_CAMERA_d_00543e50,*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x60)));
    iVal7 = Text_New(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x70)),
                     _globalData_00bcabc0 * _globalData_0093603c + _globalData_00936044 + globalData_00bcabb8,
                     _globalData_00bcabc4 * _globalData_00936040 + _globalData_00936048 + globalData_00bcabbc,stackArr_34);
    *(uint32_t *)(iVal7 + 0x14) = 0x42c80000;
    *(uint32_t *)(iVal7 + 0x18) = 0x42c80000;
    *(uint32_t *)(iVal7 + 0x1c) = 0x42c80000;
    *(uint32_t *)(iVal7 + 0x24) = *(uint32_t *)(iVal7 + 0x24) | 0x40000;
    *(uint32_t *)(iVal7 + 0xc) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x20));
    Text_DrawAlt(iVal7);
    Text_Free(iVal7);
    if (cVal6 == '\0') {
      Mem_ClearMode();
    }
  }
  if (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x28)) == 0.0) {
    if (*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x20)) <= globalData_00bcadc0) {
      arg1 = globalData_00bcadc0;
    }
    else {
      arg1 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x20));
    }
    stackI_3c = (int32_t)(int64_t)ROUND(_globalData_00bcabc4);
    fVal1 = (float)stackI_3c;
    stackI_3c = (int32_t)(int64_t)ROUND(_globalData_00bcabc0);
    fVal2 = (float)stackI_3c;
    stackI_3c = (int32_t)(int64_t)ROUND(globalData_00bcabbc);
    fVal3 = (float)stackI_3c;
    stackI_3c = (int32_t)(int64_t)ROUND(globalData_00bcabb8);
    Draw_RectZ((float)stackI_3c,fVal3,fVal2,fVal1,*(float *)(iVal5 + 100) * 128.0,
               *(float *)(iVal5 + 0x68) * 128.0,*(float *)(iVal5 + 0x6c) * 128.0,0x80000000,0,
               arg1);
  }
  return;
}
