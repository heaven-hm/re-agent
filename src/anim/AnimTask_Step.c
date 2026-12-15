/*
 * Project I.G.I. (2000) - decompiled function 004F3F60
 *
 * Name      : AnimTask_Step
 * Module    : anim
 * Signature : void AnimTask_Step(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimTask_Step(int32_t parameter1)
{
  float floatValue1;
  int32_t integerValue2;
  int32_t localValue_8;

  localValue_8 = (int32_t)(int64_t)ROUND(*(float *)(parameter1 + 0xf0));
  if (localValue_8 < *(int32_t *)(parameter1 + 0x20150)) {
    if ((*(float *)(parameter1 + 0xec) != 0.0) &&
       (floatValue1 = *(float *)(parameter1 + 0xec) - 1.0, *(float *)(parameter1 + 0xec) = floatValue1, floatValue1 == 0.0))
    {
      *(float *)(parameter1 + 0xf0) = *(float *)(parameter1 + 0xf0) + 1.0;
    }
    floatValue1 = *(float *)(parameter1 + 0xec);
    while ((floatValue1 == 0.0 &&
           (localValue_8 = (int32_t)(int64_t)ROUND(*(float *)(parameter1 + 0xf0)),
           localValue_8 < *(int32_t *)(parameter1 + 0x20150)))) {
      integerValue2 = (int32_t)*(char *)(parameter1 + 0xf4 + localValue_8 * 8);
      floatValue1 = *(float *)(parameter1 + 0xf8 + localValue_8 * 8);
      if (integerValue2 == 0x20) {
        localValue_8 = (int32_t)(int64_t)ROUND(floatValue1);
        floatValue1 = (float)localValue_8;
      }
      *(float *)(parameter1 + 0x6c + integerValue2 * 4) = floatValue1;
      if (*(float *)(parameter1 + 0xec) == 0.0) {
        *(float *)(parameter1 + 0xf0) = *(float *)(parameter1 + 0xf0) + 1.0;
      }
      floatValue1 = *(float *)(parameter1 + 0xec);
    }
  }
  AnimTask_SendChannels(parameter1);
  return;
}
