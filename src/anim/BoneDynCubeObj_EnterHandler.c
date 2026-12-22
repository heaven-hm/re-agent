/*
 * Project I.G.I. (2000) - decompiled function 005124C0
 *
 * Name      : BoneDynCubeObj_EnterHandler
 * Module    : anim
 * Signature : uint32_t BoneDynCubeObj_EnterHandler(int32_t object)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t BoneDynCubeObj_EnterHandler(int32_t object)
{
  int32_t * ptrVal1;
  int32_t drawBoneMethod;
  uint32_t event2;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;
  uint32_t * uintPtr6;
  int32_t localVar_54;
  uint32_t active;
  uint8_t localVar_4c [4];
  uint8_t localVar_48 [4];
  uint8_t localVar_44 [4];
  uint32_t stackBytes_40 [6];
  uint32_t stackBytes_28 [10];

  localVar_54 = object;
  active = Light_GetActive(localVar_4c);
  Haze_GetVisible((HazeLayer ***)(uintptr_t)(localVar_48), (int *)(uintptr_t)(localVar_44));
  drawBoneMethod = Mesh3D_GetDrawBoneMethod();
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[drawBoneMethod]))(&localVar_54);
  uintPtr4 = (uint32_t *)(object + 0x20);
  uintPtr6 = stackBytes_40;
  for (drawBoneMethod = 6; drawBoneMethod != 0; drawBoneMethod = drawBoneMethod + -1) {
    *uintPtr6 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr6 = uintPtr6 + 1;
  }
  uintPtr4 = (uint32_t *)(object + 0x78);
  uintPtr6 = stackBytes_28;
  for (drawBoneMethod = 10; drawBoneMethod != 0; drawBoneMethod = drawBoneMethod + -1) {
    *uintPtr6 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr6 = uintPtr6 + 1;
  }
  uintPtr5 = *(uint32_t **)(object + 8);
  if ((*uintPtr5 != 0) && (uintPtr5 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr5;
      if (ptrVal1 == (int32_t *)0x0) {
        event2 = 0;
      }
      else {
        event2 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = event2;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      event2 = RigidDynCubeObj_GetEvent2();
      if ((CodePointer *)(&globalData_00a96ae0)[(event2 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr5[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(event2 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr5[7]])
                  (uintPtr5,stackBytes_40);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr5 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr5 != (uint32_t *)0x0);
  }
  return 0;
}
