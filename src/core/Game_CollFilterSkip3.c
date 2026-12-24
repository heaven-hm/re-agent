/*
 * Project I.G.I. (2000) - decompiled function 00416A90
 *
 * Name      : Game_CollFilterSkip3
 * Module    : core
 * Signature : void Game_CollFilterSkip3(void * item, char * context)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"
#include "../us_guest_types.h"

void Game_CollFilterSkip3(void * item, char * context)
{
  rt_native_method_enter(0x00416A90u, "Game_CollFilterSkip3", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((item))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((context))))));
  GuestSkip3Filter *filter = (GuestSkip3Filter *)igi_ptr((uintptr_t)(context));
  uint32_t itemAddress = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(item))));

  if (itemAddress == filter->excluded[0] ||
      itemAddress == filter->excluded[1] ||
      itemAddress == filter->excluded[2]) {
    filter->visible = 0;
    return;
  }
  filter->visible = 1;
  return;

}
