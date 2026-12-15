/*
 * Project I.G.I. (2000) - decompiled function 0042BFA0
 *
 * Name      : Afterburner_Run
 * Module    : afterburner
 * Signature : void Afterburner_Run(float parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "afterburner.h"

void Afterburner_Run(float parameter1)
{
  int32_t *pointerValue1;
  float floatValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t *unsignedPointer5;
  long double floatValue6;

  integerValue3 = (int32_t)parameter1;
  if (*(float *)(*(int32_t *)((int32_t)parameter1 + 0x130) + 0x720) <= 0.81) {
    floatValue2 = 0.0;
  }
  else {
    floatValue2 = (*(float *)(*(int32_t *)((int32_t)parameter1 + 0x130) + 0x720) - 0.81) * 2.2727273;
  }
  if (floatValue2 != *(float *)((int32_t)parameter1 + 0x138)) {
    *(float *)((int32_t)parameter1 + 0x138) = floatValue2 * 0.01999998 + *(float *)((int32_t)parameter1 + 0x138) * 0.98;
  }
  parameter1 = *(float *)((int32_t)parameter1 + 0x138) * 1.4;
  if (parameter1 < 1.0) {
    parameter1 = 1.0;
  }
  floatValue6 = (long double)Random_Float(&globalData_0057bd00);
  unsignedPointer5 = *(uint32_t **)(integerValue3 + 8);
  *(float *)(integerValue3 + 0x9c) = (float)(floatValue6 * (long double)0.2 + (long double)parameter1);
  if ((*unsignedPointer5 != 0) && (unsignedPointer5 != (uint32_t *)0x0)) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer5;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue4 = 0;
      }
      else {
        unsignedValue4 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer5[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer5[7] * 4))(unsignedPointer5);
      }
      unsignedPointer5 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (unsignedPointer5 != (uint32_t *)0x0);
  }
  return;
}
