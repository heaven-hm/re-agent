/*
 * Project I.G.I. (2000) - decompiled function 0042BFA0
 *
 * Name      : Afterburner_Run
 * Module    : afterburner
 * Signature : void Afterburner_Run(Part * part)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "afterburner.h"

void Afterburner_Run(Part * part)
{
  double object = (double)igi_guest_addr((const void *)(part));
  int32_t * ptrVal1;
  float floatValue2;
  int32_t intValue3;
  uint32_t uintValue4;
  uint32_t * uintPtr5;
  long double floatValue6;

  intValue3 = (int32_t)object;
  if (*(float *)(uintptr_t)(int64_t)((*(int32_t *)igi_ptr((uintptr_t)((intptr_t)object + 0x130)) + 0x720)) <= 0.81) {
    floatValue2 = 0.0;
  }
  else {
    floatValue2 = (*(float *)(uintptr_t)(int64_t)((*(int32_t *)igi_ptr((uintptr_t)((intptr_t)object + 0x130)) + 0x720)) - 0.81) * 2.2727273;
  }
  if (floatValue2 != *(float *)(uintptr_t)(int64_t)(((int32_t)object + 0x138))) {
    *(float *)(uintptr_t)(int64_t)(((int32_t)object + 0x138)) = floatValue2 * 0.01999998 + *(float *)(uintptr_t)(int64_t)(((int32_t)object + 0x138)) * 0.98;
  }
  object = *(float *)(uintptr_t)(int64_t)(((int32_t)object + 0x138)) * 1.4;
  if (object < 1.0) {
    object = 1.0;
  }
  floatValue6 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_0057bd00));
  uintPtr5 = *(uint32_t **)(intValue3 + 8);
  *(float *)(intValue3 + 0x9c) = (float)(floatValue6 * (long double)0.2 + (long double)object);
  if ((*uintPtr5 != 0) && (uintPtr5 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr5;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue4 = 0;
      }
      else {
        uintValue4 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr5[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr5[7] * 4))(uintPtr5);
      }
      uintPtr5 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr5 != (uint32_t *)0x0);
  }
  return;

}
