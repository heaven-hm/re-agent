/*
 * Project I.G.I. (2000) - decompiled function 00459680
 *
 * Name      : SoldierPistol_DieUpdate
 * Module    : human
 * Signature : void SoldierPistol_DieUpdate(SoldierSM * soldierStateMachine, Soldier * soldier)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void SoldierPistol_DieUpdate(SoldierSM * soldierStateMachine, Soldier * soldier)
{
  rt_native_method_enter(0x00459680u, "SoldierPistol_DieUpdate", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(soldierStateMachine)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(soldier)));
  uint8_t * stateMachine = (uint8_t *)igi_ptr((uintptr_t)soldierStateMachine);
  uint8_t * human = (uint8_t *)igi_ptr((uintptr_t)soldier);
  union { __typeof__(1.0) value; uint64_t bits; } position, delta;

  position.bits = *((uint64_t *)igi_ptr((uintptr_t)(human + 0x20)));
  delta.bits = *((uint64_t *)igi_ptr((uintptr_t)(human + 0xd38)));
  position.value = position.value + delta.value;
  *((uint64_t *)igi_ptr((uintptr_t)(human + 0x20))) = position.bits;
  position.bits = *((uint64_t *)igi_ptr((uintptr_t)(human + 0x28)));
  delta.bits = *((uint64_t *)igi_ptr((uintptr_t)(human + 0xd40)));
  position.value = position.value + delta.value;
  *((uint64_t *)igi_ptr((uintptr_t)(human + 0x28))) = position.bits;
  position.bits = *((uint64_t *)igi_ptr((uintptr_t)(human + 0x30)));
  delta.bits = *((uint64_t *)igi_ptr((uintptr_t)(human + 0xd48)));
  position.value = position.value + delta.value;
  *((uint64_t *)igi_ptr((uintptr_t)(human + 0x30))) = position.bits;
  if ((*((uint8_t *)igi_ptr((uintptr_t)(stateMachine + 0x08))) & 1u) != 0u) {
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x14))) = 0x0045c740u;
  }
  return;
}
