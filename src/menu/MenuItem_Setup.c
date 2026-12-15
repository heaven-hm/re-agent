/*
 * Project I.G.I. (2000) - decompiled function 00505C10
 *
 * Name      : MenuItem_Setup
 * Module    : menu
 * Signature : void MenuItem_Setup(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint8_t parameter7,uint32_t parameter8)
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

void MenuItem_Setup(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint8_t parameter7,uint32_t parameter8)
{
  *(uint32_t *)(parameter1 + 0x38) = parameter2;
  *(uint32_t *)(parameter1 + 0x40) = parameter4;
  *(uint32_t *)(parameter1 + 0x3c) = parameter3;
  *(uint32_t *)(parameter1 + 0x48) = parameter6;
  *(uint32_t *)(parameter1 + 0x44) = parameter5;
  *(uint8_t *)(parameter1 + 0x4e) = 0;
  *(uint8_t *)(parameter1 + 0x4d) = 0;
  *(uint8_t *)(parameter1 + 0x4c) = parameter7;
  *(uint32_t *)(parameter1 + 0x50) = parameter8;
  return;
}
