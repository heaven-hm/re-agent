/*
 * Project I.G.I. (2000) - decompiled function 0040C270
 *
 * Name      : HumanPlayer_PicklockNoise
 * Module    : human
 * Signature : uint32_t HumanPlayer_PicklockNoise(uint32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_PicklockNoise(uint32_t arg1, int32_t arg2)
{
  uint32_t local_1c;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  uint32_t local_c;
  uint32_t local_8;
  int32_t local_4;

  local_1c = 0xc;
  local_18 = *(uint32_t *)(arg2 + 0xfc);
  local_14 = 0x46;
  local_10 = 0x46a00000;
  local_c = DynCubeObj_GetPosition(arg2);
  local_8 = arg1;
  local_4 = arg2;
  HumanAI_Broadcast(&local_1c);
  return;
}
