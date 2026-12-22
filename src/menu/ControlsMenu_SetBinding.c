/*
 * Project I.G.I. (2000) - decompiled function 00423770
 *
 * Name      : ControlsMenu_SetBinding
 * Module    : menu
 * Signature : void ControlsMenu_SetBinding(ControlsMenu * controlsMenu, int intValue, int intValue3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ControlsMenu_SetBinding(ControlsMenu * controlsMenu, int intValue, int intValue3)
{
  int32_t cameraMode = (int32_t)igi_guest_addr((const void *)(controlsMenu));
  int32_t row = (int32_t)(intValue);
  uint32_t key = (uint32_t)(intValue3);
  int32_t intValue1;
  int32_t intValue2;
  uint32_t string;

  intValue2 = cameraMode;
  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((cameraMode + 0x154 + row * 4))));
  *((uint32_t *)igi_ptr((uintptr_t)((cameraMode + 0x254 + row * 4)))) = key;
  if (intValue1 != 0) {
    Config_GetKey((int)(key), (int *)(uintptr_t)(0), (const char **)(uintptr_t)(&cameraMode));
    string = MenuManager_GetString((MenuManager *)(uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)((intValue2 + 0x44))))), (const char *)(uintptr_t)(cameraMode));
    Text_SetString((Text *)(uintptr_t)(intValue1), (const char *)(uintptr_t)(string));
  }
  return;

}
