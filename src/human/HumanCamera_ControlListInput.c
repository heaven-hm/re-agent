/*
 * Project I.G.I. (2000) - decompiled function 004828D0
 *
 * Name      : HumanCamera_ControlListInput
 * Module    : human
 * Signature : uint32_t HumanCamera_ControlListInput(int32_t arg1)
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

uint32_t HumanCamera_ControlListInput(int32_t arg1)
{
  int32_t iVal1;

  iVal1 = Game_CheatKeyPressed(0x10);
  if (iVal1 != 0) {
    HumanCamera_NextHuman(arg1);
    return;
  }
  iVal1 = Game_CheatKeyPressed(0x1e);
  if (iVal1 != 0) {
    *(uint32_t *)(arg1 + 0x68) = *(uint32_t *)(arg1 + 0x120);
    *(uint32_t *)(arg1 + 0x118) = *(uint32_t *)(arg1 + 0x11c);
    return;
  }
  iVal1 = Game_CheatKeyPressed(0x12);
  if (iVal1 != 0) {
    HumanCamera_PrevHuman(arg1);
  }
  return;
}
