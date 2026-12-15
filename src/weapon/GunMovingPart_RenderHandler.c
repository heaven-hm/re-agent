/*
 * Project I.G.I. (2000) - decompiled function 00477B10
 *
 * Name      : GunMovingPart_RenderHandler
 * Module    : weapon
 * Signature : uint32_t GunMovingPart_RenderHandler(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t GunMovingPart_RenderHandler(int32_t arg1)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  uint32_t * uPtr5;
  uint32_t stackArr_40 [6];
  uint32_t stackArr_28 [10];

  iVal3 = *(int32_t *)(*(int32_t *)(arg1 + 0x14) + 0x20);
  iVal1 = Viewport_GetCurrentCamera();
  if (*(int32_t *)(iVal1 + 0x5c) != 0) {
    uVal2 = Gun_GetEvent4();
    iVal3 = *(int32_t *)(iVal3 + 0x14);
    if ((&globalData_00a96ae0)[(uVal2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal3 + 0x1c)] != 0) {
      uVal2 = Gun_GetEvent4();
      (*(CodePointer *)(&globalData_00a96ae0)[(uVal2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal3 + 0x1c)])
                (iVal3,stackArr_40);
      uPtr4 = stackArr_40;
      uPtr5 = (uint32_t *)(arg1 + 0x20);
      for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
        *uPtr5 = *uPtr4;
        uPtr4 = uPtr4 + 1;
        uPtr5 = uPtr5 + 1;
      }
      uPtr4 = stackArr_28;
      uPtr5 = (uint32_t *)(arg1 + 0x70);
      for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
        *uPtr5 = *uPtr4;
        uPtr4 = uPtr4 + 1;
        uPtr5 = uPtr5 + 1;
      }
    }
    uVal2 = RigidDynCubeObj_GetType();
    (**(CodePointer **)(&globalData_00a982e0 + (uVal2 & 0xffff) * 4))(arg1,0);
  }
  return;
}
