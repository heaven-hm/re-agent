/*
 * Project I.G.I. (2000) - decompiled function 004DA2C0
 *
 * Name      : HazeLayer_Leave
 * Module    : fx
 * Signature : void HazeLayer_Leave(HazeLayer * layer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"
#include "../us_guest_types.h"

void HazeLayer_Leave(HazeLayer * layer)
{
  rt_native_method_enter(0x004DA2C0u, "HazeLayer_Leave", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((layer))))));
  GuestHazeLayer *self = (GuestHazeLayer *)igi_ptr((uintptr_t)(layer));
  if (self->visible == 0) {
    globalData_00a5e2fc = globalData_00a5e2fc + -1;
  }
  return;

}
