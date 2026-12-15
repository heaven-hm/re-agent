/*
 * Project I.G.I. (2000) - decompiled function 00451380
 *
 * Name      : HumanAI_GetTargetPos
 * Module    : human
 * Signature : uint32_t HumanAI_GetTargetPos(uint32_t * out, int32_t aiState)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanAI_GetTargetPos(uint32_t * out, int32_t aiState)
{
  char crouching;
  uint32_t * position;
  int32_t intValue3;
  uint32_t * uintPtr4;

  position = (uint32_t *)DynCubeObj_GetPosition(**(uint32_t **)(*(int32_t *)(aiState + 0x3aa8) + 0xc))
  ;
  uintPtr4 = out;
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr4 = *position;
    position = position + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  crouching = Human_IsCrouching(**(uint32_t **)(*(int32_t *)(aiState + 0x3aa8) + 0xc));
  if (crouching == '\0') {
    *(double *)(out + 4) = *(double *)(out + 4) + 2048.0;
    return 0;
  }
  *(double *)(out + 4) = *(double *)(out + 4) + 1024.0;
  return 0;
}
