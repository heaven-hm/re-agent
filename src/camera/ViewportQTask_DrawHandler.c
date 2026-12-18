/*
 * Project I.G.I. (2000) - decompiled function 004E7E30
 *
 * Name      : ViewportQTask_DrawHandler
 * Module    : camera
 * Signature : void ViewportQTask_DrawHandler(Viewport * viewport)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void ViewportQTask_DrawHandler(Viewport * viewport)
{
  int32_t vector = (int32_t)igi_guest_addr((const void *)(viewport));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  int32_t * ptrVal5;
  float floatValue6;
  float floatValue7;
  int32_t mode;
  int32_t mode2;
  uint32_t uintValue10;
  uint32_t * uintPtr11;
  uint32_t * uintPtr12;
  uint32_t * uintPtr13;
  uint32_t * uintPtr14;
  int32_t stackInt_104;
  int32_t stackInt_f8;
  uint32_t stackBytes_e8 [6];
  uint32_t stackBytes_d0 [10];
  uint8_t stackBytes_a8 [168];

  mode = Display_GetMode();
  mode = *(int32_t *)(mode + 4);
  mode2 = Display_GetMode();
  mode2 = *(int32_t *)(mode2 + 8);
  floatValue1 = *(float *)(vector + 0x20);
  floatValue2 = *(float *)(vector + 0x24);
  floatValue3 = *(float *)(vector + 0x28);
  floatValue4 = *(float *)(vector + 0x2c);
  globalData_00a5ec68 = vector;
  ViewSlot_SetCurrent((int)(*(uint32_t *)(vector + 0xac)));
  floatValue6 = (floatValue4 + floatValue2) * 0.5;
  floatValue1 = floatValue1 * (float)mode;
  floatValue7 = ((floatValue2 - floatValue6) * *(float *)(*(int32_t *)(vector + 0x50) + 0x44) + floatValue6) * (float)mode2;
  floatValue2 = *(float *)(*(int32_t *)(vector + 0x50) + 0x44);
  *(float *)(vector + 0x34) = (float)(int32_t)(int64_t)ROUND(floatValue1);
  stackInt_104 = (int32_t)(int64_t)ROUND(floatValue7);
  *(float *)(vector + 0x38) = (float)stackInt_104;
  *(float *)(vector + 0x3c) = (float)(int32_t)(int64_t)ROUND(floatValue3 * (float)mode - floatValue1);
  stackInt_f8 = (int32_t)(int64_t)ROUND(((floatValue4 - floatValue6) * floatValue2 + floatValue6) * (float)mode2 - floatValue7);
  *(float *)(vector + 0x40) = (float)stackInt_f8;
  Scene_SetRect((Scene *)(uintptr_t)(vector + 0x54), (const float *)(uintptr_t)((float *)(vector + 0x34)));
  Scene_Select((Scene *)(uintptr_t)(vector + 0x54), (int)(1));
  uintPtr12 = *(uint32_t **)(vector + 0x50);
  uintPtr11 = uintPtr12;
  uintPtr14 = stackBytes_d0;
  for (mode = 10; mode != 0; mode = mode + -1) {
    *uintPtr14 = *uintPtr11;
    uintPtr11 = uintPtr11 + 1;
    uintPtr14 = uintPtr14 + 1;
  }
  uintPtr11 = uintPtr12 + 10;
  uintPtr14 = stackBytes_e8;
  for (mode = 6; mode != 0; mode = mode + -1) {
    *uintPtr14 = *uintPtr11;
    uintPtr11 = uintPtr11 + 1;
    uintPtr14 = uintPtr14 + 1;
  }
  TransContext_Create((TransContext *)(uintptr_t)(stackBytes_a8), (const float *)(uintptr_t)(stackBytes_d0), (const double *)(uintptr_t)(stackBytes_e8), (float)((float)uintPtr12[0x10] * *(float *)(vector + 0x30)));
  TransContext_SetUnk5C((TransContext *)(uintptr_t)(stackBytes_a8), (float)(0x3f800000));
  TransContext_Select((TransContext *)(uintptr_t)(stackBytes_a8));
  globalData_005470b4 = *(uint32_t *)(vector + 0xbc);
  uintPtr12 = &globalData_00a5ebe0;
  do {
    if ((CodePointer *)*uintPtr12 != (CodePointer *)0x0) {
      (*(CodePointer *)*uintPtr12)(*(uint32_t *)(vector + 0x50));
    }
    uintPtr12 = uintPtr12 + 1;
  } while ((int32_t)uintPtr12 < 0xa5ec1c);
  SortRender_Begin((SortList *)(uintptr_t)(*(uint32_t *)(vector + 0xc4)));
  uintPtr13 = *(uint32_t **)(vector + 8);
  if ((*uintPtr13 != 0) && (uintPtr13 != (uint32_t *)0x0)) {
    do {
      ptrVal5 = (int32_t *)*uintPtr13;
      if (ptrVal5 == (int32_t *)0x0) {
        uintValue10 = 0;
      }
      else {
        uintValue10 = -(uint32_t)(*ptrVal5 != 0) & (uint32_t)ptrVal5;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue10;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      mode = Screen_GetDrawEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[mode * 0x180 + (uint32_t)(uint16_t)uintPtr13[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[mode * 0x180 + (uint32_t)(uint16_t)uintPtr13[7]])(uintPtr13);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr13 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr13 != (uint32_t *)0x0);
  }
  SortRender_Submit((SortList *)(uintptr_t)(*(uint32_t *)(vector + 0xc4)));
  TransContext_Queue((const TransContext *)(uintptr_t)(stackBytes_a8));
  globalData_00a5ec68 = 0;
  *(int32_t *)(&globalData_00a5ec1c + globalData_00a5ec6c * 4) = vector;
  globalData_00a5ec6c = globalData_00a5ec6c + 1;
  Debug_Log();
  Scene_DrawAll();
  return;

}
