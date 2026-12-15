/*
 * Project I.G.I. (2000) - decompiled function 00463260
 *
 * Name      : Human_SnapToGround
 * Module    : human
 * Signature : void Human_SnapToGround(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_SnapToGround(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;
  uint32_t localValue_24;
  uint32_t localValue_20;
  uint32_t localValue_1c;
  uint32_t localValue_18 [6];

  unsignedPointer2 = (uint32_t *)(parameter1 + 0x20);
  unsignedPointer3 = localValue_18;
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer3 = *unsignedPointer2;
    unsignedPointer2 = unsignedPointer2 + 1;
    unsignedPointer3 = unsignedPointer3 + 1;
  }
  localValue_24 = 0;
  localValue_20 = 0;
  localValue_1c = 0;
  Human_GroundQuery(parameter1,localValue_18,localValue_18,&localValue_24,parameter1 + 0x2f4,0x4a7a0000);
  Human_SetPosition(parameter1,localValue_18);
  return;
}
