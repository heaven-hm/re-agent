/*
 * Project I.G.I. (2000) - decompiled function 00450D80
 *
 * Name      : HumanAI_SendSimple
 * Module    : human
 * Signature : uint32_t HumanAI_SendSimple(uint32_t arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanAI_SendSimple(uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
  uint32_t local_1c [2];
  uint32_t local_14;
  uint32_t local_c;
  uint32_t local_8;
  uint32_t local_4;

  local_1c[0] = arg2;
  local_4 = 0;
  local_8 = 0;
  local_c = 0;
  local_14 = arg3;
  HumanAI_Send(arg1,local_1c);
  return;
}
