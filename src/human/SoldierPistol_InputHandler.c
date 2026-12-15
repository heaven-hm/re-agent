/*
 * Project I.G.I. (2000) - decompiled function 00459F10
 *
 * Name      : SoldierPistol_InputHandler
 * Module    : human
 * Signature : uint32_t SoldierPistol_InputHandler(int32_t arg1, int32_t arg2)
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

uint32_t SoldierPistol_InputHandler(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  uint32_t * uPtr3;

  if (*(char *)(arg1 + 0x250) == '\0') {
    uPtr2 = (uint32_t *)(arg1 + 0x1b0);
    uPtr3 = (uint32_t *)(arg1 + 0x110);
    for (iVal1 = 0x28; iVal1 != 0; iVal1 = iVal1 + -1) {
      *uPtr3 = *uPtr2;
      uPtr2 = uPtr2 + 1;
      uPtr3 = uPtr3 + 1;
    }
    uPtr2 = *(uint32_t **)(arg2 + 4);
    uPtr3 = (uint32_t *)(arg1 + 0x1b0);
    for (iVal1 = 0x28; iVal1 != 0; iVal1 = iVal1 + -1) {
      *uPtr3 = *uPtr2;
      uPtr2 = uPtr2 + 1;
      uPtr3 = uPtr3 + 1;
    }
  }
  SoldierPistol_Update(arg1);
  return;
}
