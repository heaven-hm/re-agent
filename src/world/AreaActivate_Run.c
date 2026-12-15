/*
 * Project I.G.I. (2000) - decompiled function 005048A0
 *
 * Name      : AreaActivate_Run
 * Module    : world
 * Signature : void AreaActivate_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void AreaActivate_Run(int32_t parameter1)
{
  int32_t *pointerValue1;
  uint32_t unsignedValue2;
  uint32_t *unsignedPointer3;
  uint8_t byteValue4;
  uint32_t *unsignedPointer5;
  int32_t stackIntegerValue_8;
  int32_t stackIntegerValue_4;

  *(uint32_t *)(parameter1 + 0xa8) = 0;
  stackIntegerValue_8 = parameter1;
  byteValue4 = 0;
  unsignedPointer5 = &globalData_00a7a648;
  do {
    stackIntegerValue_4 = 0;
    if ((*(uint32_t *)(parameter1 + 0xac) & 1 << (byteValue4 & 0x1f)) != 0) {
      (*(CodePointer *)*unsignedPointer5)(&stackIntegerValue_8);
      *(int32_t *)(parameter1 + 0xa8) = *(int32_t *)(parameter1 + 0xa8) + stackIntegerValue_4;
    }
    stackIntegerValue_4 = 0;
    unsignedPointer5 = unsignedPointer5 + 3;
    byteValue4 = byteValue4 + 1;
  } while ((int32_t)unsignedPointer5 < 0xa7a7bc);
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
  return;
}
