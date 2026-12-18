/*
 * Project I.G.I. (2000) - decompiled function 00421A70
 *
 * Name      : MenuScreen_UpdateInternalDataHandler
 * Module    : menu
 * Signature : void MenuScreen_UpdateInternalDataHandler(MenuScreen * menuScreen, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuScreen_UpdateInternalDataHandler(MenuScreen * menuScreen, void * dataPtr)
{
  int32_t milliseconds = (int32_t)igi_guest_addr((const void *)(menuScreen));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t pic;
  int32_t uSA;
  uint32_t changedEvent;
  uint32_t type;
  int32_t stackInt_8;

  if (*(int32_t *)(milliseconds + 0x44) != 0) {
    pic = MenuManager_FindPic((MenuManager *)(uintptr_t)(*(int32_t *)(milliseconds + 0x44)), (const char *)(uintptr_t)(milliseconds + 0x54));
    *(uint32_t *)(milliseconds + 0x94) = pic;
    uSA = AppContext_IsUSA();
    if (uSA == 0) {
      pic = MenuManager_FindPic((MenuManager *)(uintptr_t)(*(uint32_t *)(milliseconds + 0x44)), (const char *)(uintptr_t)(string_logo_pic_0053b81c));
      *(uint32_t *)(milliseconds + 0x98) = pic;
      globalData_0057bc0c = 0;
    }
    else {
      pic = MenuManager_FindPic((MenuManager *)(uintptr_t)(*(uint32_t *)(milliseconds + 0x44)), (const char *)(uintptr_t)(string_logo_us_pic_0053b810));
      *(uint32_t *)(milliseconds + 0x98) = pic;
      globalData_0057bc0c = 0xc;
    }
    if (*(int32_t *)(milliseconds + 0x98) != 0) {
      uSA = Text_Width((Text *)(uintptr_t)(*(int32_t *)(milliseconds + 0x98)));
      stackInt_8 = (int32_t)(int64_t)ROUND(320.0 - (float)uSA * 0.5);
      *(float *)(*(int32_t *)(milliseconds + 0x98) + 4) = (float)(globalData_0057bc0c + stackInt_8);
      uSA = Display_GetMode();
      *(float *)(*(int32_t *)(milliseconds + 0x98) + 8) = (float)((*(int32_t *)(uSA + 8) >> 1) + -0xdc);
      *(uint32_t *)(*(int32_t *)(milliseconds + 0x98) + 0x20) = 0;
    }
    if (*(int32_t *)(milliseconds + 0x94) != 0) {
      *(uint32_t *)(*(int32_t *)(milliseconds + 0x94) + 0x20) = 0;
      uSA = Display_GetMode();
      *(float *)(*(int32_t *)(milliseconds + 0x94) + 4) = (float)((*(int32_t *)(uSA + 4) >> 1) + -0x140);
      uSA = Display_GetMode();
      *(float *)(*(int32_t *)(milliseconds + 0x94) + 8) = (float)((*(int32_t *)(uSA + 8) >> 1) + -0xf0);
      pic = Text_Width((Text *)(uintptr_t)(*(uint32_t *)(milliseconds + 0x94)));
      *(uint32_t *)(milliseconds + 0x28) = pic;
      pic = Text_Height((Text *)(uintptr_t)(*(uint32_t *)(milliseconds + 0x94)));
      *(uint32_t *)(milliseconds + 0x2c) = pic;
    }
  }
  VarString_Bind((VarString *)(uintptr_t)(milliseconds + 0xac), (Task *)(uintptr_t)(milliseconds));
  VarString_Bind((VarString *)(uintptr_t)(milliseconds + 0xfc), (Task *)(uintptr_t)(milliseconds));
  VarString_Bind((VarString *)(uintptr_t)(milliseconds + 0x14c), (Task *)(uintptr_t)(milliseconds));
  changedEvent = Param_GetChangedEvent();
  type = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (type & 0xffff)])(milliseconds,arg);
  return;

}
