/*
 * Project I.G.I. (2000) - decompiled function 004D2F80
 *
 * Name      : Bone_Init
 * Module    : anim
 * Signature : uint32_t Bone_Init(uint32_t *arg1, int32_t arg2)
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

uint32_t Bone_Init(uint32_t *arg1, int32_t arg2)
{
  int32_t iVal1;
  uint32_t * uPtr2;

  uPtr2 = arg1;
  for (iVal1 = 0x21; iVal1 != 0; iVal1 = iVal1 + -1) {
    *uPtr2 = 0;
    uPtr2 = uPtr2 + 1;
  }
  arg1[0x1e] = 0;
  arg1[0x1d] = arg2;
  arg1[0x1f] = *(uint32_t *)(arg2 + 0x78);
  *(uint32_t **)(arg2 + 0x78) = arg1;
  return;
}
