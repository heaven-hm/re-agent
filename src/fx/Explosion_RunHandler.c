/*
 * Project I.G.I. (2000) - decompiled function 00480F40
 *
 * Name      : Explosion_RunHandler
 * Module    : fx
 * Signature : uint32_t Explosion_RunHandler(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t Explosion_RunHandler(int32_t arg1)
{
  int32_t iVal1;
  uint32_t uVal2;

  if (*(int32_t *)(arg1 + 0x40) != 0) {
    *(int32_t *)(arg1 + 0x40) = *(int32_t *)(arg1 + 0x40) + -1;
  }
  if ((*(int32_t *)(arg1 + 0x40) == 0) && (*(int32_t *)(arg1 + 0x38) != 0)) {
    Explosion_Burst(arg1);
    iVal1 = *(int32_t *)(arg1 + 0x38) + -1;
    *(int32_t *)(arg1 + 0x38) = iVal1;
    if (iVal1 == 0) {
      QTask_FindType(arg1);
      return;
    }
    uVal2 = Game_GetRandom(*(uint32_t *)(arg1 + 0x3c));
    uVal2 = Random_Int(uVal2);
    *(uint32_t *)(arg1 + 0x40) = uVal2;
  }
  return;
}
