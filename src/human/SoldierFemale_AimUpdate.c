/*
 * Project I.G.I. (2000) - decompiled function 00454220
 *
 * Name      : SoldierFemale_AimUpdate
 * Module    : human
 * Signature : void SoldierFemale_AimUpdate(SoldierSM * soldierStateMachine, Soldier * soldier)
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

void SoldierFemale_AimUpdate(SoldierSM * soldierStateMachine, Soldier * soldier)
{
  rt_native_method_enter(0x00454220u, "SoldierFemale_AimUpdate", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(soldierStateMachine)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(soldier)));
  int32_t stateMachine = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((soldierStateMachine)))));
  uint32_t human = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((soldier)))));
  uint32_t uintValue1;
  GuestCodePointer charPtr2;

  uintValue1 = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 8))));
  if ((uintValue1 & 4) == 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 8;
    charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x20));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
    return;
  }
  if ((uintValue1 & 0x10000) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 9;
    charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x24));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
    return;
  }
  if ((uintValue1 & 0x20000) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 10;
    charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x28));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
    return;
  }
  if ((uintValue1 & 0x200000) == 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 7;
    charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x1c));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
    return;
  }
  if ((uintValue1 & 0x200) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 3;
    charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0xc));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
  }
  return;

}
