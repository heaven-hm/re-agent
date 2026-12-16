/*
 * Project I.G.I. (2000) - decompiled function 0046A080
 *
 * Name      : ComputerMap_SetNoise
 * Module    : menu
 * Signature : void ComputerMap_SetNoise(ComputerMap * arg1, float arg2, int arg3)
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

void ComputerMap_SetNoise(ComputerMap * arg1, float arg2, int arg3)
{
  int32_t map = (int32_t)igi_guest_addr((const void *)(arg1));
  uint32_t level = (uint32_t)(arg2);
  uint32_t time = (uint32_t)(arg3);
  *((uint32_t *)igi_ptr((uintptr_t)((map + 0x7c)))) = time;
  *((uint32_t *)igi_ptr((uintptr_t)((map + 0x78)))) = level;
  return;

}
