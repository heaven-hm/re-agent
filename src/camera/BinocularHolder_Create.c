/*
 * Project I.G.I. (2000) - decompiled function 00471310
 *
 * Name      : BinocularHolder_Create
 * Module    : camera
 * Signature : void BinocularHolder_Create(BinocularHolder * holder)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"
#include "../us_guest_types.h"

void BinocularHolder_Create(BinocularHolder * holder)
{
  rt_native_method_enter(0x00471310u, "BinocularHolder_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((holder))))));
  GuestBinocularHolder *self = (GuestBinocularHolder *)igi_ptr((uintptr_t)(holder));
  uint32_t holderAddress = igi_guest_addr(self);
  self->isActive = 0;
  VarString_Init((VarString *)igi_ptr((uintptr_t)(holderAddress + (uint32_t)offsetof(GuestBinocularHolder, active))));
  self->overlay = 0;
  return;

}
