/*
 * Project I.G.I. (2000) - decompiled function 00420640
 *
 * Name      : MenuTextConditional_Changed
 * Module    : menu
 * Signature : void MenuTextConditional_Changed(MenuTextConditional * menuTextConditional, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 0.308, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuTextConditional_Changed(MenuTextConditional * menuTextConditional, void * dataPtr)
{
  int32_t material = (int32_t)igi_guest_addr((const void *)(menuTextConditional));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t intValue1;
  int32_t intValue2;
  char expr;
  int32_t font;
  uint32_t sprite;
  int32_t mode;
  int32_t mode2;
  uint32_t changedEvent;
  uint32_t type;
  long double floatValue10;
  uint32_t stackUint_8;

  *(uint32_t *)(material + 0x28) = 0;
  *(uint32_t *)(material + 0x2c) = 0;
  if (*(int32_t *)(material + 0x44) != 0) {
    font = MenuManager_FindFont((MenuManager *)(uintptr_t)(*(int32_t *)(material + 0x44)), (const char *)(uintptr_t)(material + 0x94));
    sprite = MenuManager_FindSprite((MenuManager *)(uintptr_t)(*(uint32_t *)(material + 0x44)), (const char *)(uintptr_t)(string_glow_spr_0053b758));
    *(uint32_t *)(material + 0x20c) = sprite;
    if (*(int32_t *)(material + 0x114) != 0) {
      Text_Free((Text *)(uintptr_t)(*(int32_t *)(material + 0x114)));
      *(uint32_t *)(material + 0x114) = 0;
    }
    if (font != 0) {
      mode = Display_GetMode();
      mode = *(int32_t *)(mode + 4);
      intValue1 = *(int32_t *)(material + 0x20);
      mode2 = Display_GetMode();
      mode2 = *(int32_t *)(mode2 + 8);
      intValue2 = *(int32_t *)(material + 0x24);
      sprite = MenuManager_GetString((MenuManager *)(uintptr_t)(*(uint32_t *)(material + 0x44)), (const char *)(uintptr_t)(material + 0x54));
      font = Text_New((Sprite *)(uintptr_t)(font), (float)((float)((mode >> 1) + -0x140 + intValue1)), (float)((float)((mode2 >> 1) + -0xf0 + intValue2)), (const char *)(uintptr_t)(sprite));
      *(int32_t *)(material + 0x114) = font;
      *(uint32_t *)(font + 0x20) = 0;
      sprite = Text_GetWidth((Text *)(uintptr_t)(*(uint32_t *)(material + 0x114)));
      *(uint32_t *)(material + 0x28) = sprite;
      sprite = Text_GetHeight((Text *)(uintptr_t)(*(uint32_t *)(material + 0x114)));
      *(uint32_t *)(material + 0x2c) = sprite;
    }
  }
  VarString_Bind((VarString *)(uintptr_t)((int32_t *)(material + 0x11c)), (Task *)(uintptr_t)(material));
  font = material + 0x16c;
  VarString_Bind((VarString *)(uintptr_t)(font), (Task *)(uintptr_t)(material));
  mode = material + 0x1bc;
  VarString_Bind((VarString *)(uintptr_t)(mode), (Task *)(uintptr_t)(material));
  if (*(int32_t *)(material + 0x11c) != 0) {
    *(uint8_t *)(material + 0x4c) = 1;
  }
  expr = VarString_HasExpr((VarString *)(uintptr_t)(font));
  if (expr != '\0') {
    floatValue10 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(font), (Task *)(uintptr_t)(material));
    stackUint_8 = (uint32_t)(int64_t)ROUND(floatValue10);
    *(uint32_t *)(material + 0x210) = stackUint_8;
    *(char *)(material + 0x4c) = (char)(int64_t)ROUND(floatValue10);
  }
  expr = VarString_HasExpr((VarString *)(uintptr_t)(mode));
  if (expr != '\0') {
    floatValue10 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(mode), (Task *)(uintptr_t)(material));
    stackUint_8 = (uint32_t)(int64_t)ROUND(floatValue10);
    *(uint32_t *)(material + 0x214) = stackUint_8;
  }
  changedEvent = Param_GetChangedEvent();
  type = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (type & 0xffff)])(material,arg);
  return;

}
