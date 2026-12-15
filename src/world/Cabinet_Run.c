/*
 * Project I.G.I. (2000) - decompiled function 00444590
 *
 * Name      : Cabinet_Run
 * Module    : world
 * Signature : void Cabinet_Run(int32_t parameter1)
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

void Cabinet_Run(int32_t parameter1)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t *unsignedPointer4;

  unsignedPointer4 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer4 != 0) && (unsignedPointer4 != (uint32_t *)0x0)) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer4;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue3 = 0;
      }
      else {
        unsignedValue3 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer4[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer4[7] * 4))(unsignedPointer4);
      }
      unsignedPointer4 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (unsignedPointer4 != (uint32_t *)0x0);
  }
  integerValue2 = *(int32_t *)(parameter1 + 0xe8);
  if ((integerValue2 != 0) && (*(char *)(parameter1 + 0x130) != '\0')) {
    (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(integerValue2 + 0x1c) * 4))(integerValue2);
  }
  if (*(int32_t *)(parameter1 + 0x124) + 2 < *(int32_t *)(globalData_00bc2360 + 0x68)) {
    *(uint8_t *)(parameter1 + 0x11f) = 0;
    *(uint8_t *)(parameter1 + 0x120) = *(uint8_t *)(parameter1 + 0x11f);
    return;
  }
  *(uint8_t *)(parameter1 + 0x120) = *(uint8_t *)(parameter1 + 0x11f);
  return;
}
