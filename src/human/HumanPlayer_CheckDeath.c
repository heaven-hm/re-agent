/*
 * Project I.G.I. (2000) - decompiled function 00408420
 *
 * Name      : HumanPlayer_CheckDeath
 * Module    : human
 * Signature : void HumanPlayer_CheckDeath(int32_t parameter1)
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

void HumanPlayer_CheckDeath(int32_t parameter1)
{
  char characterValue1;

  if (*(float *)(parameter1 + 600) <= *(float *)(parameter1 + 0x254)) {
    characterValue1 = Human_HitDamage();
    if (characterValue1 == '\0') {
      *(uint8_t *)(parameter1 + 0xcf5) = 1;
      *(uint32_t *)(parameter1 + 0x2f4) = *(uint32_t *)(parameter1 + 0x2f4) | 0x20000;
    }
  }
  return;
}
