/*
 * Project I.G.I. (2000) - decompiled function 00459F10
 *
 * Name      : SoldierPistol_InputHandler
 * Module    : human
 * Signature : void SoldierPistol_InputHandler(int32_t parameter1,int32_t parameter2)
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

void SoldierPistol_InputHandler(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;

  if (*(char *)(parameter1 + 0x250) == '\0') {
    unsignedPointer2 = (uint32_t *)(parameter1 + 0x1b0);
    unsignedPointer3 = (uint32_t *)(parameter1 + 0x110);
    for (integerValue1 = 0x28; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
      *unsignedPointer3 = *unsignedPointer2;
      unsignedPointer2 = unsignedPointer2 + 1;
      unsignedPointer3 = unsignedPointer3 + 1;
    }
    unsignedPointer2 = *(uint32_t **)(parameter2 + 4);
    unsignedPointer3 = (uint32_t *)(parameter1 + 0x1b0);
    for (integerValue1 = 0x28; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
      *unsignedPointer3 = *unsignedPointer2;
      unsignedPointer2 = unsignedPointer2 + 1;
      unsignedPointer3 = unsignedPointer3 + 1;
    }
  }
  SoldierPistol_Update(parameter1);
  return;
}
