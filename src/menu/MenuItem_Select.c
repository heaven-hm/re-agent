/*
 * Project I.G.I. (2000) - decompiled function 005057C0
 *
 * Name      : MenuItem_Select
 * Module    : menu
 * Signature : uint32_t MenuItem_Select(int32_t arg1, int32_t *arg2)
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

uint32_t MenuItem_Select(int32_t arg1, int32_t *arg2)
{
  uint32_t uVal1;

  if (*arg2 == *(int32_t *)(arg1 + 0x38)) {
    uVal1 = arg2[6];
    if ((uVal1 & 1) != 0) {
      MenuItem_Move(*(uint32_t *)(arg1 + 0x14),0xfffffffd);
      return;
    }
    if ((uVal1 & 2) != 0) {
      MenuItem_Move(*(uint32_t *)(arg1 + 0x14),0xfffffffc);
      return;
    }
    if ((uVal1 & 4) != 0) {
      MenuItem_Move(*(uint32_t *)(arg1 + 0x14),0xffffffff);
      return;
    }
    if ((uVal1 & 8) != 0) {
      MenuItem_Move(*(uint32_t *)(arg1 + 0x14),0xfffffffe);
      return;
    }
    *(uint8_t *)(arg1 + 0x4d) = 1;
  }
  else {
    *(uint8_t *)(arg1 + 0x4e) = 0;
  }
  if (*(CodePointer **)(arg1 + 0x50) != (CodePointer *)0x0) {
    (**(CodePointer **)(arg1 + 0x50))(arg1,arg2);
  }
  return;
}
