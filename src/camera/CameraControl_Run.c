/*
 * Project I.G.I. (2000) - decompiled function 004E7C90
 *
 * Name      : CameraControl_Run
 * Module    : camera
 * Signature : uint32_t CameraControl_Run(int32_t arg1)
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

uint32_t CameraControl_Run(int32_t arg1)
{
  int32_t * ptrVal1;
  uint32_t uVal2;
  uint32_t * uPtr3;

  _globalData_00a5ebdc = arg1;
  uPtr3 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr3 != 0) && (uPtr3 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr3;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal2 = 0;
      }
      else {
        uVal2 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal2;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr3[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr3[7] * 4))(uPtr3);
      }
      uPtr3 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uPtr3 != (uint32_t *)0x0);
  }
  _globalData_00a5ebdc = 0;
  if (*(int32_t *)(arg1 + 0x28) != 0) {
    SoundSysMicrophone_Set
              (*(int32_t *)(arg1 + 0x28),*(int32_t *)(arg1 + 0x20),*(int32_t *)(arg1 + 0x20) + 0x28);
  }
  return;
}
