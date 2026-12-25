/*
 * Project I.G.I. (2000) - decompiled function 0045C0C0
 *
 * Name      : Soldier_FireRun
 * Module    : human
 * Signature : void Soldier_FireRun(HumanSM * humanStateMachine, Human * human2)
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

void Soldier_FireRun(HumanSM * humanStateMachine, Human * human2)
{
  rt_native_method_enter(0x0045C0C0u, "Soldier_FireRun", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanStateMachine)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(human2)));
  uint8_t * stateMachine = (uint8_t *)igi_ptr((uintptr_t)humanStateMachine);
  uint8_t * human = (uint8_t *)igi_ptr((uintptr_t)human2);
  uint32_t flags;
  uint32_t table;
  GuestCodePointer handler;
  uint32_t arguments[2] = {
    (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(stateMachine)))),
    (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(human))))
  };
  uint32_t previousState;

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
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x10))) = 0x1Fu;
    handler = igi_guest_code_pointer(table + 0x7Cu);
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x14))) = handler;
    (void)igi_call_guest(handler, 2u, arguments);
    return;
  }
  if ((flags & 0x20000u) != 0u) {
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x0C))) = previousState;
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x10))) = 0x22u;
    handler = igi_guest_code_pointer(table + 0x88u);
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x14))) = handler;
    (void)igi_call_guest(handler, 2u, arguments);
    return;
  }
  if (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x1C8)))) != 0.0f) {
    *((uint8_t *)igi_ptr((uintptr_t)(human + 0x4D1))) = 1;
  }
  if (((flags & 1u) != 0u) && ((flags & 0x200u) == 0u)) {
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x0C))) = previousState;
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x10))) = 0x1Au;
    handler = igi_guest_code_pointer(table + 0x68u);
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x14))) = handler;
    (void)igi_call_guest(handler, 2u, arguments);
  }
  return;
}
