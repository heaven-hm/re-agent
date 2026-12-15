/*
 * Project I.G.I. (2000) - decompiled function 004E9D30
 *
 * Name      : SoundDefTriggerOnce_Find
 * Module    : sound
 * Signature : uint32_t SoundDefTriggerOnce_Find(int32_t arg1, uint32_t *arg2)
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

uint32_t SoundDefTriggerOnce_Find(int32_t arg1, uint32_t *arg2)
{
  uint8_t bVal1;
  uint8_t * bPtr2;
  int32_t iVal3;
  uint8_t * bPtr4;
  bool bVal5;

  if (arg2[1] == 0) {
    bPtr2 = (uint8_t *)*arg2;
    bPtr4 = (uint8_t *)(arg1 + 0xe3);
    do {
      bVal1 = *bPtr2;
      bVal5 = bVal1 < *bPtr4;
      if (bVal1 != *bPtr4) {
label_004e9d73:
        iVal3 = (1 - (uint32_t)bVal5) - (uint32_t)(bVal5 != 0);
        goto label_004e9d78;
      }
      if (bVal1 == 0) break;
      bVal1 = bPtr2[1];
      bVal5 = bVal1 < bPtr4[1];
      if (bVal1 != bPtr4[1]) goto label_004e9d73;
      bPtr2 = bPtr2 + 2;
      bPtr4 = bPtr4 + 2;
    } while (bVal1 != 0);
    iVal3 = 0;
label_004e9d78:
    if (iVal3 == 0) {
      arg2[1] = arg1;
    }
  }
  return;
}
