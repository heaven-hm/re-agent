/*
 * Project I.G.I. (2000) - decompiled function 004F4560
 *
 * Name      : Vehicle_CountInCriteria
 * Module    : vehicle
 * Signature : void Vehicle_CountInCriteria(CountMsg * msg)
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

void Vehicle_CountInCriteria(CountMsg * msg)
{
  rt_native_method_enter(0x004F4560u, "Vehicle_CountInCriteria", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(msg)));
  uint32_t message = igi_guest_addr((const void *)igi_ptr((uintptr_t)(msg)));
  uint32_t candidates = globalData_00a76c40;
  if (candidates == 0) {
    return;
  }
  int32_t remaining = *(int32_t *)igi_ptr((uintptr_t)(candidates));
  if (remaining <= 0) {
    return;
  }
  uint32_t entry_offset = 8u;
  while (remaining != 0) {
    /* Retail reloads the candidate list every iteration because the callee may move it. */
    candidates = globalData_00a76c40;
    uint32_t area_address = *(uint32_t *)igi_ptr((uintptr_t)(candidates + entry_offset)) + 0x20u;
    uint32_t position = *(uint32_t *)igi_ptr((uintptr_t)(message));
    if (AreaActivate_Contains(((AreaActivate *)igi_ptr((uintptr_t)((position)))), ((Vec3d *)igi_ptr((uintptr_t)((area_address))))) != 0) {
      *(uint32_t *)igi_ptr((uintptr_t)(message + 4u)) = *(uint32_t *)igi_ptr((uintptr_t)(message + 4u)) + 1u;
    }
    entry_offset += 4u;
    remaining -= 1;
  }
}
