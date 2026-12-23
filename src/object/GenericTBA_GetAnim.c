/*
 * Project I.G.I. (2000) - decompiled function 004485D0
 *
 * Name      : GenericTBA_GetAnim
 * Module    : object
 * Signature : uint16_t GenericTBA_GetAnim(int32_t taskAddress)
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

uint16_t GenericTBA_GetAnim(int32_t taskAddress)
{
  rt_native_method_enter(0x004485D0u, "GenericTBA_GetAnim", 1u, (uint64_t)(uint32_t)(taskAddress));
  const GuestGenericTBA *self = (const GuestGenericTBA *)igi_ptr((uintptr_t)(taskAddress));

  return (uint16_t)self->anim;
}
