/*
 * Project I.G.I. (2000) - decompiled function 004513F0
 *
 * Name      : HumanAI_LevelAim
 * Module    : human
 * Signature : uint32_t HumanAI_LevelAim(double arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanAI_LevelAim(double arg1)
{
  float fVal1;
  float fVal2;
  int32_t iVal3;
  long double fVal4;

  iVal3 = (int32_t)arg1;
  fVal4 = (long double)AIView_GetPitch();
  fVal1 = (float)fVal4;
  fVal2 = -*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x3ec8));
  if (fVal2 <= fVal1) {
    if (fVal1 <= *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x3ec8))) goto label_00451437;
    fVal2 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x3ec8));
  }
  fVal1 = fVal2;
label_00451437:
  arg1 = fVal1;
  Debug_Log(iVal3,0xffffffff,string_A_f_CA_f_0053deac,(double)fVal4,(double)arg1);
  *(float *)(iVal3 + 0x3c78) = arg1 * 0.31830987;
  return;
}
