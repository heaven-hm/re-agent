/*
 * Project I.G.I. (2000) - decompiled function 00416A90
 *
 * Name      : Game_CollFilterSkip3
 * Module    : core
 * Signature : void Game_CollFilterSkip3(void * arg1, char * ctx)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Game_CollFilterSkip3(void * arg1, char * ctx)
{
  int32_t item = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((arg1)))));
  uint8_t * context = (uint8_t *)igi_ptr((uintptr_t)(ctx));
  if (((item == *((int32_t *)igi_ptr((uintptr_t)((context + 4))))) || (item == *((int32_t *)igi_ptr((uintptr_t)((context + 8)))))) ||
     (item == *((int32_t *)igi_ptr((uintptr_t)((context + 0xc)))))) {
    *context = 0;
    return;
  }
  *context = 1;
  return;

}
