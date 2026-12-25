/*
 * Project I.G.I. (2000) - decompiled function 00426000
 *
 * Name      : CarAI_UpdateChase
 * Module    : vehicle
 * Signature : int CarAI_UpdateChase(CarAI * carAI)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

int CarAI_UpdateChase(CarAI * carAI)
{
  rt_native_method_enter(0x00426000u, "CarAI_UpdateChase", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(carAI)));
  uint32_t ai_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((carAI)))));
  uint32_t context_address = *((uint32_t *)igi_ptr((uintptr_t)(ai_address + 0x4cu)));
  if (*((uint8_t *)igi_ptr((uintptr_t)(context_address + 0x91du))) == 0u) {
    *((uint32_t *)igi_ptr((uintptr_t)(ai_address + 0x74u))) = 0u;
    *((uint32_t *)igi_ptr((uintptr_t)(ai_address + 0x78u))) = 0u;
    return 0;
  }
  uint32_t target = *((uint32_t *)igi_ptr((uintptr_t)(ai_address + 0x74u)));
  if (target != 0u && Human_IsDead((int32_t)target) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)(ai_address + 0x74u))) = 0u;
    *((uint32_t *)igi_ptr((uintptr_t)(ai_address + 0x78u))) = 0u;
    return 0;
  }
  uint32_t forced_target = *((uint32_t *)igi_ptr((uintptr_t)(context_address + 0x2ed0u)));
  if (forced_target != 0u) {
    *((uint32_t *)igi_ptr((uintptr_t)(ai_address + 0x78u))) = 600u;
    *((uint32_t *)igi_ptr((uintptr_t)(ai_address + 0x74u))) = forced_target;
    return 1;
  }
  uint32_t node_address = *((uint32_t *)igi_ptr((uintptr_t)(context_address + 0xaa8u)));
  uint32_t candidate = *((uint32_t *)igi_ptr((uintptr_t)(node_address)));
  while (candidate != 0u) {
    uint32_t candidate_data =
        *((uint32_t *)igi_ptr((uintptr_t)(node_address + 8u)));
    if (*((uint8_t *)igi_ptr((uintptr_t)(node_address + 0x29u))) != 0u &&
        *((uint32_t *)igi_ptr((uintptr_t)(candidate_data))) != 0u) {
      *((uint32_t *)igi_ptr((uintptr_t)(ai_address + 0x78u))) = 600u;
      *((uint32_t *)igi_ptr((uintptr_t)(ai_address + 0x74u))) =
          *((uint32_t *)igi_ptr((uintptr_t)(candidate_data)));
      return 1;
    }
    node_address = candidate;
    candidate = *((uint32_t *)igi_ptr((uintptr_t)(node_address)));
  }
  uint32_t timer = *((uint32_t *)igi_ptr((uintptr_t)(ai_address + 0x78u)));
  if (timer == 0u) {
    *((uint32_t *)igi_ptr((uintptr_t)(ai_address + 0x74u))) = 0u;
    return 0;
  }
  *((uint32_t *)igi_ptr((uintptr_t)(ai_address + 0x78u))) = timer - 1u;
  return 1;
}
