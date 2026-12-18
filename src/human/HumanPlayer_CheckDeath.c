/*
 * Project I.G.I. (2000) - decompiled function 00408420
 *
 * Name      : HumanPlayer_CheckDeath
 * Module    : human
 * Signature : void HumanPlayer_CheckDeath(HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_CheckDeath(HumanPlayer * humanPlayer)
{
  int32_t param = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  char charValue1;

  if (*(float *)(param + 600) <= *(float *)(param + 0x254)) {
    charValue1 = PlayerXPHit();
    if (charValue1 == '\0') {
      *(uint8_t *)(param + 0xcf5) = 1;
      *(uint32_t *)(param + 0x2f4) = *(uint32_t *)(param + 0x2f4) | 0x20000;
    }
  }
  return;

}
