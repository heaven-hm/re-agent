/*
 * Project I.G.I. (2000) - decompiled function 00442020
 *
 * Name      : SCameraLens_GetTargetPos
 * Module    : scameralens
 * Signature : void SCameraLens_GetTargetPos(uint32_t *parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameralens.h"

void SCameraLens_GetTargetPos(uint32_t *parameter1,int32_t parameter2)
{
  char characterValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;

  unsignedValue2 = Human_GetType();
  characterValue1 = TaskType_IsDerivedFrom(*(uint16_t *)(parameter2 + 0x1c),unsignedValue2);
  if (characterValue1 != '\0') {
    Human_GetEyePos(parameter1,parameter2);
    return;
  }
  if (*(int16_t *)(parameter2 + 0x1c) == globalData_0057c180) {
    unsignedPointer4 = (uint32_t *)(parameter2 + 0xf0);
    for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
      *parameter1 = *unsignedPointer4;
      unsignedPointer4 = unsignedPointer4 + 1;
      parameter1 = parameter1 + 1;
    }
  }
  return;
}
