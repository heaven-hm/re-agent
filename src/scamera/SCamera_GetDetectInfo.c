/*
 * Project I.G.I. (2000) - decompiled function 00442A30
 *
 * Name      : SCamera_GetDetectInfo
 * Module    : scamera
 * Signature : void SCamera_GetDetectInfo(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scamera.h"

void SCamera_GetDetectInfo(int32_t parameter1,uint32_t *parameter2)
{
  char characterValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  uint32_t *unsignedPointer5;

  unsignedValue2 = SCamera_GetDetectMask();
  *parameter2 = unsignedValue2;
  parameter2[8] = 1;
  characterValue1 = *(char *)(parameter1 + 0x170);
  *(uint8_t *)((int32_t)parameter2 + 0x25) = 1;
  *(bool *)(parameter2 + 9) = characterValue1 == '\0';
  unsignedPointer4 = (uint32_t *)(parameter1 + 0x20);
  unsignedPointer5 = parameter2 + 2;
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer5 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  return;
}
