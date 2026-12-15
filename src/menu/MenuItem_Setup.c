/*
 * Project I.G.I. (2000) - decompiled function 00505C10
 *
 * Name      : MenuItem_Setup
 * Module    : menu
 * Signature : uint32_t MenuItem_Setup(int32_t item, uint32_t itemId, uint32_t link0, uint32_t link1, uint32_t link2, uint32_t link3, uint32_t disabled, uint32_t onEvent)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuItem_Setup(int32_t item, uint32_t itemId, uint32_t link0, uint32_t link1, uint32_t link2, uint32_t link3, uint32_t disabled, uint32_t onEvent)
{
  *(uint32_t *)(item + 0x38) = itemId;
  *(uint32_t *)(item + 0x40) = link1;
  *(uint32_t *)(item + 0x3c) = link0;
  *(uint32_t *)(item + 0x48) = link3;
  *(uint32_t *)(item + 0x44) = link2;
  *(uint8_t *)(item + 0x4e) = 0;
  *(uint8_t *)(item + 0x4d) = 0;
  *(uint8_t *)(item + 0x4c) = disabled;
  *(uint32_t *)(item + 0x50) = onEvent;
  return 0;
}
