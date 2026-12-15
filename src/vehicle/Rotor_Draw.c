/*
 * Project I.G.I. (2000) - decompiled function 0042D1D0
 *
 * Name      : Rotor_Draw
 * Module    : vehicle
 * Signature : uint32_t Rotor_Draw(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Rotor_Draw(int32_t arg1)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  uint32_t * uPtr5;
  uint32_t * uPtr6;
  uint32_t * uPtr7;
  uint32_t stackArr_40 [6];
  uint32_t stackArr_28 [10];

  iVal2 = Frame_Alloc(0x24);
  *(uint32_t *)(iVal2 + 4) = globalData_0057bd14;
  *(int32_t *)(iVal2 + 0xc) = arg1;
  uVal3 = Light_GetActive(iVal2 + 0x18);
  *(uint32_t *)(iVal2 + 0x14) = uVal3;
  Haze_GetVisible(iVal2 + 0x20,iVal2 + 0x1c);
  Primitive_Draw(iVal2);
  uPtr5 = (uint32_t *)(arg1 + 0x20);
  uPtr7 = stackArr_40;
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr7 = *uPtr5;
    uPtr5 = uPtr5 + 1;
    uPtr7 = uPtr7 + 1;
  }
  uPtr5 = (uint32_t *)(arg1 + 0x70);
  uPtr7 = stackArr_28;
  for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr7 = *uPtr5;
    uPtr5 = uPtr5 + 1;
    uPtr7 = uPtr7 + 1;
  }
  uPtr6 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr6 != 0) && (uPtr6 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr6;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal4 = 0;
      }
      else {
        uVal4 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal4 = RigidDynCubeObj_GetEvent2();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr6[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr6[7]])
                  (uPtr6,stackArr_40);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr6 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr6 != (uint32_t *)0x0);
  }
  return;
}
