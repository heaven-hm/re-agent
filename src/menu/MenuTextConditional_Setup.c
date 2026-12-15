/*
 * Project I.G.I. (2000) - decompiled function 004208F0
 *
 * Name      : MenuTextConditional_Setup
 * Module    : menu
 * Signature : uint32_t MenuTextConditional_Setup(double arg1)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuTextConditional_Setup(double arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  bool bVal5;
  int32_t iVal6;
  uint16_t uVal7;
  int32_t iVal8;
  int32_t iVal9;
  uint32_t uVal10;
  int32_t iVal11;
  float * fPtr12;
  float * stackFPtr_c;

  iVal6 = (int32_t)arg1;
  iVal11 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x114));
  iVal8 = MenuManager_GetFade(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x44)));
  arg1 = (float)(iVal8 + -8) * 0.125;
  if (arg1 <= 0.0) {
    arg1 = 0.0;
  }
  if (*(int32_t *)(iVal6 + 0x214) != 0) {
    uVal7 = MenuWindow_GetType();
    iVal9 = Screen_GetDrawEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal7 + iVal9 * 0x180])(iVal6);
    if (iVal11 != 0) {
      if ((iVal8 != 0x10) || (bVal5 = true, *(char *)(iVal6 + 0x4d) == '\0')) {
        bVal5 = false;
      }
      uVal10 = *(uint32_t *)(iVal6 + 0x118) & 0xf;
      if (bVal5) {
        iVal8 = uVal10 * 0xc;
        fPtr12 = (float *)(&globalData_0053b70c + iVal8);
        stackFPtr_c = (float *)(&globalData_0053b710 + iVal8);
        *(float *)(iVal11 + 0x14) = *(float *)(&globalData_0053b708 + iVal8) * 0.5 + 64.0;
        *(float *)(iVal11 + 0x18) = *fPtr12 * 0.5 + 64.0;
        fVal1 = *stackFPtr_c * 0.5 + 64.0;
      }
      else {
        iVal8 = uVal10 * 0xc;
        fPtr12 = (float *)(&globalData_0053b70c + iVal8);
        *(uint32_t *)(iVal11 + 0x14) = *(uint32_t *)(&globalData_0053b708 + iVal8);
        *(float *)(iVal11 + 0x18) = *fPtr12;
        fVal1 = *(float *)(&globalData_0053b710 + iVal8);
        stackFPtr_c = (float *)(&globalData_0053b710 + iVal8);
      }
      *(float *)(iVal11 + 0x1c) = fVal1;
      if (*(int32_t *)(iVal6 + 0x210) == 0 || (*(uint32_t *)(iVal6 + 0x118) & 0x10) != 0) {
        arg1 = arg1 * 0.5;
      }
      *(float *)(iVal11 + 0x10) = arg1;
      *(uint32_t *)(iVal11 + 0x24) = *(uint32_t *)(iVal11 + 0x24) | 0x80000;
      iVal11 = Display_GetMode();
      *(float *)(*(int32_t *)(iVal6 + 0x114) + 4) =
           ((float)*(int32_t *)(iVal6 + 0x20) - 320.0) + (float)(*(int32_t *)(iVal11 + 4) >> 1);
      iVal11 = Display_GetMode();
      *(float *)(*(int32_t *)(iVal6 + 0x114) + 8) =
           ((float)*(int32_t *)(iVal6 + 0x24) - 240.0) + (float)(*(int32_t *)(iVal11 + 8) >> 1);
      Text_DrawAlt(*(uint32_t *)(iVal6 + 0x114));
      if (bVal5) {
        iVal11 = Display_GetMode();
        fVal1 = (float)((*(int32_t *)(iVal11 + 4) >> 1) + -0x140 + *(int32_t *)(iVal6 + 0x20)) -
                (float)*(int32_t *)(iVal6 + 0x28) * 0.4;
        iVal11 = *(int32_t *)(iVal6 + 0x2c);
        iVal8 = Display_GetMode();
        fVal2 = (float)((*(int32_t *)(iVal8 + 8) >> 1) + -0xf0 + *(int32_t *)(iVal6 + 0x24)) -
                (float)iVal11 * 0.2;
        fVal3 = (float)*(int32_t *)(iVal6 + 0x28) * 1.8 + fVal1;
        fVal4 = (float)iVal11 * 1.4 + fVal2;
        QVertex_DrawQuad(*(uint32_t *)(iVal6 + 0x20c),fVal1,fVal2,fVal3,fVal2,fVal1,fVal4,fVal3,
                         fVal4,*(float *)(&globalData_0053b708 + uVal10 * 0xc) * 0.2,*fPtr12 * 0.2,
                         *stackFPtr_c * 0.2,0,8,0);
      }
    }
  }
  return;
}
