/*
 * Project I.G.I. (2000) - decompiled function 0042BFA0
 *
 * Name      : Afterburner_Run
 * Module    : afterburner
 * Signature : uint32_t Afterburner_Run(double arg1)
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

uint32_t Afterburner_Run(double arg1)
{
  int32_t * ptrVal1;
  float fVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t * uPtr5;
  long double fVal6;

  iVal3 = (int32_t)arg1;
  if (*(float *)(uintptr_t)(int64_t)((*(int32_t *)((int32_t)arg1 + 0x130) + 0x720)) <= 0.81) {
    fVal2 = 0.0;
  }
  else {
    fVal2 = (*(float *)(uintptr_t)(int64_t)((*(int32_t *)((int32_t)arg1 + 0x130) + 0x720)) - 0.81) * 2.2727273;
  }
  if (fVal2 != *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x138))) {
    *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x138)) = fVal2 * 0.01999998 + *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x138)) * 0.98;
  }
  arg1 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x138)) * 1.4;
  if (arg1 < 1.0) {
    arg1 = 1.0;
  }
  fVal6 = (long double)Random_Float(&globalData_0057bd00);
  uPtr5 = *(uint32_t **)(iVal3 + 8);
  *(float *)(iVal3 + 0x9c) = (float)(fVal6 * (long double)0.2 + (long double)arg1);
  if ((*uPtr5 != 0) && (uPtr5 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr5;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal4 = 0;
      }
      else {
        uVal4 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr5[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr5[7] * 4))(uPtr5);
      }
      uPtr5 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uPtr5 != (uint32_t *)0x0);
  }
  return;
}
