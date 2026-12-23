/*
 * Project I.G.I. (2000) - decompiled function 005316F0
 *
 * Name      : BoneMagicObj_Enter
 * Module    : anim
 * Signature : void BoneMagicObj_Enter(BoneMagicObj * boneMagicObj, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 0.333, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneMagicObj_Enter(BoneMagicObj * boneMagicObj, void * dataPtr)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(boneMagicObj));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t * ptrVal1;
  uint32_t event2;
  int32_t intValue3;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;
  uint32_t * uintPtr6;
  uint32_t stackBytes_40 [6];
  uint32_t stackBytes_28 [10];

  BoneDynCubeObj_EnterHandler(object,arg);
  uintPtr4 = (uint32_t *)(object + 0x78);
  uintPtr6 = stackBytes_28;
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr6 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr6 = uintPtr6 + 1;
  }
  uintPtr4 = (uint32_t *)(object + 0x20);
  uintPtr6 = stackBytes_40;
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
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
  return;

}
