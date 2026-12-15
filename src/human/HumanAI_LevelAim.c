/*
 * Project I.G.I. (2000) - decompiled function 004513F0
 *
 * Name      : HumanAI_LevelAim
 * Module    : human
 * Signature : void HumanAI_LevelAim(float parameter1)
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

void HumanAI_LevelAim(float parameter1)
{
  float floatValue1;
  float floatValue2;
  int32_t integerValue3;
  long double floatValue4;

  integerValue3 = (int32_t)parameter1;
  floatValue4 = (long double)AIView_GetPitch();
  floatValue1 = (float)floatValue4;
  floatValue2 = -*(float *)((int32_t)parameter1 + 0x3ec8);
  if (floatValue2 <= floatValue1) {
    if (floatValue1 <= *(float *)((int32_t)parameter1 + 0x3ec8)) goto label_00451437;
    floatValue2 = *(float *)((int32_t)parameter1 + 0x3ec8);
  }
  floatValue1 = floatValue2;
label_00451437:
  parameter1 = floatValue1;
  AnimSound_LoadParameters(integerValue3,0xffffffff,string_A_f_CA_f_0053deac,(double)floatValue4,(double)parameter1);
  *(float *)(integerValue3 + 0x3c78) = parameter1 * 0.31830987;
  return;
}
