/*
 * Project I.G.I. (2000) - decompiled function 0041B750
 *
 * Name      : PictureBox_OnEvent
 * Module    : menu
 * Signature : void PictureBox_OnEvent(int32_t parameter1)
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

void PictureBox_OnEvent(int32_t parameter1)
{
  int32_t *pointerValue1;
  char characterValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint32_t *unsignedPointer6;
  int32_t integerValue7;

  *(uint32_t *)(parameter1 + 0x954) = 0;
  globalData_0057bba4 = parameter1;
  characterValue2 = VarString_HasExpr(parameter1 + 0x95c);
  if (characterValue2 != '\0') {
    VarString_EvalReal(parameter1 + 0x95c,parameter1);
  }
  globalData_0057bba4 = 0;
  integerValue5 = 0;
  integerValue7 = parameter1 + 0x54;
  if (0 < *(int32_t *)(parameter1 + 0x958)) {
    do {
      unsignedValue3 = MenuManager_FindSprite(*(uint32_t *)(parameter1 + 0x44),integerValue7);
      *(uint32_t *)(integerValue7 + 0x44) = unsignedValue3;
      integerValue7 = integerValue7 + 0x48;
      integerValue5 = integerValue5 + 1;
    } while (integerValue5 < *(int32_t *)(parameter1 + 0x958));
  }
  unsignedPointer6 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer6 != 0) && (unsignedPointer6 != (uint32_t *)0x0)) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer6;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue4 = 0;
      }
      else {
        unsignedValue4 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      integerValue7 = MenuWindow_GetLoadEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[integerValue7 * 0x180 + (uint32_t)(uint16_t)unsignedPointer6[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[integerValue7 * 0x180 + (uint32_t)(uint16_t)unsignedPointer6[7]])(unsignedPointer6);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer6 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer6 != (uint32_t *)0x0);
  }
  return;
}
