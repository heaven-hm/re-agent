/*
 * Project I.G.I. (2000) - decompiled function 00420640
 *
 * Name      : MenuTextConditional_Update
 * Module    : menu
 * Signature : uint32_t MenuTextConditional_Update(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.308, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuTextConditional_Update(int32_t arg1, uint32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  char cVal3;
  int32_t iVal4;
  uint32_t uVal5;
  int32_t iVal6;
  int32_t iVal7;
  uint32_t uVal8;
  uint32_t uVal9;
  long double fVal10;
  uint32_t stackU_8;

  *(uint32_t *)(arg1 + 0x28) = 0;
  *(uint32_t *)(arg1 + 0x2c) = 0;
  if (*(int32_t *)(arg1 + 0x44) != 0) {
    iVal4 = MenuManager_FindFont(*(int32_t *)(arg1 + 0x44),arg1 + 0x94);
    uVal5 = MenuManager_FindSprite(*(uint32_t *)(arg1 + 0x44),string_glow_spr_0053b758);
    *(uint32_t *)(arg1 + 0x20c) = uVal5;
    if (*(int32_t *)(arg1 + 0x114) != 0) {
      Text_Free(*(int32_t *)(arg1 + 0x114));
      *(uint32_t *)(arg1 + 0x114) = 0;
    }
    if (iVal4 != 0) {
      iVal6 = Display_GetMode();
      iVal6 = *(int32_t *)(iVal6 + 4);
      iVal1 = *(int32_t *)(arg1 + 0x20);
      iVal7 = Display_GetMode();
      iVal7 = *(int32_t *)(iVal7 + 8);
      iVal2 = *(int32_t *)(arg1 + 0x24);
      uVal5 = MenuManager_GetString(*(uint32_t *)(arg1 + 0x44),arg1 + 0x54);
      iVal4 = Text_New(iVal4,(float)((iVal6 >> 1) + -0x140 + iVal1),
                       (float)((iVal7 >> 1) + -0xf0 + iVal2),uVal5);
      *(int32_t *)(arg1 + 0x114) = iVal4;
      *(uint32_t *)(iVal4 + 0x20) = 0;
      uVal5 = Text_GetWidth(*(uint32_t *)(arg1 + 0x114));
      *(uint32_t *)(arg1 + 0x28) = uVal5;
      uVal5 = Text_GetHeight(*(uint32_t *)(arg1 + 0x114));
      *(uint32_t *)(arg1 + 0x2c) = uVal5;
    }
  }
  VarString_Bind((int32_t *)(arg1 + 0x11c),arg1);
  iVal4 = arg1 + 0x16c;
  VarString_Bind(iVal4,arg1);
  iVal6 = arg1 + 0x1bc;
  VarString_Bind(iVal6,arg1);
  if (*(int32_t *)(arg1 + 0x11c) != 0) {
    *(uint8_t *)(arg1 + 0x4c) = 1;
  }
  cVal3 = VarString_HasExpr(iVal4);
  if (cVal3 != '\0') {
    fVal10 = (long double)VarString_EvalReal(iVal4,arg1);
    stackU_8 = (uint32_t)(int64_t)ROUND(fVal10);
    *(uint32_t *)(arg1 + 0x210) = stackU_8;
    *(char *)(arg1 + 0x4c) = (char)(int64_t)ROUND(fVal10);
  }
  cVal3 = VarString_HasExpr(iVal6);
  if (cVal3 != '\0') {
    fVal10 = (long double)VarString_EvalReal(iVal6,arg1);
    stackU_8 = (uint32_t)(int64_t)ROUND(fVal10);
    *(uint32_t *)(arg1 + 0x214) = stackU_8;
  }
  uVal8 = Param_GetChangedEvent();
  uVal9 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal8 & 0xff) * 0x180 + (uVal9 & 0xffff)])(arg1,arg2);
  return;
}
