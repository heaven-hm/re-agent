/*
 * Project I.G.I. (2000) - decompiled function 0040F100
 *
 * Name      : HumanPlayer_WeaponDryFireRun
 * Module    : human
 * Signature : void HumanPlayer_WeaponDryFireRun(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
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

void HumanPlayer_WeaponDryFireRun(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  rt_native_method_enter(0x0040F100u, "HumanPlayer_WeaponDryFireRun", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanPlayerStateMachine)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanPlayer)));
  uint8_t * stateMachine = (uint8_t *)igi_ptr((uintptr_t)humanPlayerStateMachine);
  uint8_t * human = (uint8_t *)igi_ptr((uintptr_t)humanPlayer);
  uint32_t previousState;
  uint32_t table;
  GuestCodePointer handler;
  uint32_t arguments[2] = { (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(humanPlayerStateMachine)))), (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(humanPlayer)))) };
  __typeof__(1.0) reachY = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x1c8))));
  int32_t reachEmpty = !(reachY > 0.0 || reachY < 0.0);

  if (*((uint8_t *)igi_ptr((uintptr_t)(human + 0xd44))) != 0u) {
    previousState = *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x10)));
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x10))) = 0u;
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x0c))) = previousState;
    table = *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x04)));
    handler = igi_guest_code_pointer(table);
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x14))) = handler;
    (void)igi_call_guest(handler, 2u, arguments);
    return;
  }
  if (reachEmpty != 0) {
    previousState = *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x10)));
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x10))) = 1u;
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x0c))) = previousState;
    table = *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x04)));
    handler = igi_guest_code_pointer(table + 4u);
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x14))) = handler;
    (void)igi_call_guest(handler, 2u, arguments);
  }
  return;
}
