/*
 * Project I.G.I. (2000) - decompiled function 004237C0
 *
 * Name      : ControlsMenu_LoadDefaults
 * Module    : menu
 * Signature : void ControlsMenu_LoadDefaults(ControlsMenu * controlsMenu)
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

void ControlsMenu_LoadDefaults(ControlsMenu * controlsMenu)
{
  rt_native_method_enter(0x004237C0u, "ControlsMenu_LoadDefaults", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((controlsMenu))))));
  uint32_t cameraMode = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((controlsMenu)))));
  int32_t defaultKeys;
  int32_t actionCount;
  int32_t binding;
  uint32_t key;
  int32_t intValue5;

  defaultKeys = Config_GetDefaultKeys();
  actionCount = Config_GetActionCount();
  intValue5 = 0;
  if (0 < actionCount) {
    do {
      binding = ControlsMenu_FindBinding((int)(intValue5));
      key = ControlsMenu_FindKey
                        ((int)(*((uint32_t *)igi_ptr((uintptr_t)((defaultKeys + 4 + binding * 0xc))))), (int)(*((uint32_t *)igi_ptr((uintptr_t)((defaultKeys + 8 + binding * 0xc))))));
      ControlsMenu_SetBinding(((ControlsMenu *)igi_ptr((uintptr_t)((cameraMode)))), (int)(intValue5), (int)(key));
      intValue5 = intValue5 + 1;
    } while (intValue5 < actionCount);
  }
  return;

}
