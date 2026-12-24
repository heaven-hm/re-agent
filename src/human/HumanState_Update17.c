/*
 * Project I.G.I. (2000) - decompiled function 0040AA30
 *
 * Name      : HumanState_Update17
 * Module    : human
 * Signature : void HumanState_Update17(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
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

void HumanState_Update17(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  rt_native_method_enter(0x0040AA30u, "HumanState_Update17", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanPlayerStateMachine)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanPlayer)));
  int32_t stateMachine = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanPlayerStateMachine)))));
  uint32_t param = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanPlayer)))));
  GuestCodePointer charPtr1;

  if ((*((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 8)))) & 4) == 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 0x1d;
    charPtr1 = igi_guest_code_pointer((*((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x74));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr1;
    { uint32_t arguments[2] = { stateMachine,param }; (void)igi_call_guest(charPtr1, 2u, arguments); }
    return;
  }
  if ((*((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 8)))) & 1) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 0x13;
    charPtr1 = igi_guest_code_pointer((*((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x4c));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr1;
    { uint32_t arguments[2] = { stateMachine,param }; (void)igi_call_guest(charPtr1, 2u, arguments); }
  }
  return;

}
