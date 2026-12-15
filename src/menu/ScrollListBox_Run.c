/*
 * Project I.G.I. (2000) - decompiled function 0041BDD0
 *
 * Name      : ScrollListBox_Run
 * Module    : menu
 * Signature : uint32_t ScrollListBox_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.929, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ScrollListBox_Run(int32_t arg1)
{
  uint32_t uVal1;
  char cVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t uVal5;
  int32_t iVal6;
  uint32_t uVal7;
  int32_t stackI_18;
  int64_t lStack_14;
  int32_t stackI_c;
  int32_t stackI_8;
  uint8_t stackArr_4 [4];

  uVal1 = *(uint32_t *)(arg1 + 0x44);
  iVal4 = *(int32_t *)(arg1 + 0x13f8);
  stackI_8 = MenuManager_GetInput(uVal1);
  stackI_c = (*(int32_t *)(arg1 + 0x2c) + -4) / *(int32_t *)(arg1 + 0x13f0);
  if (*(char *)(arg1 + 0x12a9) == '\0') {
    iVal3 = 0;
  }
  else {
    (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(*(int32_t *)(arg1 + 0x13f4) + 0x1c) * 4))
              (*(int32_t *)(arg1 + 0x13f4));
    iVal3 = SlideBar_GetPos(*(uint32_t *)(arg1 + 0x13f4));
  }
  MenuWindow_HitTest(iVal4,*(uint32_t *)(iVal4 + 0x20),*(uint32_t *)(iVal4 + 0x24),
                     *(uint32_t *)(iVal4 + 0x28),*(uint32_t *)(iVal4 + 0x2c),stackArr_4,
                     &stackI_18);
  if (*(char *)(iVal4 + 0x4b) != '\0') {
    iVal4 = (stackI_18 - *(int32_t *)(iVal4 + 0x24)) / *(int32_t *)(arg1 + 0x13f0) + iVal3;
    if ((iVal4 == *(int32_t *)(arg1 + 0x129c)) || (*(int32_t *)(arg1 + 0x1254) <= iVal4)) {
      iVal4 = Flow_GetFrames();
      iVal6 = Flow_GetFps();
      lStack_14 = (int64_t)ROUND((double)iVal6 * 0.5);
      if ((*(int32_t *)(arg1 + 0x12a4) != -1) &&
         (iVal4 - *(int32_t *)(arg1 + 0x12a4) < (int32_t)lStack_14)) {
        cVal2 = VarString_HasExpr(arg1 + 0x13a0);
        if (cVal2 != '\0') {
          VarString_EvalReal(arg1 + 0x13a0,arg1);
        }
      }
      *(int32_t *)(arg1 + 0x12a4) = iVal4;
    }
    else {
      *(int32_t *)(arg1 + 0x129c) = iVal4;
      uVal5 = Flow_GetFrames();
      *(uint32_t *)(arg1 + 0x12a4) = uVal5;
      Sound_PlayName(string_menu_sel2_0053b5d8,0,0);
    }
  }
  if (*(char *)(arg1 + 0x12aa) != '\0') {
    iVal4 = Keys_GetCount();
    while (iVal4 != 0) {
      uVal5 = Keys_Pop();
      switch(uVal5) {
      case 0xfffffff5:
        MenuManager_EnableInput(uVal1);
        *(uint8_t *)(arg1 + 0x12aa) = 0;
        break;
      case 0xfffffff9:
        cVal2 = VarString_HasExpr(arg1 + 0x13a0);
        if (cVal2 != '\0') {
          VarString_EvalReal(arg1 + 0x13a0,arg1);
        }
        break;
      case 0xfffffffc:
        if (*(int32_t *)(arg1 + 0x129c) < *(int32_t *)(arg1 + 0x1254) + -1) {
          iVal4 = *(int32_t *)(arg1 + 0x129c) + 1;
          *(int32_t *)(arg1 + 0x129c) = iVal4;
          if (iVal3 + stackI_c < iVal4) {
            SlideBar_SetPos(*(uint32_t *)(arg1 + 0x13f4),iVal3 + 1);
          }
          Sound_PlayName(string_menu_sel2_0053b5d8,0,0);
        }
        break;
      case 0xfffffffd:
        if (0 < *(int32_t *)(arg1 + 0x129c)) {
          iVal4 = *(int32_t *)(arg1 + 0x129c) + -1;
          *(int32_t *)(arg1 + 0x129c) = iVal4;
          if (iVal4 < iVal3) {
            SlideBar_SetPos(*(uint32_t *)(arg1 + 0x13f4),iVal3 + -1);
          }
          Sound_PlayName(string_menu_sel2_0053b5d8,0,0);
        }
      }
      iVal4 = Keys_GetCount();
    }
  }
  if (*(char *)(stackI_8 + 5) != '\0') {
    *(uint8_t *)(arg1 + 0x12aa) = 1;
    MenuManager_DisableInput(uVal1);
  }
  *(uint32_t *)(arg1 + 0x12a0) =
       *(uint32_t *)(arg1 + 0x54 + *(int32_t *)(arg1 + 0x129c) * 0x48);
  uVal7 = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (uVal7 & 0xffff) * 4))(arg1);
  return;
}
