/*
 * Project I.G.I. (2000) - decompiled function 005057C0
 *
 * Name      : MenuItem_Select
 * Module    : menu
 * Signature : uint32_t MenuItem_Select(int32_t item, int32_t * eventId)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuItem_Select(int32_t item, int32_t * eventId)
{
  uint32_t uintValue1;

  if (*eventId == *(int32_t *)(item + 0x38)) {
    uintValue1 = eventId[6];
    if ((uintValue1 & 1) != 0) {
      MenuItem_Move(*(uint32_t *)(item + 0x14),0xfffffffd);
      return 0;
    }
    if ((uintValue1 & 2) != 0) {
      MenuItem_Move(*(uint32_t *)(item + 0x14),0xfffffffc);
      return 0;
    }
    if ((uintValue1 & 4) != 0) {
      MenuItem_Move(*(uint32_t *)(item + 0x14),0xffffffff);
      return 0;
    }
    if ((uintValue1 & 8) != 0) {
      MenuItem_Move(*(uint32_t *)(item + 0x14),0xfffffffe);
      return 0;
    }
    *(uint8_t *)(item + 0x4d) = 1;
  }
  else {
    *(uint8_t *)(item + 0x4e) = 0;
  }
  if (*(CodePointer **)(item + 0x50) != (CodePointer *)0x0) {
    (**(CodePointer **)(item + 0x50))(item,eventId);
  }
  return 0;
}
