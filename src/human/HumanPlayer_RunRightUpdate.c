/*
 * Project I.G.I. (2000) - decompiled function 0040B920
 *
 * Name      : HumanPlayer_RunRightUpdate
 * Module    : human
 * Signature : void HumanPlayer_RunRightUpdate(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_RunRightUpdate(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  rt_native_method_enter(0x0040B920u, "HumanPlayer_RunRightUpdate", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanPlayerStateMachine)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanPlayer)));
  int32_t stateMachine = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanPlayerStateMachine)))));
  uint32_t human = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanPlayer)))));
  uint32_t uintValue1;
  GuestCodePointer charPtr2;

  uintValue1 = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 8))));
  if ((uintValue1 & 4) == 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 0x1d;
    charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x74));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
    return;
  }
  if ((uintValue1 & 0x10000) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 0x2e;
    charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0xb8));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
    return;
  }
  if ((uintValue1 & 0x20000) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 0x2f;
    charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0xbc));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
    return;
  }
  if ((uintValue1 & 0x20) == 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 0x13;
    charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x4c));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
    return;
  }
  if ((uintValue1 & 0x80) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 0x16;
    charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x58));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
    return;
  }
  if ((uintValue1 & 0x100) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 0x19;
    charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 100));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
    return;
  }
  if ((uintValue1 & 0x2010) == 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    if ((uintValue1 & 0x40000) != 0) {
      *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 0x10;
      charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x40));
      *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
      { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
      return;
    }
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 8;
    charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x20));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
  }
  return;

}
