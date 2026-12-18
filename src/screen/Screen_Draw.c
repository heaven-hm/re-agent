/*
 * Project I.G.I. (2000) - decompiled function 004E7400
 *
 * Name      : Screen_Draw
 * Module    : screen
 * Signature : void Screen_Draw(Task * task2)
 * Evidence  : CFG gate PASS, structural score 0.6, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "screen.h"

void Screen_Draw(Task * task2)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(task2));
  int32_t intValue1;
  uint32_t uintValue2;
  int32_t drawEvent;
  int32_t drawEvent2;
  int32_t * ptrVal5;
  uint32_t * uintPtr6;
  uint32_t * uintPtr7;
  uint32_t * uintPtr8;

  if (globalData_00a5ea65 != '\0') {
    Display_SetMode((DisplayMode *)(uintptr_t)(&globalData_00a5e620));
    uintPtr6 = &globalData_00a5e620;
    uintPtr8 = &globalData_00a5e940;
    for (drawEvent2 = 0x47; drawEvent2 != 0; drawEvent2 = drawEvent2 + -1) {
      *uintPtr8 = *uintPtr6;
      uintPtr6 = uintPtr6 + 1;
      uintPtr8 = uintPtr8 + 1;
    }
    globalData_00a5ea65 = '\0';
  }
  Display_NextFrame();
  uintPtr7 = *(uint32_t **)(task + 8);
  if ((*uintPtr7 != 0) && (uintPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal5 = (int32_t *)*uintPtr7;
      if (ptrVal5 == (int32_t *)0x0) {
        uintValue2 = 0;
      }
      else {
        uintValue2 = -(uint32_t)(*ptrVal5 != 0) & (uint32_t)ptrVal5;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue2;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      drawEvent2 = Screen_GetDrawEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[drawEvent2 * 0x180 + (uint32_t)(uint16_t)uintPtr7[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[drawEvent2 * 0x180 + (uint32_t)(uint16_t)uintPtr7[7]])(uintPtr7);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr7 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr7 != (uint32_t *)0x0);
  }
  drawEvent2 = 0;
  if (0 < globalData_00a5ea68) {
    ptrVal5 = &globalData_00a5e740;
    do {
      intValue1 = *ptrVal5;
      drawEvent = Screen_GetDrawEvent();
      (*(CodePointer *)(&globalData_00a96ae0)[drawEvent * 0x180 + (uint32_t)*(uint16_t *)(intValue1 + 0x1c)])(intValue1);
      drawEvent2 = drawEvent2 + 1;
      ptrVal5 = ptrVal5 + 2;
    } while (drawEvent2 < globalData_00a5ea68);
  }
  Display_EndFrame();
  globalData_00a5ea60 = globalData_00a5ea60 + 1;
  return;

}
