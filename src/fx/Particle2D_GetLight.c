/*
 * Project I.G.I. (2000) - decompiled function 004FD4E0
 *
 * Name      : Particle2D_GetLight
 * Module    : fx
 * Signature : uint32_t Particle2D_GetLight(int32_t arg1, float *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t Particle2D_GetLight(int32_t arg1, float *arg2)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  int32_t iVal6;
  int32_t * ptrVal7;
  int32_t iVal8;
  float local_8;
  float local_4;

  fVal5 = globalData_00b818a8;
  fVal4 = globalData_00b818a4;
  local_8 = 0.0;
  fVal1 = 0.0;
  fVal2 = 0.0;
  fVal3 = 0.0;
  local_4 = 0.0;
  if (globalData_00b041e8 < 1) {
    fVal1 = 0.0;
  }
  else {
    ptrVal7 = globalData_00b041e4;
    iVal8 = globalData_00b041e8;
    do {
      iVal6 = *ptrVal7;
      ptrVal7 = ptrVal7 + 1;
      iVal6 = iVal6 * globalData_00b041f0;
      fVal1 = fVal1 + *(float *)(uintptr_t)(int64_t)((iVal6 + 0xc + globalData_00b041e0));
      fVal2 = fVal2 + *(float *)(uintptr_t)(int64_t)((iVal6 + 0x10 + globalData_00b041e0));
      fVal3 = fVal3 + *(float *)(uintptr_t)(int64_t)((iVal6 + 0x14 + globalData_00b041e0));
      iVal8 = iVal8 + -1;
    } while (iVal8 != 0);
    local_8 = fVal2;
    local_4 = fVal3;
  }
  fVal1 = fVal1 + globalData_00b818a0;
  *arg2 = fVal1;
  arg2[1] = fVal4 + local_8;
  arg2[2] = fVal5 + local_4;
  *arg2 = fVal1 * *(float *)(arg1 + 0xdc) * 255.0;
  arg2[1] = (fVal4 + local_8) * *(float *)(arg1 + 0xdc) * 255.0;
  arg2[2] = (fVal5 + local_4) * *(float *)(arg1 + 0xdc) * 255.0;
  return;
}
