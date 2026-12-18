/*
 * Project I.G.I. (2000) - decompiled function 00423EB0
 *
 * Name      : ControlsMenu_Save
 * Module    : menu
 * Signature : void ControlsMenu_Save(ControlsMenu * controlsMenu)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ControlsMenu_Save(ControlsMenu * controlsMenu)
{
  int32_t cameraMode = (int32_t)igi_guest_addr((const void *)(controlsMenu));
  int32_t * ptrVal1;
  int32_t keys;
  int32_t actionCount;
  uint32_t keyValue;
  int32_t binding;
  uint32_t * uintPtr6;
  uint32_t * uintPtr7;
  int32_t intValue8;

  keys = Profile_GetKeys();
  actionCount = Config_GetActionCount();
  intValue8 = 0;
  if (0 < actionCount) {
    uintPtr6 = (uint32_t *)(cameraMode + 0x254);
    do {
      keyValue = ControlsMenu_GetKeyValue((int)(*uintPtr6));
      binding = ControlsMenu_FindBinding((int)(intValue8));
      binding = keys + binding * 0xc;
      intValue8 = intValue8 + 1;
      uintPtr6 = uintPtr6 + 1;
      *(uint32_t *)(binding + 4) = (int32_t)keyValue >> 0x1e & 3;
      *(uint32_t *)(binding + 8) = keyValue & 0x3fffffff;
    } while (intValue8 < actionCount);
  }
  uintPtr7 = *(uint32_t **)(cameraMode + 8);
  if ((*uintPtr7 != 0) && (uintPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr7;
      if (ptrVal1 == (int32_t *)0x0) {
        keyValue = 0;
      }
      else {
        keyValue = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = keyValue;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      keys = MenuWindow_GetSaveEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[keys * 0x180 + (uint32_t)(uint16_t)uintPtr7[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[keys * 0x180 + (uint32_t)(uint16_t)uintPtr7[7]])(uintPtr7);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr7 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr7 != (uint32_t *)0x0);
  }
  return;

}
