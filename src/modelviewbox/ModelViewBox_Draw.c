/*
 * Project I.G.I. (2000) - decompiled function 00422F30
 *
 * Name      : ModelViewBox_Draw
 * Module    : modelviewbox
 * Signature : uint32_t ModelViewBox_Draw(double moveValue)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "modelviewbox.h"

uint32_t ModelViewBox_Draw(double moveValue)
{
  int32_t intValue1;
  uint16_t type;
  int32_t fade;

  intValue1 = (int32_t)moveValue;
  fade = MenuManager_GetFade(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)moveValue + 0x44)));
  moveValue = (float)(fade + -8) * 0.125;
  if (moveValue <= 0.0) {
    moveValue = 0.0;
  }
  MenuWindow_DrawEnd(intValue1,0,moveValue,0);
  type = MenuWindow_GetType();
  fade = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)type + fade * 0x180])(intValue1);
  return 0;
}
