/*
 * Project I.G.I. (2000) - decompiled function 004EB360
 *
 * Name      : SoundDefGroup_Create
 * Module    : sound
 * Signature : uint32_t SoundDefGroup_Create(int32_t arg1, int32_t *arg2)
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

uint32_t SoundDefGroup_Create(int32_t arg1, int32_t *arg2)
{
  char cVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  char * cPtr5;
  char * cPtr6;

  *(uint32_t *)(arg1 + 0x48) = 0;
  *(uint32_t *)(arg1 + 0x50) = 0;
  *(uint32_t *)(arg1 + 0x58) = 0;
  *(uint32_t *)(arg1 + 0x4c) = 0;
  *(uint32_t *)(arg1 + 0x54) = 0;
  *(uint32_t *)(arg1 + 0x5c) = 0;
  if (arg2 == (int32_t *)0x0) {
    *(uint8_t *)(arg1 + 0x22) = 0;
    *(uint8_t *)(arg1 + 0x21) = 0;
    *(uint8_t *)(arg1 + 0x20) = 1;
    return;
  }
  iVal2 = *arg2;
  *(char *)(arg1 + 0x20) = (char)arg2[1];
  uVal3 = 0xffffffff;
  cPtr5 = (char *)(iVal2 + 0x22);
  do {
    cPtr6 = cPtr5;
    if (uVal3 == 0) break;
    uVal3 = uVal3 - 1;
    cPtr6 = cPtr5 + 1;
    cVal1 = *cPtr5;
    cPtr5 = cPtr6;
  } while (cVal1 != '\0');
  uVal3 = ~uVal3;
  cPtr5 = cPtr6 + -uVal3;
  cPtr6 = (char *)(arg1 + 0x22);
  for (uVal4 = uVal3 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
    *(uint32_t *)cPtr6 = *(uint32_t *)cPtr5;
    cPtr5 = cPtr5 + 4;
    cPtr6 = cPtr6 + 4;
  }
  for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
    *cPtr6 = *cPtr5;
    cPtr5 = cPtr5 + 1;
    cPtr6 = cPtr6 + 1;
  }
  *(uint8_t *)(arg1 + 0x21) = 0;
  return;
}
