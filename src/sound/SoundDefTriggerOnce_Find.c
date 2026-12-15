/*
 * Project I.G.I. (2000) - decompiled function 004E9D30
 *
 * Name      : SoundDefTriggerOnce_Find
 * Module    : sound
 * Signature : void SoundDefTriggerOnce_Find(int32_t parameter1,uint32_t *parameter2)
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

void SoundDefTriggerOnce_Find(int32_t parameter1,uint32_t *parameter2)
{
  uint8_t byteValue1;
  uint8_t *bytePointer2;
  int32_t integerValue3;
  uint8_t *bytePointer4;
  bool byteValue5;

  if (parameter2[1] == 0) {
    bytePointer2 = (uint8_t *)*parameter2;
    bytePointer4 = (uint8_t *)(parameter1 + 0xe3);
    do {
      byteValue1 = *bytePointer2;
      byteValue5 = byteValue1 < *bytePointer4;
      if (byteValue1 != *bytePointer4) {
label_004e9d73:
        integerValue3 = (1 - (uint32_t)byteValue5) - (uint32_t)(byteValue5 != 0);
        goto label_004e9d78;
      }
      if (byteValue1 == 0) break;
      byteValue1 = bytePointer2[1];
      byteValue5 = byteValue1 < bytePointer4[1];
      if (byteValue1 != bytePointer4[1]) goto label_004e9d73;
      bytePointer2 = bytePointer2 + 2;
      bytePointer4 = bytePointer4 + 2;
    } while (byteValue1 != 0);
    integerValue3 = 0;
label_004e9d78:
    if (integerValue3 == 0) {
      parameter2[1] = parameter1;
    }
  }
  return;
}
