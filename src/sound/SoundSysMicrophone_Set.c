/*
 * Project I.G.I. (2000) - decompiled function 004EBBF0
 *
 * Name      : SoundSysMicrophone_Set
 * Module    : sound
 * Signature : void SoundSysMicrophone_Set(SoundSysMicrophone * soundSysMicrophone, float * floatPtr, double * pos)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundSysMicrophone_Set(SoundSysMicrophone * soundSysMicrophone, float * floatPtr, double * pos)
{
  int32_t matrix = (int32_t)igi_guest_addr((const void *)(soundSysMicrophone));
  uint32_t * matrix2 = (uint32_t *)igi_ptr((uintptr_t)(floatPtr));
  uint32_t * position = (uint32_t *)igi_ptr((uintptr_t)(pos));
  int32_t intValue1;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;
  uint32_t localVar_18;
  uint32_t localVar_14;
  uint32_t localVar_10;
  uint32_t localVar_c;
  uint32_t localVar_8;
  uint32_t localVar_4;

  localVar_18 = 0;
  uintPtr2 = matrix2;
  uintPtr3 = (uint32_t *)(matrix + 0x20);
  for (intValue1 = 10; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr3 = *uintPtr2;
    uintPtr2 = uintPtr2 + 1;
    uintPtr3 = uintPtr3 + 1;
  }
  uintPtr2 = position;
  uintPtr3 = (uint32_t *)(matrix + 0x48);
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr3 = *uintPtr2;
    uintPtr2 = uintPtr2 + 1;
    uintPtr3 = uintPtr3 + 1;
  }
  localVar_14 = 0;
  localVar_10 = 0;
  localVar_c = 0;
  localVar_8 = 0;
  localVar_4 = 0;
  Sound_SetListener((const float *)(uintptr_t)(matrix2), (const double *)(uintptr_t)(position), (const double *)(uintptr_t)(&localVar_18));
  return;

}
