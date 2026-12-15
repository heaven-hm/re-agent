/*
 * Project I.G.I. (2000) - decompiled function 004E7C90
 *
 * Name      : CameraControl_Run
 * Module    : camera
 * Signature : void CameraControl_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void CameraControl_Run(int32_t parameter1)
{
  int32_t *pointerValue1;
  uint32_t unsignedValue2;
  uint32_t *unsignedPointer3;

  _globalData_00a5ebdc = parameter1;
  unsignedPointer3 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer3 != 0) && (unsignedPointer3 != (uint32_t *)0x0)) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer3;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue2 = 0;
      }
      else {
        unsignedValue2 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue2;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer3[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer3[7] * 4))(unsignedPointer3);
      }
      unsignedPointer3 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (unsignedPointer3 != (uint32_t *)0x0);
  }
  _globalData_00a5ebdc = 0;
  if (*(int32_t *)(parameter1 + 0x28) != 0) {
    SoundSysMicrophone_Set
              (*(int32_t *)(parameter1 + 0x28),*(int32_t *)(parameter1 + 0x20),*(int32_t *)(parameter1 + 0x20) + 0x28);
  }
  return;
}
