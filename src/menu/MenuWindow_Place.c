/*
 * Project I.G.I. (2000) - decompiled function 00424420
 *
 * Name      : MenuWindow_Place
 * Module    : menu
 * Signature : uint32_t MenuWindow_Place(int32_t arg1, char *arg2)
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

uint32_t MenuWindow_Place(int32_t arg1, char *arg2)
{
  int32_t iVal1;

  iVal1 = *(int32_t *)(arg2 + 0x14);
  if (*arg2 == '\0') {
    if (*(int32_t *)(arg1 + 0x3c) == 1) {
      *(int32_t *)(arg1 + 0x20) =
           (*(int32_t *)(iVal1 + 0x28) - *(int32_t *)(arg1 + 0x28) >> 1) + *(int32_t *)(iVal1 + 0x20);
    }
  }
  else {
    *(uint32_t *)(arg1 + 0x20) = *(uint32_t *)(arg2 + 4);
    *(int32_t *)(arg2 + 4) =
         *(int32_t *)(arg2 + 4) + *(int32_t *)(arg1 + 0x28) + *(int32_t *)(arg2 + 0xc);
  }
  if (arg2[1] != '\0') {
    *(uint32_t *)(arg1 + 0x24) = *(uint32_t *)(arg2 + 8);
    iVal1 = *(int32_t *)(arg1 + 0x2c);
    arg2[2] = '\x01';
    *(int32_t *)(arg2 + 8) = *(int32_t *)(arg2 + 8) + iVal1 + *(int32_t *)(arg2 + 0x10);
    return;
  }
  if (*(int32_t *)(arg1 + 0x40) == 1) {
    *(int32_t *)(arg1 + 0x24) =
         (*(int32_t *)(iVal1 + 0x2c) - *(int32_t *)(arg1 + 0x2c) >> 1) + *(int32_t *)(iVal1 + 0x24);
  }
  arg2[2] = '\x01';
  return;
}
