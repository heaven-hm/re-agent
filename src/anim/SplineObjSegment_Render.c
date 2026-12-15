/*
 * Project I.G.I. (2000) - decompiled function 004E4290
 *
 * Name      : SplineObjSegment_Render
 * Module    : anim
 * Signature : uint32_t SplineObjSegment_Render(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t SplineObjSegment_Render(int32_t arg1)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t * uPtr4;
  uint32_t * uPtr5;
  uint32_t * uPtr6;
  int32_t stackI_54;
  uint32_t stackU_50;
  uint8_t stackArr_4c [4];
  uint8_t stackArr_48 [4];
  uint8_t stackArr_44 [4];
  uint32_t stackArr_40 [6];
  uint32_t stackU_28;
  uint32_t stackU_24;
  uint32_t stackU_20;
  uint32_t stackU_1c;
  uint32_t stackU_18;
  uint32_t stackU_14;
  uint32_t stackU_10;
  uint32_t stackU_c;
  uint32_t stackU_8;
  uint32_t stackU_4;

  stackI_54 = arg1;
  stackU_50 = Light_GetActive(stackArr_4c);
  Haze_GetVisible(stackArr_48,stackArr_44);
  iVal2 = Mesh3D_GetDrawSplineMethod();
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[iVal2]))(&stackI_54);
  uPtr4 = (uint32_t *)(arg1 + 0x20);
  uPtr6 = stackArr_40;
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr6 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr6 = uPtr6 + 1;
  }
  uPtr5 = *(uint32_t **)(arg1 + 8);
  stackU_28 = 0x3f800000;
  stackU_24 = 0;
  stackU_20 = 0;
  stackU_1c = 0;
  stackU_18 = 0x3f800000;
  stackU_14 = 0;
  stackU_10 = 0;
  stackU_c = 0;
  stackU_8 = 0x3f800000;
  stackU_4 = 0;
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
