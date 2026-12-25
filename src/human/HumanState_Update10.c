/*
 * Project I.G.I. (2000) - decompiled function 00409C90
 *
 * Name      : HumanState_Update10
 * Module    : human
 * Signature : void HumanState_Update10(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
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

void HumanState_Update10(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  rt_native_method_enter(0x00409C90u, "HumanState_Update10", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanPlayerStateMachine)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanPlayer)));
  uint8_t * stateMachine = (uint8_t *)igi_ptr((uintptr_t)humanPlayerStateMachine);
  uint8_t * param = (uint8_t *)igi_ptr((uintptr_t)humanPlayer);
  uint32_t flags;
  uint32_t table;
  uint32_t previousState;
  GuestCodePointer handler;
  uint32_t arguments[2] = {
    (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(stateMachine)))),
    (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(param))))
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
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x10))) = 0x2Eu;
    handler = igi_guest_code_pointer(table + 0xB8u);
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x14))) = handler;
    (void)igi_call_guest(handler, 2u, arguments);
    return;
  }
  if ((flags & 0x20000u) != 0u) {
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x0C))) = previousState;
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x10))) = 0x2Fu;
    handler = igi_guest_code_pointer(table + 0xBCu);
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x14))) = handler;
    (void)igi_call_guest(handler, 2u, arguments);
    return;
  }
  if ((flags & 0x40000u) == 0u) {
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x0C))) = previousState;
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x10))) = 2u;
    handler = igi_guest_code_pointer(table + 0x08u);
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x14))) = handler;
    (void)igi_call_guest(handler, 2u, arguments);
    return;
  }
  if ((igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(param + 0x1DC)))) != 0.0f) &&
      (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(param + 0x13C)))) == 0.0f)) {
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x0C))) = previousState;
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x10))) = 0x1Cu;
    handler = igi_guest_code_pointer(table + 0x70u);
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x14))) = handler;
    (void)igi_call_guest(handler, 2u, arguments);
    return;
  }
  if ((flags & 0x80u) == 0u) {
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x0C))) = previousState;
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x10))) = 0x0Fu;
    handler = igi_guest_code_pointer(table + 0x3Cu);
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x14))) = handler;
    (void)igi_call_guest(handler, 2u, arguments);
    return;
  }
  if ((flags & 0x40u) == 0u) {
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x0C))) = previousState;
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x10))) = 9u;
    handler = igi_guest_code_pointer(table + 0x24u);
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x14))) = handler;
    (void)igi_call_guest(handler, 2u, arguments);
    return;
  }
  if ((flags & 0x2000u) != 0u) {
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x0C))) = previousState;
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x10))) = 0x15u;
    handler = igi_guest_code_pointer(table + 0x54u);
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x14))) = handler;
    (void)igi_call_guest(handler, 2u, arguments);
  }
  return;
}
