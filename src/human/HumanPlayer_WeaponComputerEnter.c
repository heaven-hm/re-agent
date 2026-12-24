/*
 * Project I.G.I. (2000) - decompiled function 0040FDA0
 *
 * Name      : HumanPlayer_WeaponComputerEnter
 * Module    : human
 * Signature : void HumanPlayer_WeaponComputerEnter(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_WeaponComputerEnter(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  rt_native_method_enter(0x0040FDA0u, "HumanPlayer_WeaponComputerEnter", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanPlayerStateMachine))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanPlayer))))));
  uint32_t stateMachine = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanPlayerStateMachine)))));
  uint32_t human = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanPlayer)))));
  uint32_t inner = human + 0x2ECu;

  *(uint32_t *)igi_ptr((uintptr_t)(inner + 0xCu)) =
      *(uint32_t *)igi_ptr((uintptr_t)(human + 0x2FCu));
  *(uint32_t *)igi_ptr((uintptr_t)(inner + 0x10u)) = 0x2Du;
  uint32_t owner = *(uint32_t *)igi_ptr((uintptr_t)(human + 0x2F0u));
  GuestCodePointer handler = igi_guest_code_pointer(owner + 0xB4u);
  *(uint32_t *)igi_ptr((uintptr_t)(inner + 0x14u)) = (uint32_t)handler;
  uint32_t arguments[2] = { inner, human };
  (void)igi_call_guest(handler, 2u, arguments);
  *(uint8_t *)igi_ptr((uintptr_t)(human + 0x4D0u)) = 0u;
  *(uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x14u)) =
      igi_guest_function("HumanPlayer_WeaponComputerRun");
  return;
}
