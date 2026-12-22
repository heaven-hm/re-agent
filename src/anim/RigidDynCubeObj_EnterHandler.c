/*
 * Project I.G.I. (2000) - decompiled function 004A01B0
 *
 * Name      : RigidDynCubeObj_EnterHandler
 * Module    : anim
 * Signature : void RigidDynCubeObj_EnterHandler(RigidDynCubeObj * obj)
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

void RigidDynCubeObj_EnterHandler(RigidDynCubeObj * obj)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(obj));
  int32_t * ptrVal1;
  int32_t drawRigidMethod;
  uint32_t event2;
  int32_t intValue4;
  uint32_t * uintPtr5;
  uint32_t * uintPtr6;
  uint32_t * uintPtr7;
  int32_t stackInt_54;
  uint32_t active;
  uint8_t stackBytes_4c [4];
  uint8_t stackBytes_48 [4];
  uint8_t stackBytes_44 [4];
  uint32_t stackBytes_40 [6];
  uint32_t stackBytes_28 [10];

  stackInt_54 = object;
  active = Light_GetActive(stackBytes_4c);
  Haze_GetVisible((HazeLayer ***)(uintptr_t)(stackBytes_48), (int *)(uintptr_t)(stackBytes_44));
  drawRigidMethod = Mesh3D_GetDrawRigidMethod();
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[drawRigidMethod]))(&stackInt_54);
  uintPtr6 = (uint32_t *)(object + 0x20);
  uintPtr7 = stackBytes_40;
  for (drawRigidMethod = 6; drawRigidMethod != 0; drawRigidMethod = drawRigidMethod + -1) {
    *uintPtr7 = *uintPtr6;
    uintPtr6 = uintPtr6 + 1;
    uintPtr7 = uintPtr7 + 1;
  }
  uintPtr6 = (uint32_t *)(object + 0x70);
  uintPtr7 = stackBytes_28;
  for (drawRigidMethod = 10; drawRigidMethod != 0; drawRigidMethod = drawRigidMethod + -1) {
    *uintPtr7 = *uintPtr6;
    uintPtr6 = uintPtr6 + 1;
    uintPtr7 = uintPtr7 + 1;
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
  drawRigidMethod = *(int32_t *)(object + 0xe8);
  if (drawRigidMethod != 0) {
    uintPtr6 = (uint32_t *)(object + 0x20);
    uintPtr7 = stackBytes_40;
    for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
      *uintPtr7 = *uintPtr6;
      uintPtr6 = uintPtr6 + 1;
      uintPtr7 = uintPtr7 + 1;
    }
    uintPtr6 = (uint32_t *)(object + 0x70);
    uintPtr7 = stackBytes_28;
    for (intValue4 = 10; intValue4 != 0; intValue4 = intValue4 + -1) {
      *uintPtr7 = *uintPtr6;
      uintPtr6 = uintPtr6 + 1;
      uintPtr7 = uintPtr7 + 1;
    }
    uintPtr5 = *(uint32_t **)(drawRigidMethod + 8);
    if (*uintPtr5 != 0) {
      while (uintPtr5 != (uint32_t *)0x0) {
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
        if ((CodePointer *)(&globalData_00a96ae0)[(event2 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr5[7]] != (CodePointer *)0x0
           ) {
          (*(CodePointer *)(&globalData_00a96ae0)[(event2 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr5[7]])
                    (uintPtr5,stackBytes_40);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        uintPtr5 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
      }
    }
  }
  return;

}
