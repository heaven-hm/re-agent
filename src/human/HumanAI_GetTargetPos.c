/*
 * Project I.G.I. (2000) - decompiled function 00451380
 *
 * Name      : HumanAI_GetTargetPos
 * Module    : human
 * Signature : uint32_t HumanAI_GetTargetPos(uint32_t *arg1, int32_t arg2)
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

uint32_t HumanAI_GetTargetPos(uint32_t *arg1, int32_t arg2)
{
  char cVal1;
  uint32_t * uPtr2;
  int32_t iVal3;
  uint32_t * uPtr4;

  uPtr2 = (uint32_t *)DynCubeObj_GetPosition(**(uint32_t **)(*(int32_t *)(arg2 + 0x3aa8) + 0xc))
  ;
  uPtr4 = arg1;
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr4 = *uPtr2;
    uPtr2 = uPtr2 + 1;
    uPtr4 = uPtr4 + 1;
  }
  cVal1 = Human_IsCrouching(**(uint32_t **)(*(int32_t *)(arg2 + 0x3aa8) + 0xc));
  if (cVal1 == '\0') {
    *(double *)(arg1 + 4) = *(double *)(arg1 + 4) + 2048.0;
    return;
  }
  *(double *)(arg1 + 4) = *(double *)(arg1 + 4) + 1024.0;
  return;
}
