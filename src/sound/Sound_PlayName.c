/*
 * Project I.G.I. (2000) - decompiled function 004E7180
 *
 * Name      : Sound_PlayName
 * Module    : sound
 * Signature : void Sound_PlayName(uint32_t parameter1,uint32_t parameter2,uint32_t *parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void Sound_PlayName(uint32_t parameter1,uint32_t parameter2,uint32_t *parameter3)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  uint32_t localValue_58 [22];

  if (globalData_00a5e60a == '\0') {
    unsignedValue1 = Sound_HashBucket(parameter1);
    unsignedValue2 = Sound_HashName(parameter1);
    if (parameter3 == (uint32_t *)0x0) {
      SoundParams_Init(localValue_58);
    }
    else {
      unsignedPointer4 = localValue_58;
      for (integerValue3 = 8; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
        *unsignedPointer4 = *parameter3;
        parameter3 = parameter3 + 1;
        unsignedPointer4 = unsignedPointer4 + 1;
      }
    }
    integerValue3 = globalData_00a5e5f8;
    globalData_00a5e5f8 = globalData_00a5e5f8 + 1;
    SoundInst_Request(integerValue3,unsignedValue1,unsignedValue2,parameter2 | 1,localValue_58);
  }
  return;
}
