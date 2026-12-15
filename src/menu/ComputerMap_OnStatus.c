/*
 * Project I.G.I. (2000) - decompiled function 00469660
 *
 * Name      : ComputerMap_OnStatus
 * Module    : menu
 * Signature : uint32_t ComputerMap_OnStatus(int32_t map, int32_t state)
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

uint32_t ComputerMap_OnStatus(int32_t map, int32_t state)
{
  if (state == 0) {
    ComputerObject_SetFlags(*((uint32_t *)igi_ptr((uintptr_t)((map + 0xa0)))),4);
  }
  else if (state != 1) {
    if (state == 2) {
      ComputerObject_SetFlags(*((uint32_t *)igi_ptr((uintptr_t)((map + 0xa0)))),0x1f);
      return 0;
    }
    return 0;
  }
  ComputerObject_SetFlags(*((uint32_t *)igi_ptr((uintptr_t)((map + 0xa0)))),0x15);
  return 0;
}
