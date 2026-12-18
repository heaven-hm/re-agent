/*
 * Project I.G.I. (2000) - decompiled function 00423DB0
 *
 * Name      : ControlsMenu_Load
 * Module    : menu
 * Signature : void ControlsMenu_Load(ControlsMenu * controlsMenu)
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

void ControlsMenu_Load(ControlsMenu * controlsMenu)
{
  int32_t cameraMode = (int32_t)igi_guest_addr((const void *)(controlsMenu));
  int32_t * ptrVal1;
  int32_t keys;
  int32_t actionCount;
  int32_t binding;
  uint32_t key;
  uint32_t string;
  uint32_t uintValue7;
  int32_t loadEvent;
  uint32_t * uintPtr9;
  int32_t intValue10;
  uint32_t * uintPtr11;

  keys = Profile_GetKeys();
  actionCount = Config_GetActionCount();
  loadEvent = cameraMode;
  intValue10 = 0;
  if (0 < actionCount) {
    uintPtr9 = (uint32_t *)(cameraMode + 0x54);
    do {
      binding = ControlsMenu_FindBinding((int)(intValue10));
      key = ControlsMenu_FindKey
                        ((int)(*(uint32_t *)(keys + binding * 0xc + 4)), (int)(*(uint32_t *)(keys + 8 + binding * 0xc)));
      Config_GetAction((int)(intValue10), (int *)(uintptr_t)(0), (const char **)(uintptr_t)(&cameraMode));
      string = MenuManager_GetString((MenuManager *)(uintptr_t)(*(uint32_t *)(loadEvent + 0x44)), (const char *)(uintptr_t)(cameraMode));
      Text_SetString((Text *)(uintptr_t)(*uintPtr9), (const char *)(uintptr_t)(string));
      ControlsMenu_SetBinding((ControlsMenu *)(uintptr_t)(loadEvent), (int)(intValue10), (int)(key));
      intValue10 = intValue10 + 1;
      uintPtr9 = uintPtr9 + 1;
    } while (intValue10 < actionCount);
  }
  uintPtr11 = *(uint32_t **)(loadEvent + 8);
  if ((*uintPtr11 != 0) && (uintPtr11 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr11;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue7 = 0;
      }
      else {
        uintValue7 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue7;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      loadEvent = MenuWindow_GetLoadEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[loadEvent * 0x180 + (uint32_t)(uint16_t)uintPtr11[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[loadEvent * 0x180 + (uint32_t)(uint16_t)uintPtr11[7]])(uintPtr11);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr11 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr11 != (uint32_t *)0x0);
  }
  return;

}
