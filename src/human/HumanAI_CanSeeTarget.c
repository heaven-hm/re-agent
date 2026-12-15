/*
 * Project I.G.I. (2000) - decompiled function 00451350
 *
 * Name      : HumanAI_CanSeeTarget
 * Module    : human
 * Signature : uint32_t HumanAI_CanSeeTarget(int32_t parameter1)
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

uint32_t HumanAI_CanSeeTarget(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;

  integerValue1 = **(int32_t **)(*(int32_t *)(parameter1 + 0x3aa8) + 0xc);
  if (integerValue1 == 0) {
    return 0;
  }
  unsignedValue2 = AIDetection_FindSeen(parameter1 + 0x15f8,integerValue1);
  return unsignedValue2;
}
