/*
 * Project I.G.I. (2000) - decompiled function 004E7E30
 *
 * Name      : ViewportQTask_Setup
 * Module    : camera
 * Signature : void ViewportQTask_Setup(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void ViewportQTask_Setup(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  int32_t *pointerValue5;
  float floatValue6;
  float floatValue7;
  int32_t integerValue8;
  int32_t integerValue9;
  uint32_t unsignedValue10;
  uint32_t *unsignedPointer11;
  uint32_t *unsignedPointer12;
  uint32_t *unsignedPointer13;
  uint32_t *unsignedPointer14;
  int32_t stackIntegerValue_104;
  int32_t stackIntegerValue_f8;
  uint32_t stackArray_e8 [6];
  uint32_t stackArray_d0 [10];
  uint8_t stackArray_a8 [168];

  integerValue8 = Display_GetActiveMode();
  integerValue8 = *(int32_t *)(integerValue8 + 4);
  integerValue9 = Display_GetActiveMode();
  integerValue9 = *(int32_t *)(integerValue9 + 8);
  floatValue1 = *(float *)(parameter1 + 0x20);
  floatValue2 = *(float *)(parameter1 + 0x24);
  floatValue3 = *(float *)(parameter1 + 0x28);
  floatValue4 = *(float *)(parameter1 + 0x2c);
  globalData_00a5ec68 = parameter1;
  ViewSlot_SetCurrent(*(uint32_t *)(parameter1 + 0xac));
  floatValue6 = (floatValue4 + floatValue2) * 0.5;
  floatValue1 = floatValue1 * (float)integerValue8;
  floatValue7 = ((floatValue2 - floatValue6) * *(float *)(*(int32_t *)(parameter1 + 0x50) + 0x44) + floatValue6) * (float)integerValue9;
  floatValue2 = *(float *)(*(int32_t *)(parameter1 + 0x50) + 0x44);
  *(float *)(parameter1 + 0x34) = (float)(int32_t)(int64_t)ROUND(floatValue1);
  stackIntegerValue_104 = (int32_t)(int64_t)ROUND(floatValue7);
  *(float *)(parameter1 + 0x38) = (float)stackIntegerValue_104;
  *(float *)(parameter1 + 0x3c) = (float)(int32_t)(int64_t)ROUND(floatValue3 * (float)integerValue8 - floatValue1);
  stackIntegerValue_f8 = (int32_t)(int64_t)ROUND(((floatValue4 - floatValue6) * floatValue2 + floatValue6) * (float)integerValue9 - floatValue7);
  *(float *)(parameter1 + 0x40) = (float)stackIntegerValue_f8;
  Scene_SetRect(parameter1 + 0x54,(float *)(parameter1 + 0x34));
  Scene_Select(parameter1 + 0x54,1);
  unsignedPointer12 = *(uint32_t **)(parameter1 + 0x50);
  unsignedPointer11 = unsignedPointer12;
  unsignedPointer14 = stackArray_d0;
  for (integerValue8 = 10; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
    *unsignedPointer14 = *unsignedPointer11;
    unsignedPointer11 = unsignedPointer11 + 1;
    unsignedPointer14 = unsignedPointer14 + 1;
  }
  unsignedPointer11 = unsignedPointer12 + 10;
  unsignedPointer14 = stackArray_e8;
  for (integerValue8 = 6; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
    *unsignedPointer14 = *unsignedPointer11;
    unsignedPointer11 = unsignedPointer11 + 1;
    unsignedPointer14 = unsignedPointer14 + 1;
  }
  TransContext_Create(stackArray_a8,stackArray_d0,stackArray_e8,
                      (float)unsignedPointer12[0x10] * *(float *)(parameter1 + 0x30));
  TransContext_SetUnk5C(stackArray_a8,0x3f800000);
  Transcontext_SetActiveTransContext(stackArray_a8);
  globalData_005470b4 = *(uint32_t *)(parameter1 + 0xbc);
  unsignedPointer12 = &globalData_00a5ebe0;
  do {
    if ((CodePointer *)*unsignedPointer12 != (CodePointer *)0x0) {
      (*(CodePointer *)*unsignedPointer12)(*(uint32_t *)(parameter1 + 0x50));
    }
    unsignedPointer12 = unsignedPointer12 + 1;
  } while ((int32_t)unsignedPointer12 < 0xa5ec1c);
  SortRender_Begin(*(uint32_t *)(parameter1 + 0xc4));
  unsignedPointer13 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer13 != 0) && (unsignedPointer13 != (uint32_t *)0x0)) {
    do {
      pointerValue5 = (int32_t *)*unsignedPointer13;
      if (pointerValue5 == (int32_t *)0x0) {
        unsignedValue10 = 0;
      }
      else {
        unsignedValue10 = -(uint32_t)(*pointerValue5 != 0) & (uint32_t)pointerValue5;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue10;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      integerValue8 = StatusScreen_GetEvent_004E7530();
      if ((CodePointer *)(&globalData_00a96ae0)[integerValue8 * 0x180 + (uint32_t)(uint16_t)unsignedPointer13[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[integerValue8 * 0x180 + (uint32_t)(uint16_t)unsignedPointer13[7]])(unsignedPointer13);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer13 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer13 != (uint32_t *)0x0);
  }
  SortRender_Submit(*(uint32_t *)(parameter1 + 0xc4));
  TransContext_Queue(stackArray_a8);
  globalData_00a5ec68 = 0;
  *(int32_t *)(&globalData_00a5ec1c + globalData_00a5ec6c * 4) = parameter1;
  globalData_00a5ec6c = globalData_00a5ec6c + 1;
  AnimSound_LoadParameters();
  Scene_DrawAll();
  return;
}
