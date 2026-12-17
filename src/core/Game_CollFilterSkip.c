/*
 * Project I.G.I. (2000) - decompiled function 00416AB0
 *
 * Name      : Game_CollFilterSkip
 * Module    : core
 * Signature : void Game_CollFilterSkip(void * arg1, char * ctx)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Game_CollFilterSkip(void * arg1, char * ctx)
{
  rt_native_method_enter(0x00416AB0u, "Game_CollFilterSkip", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg1)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(ctx)));
  int32_t item = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((arg1)))));
  int32_t context = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((ctx)))));
  *((bool *)igi_ptr((uintptr_t)(context))) = item != *((int32_t *)igi_ptr((uintptr_t)((context + 4))));
  return;

}
