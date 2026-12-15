/*
 * Project I.G.I. (2000) - decompiled function 0041FA10
 *
 * Name      : SlideBar_Run
 * Module    : menu
 * Signature : uint32_t SlideBar_Run(double arg1)
 * Evidence  : CFG gate PASS, structural score 0.9, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t SlideBar_Run(double arg1)
{
  float fVal1;
  bool bVal2;
  int32_t iVal3;
  char cVal4;
  uint32_t uVal5;
  int32_t iVal6;
  uint32_t uVal7;
  uint32_t uVal8;
  int32_t iVal9;
  int32_t iVal10;
  long double fVal11;
  int32_t stackI_8;
  int32_t stackI_4;

  iVal3 = (int32_t)arg1;
  bVal2 = false;
  fVal1 = (float)*(double *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xa0));
  iVal6 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x98));
  iVal9 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x9c));
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x248)) == 0) {
    arg1 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xa8));
  }
  else {
    arg1 = 1.0 / (float)(*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x248)) + -1);
  }
  (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(iVal6 + 0x1c) * 4))();
  (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(iVal9 + 0x1c) * 4))(iVal9);
  if ((*(char *)(iVal6 + 0x4b) == '\0') && (*(int32_t *)(iVal3 + 0x50) != -1)) {
    if ((*(char *)(iVal9 + 0x4b) == '\0') && (*(int32_t *)(iVal3 + 0x50) != -2)) {
      if (*(int32_t *)(iVal3 + 0x94) != 0) {
        cVal4 = *(char *)(iVal3 + 0xb4);
        iVal9 = *(int32_t *)(iVal3 + 0x20) + 2;
        iVal10 = *(int32_t *)(iVal3 + 0x24) + 2;
        if (cVal4 == '\0') {
          iVal10 = *(int32_t *)(iVal3 + 0x24) + 3 + *(int32_t *)(iVal6 + 0x2c);
          uVal7 = Sprite_Width();
          uVal5 = *(uint32_t *)(iVal3 + 0xac);
        }
        else {
          uVal7 = *(uint32_t *)(iVal3 + 0xac);
          iVal9 = *(int32_t *)(iVal6 + 0x28) + 1 + iVal9;
          uVal5 = Sprite_Height();
        }
        MenuWindow_HitTest(iVal3,iVal9,iVal10,uVal7,uVal5,&stackI_8,&stackI_4);
        if (*(char *)(iVal3 + 0x4a) != '\0') {
          if (cVal4 == '\0') {
            iVal6 = Sprite_Height();
            bVal2 = true;
            fVal11 = (long double)(stackI_4 - iVal10) / (long double)(*(int32_t *)(iVal3 + 0xac) - iVal6);
          }
          else {
            iVal6 = Sprite_Width();
            bVal2 = true;
            fVal11 = (long double)(stackI_8 - iVal9) / (long double)(*(int32_t *)(iVal3 + 0xac) - iVal6);
          }
          goto label_0041fc08;
        }
      }
    }
    else if (*(double *)(iVal3 + 0xa0) < 1.0) {
      bVal2 = true;
      Sound_PlayName(string_menu_high_00539a70,0,0);
      fVal11 = (long double)arg1 + (long double)fVal1;
      goto label_0041fc08;
    }
  }
  else if (0.0 < *(double *)(iVal3 + 0xa0)) {
    Sound_PlayName(string_menu_high_00539a70,0,0);
    fVal11 = (long double)fVal1 - (long double)arg1;
    bVal2 = true;
    goto label_0041fc08;
  }
  fVal11 = (long double)fVal1;
label_0041fc08:
  if (*(int32_t *)(iVal3 + 0x248) != 0) {
    fVal11 = (long double)crt_floor((double)((long double)(*(int32_t *)(iVal3 + 0x248) + -1) * fVal11 +
                                        (long double)0.5));
    fVal11 = fVal11 / (long double)(*(int32_t *)(iVal3 + 0x248) + -1);
  }
  if ((long double)0.0 <= fVal11) {
    if ((long double)1.0 < fVal11) {
      fVal11 = (long double)1.0;
    }
  }
  else {
    fVal11 = (long double)0.0;
  }
  *(double *)(iVal3 + 0xa0) = (double)fVal11;
  uVal7 = SlideBar_GetPos();
  *(uint32_t *)(iVal3 + 0xb0) = uVal7;
  if (bVal2) {
    cVal4 = VarString_HasExpr();
    if (cVal4 != '\0') {
      VarString_EvalReal(iVal3 + 0x158,iVal3);
      MenuManager_MarkBusy(*(uint32_t *)(iVal3 + 0x44));
    }
  }
  uVal8 = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (uVal8 & 0xffff) * 4))();
  return;
}
