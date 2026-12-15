/*
 * Project I.G.I. (2000) - decompiled function 00420640
 *
 * Name      : MenuTextConditional_Changed
 * Module    : menu
 * Signature : uint32_t MenuTextConditional_Changed(int32_t material, uint32_t arg)
 * Evidence  : CFG gate PASS, structural score 0.308, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuTextConditional_Changed(int32_t material, uint32_t arg)
{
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
    font = MenuManager_FindFont(*(int32_t *)(material + 0x44),material + 0x94);
    sprite = MenuManager_FindSprite(*(uint32_t *)(material + 0x44),string_glow_spr_0053b758);
    *(uint32_t *)(material + 0x20c) = sprite;
    if (*(int32_t *)(material + 0x114) != 0) {
      Text_Free(*(int32_t *)(material + 0x114));
      *(uint32_t *)(material + 0x114) = 0;
    }
    if (font != 0) {
      mode = Display_GetMode();
      mode = *(int32_t *)(mode + 4);
      intValue1 = *(int32_t *)(material + 0x20);
      mode2 = Display_GetMode();
      mode2 = *(int32_t *)(mode2 + 8);
      intValue2 = *(int32_t *)(material + 0x24);
      sprite = MenuManager_GetString(*(uint32_t *)(material + 0x44),material + 0x54);
      font = Text_New(font,(float)((mode >> 1) + -0x140 + intValue1),
                       (float)((mode2 >> 1) + -0xf0 + intValue2),sprite);
      *(int32_t *)(material + 0x114) = font;
      *(uint32_t *)(font + 0x20) = 0;
      sprite = Text_GetWidth(*(uint32_t *)(material + 0x114));
      *(uint32_t *)(material + 0x28) = sprite;
      sprite = Text_GetHeight(*(uint32_t *)(material + 0x114));
      *(uint32_t *)(material + 0x2c) = sprite;
    }
  }
  VarString_Bind((int32_t *)(material + 0x11c),material);
  font = material + 0x16c;
  VarString_Bind(font,material);
  mode = material + 0x1bc;
  VarString_Bind(mode,material);
  if (*(int32_t *)(material + 0x11c) != 0) {
    *(uint8_t *)(material + 0x4c) = 1;
  }
  expr = VarString_HasExpr(font);
  if (expr != '\0') {
    floatValue10 = (long double)VarString_EvalReal(font,material);
    stackUint_8 = (uint32_t)(int64_t)ROUND(floatValue10);
    *(uint32_t *)(material + 0x210) = stackUint_8;
    *(char *)(material + 0x4c) = (char)(int64_t)ROUND(floatValue10);
  }
  expr = VarString_HasExpr(mode);
  if (expr != '\0') {
    floatValue10 = (long double)VarString_EvalReal(mode,material);
    stackUint_8 = (uint32_t)(int64_t)ROUND(floatValue10);
    *(uint32_t *)(material + 0x214) = stackUint_8;
  }
  changedEvent = Param_GetChangedEvent();
  type = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (type & 0xffff)])(material,arg);
  return 0;
}
