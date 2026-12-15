/*
 * Project I.G.I. (2000) - decompiled function 004DD1C0
 *
 * Name      : Sector_Render
 * Module    : world
 * Signature : uint32_t Sector_Render(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Sector_Render(int32_t arg1)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  int32_t * ptrVal5;
  uint32_t * uPtr6;
  int32_t stackI_54;
  uint32_t stackU_50;
  uint32_t stackU_4c;
  uint32_t stackU_48;
  uint32_t stackU_44;
  uint32_t stackArr_40 [6];
  uint32_t stackArr_28 [10];

  stackU_50 = globalData_00a5e35c;
  stackI_54 = arg1;
  stackU_4c = globalData_00a5e334;
  stackU_48 = globalData_00a5e330;
  stackU_44 = globalData_00a5e310;
  iVal1 = Mesh3D_GetDrawRigidMethod();
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[iVal1]))(&stackI_54);
  iVal1 = *(int32_t *)(arg1 + 0xe8);
  uPtr4 = (uint32_t *)(arg1 + 0x20);
  uPtr6 = stackArr_40;
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr6 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr6 = uPtr6 + 1;
  }
  uPtr4 = (uint32_t *)(arg1 + 0x70);
  uPtr6 = stackArr_28;
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr6 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr6 = uPtr6 + 1;
  }
  ptrVal5 = *(int32_t **)(iVal1 + 8);
  if ((*ptrVal5 != 0) && (ptrVal5 != (int32_t *)0x0)) {
    while( true ) {
      uVal2 = RigidDynCubeObj_GetEvent2();
      (*(CodePointer *)(&globalData_00a96ae0)[(uVal2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(ptrVal5 + 7)])
                (ptrVal5,stackArr_40);
      ptrVal5 = (int32_t *)*ptrVal5;
      if (ptrVal5 == (int32_t *)0x0) break;
      if ((*ptrVal5 == 0) || (ptrVal5 == (int32_t *)0x0)) break;
    }
  }
  ptrVal5 = *(int32_t **)(arg1 + 8);
  if (*ptrVal5 != 0) {
    while (ptrVal5 != (int32_t *)0x0) {
      uVal2 = RigidDynCubeObj_GetEvent2();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(ptrVal5 + 7)] !=
          (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(ptrVal5 + 7)])
                  (ptrVal5,stackArr_40);
      }
      ptrVal5 = (int32_t *)*ptrVal5;
      if ((ptrVal5 == (int32_t *)0x0) || (*ptrVal5 == 0)) break;
    }
  }
  iVal1 = 0;
  if (0 < *(int32_t *)(arg1 + 0x138)) {
    do {
      iVal3 = *(int32_t *)(*(int32_t *)(*(int32_t *)(arg1 + 0x134) + iVal1 * 4) * *(int32_t *)(arg1 + 0x140) +
                      *(int32_t *)(arg1 + 0x130));
      if (*(CodePointer **)(&globalData_00a982e0 + (uint32_t)*(uint16_t *)(iVal3 + 0x1c) * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a982e0 + (uint32_t)*(uint16_t *)(iVal3 + 0x1c) * 4))(iVal3,0);
      }
      iVal1 = iVal1 + 1;
    } while (iVal1 < *(int32_t *)(arg1 + 0x138));
  }
  return;
}
