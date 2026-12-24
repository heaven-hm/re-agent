/*
 * Project I.G.I. (2000) - decompiled function 0040F170
 *
 * Name      : HumanPlayer_WeaponReloadEnter
 * Module    : human
 * Signature : void HumanPlayer_WeaponReloadEnter(HumanPlayerSM * humanPlayerStateMachine)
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

void HumanPlayer_WeaponReloadEnter(HumanPlayerSM * humanPlayerStateMachine)
{
  rt_native_method_enter(0x0040F170u, "HumanPlayer_WeaponReloadEnter", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanPlayerStateMachine))))));
  int32_t stateMachine = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanPlayerStateMachine)))));
  *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = igi_guest_function("HumanPlayer_WeaponReloadRun");
  return;

}
