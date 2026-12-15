/*
 * Project I.G.I. (2000) - decompiled function 00476D40
 *
 * Name      : Grenade_MakeNoise
 * Module    : weapon
 * Signature : void Grenade_MakeNoise(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Grenade_MakeNoise(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4)
{
  uint32_t localValue_1c;
  uint32_t localValue_18;
  uint32_t localValue_14;
  uint32_t localValue_10;
  int32_t localValue_c;
  int32_t localValue_8;
  uint32_t localValue_4;

  localValue_1c = parameter2;
  localValue_10 = parameter4;
  localValue_14 = parameter3;
  localValue_c = parameter1 + 0x20;
  localValue_18 = 0xffffffff;
  localValue_8 = parameter1;
  localValue_4 = 0;
  AI_EventBroadcast(&localValue_1c);
  return;
}
