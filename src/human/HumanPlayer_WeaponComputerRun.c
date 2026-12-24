/*
 * Project I.G.I. (2000) - decompiled function 0040FDF0
 *
 * Name      : HumanPlayer_WeaponComputerRun
 * Module    : human
 * Signature : void HumanPlayer_WeaponComputerRun(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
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

void HumanPlayer_WeaponComputerRun(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  rt_native_method_enter(0x0040FDF0u, "HumanPlayer_WeaponComputerRun", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanPlayerStateMachine))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanPlayer))))));
  uint32_t stateMachine = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanPlayerStateMachine)))));
  uint32_t human = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanPlayer)))));

  if (*(int32_t *)igi_ptr((uintptr_t)(human + 0x2FCu)) != 0x2D) {
    *(uint8_t *)igi_ptr((uintptr_t)(human + 0x4D0u)) = 1u;
    uint32_t previous = *(uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x10u));
    *(uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x10u)) = 1u;
    *(uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0xCu)) = previous;
    uint32_t table = *(uint32_t *)igi_ptr((uintptr_t)(stateMachine + 4u));
    GuestCodePointer handler = igi_guest_code_pointer(table + 4u);
    *(uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x14u)) = (uint32_t)handler;
    uint32_t arguments[2] = { stateMachine, human };
    (void)igi_call_guest(handler, 2u, arguments);
  }
  return;
}
