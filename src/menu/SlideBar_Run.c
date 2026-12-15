/*
 * Project I.G.I. (2000) - decompiled function 0041FA10
 *
 * Name      : SlideBar_Run
 * Module    : menu
 * Signature : void SlideBar_Run(float parameter1)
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

void SlideBar_Run(float parameter1)
{
  float floatValue1;
  bool byteValue2;
  int32_t integerValue3;
  char characterValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  uint32_t unsignedValue7;
  uint32_t unsignedValue8;
  int32_t integerValue9;
  int32_t integerValue10;
  long double floatValue11;
  int32_t stackIntegerValue_8;
  int32_t stackIntegerValue_4;

  integerValue3 = (int32_t)parameter1;
  byteValue2 = false;
  floatValue1 = (float)*(double *)((int32_t)parameter1 + 0xa0);
  integerValue6 = *(int32_t *)((int32_t)parameter1 + 0x98);
  integerValue9 = *(int32_t *)((int32_t)parameter1 + 0x9c);
  if (*(int32_t *)((int32_t)parameter1 + 0x248) == 0) {
    parameter1 = *(float *)((int32_t)parameter1 + 0xa8);
  }
  else {
    parameter1 = 1.0 / (float)(*(int32_t *)((int32_t)parameter1 + 0x248) + -1);
  }
  (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(integerValue6 + 0x1c) * 4))();
  (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(integerValue9 + 0x1c) * 4))(integerValue9);
  if ((*(char *)(integerValue6 + 0x4b) == '\0') && (*(int32_t *)(integerValue3 + 0x50) != -1)) {
    if ((*(char *)(integerValue9 + 0x4b) == '\0') && (*(int32_t *)(integerValue3 + 0x50) != -2)) {
      if (*(int32_t *)(integerValue3 + 0x94) != 0) {
        characterValue4 = *(char *)(integerValue3 + 0xb4);
        integerValue9 = *(int32_t *)(integerValue3 + 0x20) + 2;
        integerValue10 = *(int32_t *)(integerValue3 + 0x24) + 2;
        if (characterValue4 == '\0') {
          integerValue10 = *(int32_t *)(integerValue3 + 0x24) + 3 + *(int32_t *)(integerValue6 + 0x2c);
          unsignedValue7 = Sprite_Width();
          unsignedValue5 = *(uint32_t *)(integerValue3 + 0xac);
        }
        else {
          unsignedValue7 = *(uint32_t *)(integerValue3 + 0xac);
          integerValue9 = *(int32_t *)(integerValue6 + 0x28) + 1 + integerValue9;
          unsignedValue5 = Sprite_Height();
        }
        MenuWindow_HitTest(integerValue3,integerValue9,integerValue10,unsignedValue7,unsignedValue5,&stackIntegerValue_8,&stackIntegerValue_4);
        if (*(char *)(integerValue3 + 0x4a) != '\0') {
          if (characterValue4 == '\0') {
            integerValue6 = Sprite_Height();
            byteValue2 = true;
            floatValue11 = (long double)(stackIntegerValue_4 - integerValue10) / (long double)(*(int32_t *)(integerValue3 + 0xac) - integerValue6);
          }
          else {
            integerValue6 = Sprite_Width();
            byteValue2 = true;
            floatValue11 = (long double)(stackIntegerValue_8 - integerValue9) / (long double)(*(int32_t *)(integerValue3 + 0xac) - integerValue6);
          }
          goto label_0041fc08;
        }
      }
    }
    else if (*(double *)(integerValue3 + 0xa0) < 1.0) {
      byteValue2 = true;
      Sound_PlayName(string_menu_high_00539a70,0,0);
      floatValue11 = (long double)parameter1 + (long double)floatValue1;
      goto label_0041fc08;
    }
  }
  else if (0.0 < *(double *)(integerValue3 + 0xa0)) {
    Sound_PlayName(string_menu_high_00539a70,0,0);
    floatValue11 = (long double)floatValue1 - (long double)parameter1;
    byteValue2 = true;
    goto label_0041fc08;
  }
  floatValue11 = (long double)floatValue1;
label_0041fc08:
  if (*(int32_t *)(integerValue3 + 0x248) != 0) {
    floatValue11 = (long double)crt_floor((double)((long double)(*(int32_t *)(integerValue3 + 0x248) + -1) * floatValue11 +
                                        (long double)0.5));
    floatValue11 = floatValue11 / (long double)(*(int32_t *)(integerValue3 + 0x248) + -1);
  }
  if ((long double)0.0 <= floatValue11) {
    if ((long double)1.0 < floatValue11) {
      floatValue11 = (long double)1.0;
    }
  }
  else {
    floatValue11 = (long double)0.0;
  }
  *(double *)(integerValue3 + 0xa0) = (double)floatValue11;
  unsignedValue7 = SlideBar_GetPos();
  *(uint32_t *)(integerValue3 + 0xb0) = unsignedValue7;
  if (byteValue2) {
    characterValue4 = VarString_HasExpr();
    if (characterValue4 != '\0') {
      VarString_EvalReal(integerValue3 + 0x158,integerValue3);
      MenuManager_MarkBusy(*(uint32_t *)(integerValue3 + 0x44));
    }
  }
  unsignedValue8 = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (unsignedValue8 & 0xffff) * 4))();
  return;
}
