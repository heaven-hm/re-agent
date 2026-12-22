/*
 * Project I.G.I. (2000) - decompiled function 0041F740
 *
 * Name      : SlideBar_Changed
 * Module    : menu
 * Signature : void SlideBar_Changed(SlideBar * slideBar2, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void SlideBar_Changed(SlideBar * slideBar2, void * dataPtr)
{
  int32_t slideBar = (int32_t)igi_guest_addr((const void *)(slideBar2));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t * ptrVal1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t intValue4;
  char expr;
  uint32_t sprite;
  int32_t intValue7;
  uint32_t changedEvent;
  uint32_t type;
  char * charPtr10;
  int32_t intValue11;
  char * charPtr12;
  long double floatValue13;
  char acStack_40 [64];

  intValue4 = slideBar;
  intValue2 = *(int32_t *)(slideBar + 0x9c);
  intValue3 = *(int32_t *)(slideBar + 0x98);
  VarString_Bind((VarString *)(uintptr_t)(slideBar + 0xb8), (Task *)(uintptr_t)(slideBar));
  VarString_Bind((VarString *)(uintptr_t)(slideBar + 0x108), (Task *)(uintptr_t)(slideBar));
  VarString_Bind((VarString *)(uintptr_t)(slideBar + 0x158), (Task *)(uintptr_t)(slideBar));
  intValue11 = slideBar + 0x1a8;
  VarString_Bind((VarString *)(uintptr_t)(intValue11), (Task *)(uintptr_t)(slideBar));
  VarString_Bind((VarString *)(uintptr_t)(slideBar + 0x1f8), (Task *)(uintptr_t)(slideBar));
  expr = VarString_HasExpr((VarString *)(uintptr_t)(intValue11));
  if (expr == '\0') {
    *(uint32_t *)(slideBar + 0xa8) = 0x3d4ccccd;
  }
  else {
    floatValue13 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(intValue11), (Task *)(uintptr_t)(slideBar));
    *(float *)(slideBar + 0xa8) = (float)floatValue13;
  }
  if (*(int32_t *)(slideBar + 0x44) != 0) {
    intValue11 = slideBar + 0x54;
    Game_DataSymbolLoad(acStack_40,string_s_1_spr_0053b6ac,intValue11);
    changedEvent = 0xffffffff;
    charPtr10 = acStack_40;
    do {
      charPtr12 = charPtr10;
      if (changedEvent == 0) break;
      changedEvent = changedEvent - 1;
      charPtr12 = charPtr10 + 1;
      expr = *charPtr10;
      charPtr10 = charPtr12;
    } while (expr != '\0');
    changedEvent = ~changedEvent;
    charPtr10 = charPtr12 + -changedEvent;
    charPtr12 = (char *)(*(int32_t *)(slideBar + 0x98) + 0x54);
    for (type = changedEvent >> 2; type != 0; type = type - 1) {
      *(uint32_t *)charPtr12 = *(uint32_t *)charPtr10;
      charPtr10 = charPtr10 + 4;
      charPtr12 = charPtr12 + 4;
    }
    for (changedEvent = changedEvent & 3; changedEvent != 0; changedEvent = changedEvent - 1) {
      *charPtr12 = *charPtr10;
      charPtr10 = charPtr10 + 1;
      charPtr12 = charPtr12 + 1;
    }
    Game_DataSymbolLoad(acStack_40,string_s_2_spr_0053b6a0,intValue11);
    changedEvent = 0xffffffff;
    charPtr10 = acStack_40;
    do {
      charPtr12 = charPtr10;
      if (changedEvent == 0) break;
      changedEvent = changedEvent - 1;
      charPtr12 = charPtr10 + 1;
      expr = *charPtr10;
      charPtr10 = charPtr12;
    } while (expr != '\0');
    changedEvent = ~changedEvent;
    charPtr10 = charPtr12 + -changedEvent;
    charPtr12 = (char *)(*(int32_t *)(slideBar + 0x9c) + 0x54);
    for (type = changedEvent >> 2; type != 0; type = type - 1) {
      *(uint32_t *)charPtr12 = *(uint32_t *)charPtr10;
      charPtr10 = charPtr10 + 4;
      charPtr12 = charPtr12 + 4;
    }
    for (changedEvent = changedEvent & 3; changedEvent != 0; changedEvent = changedEvent - 1) {
      *charPtr12 = *charPtr10;
      charPtr10 = charPtr10 + 1;
      charPtr12 = charPtr12 + 1;
    }
    Game_DataSymbolLoad(acStack_40,string_s_3_spr_0053b6cc,intValue11);
    sprite = MenuManager_FindSprite((MenuManager *)(uintptr_t)(*(uint32_t *)(slideBar + 0x44)), (const char *)(uintptr_t)(acStack_40));
    *(uint32_t *)(slideBar + 0x94) = sprite;
  }
  intValue11 = *(int32_t *)(slideBar + 0x98);
  changedEvent = Param_GetChangedEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue11 + 0x1c)])
            (intValue11,arg);
  intValue11 = *(int32_t *)(slideBar + 0x9c);
  changedEvent = Param_GetChangedEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue11 + 0x1c)])
            (intValue11,arg);
  charPtr10 = (char *)(slideBar + 0xb4);
  ptrVal1 = (int32_t *)(slideBar + 0xac);
  intValue11 = 4;
  slideBar = 4;
  if (*charPtr10 == '\0') {
    slideBar = *ptrVal1 + *(int32_t *)(intValue2 + 0x2c) + 6 + *(int32_t *)(intValue3 + 0x2c);
    if (*(int32_t *)(intValue4 + 0x94) != 0) {
      intValue11 = *(int32_t *)(intValue3 + 0x28);
      if (*(int32_t *)(intValue3 + 0x28) <= *(int32_t *)(intValue2 + 0x28)) {
        intValue11 = *(int32_t *)(intValue2 + 0x28);
      }
      intValue7 = Sprite_Width((Sprite *)(uintptr_t)(*(int32_t *)(intValue4 + 0x94)));
      if (intValue7 < intValue11) {
        intValue11 = *(int32_t *)(intValue2 + 0x28);
        if (intValue11 < *(int32_t *)(intValue3 + 0x28)) {
          intValue11 = *(int32_t *)(intValue3 + 0x28);
        }
      }
      else {
        intValue11 = Sprite_Width((Sprite *)(uintptr_t)(*(uint32_t *)(intValue4 + 0x94)));
      }
      intValue11 = intValue11 + 4;
    }
  }
  else {
    intValue11 = *ptrVal1 + *(int32_t *)(intValue2 + 0x28) + 6 + *(int32_t *)(intValue3 + 0x28);
    if (*(int32_t *)(intValue4 + 0x94) != 0) {
      slideBar = *(int32_t *)(intValue3 + 0x2c);
      if (*(int32_t *)(intValue3 + 0x2c) <= *(int32_t *)(intValue2 + 0x2c)) {
        slideBar = *(int32_t *)(intValue2 + 0x2c);
      }
      intValue7 = Sprite_Height((Sprite *)(uintptr_t)(*(int32_t *)(intValue4 + 0x94)));
      if (intValue7 < slideBar) {
        if (*(int32_t *)(intValue2 + 0x2c) < *(int32_t *)(intValue3 + 0x2c)) {
          slideBar = *(int32_t *)(intValue3 + 0x2c) + 4;
        }
        else {
          slideBar = *(int32_t *)(intValue2 + 0x2c) + 4;
        }
      }
      else {
        slideBar = Sprite_Height((Sprite *)(uintptr_t)(*(uint32_t *)(intValue4 + 0x94)));
        slideBar = slideBar + 4;
      }
    }
  }
  *(int32_t *)(intValue4 + 0x28) = intValue11;
  *(int32_t *)(intValue4 + 0x2c) = slideBar;
  changedEvent = Param_GetChangedEvent();
  type = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (type & 0xffff)])(intValue4,arg);
  return;

}
