/*
 * Project I.G.I. (2000) - decompiled function 004233D0
 *
 * Name      : ControlsMenu_Changed
 * Module    : menu
 * Signature : void ControlsMenu_Changed(ControlsMenu * controlsMenu, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ControlsMenu_Changed(ControlsMenu * controlsMenu, void * dataPtr)
{
  int32_t cameraMode = (int32_t)igi_guest_addr((const void *)(controlsMenu));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t actionCount;
  uint32_t string;
  int32_t intValue3;
  uint32_t changedEvent;
  uint32_t type;
  int32_t font;
  int32_t intValue7;
  int32_t * ptrVal8;
  uint32_t stackUint_4;

  actionCount = Config_GetActionCount();
  if (0 < actionCount) {
    ptrVal8 = (int32_t *)(cameraMode + 0x154);
    font = actionCount;
    do {
      if (ptrVal8[-0x40] != 0) {
        Text_Free((Text *)(uintptr_t)(ptrVal8[-0x40]));
        ptrVal8[-0x40] = 0;
      }
      if (*ptrVal8 != 0) {
        Text_Free((Text *)(uintptr_t)(*ptrVal8));
        *ptrVal8 = 0;
      }
      ptrVal8 = ptrVal8 + 1;
      font = font + -1;
    } while (font != 0);
  }
  if (*(int32_t *)(cameraMode + 0x44) == 0) {
    font = cameraMode;
  }
  else {
    font = MenuManager_FindFont((MenuManager *)(uintptr_t)(*(int32_t *)(cameraMode + 0x44)), (const char *)(uintptr_t)(string_font1_fnt_0053b574));
  }
  if ((font != 0) && (intValue7 = 0, 0 < actionCount)) {
    ptrVal8 = (int32_t *)(cameraMode + 0x154);
    do {
      Config_GetAction((int)(intValue7), (int *)(uintptr_t)(0), (const char **)(uintptr_t)(&stackUint_4));
      string = MenuManager_GetString((MenuManager *)(uintptr_t)(*(uint32_t *)(cameraMode + 0x44)), (const char *)(uintptr_t)(stackUint_4));
      intValue3 = Text_New((Sprite *)(uintptr_t)(font), (float)(0), (float)(0), (const char *)(uintptr_t)(string));
      ptrVal8[-0x40] = intValue3;
      *(uint32_t *)(intValue3 + 0x20) = 0;
      intValue3 = Text_New((Sprite *)(uintptr_t)(font), (float)(0), (float)(0), (const char *)(uintptr_t)(&globalData_00567c74));
      *ptrVal8 = intValue3;
      *(uint32_t *)(intValue3 + 0x20) = 0;
      intValue7 = intValue7 + 1;
      ptrVal8 = ptrVal8 + 1;
    } while (intValue7 < actionCount);
  }
  changedEvent = Param_GetChangedEvent();
  type = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (type & 0xffff)])(cameraMode,arg);
  return;

}
