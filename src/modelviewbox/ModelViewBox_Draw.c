/*
 * Project I.G.I. (2000) - decompiled function 00422F30
 *
 * Name      : ModelViewBox_Draw
 * Module    : modelviewbox
 * Signature : void ModelViewBox_Draw(ModelViewBox * modelViewBox)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "modelviewbox.h"

void ModelViewBox_Draw(ModelViewBox * modelViewBox)
{
  double window_address = (double)igi_guest_addr((const void *)(modelViewBox));
  int32_t menu_window;
  uint16_t type;
  int32_t fade;

  menu_window = (int32_t)window_address;
  fade = MenuManager_GetFade((MenuManager *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)window_address + 0x44))));
  window_address = (float)(fade + -8) * 0.125;
  if (window_address <= 0.0) {
    window_address = 0.0;
  }
  MenuWindow_DrawEnd((MenuWindow *)(uintptr_t)(menu_window), (float)(0), (float)(window_address), (int)(0));
  type = MenuWindow_GetType();
  fade = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)type + fade * 0x180])(menu_window);
  return;

}
