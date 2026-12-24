/*
 * Project I.G.I. (2000) - decompiled function 0040AD20
 *
 * Name      : HumanState_Update20
 * Module    : human
 * Signature : void HumanState_Update20(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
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

void HumanState_Update20(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  rt_native_method_enter(0x0040AD20u, "HumanState_Update20", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanPlayerStateMachine)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanPlayer)));
  int32_t stateMachine = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanPlayerStateMachine)))));
  uint32_t param = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanPlayer)))));
  uint32_t uintValue1;
  GuestCodePointer charPtr2;

  uintValue1 = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 8))));
  if ((uintValue1 & 4) == 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 0x1d;
    charPtr2 = *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x74))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { GuestCodePointer handler = charPtr2; uint32_t arguments[2] = { stateMachine,param }; (void)igi_call_guest(handler, 2u, arguments); }
    return;
  }
  if ((uintValue1 & 0x10000) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 0x2e;
    charPtr2 = *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0xb8))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { GuestCodePointer handler = charPtr2; uint32_t arguments[2] = { stateMachine,param }; (void)igi_call_guest(handler, 2u, arguments); }
    return;
  }
  if ((uintValue1 & 0x20000) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 0x2f;
    charPtr2 = *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0xbc))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { GuestCodePointer handler = charPtr2; uint32_t arguments[2] = { stateMachine,param }; (void)igi_call_guest(handler, 2u, arguments); }
    return;
  }
  if ((uintValue1 & 0x40) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 0x15;
    charPtr2 = *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x54))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { GuestCodePointer handler = charPtr2; uint32_t arguments[2] = { stateMachine,param }; (void)igi_call_guest(handler, 2u, arguments); }
    return;
  }
  if ((uintValue1 & 0x20) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 0x16;
    charPtr2 = *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x58))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { GuestCodePointer handler = charPtr2; uint32_t arguments[2] = { stateMachine,param }; (void)igi_call_guest(handler, 2u, arguments); }
    return;
  }
  if ((uintValue1 & 0x80) == 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 0x13;
    charPtr2 = *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x4c))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { GuestCodePointer handler = charPtr2; uint32_t arguments[2] = { stateMachine,param }; (void)igi_call_guest(handler, 2u, arguments); }
    return;
  }
  if ((uintValue1 & 0x2010) == 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    if ((uintValue1 & 0x40000) != 0) {
      *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 9;
      charPtr2 = *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x24))));
      *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
      { GuestCodePointer handler = charPtr2; uint32_t arguments[2] = { stateMachine,param }; (void)igi_call_guest(handler, 2u, arguments); }
      return;
    }
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 1;
    charPtr2 = *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 4))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { GuestCodePointer handler = charPtr2; uint32_t arguments[2] = { stateMachine,param }; (void)igi_call_guest(handler, 2u, arguments); }
  }
  return;

}
