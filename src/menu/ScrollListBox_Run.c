/*
 * Project I.G.I. (2000) - decompiled function 0041BDD0
 *
 * Name      : ScrollListBox_Run
 * Module    : menu
 * Signature : uint32_t ScrollListBox_Run(int32_t listBox)
 * Evidence  : CFG gate PASS, structural score 0.929, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ScrollListBox_Run(int32_t listBox)
{
  uint32_t uintValue1;
  char expr;
  int32_t pos;
  int32_t frames;
  uint32_t frames2;
  int32_t fps;
  uint32_t type;
  int32_t stackInt_18;
  int64_t lStack_14;
  int32_t stackInt_c;
  int32_t input;
  uint8_t stackBytes_4 [4];

  uintValue1 = *(uint32_t *)(listBox + 0x44);
  frames = *(int32_t *)(listBox + 0x13f8);
  input = MenuManager_GetInput(uintValue1);
  stackInt_c = (*(int32_t *)(listBox + 0x2c) + -4) / *(int32_t *)(listBox + 0x13f0);
  if (*(char *)(listBox + 0x12a9) == '\0') {
    pos = 0;
  }
  else {
    (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(*(int32_t *)(listBox + 0x13f4) + 0x1c) * 4))
              (*(int32_t *)(listBox + 0x13f4));
    pos = SlideBar_GetPos(*(uint32_t *)(listBox + 0x13f4));
  }
  MenuWindow_HitTest(frames,*(uint32_t *)(frames + 0x20),*(uint32_t *)(frames + 0x24),
                     *(uint32_t *)(frames + 0x28),*(uint32_t *)(frames + 0x2c),stackBytes_4,
                     &stackInt_18);
  if (*(char *)(frames + 0x4b) != '\0') {
    frames = (stackInt_18 - *(int32_t *)(frames + 0x24)) / *(int32_t *)(listBox + 0x13f0) + pos;
    if ((frames == *(int32_t *)(listBox + 0x129c)) || (*(int32_t *)(listBox + 0x1254) <= frames)) {
      frames = Flow_GetFrames();
      fps = Flow_GetFps();
      lStack_14 = (int64_t)ROUND((double)fps * 0.5);
      if ((*(int32_t *)(listBox + 0x12a4) != -1) &&
         (frames - *(int32_t *)(listBox + 0x12a4) < (int32_t)lStack_14)) {
        expr = VarString_HasExpr(listBox + 0x13a0);
        if (expr != '\0') {
          VarString_EvalReal(listBox + 0x13a0,listBox);
        }
      }
      *(int32_t *)(listBox + 0x12a4) = frames;
    }
    else {
      *(int32_t *)(listBox + 0x129c) = frames;
      frames2 = Flow_GetFrames();
      *(uint32_t *)(listBox + 0x12a4) = frames2;
      Sound_PlayName(string_menu_sel2_0053b5d8,0,0);
    }
  }
  if (*(char *)(listBox + 0x12aa) != '\0') {
    frames = Keys_GetCount();
    while (frames != 0) {
      frames2 = Keys_Pop();
      switch(frames2) {
      case 0xfffffff5:
        MenuManager_EnableInput(uintValue1);
        *(uint8_t *)(listBox + 0x12aa) = 0;
        break;
      case 0xfffffff9:
        expr = VarString_HasExpr(listBox + 0x13a0);
        if (expr != '\0') {
          VarString_EvalReal(listBox + 0x13a0,listBox);
        }
        break;
      case 0xfffffffc:
        if (*(int32_t *)(listBox + 0x129c) < *(int32_t *)(listBox + 0x1254) + -1) {
          frames = *(int32_t *)(listBox + 0x129c) + 1;
          *(int32_t *)(listBox + 0x129c) = frames;
          if (pos + stackInt_c < frames) {
            SlideBar_SetPos(*(uint32_t *)(listBox + 0x13f4),pos + 1);
          }
          Sound_PlayName(string_menu_sel2_0053b5d8,0,0);
        }
        break;
      case 0xfffffffd:
        if (0 < *(int32_t *)(listBox + 0x129c)) {
          frames = *(int32_t *)(listBox + 0x129c) + -1;
          *(int32_t *)(listBox + 0x129c) = frames;
          if (frames < pos) {
            SlideBar_SetPos(*(uint32_t *)(listBox + 0x13f4),pos + -1);
          }
          Sound_PlayName(string_menu_sel2_0053b5d8,0,0);
        }
      }
      frames = Keys_GetCount();
    }
  }
  if (*(char *)(input + 5) != '\0') {
    *(uint8_t *)(listBox + 0x12aa) = 1;
    MenuManager_DisableInput(uintValue1);
  }
  *(uint32_t *)(listBox + 0x12a0) =
       *(uint32_t *)(listBox + 0x54 + *(int32_t *)(listBox + 0x129c) * 0x48);
  type = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (type & 0xffff) * 4))(listBox);
  return 0;
}
