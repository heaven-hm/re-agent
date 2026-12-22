/*
 * Project I.G.I. (2000) - decompiled function 004F3F60
 *
 * Name      : AnimTask_Step
 * Module    : anim
 * Signature : void AnimTask_Step(AnimTask * animTask)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimTask_Step(AnimTask * animTask)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(animTask));
  float floatValue1;
  int32_t intValue2;
  int32_t localVar_8;

  localVar_8 = (int32_t)(int64_t)ROUND(*(float *)(task + 0xf0));
  if (localVar_8 < *(int32_t *)(task + 0x20150)) {
    if ((*(float *)(task + 0xec) != 0.0) &&
       (floatValue1 = *(float *)(task + 0xec) - 1.0, *(float *)(task + 0xec) = floatValue1, floatValue1 == 0.0))
    {
      *(float *)(task + 0xf0) = *(float *)(task + 0xf0) + 1.0;
    }
    floatValue1 = *(float *)(task + 0xec);
    while ((floatValue1 == 0.0 &&
           (localVar_8 = (int32_t)(int64_t)ROUND(*(float *)(task + 0xf0)),
           localVar_8 < *(int32_t *)(task + 0x20150)))) {
      intValue2 = (int32_t)*(char *)(task + 0xf4 + localVar_8 * 8);
      floatValue1 = *(float *)(task + 0xf8 + localVar_8 * 8);
      if (intValue2 == 0x20) {
        localVar_8 = (int32_t)(int64_t)ROUND(floatValue1);
        floatValue1 = (float)localVar_8;
      }
      *(float *)(task + 0x6c + intValue2 * 4) = floatValue1;
      if (*(float *)(task + 0xec) == 0.0) {
        *(float *)(task + 0xf0) = *(float *)(task + 0xf0) + 1.0;
      }
      floatValue1 = *(float *)(task + 0xec);
    }
  }
  AnimTask_SendControl((AnimTask *)(uintptr_t)(task));
  return;

}
