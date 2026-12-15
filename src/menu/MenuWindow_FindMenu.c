/*
 * Project I.G.I. (2000) - decompiled function 00424220
 *
 * Name      : MenuWindow_FindMenu
 * Module    : menu
 * Signature : uint32_t MenuWindow_FindMenu(int32_t arg1, int32_t arg2)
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

uint32_t MenuWindow_FindMenu(int32_t arg1, int32_t arg2)
{
  int16_t sVal1;

  sVal1 = MenuManager_GetType();
  if (*(int16_t *)(arg2 + 0x1c) != sVal1) {
    do {
      arg2 = *(int32_t *)(arg2 + 0x14);
      if (arg2 == 0) {
        *(uint32_t *)(arg1 + 0x44) = 0;
        return;
      }
      sVal1 = MenuManager_GetType();
    } while (*(int16_t *)(arg2 + 0x1c) != sVal1);
  }
  *(int32_t *)(arg1 + 0x44) = arg2;
  return;
}
