/*
 * Project I.G.I. (2000) - decompiled function 004F3EF0
 *
 * Name      : AnimTask_Seek
 * Module    : anim
 * Signature : void AnimTask_Seek(int32_t parameter1,int32_t parameter2)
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

void AnimTask_Seek(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;

  if ((parameter2 == 0) || (parameter2 < *(int32_t *)(parameter1 + 0x20154))) {
    unsignedPointer2 = (uint32_t *)(parameter1 + 0x6c);
    for (integerValue1 = 0x22; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
      *unsignedPointer2 = 0;
      unsignedPointer2 = unsignedPointer2 + 1;
    }
    *(uint32_t *)(parameter1 + 0x20154) = 0;
    if (-1 < parameter2) {
      parameter2 = parameter2 + 1;
      do {
        AnimTask_Step(parameter1);
        parameter2 = parameter2 + -1;
      } while (parameter2 != 0);
    }
  }
  else if (*(int32_t *)(parameter1 + 0x20154) < parameter2) {
    do {
      AnimTask_Step(parameter1);
      integerValue1 = *(int32_t *)(parameter1 + 0x20154) + 1;
      *(int32_t *)(parameter1 + 0x20154) = integerValue1;
    } while (integerValue1 < parameter2);
    return;
  }
  return;
}
