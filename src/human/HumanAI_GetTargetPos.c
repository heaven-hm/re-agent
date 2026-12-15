/*
 * Project I.G.I. (2000) - decompiled function 00451380
 *
 * Name      : HumanAI_GetTargetPos
 * Module    : human
 * Signature : void HumanAI_GetTargetPos(uint32_t *parameter1,int32_t parameter2)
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

void HumanAI_GetTargetPos(uint32_t *parameter1,int32_t parameter2)
{
  char characterValue1;
  uint32_t *unsignedPointer2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;

  unsignedPointer2 = (uint32_t *)DynCubeObj_GetPosition(**(uint32_t **)(*(int32_t *)(parameter2 + 0x3aa8) + 0xc))
  ;
  unsignedPointer4 = parameter1;
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer4 = *unsignedPointer2;
    unsignedPointer2 = unsignedPointer2 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  characterValue1 = Human_IsCrouching(**(uint32_t **)(*(int32_t *)(parameter2 + 0x3aa8) + 0xc));
  if (characterValue1 == '\0') {
    *(double *)(parameter1 + 4) = *(double *)(parameter1 + 4) + 2048.0;
    return;
  }
  *(double *)(parameter1 + 4) = *(double *)(parameter1 + 4) + 1024.0;
  return;
}
