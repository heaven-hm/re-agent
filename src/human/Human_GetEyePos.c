/*
 * Project I.G.I. (2000) - decompiled function 00465820
 *
 * Name      : Human_GetEyePos
 * Module    : human
 * Signature : void Human_GetEyePos(uint32_t *parameter1,int32_t parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_GetEyePos(uint32_t *parameter1,int32_t parameter2)
{
  char characterValue1;

  parameter1[4] = 0xe147ae14;
  parameter1[5] = 0x40a6147a;
  characterValue1 = Human_IsCrouching(parameter2);
  if (characterValue1 != '\0') {
    parameter1[4] = 0x66666666;
    parameter1[5] = 0x40966666;
  }
  *parameter1 = *(uint32_t *)(parameter2 + 0x20);
  parameter1[1] = *(uint32_t *)(parameter2 + 0x24);
  parameter1[2] = *(uint32_t *)(parameter2 + 0x28);
  parameter1[3] = *(uint32_t *)(parameter2 + 0x2c);
  *(double *)(parameter1 + 4) = *(double *)(parameter2 + 0x30) + *(double *)(parameter1 + 4);
  return;
}
