/*
 * Project I.G.I. (2000) - decompiled function 0040C270
 *
 * Name      : HumanPlayer_PicklockNoise
 * Module    : human
 * Signature : void HumanPlayer_PicklockNoise(uint32_t parameter1,int32_t parameter2)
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

void HumanPlayer_PicklockNoise(uint32_t parameter1,int32_t parameter2)
{
  uint32_t localValue_1c;
  uint32_t localValue_18;
  uint32_t localValue_14;
  uint32_t localValue_10;
  uint32_t localValue_c;
  uint32_t localValue_8;
  int32_t localValue_4;

  localValue_1c = 0xc;
  localValue_18 = *(uint32_t *)(parameter2 + 0xfc);
  localValue_14 = 0x46;
  localValue_10 = 0x46a00000;
  localValue_c = DynCubeObj_GetPosition(parameter2);
  localValue_8 = parameter1;
  localValue_4 = parameter2;
  AI_EventBroadcast(&localValue_1c);
  return;
}
