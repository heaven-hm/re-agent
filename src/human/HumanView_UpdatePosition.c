/*
 * Project I.G.I. (2000) - decompiled function 00465730
 *
 * Name      : HumanView_UpdatePosition
 * Module    : human
 * Signature : void HumanView_UpdatePosition(int32_t parameter1)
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

void HumanView_UpdatePosition(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  uint32_t unsignedValue4;
  double localValue_18;
  double localValue_10;
  double localValue_8;

  if (*(char *)(parameter1 + 0xd9) != '\0') {
    HumanView_GetEye(&localValue_18,parameter1);
    floatValue1 = *(float *)(parameter1 + 0x1f0);
    floatValue2 = *(float *)(parameter1 + 500);
    floatValue3 = *(float *)(parameter1 + 0x1f8);
    localValue_18 = (double)(floatValue1 * *(float *)(parameter1 + 0x78) +
                        floatValue2 * *(float *)(parameter1 + 0x7c) + floatValue3 * *(float *)(parameter1 + 0x80) +
                       (float)localValue_18);
    localValue_10 = (double)(floatValue1 * *(float *)(parameter1 + 0x84) +
                        floatValue2 * *(float *)(parameter1 + 0x88) + floatValue3 * *(float *)(parameter1 + 0x8c) +
                       (float)localValue_10);
    localValue_8 = (double)(floatValue1 * *(float *)(parameter1 + 0x90) +
                       floatValue2 * *(float *)(parameter1 + 0x94) + floatValue3 * *(float *)(parameter1 + 0x98) +
                      (float)localValue_8);
    unsignedValue4 = Game_GetWorld(parameter1,&localValue_18,*(uint32_t *)(parameter1 + 0xa0));
    WorldObject_CommitTransform(unsignedValue4);
  }
  return;
}
