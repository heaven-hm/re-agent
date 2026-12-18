/*
 * Project I.G.I. (2000) - decompiled function 004238B0
 *
 * Name      : ControlsMenu_Draw
 * Module    : menu
 * Signature : void ControlsMenu_Draw(ControlsMenu * controlsMenu)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ControlsMenu_Draw(ControlsMenu * controlsMenu)
{
  double cameraMode = (double)igi_guest_addr((const void *)(controlsMenu));
  int32_t intValue1;
  uint16_t type;
  int32_t fade;

  intValue1 = (int32_t)cameraMode;
  fade = MenuManager_GetFade((MenuManager *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)cameraMode + 0x44))));
  cameraMode = (float)(fade + -8) * 0.125;
  if (cameraMode <= 0.0) {
    cameraMode = 0.0;
  }
  type = MenuWindow_GetType();
  fade = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)type + fade * 0x180])(intValue1);
  ControlsMenu_DrawFrame((ControlsMenu *)(uintptr_t)(intValue1), (float)(cameraMode));
  ControlsMenu_DrawList((ControlsMenu *)(uintptr_t)(intValue1), (float)(cameraMode));
  return;

}
