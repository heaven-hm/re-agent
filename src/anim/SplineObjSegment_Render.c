/*
 * Project I.G.I. (2000) - decompiled function 004E4290
 *
 * Name      : SplineObjSegment_Render
 * Module    : anim
 * Signature : void SplineObjSegment_Render(SplineObjSegment * splineObjSegment)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplineObjSegment_Render(SplineObjSegment * splineObjSegment)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(splineObjSegment));
  int32_t * ptrVal1;
  int32_t drawSplineMethod;
  uint32_t event2;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;
  uint32_t * uintPtr6;
  int32_t stackInt_54;
  uint32_t active;
  uint8_t stackBytes_4c [4];
  uint8_t stackBytes_48 [4];
  uint8_t stackBytes_44 [4];
  uint32_t stackBytes_40 [6];
  uint32_t stackUint_28;
  uint32_t stackUint_24;
  uint32_t stackUint_20;
  uint32_t stackUint_1c;
  uint32_t stackUint_18;
  uint32_t stackUint_14;
  uint32_t stackUint_10;
  uint32_t stackUint_c;
  uint32_t stackUint_8;
  uint32_t stackUint_4;

  stackInt_54 = object;
  active = Light_GetActive(stackBytes_4c);
  Haze_GetVisible((HazeLayer ***)(uintptr_t)(stackBytes_48), (int *)(uintptr_t)(stackBytes_44));
  drawSplineMethod = Mesh3D_GetDrawSplineMethod();
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[drawSplineMethod]))(&stackInt_54);
  uintPtr4 = (uint32_t *)(object + 0x20);
  uintPtr6 = stackBytes_40;
  for (drawSplineMethod = 6; drawSplineMethod != 0; drawSplineMethod = drawSplineMethod + -1) {
    *uintPtr6 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr6 = uintPtr6 + 1;
  }
  uintPtr5 = *(uint32_t **)(object + 8);
  stackUint_28 = 0x3f800000;
  stackUint_24 = 0;
  stackUint_20 = 0;
  stackUint_1c = 0;
  stackUint_18 = 0x3f800000;
  stackUint_14 = 0;
  stackUint_10 = 0;
  stackUint_c = 0;
  stackUint_8 = 0x3f800000;
  stackUint_4 = 0;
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
  return;

}
