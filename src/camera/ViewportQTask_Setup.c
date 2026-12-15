/*
 * Project I.G.I. (2000) - decompiled function 004E7E30
 *
 * Name      : ViewportQTask_Setup
 * Module    : camera
 * Signature : uint32_t ViewportQTask_Setup(int32_t arg1)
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

uint32_t ViewportQTask_Setup(int32_t arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  int32_t * ptrVal5;
  float fVal6;
  float fVal7;
  int32_t iVal8;
  int32_t iVal9;
  uint32_t uVal10;
  uint32_t * uPtr11;
  uint32_t * uPtr12;
  uint32_t * uPtr13;
  uint32_t * uPtr14;
  int32_t stackI_104;
  int32_t stackI_f8;
  uint32_t stackArr_e8 [6];
  uint32_t stackArr_d0 [10];
  uint8_t stackArr_a8 [168];

  iVal8 = Display_GetMode();
  iVal8 = *(int32_t *)(iVal8 + 4);
  iVal9 = Display_GetMode();
  iVal9 = *(int32_t *)(iVal9 + 8);
  fVal1 = *(float *)(arg1 + 0x20);
  fVal2 = *(float *)(arg1 + 0x24);
  fVal3 = *(float *)(arg1 + 0x28);
  fVal4 = *(float *)(arg1 + 0x2c);
  globalData_00a5ec68 = arg1;
  ViewSlot_SetCurrent(*(uint32_t *)(arg1 + 0xac));
  fVal6 = (fVal4 + fVal2) * 0.5;
  fVal1 = fVal1 * (float)iVal8;
  fVal7 = ((fVal2 - fVal6) * *(float *)(*(int32_t *)(arg1 + 0x50) + 0x44) + fVal6) * (float)iVal9;
  fVal2 = *(float *)(*(int32_t *)(arg1 + 0x50) + 0x44);
  *(float *)(arg1 + 0x34) = (float)(int32_t)(int64_t)ROUND(fVal1);
  stackI_104 = (int32_t)(int64_t)ROUND(fVal7);
  *(float *)(arg1 + 0x38) = (float)stackI_104;
  *(float *)(arg1 + 0x3c) = (float)(int32_t)(int64_t)ROUND(fVal3 * (float)iVal8 - fVal1);
  stackI_f8 = (int32_t)(int64_t)ROUND(((fVal4 - fVal6) * fVal2 + fVal6) * (float)iVal9 - fVal7);
  *(float *)(arg1 + 0x40) = (float)stackI_f8;
  Scene_SetRect(arg1 + 0x54,(float *)(arg1 + 0x34));
  Scene_Select(arg1 + 0x54,1);
  uPtr12 = *(uint32_t **)(arg1 + 0x50);
  uPtr11 = uPtr12;
  uPtr14 = stackArr_d0;
  for (iVal8 = 10; iVal8 != 0; iVal8 = iVal8 + -1) {
    *uPtr14 = *uPtr11;
    uPtr11 = uPtr11 + 1;
    uPtr14 = uPtr14 + 1;
  }
  uPtr11 = uPtr12 + 10;
  uPtr14 = stackArr_e8;
  for (iVal8 = 6; iVal8 != 0; iVal8 = iVal8 + -1) {
    *uPtr14 = *uPtr11;
    uPtr11 = uPtr11 + 1;
    uPtr14 = uPtr14 + 1;
  }
  TransContext_Create(stackArr_a8,stackArr_d0,stackArr_e8,
                      (float)uPtr12[0x10] * *(float *)(arg1 + 0x30));
  TransContext_SetUnk5C(stackArr_a8,0x3f800000);
  TransContext_Select(stackArr_a8);
  globalData_005470b4 = *(uint32_t *)(arg1 + 0xbc);
  uPtr12 = &globalData_00a5ebe0;
  do {
    if ((CodePointer *)*uPtr12 != (CodePointer *)0x0) {
      (*(CodePointer *)*uPtr12)(*(uint32_t *)(arg1 + 0x50));
    }
    uPtr12 = uPtr12 + 1;
  } while ((int32_t)uPtr12 < 0xa5ec1c);
  SortRender_Begin(*(uint32_t *)(arg1 + 0xc4));
  uPtr13 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr13 != 0) && (uPtr13 != (uint32_t *)0x0)) {
    do {
      ptrVal5 = (int32_t *)*uPtr13;
      if (ptrVal5 == (int32_t *)0x0) {
        uVal10 = 0;
      }
      else {
        uVal10 = -(uint32_t)(*ptrVal5 != 0) & (uint32_t)ptrVal5;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal10;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      iVal8 = Screen_GetDrawEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[iVal8 * 0x180 + (uint32_t)(uint16_t)uPtr13[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[iVal8 * 0x180 + (uint32_t)(uint16_t)uPtr13[7]])(uPtr13);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr13 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr13 != (uint32_t *)0x0);
  }
  SortRender_Submit(*(uint32_t *)(arg1 + 0xc4));
  TransContext_Queue(stackArr_a8);
  globalData_00a5ec68 = 0;
  *(int32_t *)(&globalData_00a5ec1c + globalData_00a5ec6c * 4) = arg1;
  globalData_00a5ec6c = globalData_00a5ec6c + 1;
  Debug_Log();
  Scene_DrawAll();
  return;
}
