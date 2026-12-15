/*
 * Project I.G.I. (2000) - decompiled function 004898D0
 *
 * Name      : AIDetector_UpdateSlot
 * Module    : ai
 * Signature : void AIDetector_UpdateSlot(int32_t parameter1,int32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIDetector_UpdateSlot(int32_t parameter1,int32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5)
{
  char characterValue1;
  uint8_t unsignedValue2;
  long double floatValue3;

  if (*(int32_t *)(parameter2 + 0x10) == 0) {
    characterValue1 = AIView_Contains(parameter4,parameter3);
    if (characterValue1 == '\0') {
      *(uint8_t *)(parameter2 + 0x28) = 0;
      *(uint8_t *)(parameter2 + 0x29) = 0;
    }
    else {
      *(uint8_t *)(parameter2 + 0x28) = 1;
    }
    *(int32_t *)(parameter2 + 0x10) = *(int32_t *)(parameter1 + 4) + 1;
  }
  if (*(char *)(parameter2 + 0x28) != '\0') {
    if (*(int32_t *)(parameter2 + 0x14) == 0) {
      unsignedValue2 = AIDetection_IsVisible(parameter5,parameter4,**(uint32_t **)(parameter2 + 8),parameter3);
      *(uint8_t *)(parameter2 + 0x29) = unsignedValue2;
      *(int32_t *)(parameter2 + 0x14) = *(int32_t *)(parameter1 + 8) + 1;
    }
    *(int32_t *)(parameter2 + 0x14) = *(int32_t *)(parameter2 + 0x14) + -1;
  }
  *(int32_t *)(parameter2 + 0x10) = *(int32_t *)(parameter2 + 0x10) + -1;
  floatValue3 = (long double)Vec3d_Distance(parameter4,parameter3);
  *(double *)(parameter2 + 0x20) = (double)floatValue3;
  return;
}
