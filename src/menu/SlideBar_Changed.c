/*
 * Project I.G.I. (2000) - decompiled function 0041F740
 *
 * Name      : SlideBar_Changed
 * Module    : menu
 * Signature : uint32_t SlideBar_Changed(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t SlideBar_Changed(int32_t arg1, uint32_t arg2)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  char cVal5;
  uint32_t uVal6;
  int32_t iVal7;
  uint32_t uVal8;
  uint32_t uVal9;
  char * cPtr10;
  int32_t iVal11;
  char * cPtr12;
  long double fVal13;
  char acStack_40 [64];

  iVal4 = arg1;
  iVal2 = *(int32_t *)(arg1 + 0x9c);
  iVal3 = *(int32_t *)(arg1 + 0x98);
  VarString_Bind(arg1 + 0xb8,arg1);
  VarString_Bind(arg1 + 0x108,arg1);
  VarString_Bind(arg1 + 0x158,arg1);
  iVal11 = arg1 + 0x1a8;
  VarString_Bind(iVal11,arg1);
  VarString_Bind(arg1 + 0x1f8,arg1);
  cVal5 = VarString_HasExpr(iVal11);
  if (cVal5 == '\0') {
    *(uint32_t *)(arg1 + 0xa8) = 0x3d4ccccd;
  }
  else {
    fVal13 = (long double)VarString_EvalReal(iVal11,arg1);
    *(float *)(arg1 + 0xa8) = (float)fVal13;
  }
  if (*(int32_t *)(arg1 + 0x44) != 0) {
    iVal11 = arg1 + 0x54;
    Game_DataSymbolLoad(acStack_40,string_s_1_spr_0053b6ac,iVal11);
    uVal8 = 0xffffffff;
    cPtr10 = acStack_40;
    do {
      cPtr12 = cPtr10;
      if (uVal8 == 0) break;
      uVal8 = uVal8 - 1;
      cPtr12 = cPtr10 + 1;
      cVal5 = *cPtr10;
      cPtr10 = cPtr12;
    } while (cVal5 != '\0');
    uVal8 = ~uVal8;
    cPtr10 = cPtr12 + -uVal8;
    cPtr12 = (char *)(*(int32_t *)(arg1 + 0x98) + 0x54);
    for (uVal9 = uVal8 >> 2; uVal9 != 0; uVal9 = uVal9 - 1) {
      *(uint32_t *)cPtr12 = *(uint32_t *)cPtr10;
      cPtr10 = cPtr10 + 4;
      cPtr12 = cPtr12 + 4;
    }
    for (uVal8 = uVal8 & 3; uVal8 != 0; uVal8 = uVal8 - 1) {
      *cPtr12 = *cPtr10;
      cPtr10 = cPtr10 + 1;
      cPtr12 = cPtr12 + 1;
    }
    Game_DataSymbolLoad(acStack_40,string_s_2_spr_0053b6a0,iVal11);
    uVal8 = 0xffffffff;
    cPtr10 = acStack_40;
    do {
      cPtr12 = cPtr10;
      if (uVal8 == 0) break;
      uVal8 = uVal8 - 1;
      cPtr12 = cPtr10 + 1;
      cVal5 = *cPtr10;
      cPtr10 = cPtr12;
    } while (cVal5 != '\0');
    uVal8 = ~uVal8;
    cPtr10 = cPtr12 + -uVal8;
    cPtr12 = (char *)(*(int32_t *)(arg1 + 0x9c) + 0x54);
    for (uVal9 = uVal8 >> 2; uVal9 != 0; uVal9 = uVal9 - 1) {
      *(uint32_t *)cPtr12 = *(uint32_t *)cPtr10;
      cPtr10 = cPtr10 + 4;
      cPtr12 = cPtr12 + 4;
    }
    for (uVal8 = uVal8 & 3; uVal8 != 0; uVal8 = uVal8 - 1) {
      *cPtr12 = *cPtr10;
      cPtr10 = cPtr10 + 1;
      cPtr12 = cPtr12 + 1;
    }
    Game_DataSymbolLoad(acStack_40,string_s_3_spr_0053b6cc,iVal11);
    uVal6 = MenuManager_FindSprite(*(uint32_t *)(arg1 + 0x44),acStack_40);
    *(uint32_t *)(arg1 + 0x94) = uVal6;
  }
  iVal11 = *(int32_t *)(arg1 + 0x98);
  uVal8 = Param_GetChangedEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal8 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal11 + 0x1c)])
            (iVal11,arg2);
  iVal11 = *(int32_t *)(arg1 + 0x9c);
  uVal8 = Param_GetChangedEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal8 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal11 + 0x1c)])
            (iVal11,arg2);
  cPtr10 = (char *)(arg1 + 0xb4);
  ptrVal1 = (int32_t *)(arg1 + 0xac);
  iVal11 = 4;
  arg1 = 4;
  if (*cPtr10 == '\0') {
    arg1 = *ptrVal1 + *(int32_t *)(iVal2 + 0x2c) + 6 + *(int32_t *)(iVal3 + 0x2c);
    if (*(int32_t *)(iVal4 + 0x94) != 0) {
      iVal11 = *(int32_t *)(iVal3 + 0x28);
      if (*(int32_t *)(iVal3 + 0x28) <= *(int32_t *)(iVal2 + 0x28)) {
        iVal11 = *(int32_t *)(iVal2 + 0x28);
      }
      iVal7 = Sprite_Width(*(int32_t *)(iVal4 + 0x94));
      if (iVal7 < iVal11) {
        iVal11 = *(int32_t *)(iVal2 + 0x28);
        if (iVal11 < *(int32_t *)(iVal3 + 0x28)) {
          iVal11 = *(int32_t *)(iVal3 + 0x28);
        }
      }
      else {
        iVal11 = Sprite_Width(*(uint32_t *)(iVal4 + 0x94));
      }
      iVal11 = iVal11 + 4;
    }
  }
  else {
    iVal11 = *ptrVal1 + *(int32_t *)(iVal2 + 0x28) + 6 + *(int32_t *)(iVal3 + 0x28);
    if (*(int32_t *)(iVal4 + 0x94) != 0) {
      arg1 = *(int32_t *)(iVal3 + 0x2c);
      if (*(int32_t *)(iVal3 + 0x2c) <= *(int32_t *)(iVal2 + 0x2c)) {
        arg1 = *(int32_t *)(iVal2 + 0x2c);
      }
      iVal7 = Sprite_Height(*(int32_t *)(iVal4 + 0x94));
      if (iVal7 < arg1) {
        if (*(int32_t *)(iVal2 + 0x2c) < *(int32_t *)(iVal3 + 0x2c)) {
          arg1 = *(int32_t *)(iVal3 + 0x2c) + 4;
        }
        else {
          arg1 = *(int32_t *)(iVal2 + 0x2c) + 4;
        }
      }
      else {
        arg1 = Sprite_Height(*(uint32_t *)(iVal4 + 0x94));
        arg1 = arg1 + 4;
      }
    }
  }
  *(int32_t *)(iVal4 + 0x28) = iVal11;
  *(int32_t *)(iVal4 + 0x2c) = arg1;
  uVal8 = Param_GetChangedEvent();
  uVal9 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal8 & 0xff) * 0x180 + (uVal9 & 0xffff)])(iVal4,arg2);
  return;
}
