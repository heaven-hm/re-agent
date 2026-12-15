/*
 * Project I.G.I. (2000) - decompiled function 004E7400
 *
 * Name      : Sound_InvokeSetMode
 * Module    : sound
 * Signature : void Sound_InvokeSetMode(int32_t parameter1)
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

void Sound_InvokeSetMode(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t *pointerValue5;
  uint32_t *unsignedPointer6;
  uint32_t *unsignedPointer7;
  uint32_t *unsignedPointer8;

  if (globalData_00a5ea65 != '\0') {
    Display_SetMode(&globalData_00a5e620);
    unsignedPointer6 = &globalData_00a5e620;
    unsignedPointer8 = &globalData_00a5e940;
    for (integerValue4 = 0x47; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *unsignedPointer8 = *unsignedPointer6;
      unsignedPointer6 = unsignedPointer6 + 1;
      unsignedPointer8 = unsignedPointer8 + 1;
    }
    globalData_00a5ea65 = '\0';
  }
  Display_NextFrame();
  unsignedPointer7 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer7 != 0) && (unsignedPointer7 != (uint32_t *)0x0)) {
    do {
      pointerValue5 = (int32_t *)*unsignedPointer7;
      if (pointerValue5 == (int32_t *)0x0) {
        unsignedValue2 = 0;
      }
      else {
        unsignedValue2 = -(uint32_t)(*pointerValue5 != 0) & (uint32_t)pointerValue5;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue2;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      integerValue4 = StatusScreen_GetEvent_004E7530();
      if ((CodePointer *)(&globalData_00a96ae0)[integerValue4 * 0x180 + (uint32_t)(uint16_t)unsignedPointer7[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[integerValue4 * 0x180 + (uint32_t)(uint16_t)unsignedPointer7[7]])(unsignedPointer7);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer7 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer7 != (uint32_t *)0x0);
  }
  integerValue4 = 0;
  if (0 < globalData_00a5ea68) {
    pointerValue5 = &globalData_00a5e740;
    do {
      integerValue1 = *pointerValue5;
      integerValue3 = StatusScreen_GetEvent_004E7530();
      (*(CodePointer *)(&globalData_00a96ae0)[integerValue3 * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)])(integerValue1);
      integerValue4 = integerValue4 + 1;
      pointerValue5 = pointerValue5 + 2;
    } while (integerValue4 < globalData_00a5ea68);
  }
  Display_EndFrame();
  globalData_00a5ea60 = globalData_00a5ea60 + 1;
  return;
}
