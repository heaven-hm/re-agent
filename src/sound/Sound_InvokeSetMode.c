/*
 * Project I.G.I. (2000) - decompiled function 004E7400
 *
 * Name      : Sound_InvokeSetMode
 * Module    : sound
 * Signature : uint32_t Sound_InvokeSetMode(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.6, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t Sound_InvokeSetMode(int32_t arg1)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t * ptrVal5;
  uint32_t * uPtr6;
  uint32_t * uPtr7;
  uint32_t * uPtr8;

  if (globalData_00a5ea65 != '\0') {
    Display_SetMode(&globalData_00a5e620);
    uPtr6 = &globalData_00a5e620;
    uPtr8 = &globalData_00a5e940;
    for (iVal4 = 0x47; iVal4 != 0; iVal4 = iVal4 + -1) {
      *uPtr8 = *uPtr6;
      uPtr6 = uPtr6 + 1;
      uPtr8 = uPtr8 + 1;
    }
    globalData_00a5ea65 = '\0';
  }
  Display_NextFrame();
  uPtr7 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr7 != 0) && (uPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal5 = (int32_t *)*uPtr7;
      if (ptrVal5 == (int32_t *)0x0) {
        uVal2 = 0;
      }
      else {
        uVal2 = -(uint32_t)(*ptrVal5 != 0) & (uint32_t)ptrVal5;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal2;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      iVal4 = Screen_GetDrawEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[iVal4 * 0x180 + (uint32_t)(uint16_t)uPtr7[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[iVal4 * 0x180 + (uint32_t)(uint16_t)uPtr7[7]])(uPtr7);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr7 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr7 != (uint32_t *)0x0);
  }
  iVal4 = 0;
  if (0 < globalData_00a5ea68) {
    ptrVal5 = &globalData_00a5e740;
    do {
      iVal1 = *ptrVal5;
      iVal3 = Screen_GetDrawEvent();
      (*(CodePointer *)(&globalData_00a96ae0)[iVal3 * 0x180 + (uint32_t)*(uint16_t *)(iVal1 + 0x1c)])(iVal1);
      iVal4 = iVal4 + 1;
      ptrVal5 = ptrVal5 + 2;
    } while (iVal4 < globalData_00a5ea68);
  }
  Display_EndFrame();
  globalData_00a5ea60 = globalData_00a5ea60 + 1;
  return;
}
