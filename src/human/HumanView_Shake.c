/*
 * Project I.G.I. (2000) - decompiled function 00465970
 *
 * Name      : HumanView_Shake
 * Module    : human
 * Signature : uint32_t HumanView_Shake(int32_t vector, uint32_t amount, uint32_t angle, int32_t frames)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanView_Shake(int32_t vector, uint32_t amount, uint32_t angle, int32_t frames)
{
  *(uint32_t *)(vector + 0x1b4) = 0x3f800000;
  *(uint32_t *)(vector + 0x1b8) = amount;
  *(uint32_t *)(vector + 0x1bc) = angle;
  *(float *)(vector + 0x1c0) = 1.0 / (float)frames;
  return 0;
}
