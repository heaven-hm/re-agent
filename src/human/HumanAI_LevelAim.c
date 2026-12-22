/*
 * Project I.G.I. (2000) - decompiled function 004513F0
 *
 * Name      : HumanAI_LevelAim
 * Module    : human
 * Signature : void HumanAI_LevelAim(HumanAI * humanAI)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAI_LevelAim(HumanAI * humanAI)
{
  double aiState = (double)igi_guest_addr((const void *)(humanAI));
  float floatValue1;
  float floatValue2;
  int32_t intValue3;
  long double pitch;

  intValue3 = (int32_t)aiState;
  pitch = (long double)AIView_GetPitch((AIView *)(uintptr_t)((AIView *)0));
  floatValue1 = (float)pitch;
  floatValue2 = -*(float *)(uintptr_t)(int64_t)(((int32_t)aiState + 0x3ec8));
  if (floatValue2 <= floatValue1) {
    if (floatValue1 <= *(float *)(uintptr_t)(int64_t)(((int32_t)aiState + 0x3ec8))) goto label_00451437;
    floatValue2 = *(float *)(uintptr_t)(int64_t)(((int32_t)aiState + 0x3ec8));
  }
  floatValue1 = floatValue2;
label_00451437:
  aiState = floatValue1;
  Debug_Log(intValue3,0xffffffff,string_A_f_CA_f_0053deac,(double)pitch,(double)aiState);
  *(float *)(intValue3 + 0x3c78) = aiState * 0.31830987;
  return;

}
