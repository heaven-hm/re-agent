/*
 * Project I.G.I. (2000) - decompiled function 0041FA10
 *
 * Name      : SlideBar_Run
 * Module    : menu
 * Signature : void SlideBar_Run(SlideBar * slideBar2)
 * Evidence  : CFG gate PASS, structural score 0.9, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void SlideBar_Run(SlideBar * slideBar2)
{
  double slideBar = (double)igi_guest_addr((const void *)(slideBar2));
  float floatValue1;
  bool byteValue2;
  int32_t intValue3;
  char expr;
  uint32_t uintValue5;
  int32_t intValue6;
  uint32_t pos;
  uint32_t type;
  int32_t intValue9;
  int32_t intValue10;
  long double floatValue11;
  int32_t stackInt_8;
  int32_t stackInt_4;

  intValue3 = (int32_t)slideBar;
  byteValue2 = false;
  floatValue1 = (float)*(double *)(uintptr_t)(int64_t)(((int32_t)slideBar + 0xa0));
  intValue6 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)slideBar + 0x98));
  intValue9 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)slideBar + 0x9c));
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)slideBar + 0x248)) == 0) {
    slideBar = *(float *)(uintptr_t)(int64_t)(((int32_t)slideBar + 0xa8));
  }
  else {
    slideBar = 1.0 / (float)(*(int32_t *)(uintptr_t)(int64_t)(((int32_t)slideBar + 0x248)) + -1);
  }
  (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(intValue6 + 0x1c) * 4))();
  (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(intValue9 + 0x1c) * 4))(intValue9);
  if ((*(char *)(intValue6 + 0x4b) == '\0') && (*(int32_t *)(intValue3 + 0x50) != -1)) {
    if ((*(char *)(intValue9 + 0x4b) == '\0') && (*(int32_t *)(intValue3 + 0x50) != -2)) {
      if (*(int32_t *)(intValue3 + 0x94) != 0) {
        expr = *(char *)(intValue3 + 0xb4);
        intValue9 = *(int32_t *)(intValue3 + 0x20) + 2;
        intValue10 = *(int32_t *)(intValue3 + 0x24) + 2;
        if (expr == '\0') {
          intValue10 = *(int32_t *)(intValue3 + 0x24) + 3 + *(int32_t *)(intValue6 + 0x2c);
          pos = Sprite_Width((Sprite *)(uintptr_t)((Sprite *)0));
          uintValue5 = *(uint32_t *)(intValue3 + 0xac);
        }
        else {
          pos = *(uint32_t *)(intValue3 + 0xac);
          intValue9 = *(int32_t *)(intValue6 + 0x28) + 1 + intValue9;
          uintValue5 = Sprite_Height((Sprite *)(uintptr_t)((Sprite *)0));
        }
        MenuWindow_HitTest((MenuWindow *)(uintptr_t)(intValue3), (int)(intValue9), (int)(intValue10), (int)(pos), (int)(uintValue5), (int *)(uintptr_t)(&stackInt_8), (int *)(uintptr_t)(&stackInt_4));
        if (*(char *)(intValue3 + 0x4a) != '\0') {
          if (expr == '\0') {
            intValue6 = Sprite_Height((Sprite *)(uintptr_t)((Sprite *)0));
            byteValue2 = true;
            floatValue11 = (long double)(stackInt_4 - intValue10) / (long double)(*(int32_t *)(intValue3 + 0xac) - intValue6);
          }
          else {
            intValue6 = Sprite_Width((Sprite *)(uintptr_t)((Sprite *)0));
            byteValue2 = true;
            floatValue11 = (long double)(stackInt_8 - intValue9) / (long double)(*(int32_t *)(intValue3 + 0xac) - intValue6);
          }
          goto label_0041fc08;
        }
      }
    }
    else if (*(double *)(intValue3 + 0xa0) < 1.0) {
      byteValue2 = true;
      Sound_PlayName(string_menu_high_00539a70,0,0);
      floatValue11 = (long double)slideBar + (long double)floatValue1;
      goto label_0041fc08;
    }
  }
  else if (0.0 < *(double *)(intValue3 + 0xa0)) {
    Sound_PlayName(string_menu_high_00539a70,0,0);
    floatValue11 = (long double)floatValue1 - (long double)slideBar;
    byteValue2 = true;
    goto label_0041fc08;
  }
  floatValue11 = (long double)floatValue1;
label_0041fc08:
  if (*(int32_t *)(intValue3 + 0x248) != 0) {
    floatValue11 = (long double)crt_floor((double)((double)((long double)(*(int32_t *)(intValue3 + 0x248) + -1) * floatValue11 +
                                        (long double)0.5)));
    floatValue11 = floatValue11 / (long double)(*(int32_t *)(intValue3 + 0x248) + -1);
  }
  if ((long double)0.0 <= floatValue11) {
    if ((long double)1.0 < floatValue11) {
      floatValue11 = (long double)1.0;
    }
  }
  else {
    floatValue11 = (long double)0.0;
  }
  *(double *)(intValue3 + 0xa0) = (double)floatValue11;
  pos = SlideBar_GetPos((SlideBar *)(uintptr_t)((SlideBar *)0));
  *(uint32_t *)(intValue3 + 0xb0) = pos;
  if (byteValue2) {
    expr = VarString_HasExpr((VarString *)(uintptr_t)((VarString *)0));
    if (expr != '\0') {
      VarString_EvalReal((VarString *)(uintptr_t)(intValue3 + 0x158), (Task *)(uintptr_t)(intValue3));
      MenuManager_MarkBusy((MenuManager *)(uintptr_t)(*(uint32_t *)(intValue3 + 0x44)));
    }
  }
  type = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (type & 0xffff) * 4))();
  return;

}
