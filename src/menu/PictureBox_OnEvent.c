/*
 * Project I.G.I. (2000) - decompiled function 0041B750
 *
 * Name      : PictureBox_OnEvent
 * Module    : menu
 * Signature : uint32_t PictureBox_OnEvent(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t PictureBox_OnEvent(int32_t arg1)
{
  int32_t * ptrVal1;
  char cVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  int32_t iVal5;
  uint32_t * uPtr6;
  int32_t iVal7;

  *(uint32_t *)(arg1 + 0x954) = 0;
  globalData_0057bba4 = arg1;
  cVal2 = VarString_HasExpr(arg1 + 0x95c);
  if (cVal2 != '\0') {
    VarString_EvalReal(arg1 + 0x95c,arg1);
  }
  globalData_0057bba4 = 0;
  iVal5 = 0;
  iVal7 = arg1 + 0x54;
  if (0 < *(int32_t *)(arg1 + 0x958)) {
    do {
      uVal3 = MenuManager_FindSprite(*(uint32_t *)(arg1 + 0x44),iVal7);
      *(uint32_t *)(iVal7 + 0x44) = uVal3;
      iVal7 = iVal7 + 0x48;
      iVal5 = iVal5 + 1;
    } while (iVal5 < *(int32_t *)(arg1 + 0x958));
  }
  uPtr6 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr6 != 0) && (uPtr6 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr6;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal4 = 0;
      }
      else {
        uVal4 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      iVal7 = MenuWindow_GetLoadEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[iVal7 * 0x180 + (uint32_t)(uint16_t)uPtr6[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[iVal7 * 0x180 + (uint32_t)(uint16_t)uPtr6[7]])(uPtr6);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr6 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr6 != (uint32_t *)0x0);
  }
  return;
}
