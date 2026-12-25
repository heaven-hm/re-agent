/*
 * Project I.G.I. (2000) - decompiled function 004ECF50
 *
 * Name      : Body_AddForce
 * Module    : human
 * Signature : void Body_AddForce(Body * body, BodyForce * bodyForce)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Body_AddForce(Body * body, BodyForce * bodyForce)
{
  rt_native_method_enter(0x004ECF50u, "Body_AddForce", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(body)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(bodyForce)));
  uint32_t body_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((body)))));
  uint32_t force_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((bodyForce)))));
  uint32_t force_slot = *(uint32_t *)igi_ptr((uintptr_t)(body_address + 0x54))
      + *(uint32_t *)igi_ptr((uintptr_t)(body_address + 0x5c)) * 0x18;
  int32_t word_index;

  for (word_index = 0; word_index < 6; word_index = word_index + 1) {
    *(uint32_t *)igi_ptr((uintptr_t)(force_slot + word_index * 4)) =
        *(uint32_t *)igi_ptr((uintptr_t)(force_address + word_index * 4));
  }
  *(uint32_t *)igi_ptr((uintptr_t)(body_address + 0x5c)) =
      *(uint32_t *)igi_ptr((uintptr_t)(body_address + 0x5c)) + 1;
  return;
}
