/*
 * Project I.G.I. (2000) - decompiled function 005124C0
 *
 * Name      : BoneDynCubeObj_LoadParameters
 * Module    : anim
 * Signature : uint32_t BoneDynCubeObj_LoadParameters(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t BoneDynCubeObj_LoadParameters(int32_t arg1)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t * uPtr4;
  uint32_t * uPtr5;
  uint32_t * uPtr6;
  int32_t local_54;
  uint32_t local_50;
  uint8_t local_4c [4];
  uint8_t local_48 [4];
  uint8_t local_44 [4];
  uint32_t stackArr_40 [6];
  uint32_t stackArr_28 [10];

  local_54 = arg1;
  local_50 = Light_GetActive(local_4c);
  Haze_GetVisible(local_48,local_44);
  iVal2 = Mesh3D_GetDrawBoneMethod();
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[iVal2]))(&local_54);
  uPtr4 = (uint32_t *)(arg1 + 0x20);
  uPtr6 = stackArr_40;
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr6 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr6 = uPtr6 + 1;
  }
  uPtr4 = (uint32_t *)(arg1 + 0x78);
  uPtr6 = stackArr_28;
  for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr6 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr6 = uPtr6 + 1;
  }
  uPtr5 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr5 != 0) && (uPtr5 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr5;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal3 = 0;
      }
      else {
        uVal3 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal3 = RigidDynCubeObj_GetEvent2();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr5[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr5[7]])
                  (uPtr5,stackArr_40);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr5 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr5 != (uint32_t *)0x0);
  }
  return;
}
