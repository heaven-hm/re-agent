/*
 * Project I.G.I. (2000) - decompiled function 005057C0
 *
 * Name      : MenuItem_Select
 * Module    : menu
 * Signature : void MenuItem_Select(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuItem_Select(int32_t parameter1,int32_t *parameter2)
{
  uint32_t unsignedValue1;

  if (*parameter2 == *(int32_t *)(parameter1 + 0x38)) {
    unsignedValue1 = parameter2[6];
    if ((unsignedValue1 & 1) != 0) {
      Physics_MenuitemMoveCalledWi(*(uint32_t *)(parameter1 + 0x14),0xfffffffd);
      return;
    }
    if ((unsignedValue1 & 2) != 0) {
      Physics_MenuitemMoveCalledWi(*(uint32_t *)(parameter1 + 0x14),0xfffffffc);
      return;
    }
    if ((unsignedValue1 & 4) != 0) {
      Physics_MenuitemMoveCalledWi(*(uint32_t *)(parameter1 + 0x14),0xffffffff);
      return;
    }
    if ((unsignedValue1 & 8) != 0) {
      Physics_MenuitemMoveCalledWi(*(uint32_t *)(parameter1 + 0x14),0xfffffffe);
      return;
    }
    *(uint8_t *)(parameter1 + 0x4d) = 1;
  }
  else {
    *(uint8_t *)(parameter1 + 0x4e) = 0;
  }
  if (*(CodePointer **)(parameter1 + 0x50) != (CodePointer *)0x0) {
    (**(CodePointer **)(parameter1 + 0x50))(parameter1,parameter2);
  }
  return;
}
