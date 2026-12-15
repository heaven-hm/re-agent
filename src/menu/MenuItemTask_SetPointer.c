/*
 * Project I.G.I. (2000) - decompiled function 005053B0
 *
 * Name      : MenuItemTask_SetPointer
 * Module    : menu
 * Signature : void MenuItemTask_SetPointer(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuItemTask_SetPointer(int32_t parameter1,uint32_t *parameter2)
{
  *(uint32_t *)(parameter1 + 0x38) = *(uint32_t *)(parameter1 + 0x2c);
  *(uint32_t *)(parameter1 + 0x3c) = *(uint32_t *)(parameter1 + 0x30);
  *(uint32_t *)(parameter1 + 0x40) = *(uint32_t *)(parameter1 + 0x34);
  *(uint32_t *)(parameter1 + 0x2c) = *parameter2;
  *(uint32_t *)(parameter1 + 0x30) = parameter2[1];
  *(uint32_t *)(parameter1 + 0x34) = parameter2[2];
  return;
}
