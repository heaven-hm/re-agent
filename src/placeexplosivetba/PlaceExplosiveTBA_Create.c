/*
 * Project I.G.I. (2000) - decompiled function 004389A0
 *
 * Name      : PlaceExplosiveTBA_Create
 * Module    : placeexplosivetba
 * Signature : void PlaceExplosiveTBA_Create(PlaceExplosive * placeExplosive, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "placeexplosivetba.h"

void PlaceExplosiveTBA_Create(PlaceExplosive * placeExplosive, void * dataPtr)
{
  rt_native_method_enter(0x004389A0u, "PlaceExplosiveTBA_Create", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((placeExplosive))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr))))));
  uint32_t task = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((placeExplosive)))));
  uint32_t argument = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  uint32_t type = (uint32_t)GenericTBA_GetType();
  GuestCodePointer handler = igi_guest_code_pointer(0x00A96AE0u + (type & 0xFFFFu) * 4u);
  uint32_t arguments[2] = { task, argument };
  (void)igi_call_guest(handler, 2u, arguments);
  *(uint32_t *)igi_ptr((uintptr_t)(task + 0x2A8u)) = 0x3F400000u;
  *(uint32_t *)igi_ptr((uintptr_t)(task + 0x2ACu)) = 0xFFFFFFFFu;
  return;
}
