/*
 * Project I.G.I. (2000) - decompiled function 004D5790
 *
 * Name      : BoneObj_SetOrientation
 * Module    : anim
 * Signature : void BoneObj_SetOrientation (uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t *parameter4)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_SetOrientation (uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t *parameter4)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;

  *parameter1 = parameter2;
  parameter1[1] = parameter3;
  unsignedPointer2 = parameter1 + 2;
  for (integerValue1 = 5; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer2 = *parameter4;
    parameter4 = parameter4 + 1;
    unsignedPointer2 = unsignedPointer2 + 1;
  }
  return;
}
