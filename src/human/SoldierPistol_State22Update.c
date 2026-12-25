/*
 * Project I.G.I. (2000) - decompiled function 00458EB0
 *
 * Name      : SoldierPistol_State22Update
 * Module    : human
 * Signature : void SoldierPistol_State22Update(SoldierSM * soldierStateMachine, Soldier * soldier)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void SoldierPistol_State22Update(SoldierSM * soldierStateMachine, Soldier * soldier)
{
  rt_native_method_enter(0x00458EB0u, "SoldierPistol_State22Update", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(soldierStateMachine)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(soldier)));
  uint8_t * stateMachine = (uint8_t *)igi_ptr((uintptr_t)soldierStateMachine);
  uint8_t * human = (uint8_t *)igi_ptr((uintptr_t)soldier);
  uint32_t flags;
  uint32_t table;
  uint32_t previousState;
  GuestCodePointer handler;
  uint32_t arguments[2] = {
    (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(stateMachine)))),
    (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(human))))
  };

  flags = *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x08)));
  table = *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x04)));
  previousState = *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x10)));
  if ((flags & 4u) == 0u) {
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x0C))) = previousState;
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x10))) = 0x1Du;
    handler = igi_guest_code_pointer(table + 0x74u);
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x14))) = handler;
    (void)igi_call_guest(handler, 2u, arguments);
    return;
  }
  if ((flags & 0x10000u) != 0u) {
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x0C))) = previousState;
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x10))) = 0x1Eu;
    handler = igi_guest_code_pointer(table + 0x78u);
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x14))) = handler;
    (void)igi_call_guest(handler, 2u, arguments);
    return;
  }
  if ((flags & 0x20000u) != 0u) {
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x0C))) = previousState;
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x10))) = 0x21u;
    handler = igi_guest_code_pointer(table + 0x84u);
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x14))) = handler;
    (void)igi_call_guest(handler, 2u, arguments);
    return;
  }
  if (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x1C8)))) != 0.0f) {
    *((uint8_t *)igi_ptr((uintptr_t)(human + 0x4D1))) = 1;
  }
  if (((flags & 1u) != 0u) && ((flags & 0x200u) == 0u)) {
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x0C))) = previousState;
    if ((flags & 0x2000000u) != 0u) {
      *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x10))) = 0x18u;
      handler = igi_guest_code_pointer(table + 0x60u);
      *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x14))) = handler;
      (void)igi_call_guest(handler, 2u, arguments);
      return;
    }
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x10))) = 0x13u;
    handler = igi_guest_code_pointer(table + 0x4Cu);
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x14))) = handler;
    (void)igi_call_guest(handler, 2u, arguments);
  }
  return;
}
