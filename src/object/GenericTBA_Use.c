/*
 * Project I.G.I. (2000) - decompiled function 004484F0
 *
 * Name      : GenericTBA_Use
 * Module    : object
 * Signature : void GenericTBA_Use(GenericTBA * tba)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"
#include "../us_guest_types.h"

void GenericTBA_Use(GenericTBA * tba)
{
  rt_native_method_enter(0x004484F0u, "GenericTBA_Use", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((tba))))));
  GuestGenericTBA *self = (GuestGenericTBA *)igi_ptr((uintptr_t)(tba));
  GuestLevelFlow *levelFlow = (GuestLevelFlow *)igi_ptr((uintptr_t)(globalData_00bc2360));
  self->inUse = 1;
  self->useTick = levelFlow->nTick;
  return;

}
