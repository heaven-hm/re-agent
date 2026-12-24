/*
 * Project I.G.I. (2000) - decompiled function 00455A40
 *
 * Name      : SoldierRPG_StandUpdate
 * Module    : human
 * Signature : void SoldierRPG_StandUpdate(SoldierSM * soldierStateMachine, Soldier * soldier)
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

void SoldierRPG_StandUpdate(SoldierSM * soldierStateMachine, Soldier * soldier)
{
  rt_native_method_enter(0x00455A40u, "SoldierRPG_StandUpdate", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(soldierStateMachine)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(soldier)));
  int32_t stateMachine = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((soldierStateMachine)))));
  uint32_t human = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((soldier)))));
  uint32_t uintValue1;
  GuestCodePointer charPtr2;

  uintValue1 = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 8))));
  if ((uintValue1 & 4) == 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 0xb;
    charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x2c));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
    return;
  }
  if ((uintValue1 & 0x10000) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 0xc;
    charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x30));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
    return;
  }
  if ((uintValue1 & 0x20000) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 0xd;
    charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x34));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
    return;
  }
  if ((uintValue1 & 0x200) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 4;
    charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x10));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
    return;
  }
  if ((uintValue1 & 0x800) == 0) {
    if ((uintValue1 & 0x100000) != 0) {
      *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
      *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 0xe;
      charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x38));
      *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
      { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
      return;
    }
    if ((uintValue1 & 0x40000) == 0) {
      if ((uintValue1 & 0x80) != 0) {
        *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
        *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 1;
        charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 4));
        *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
        { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
        return;
      }
    }
    else if ((uintValue1 & 0x80) != 0) {
      *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
      *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 2;
      charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 8));
      *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
      { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
      return;
    }
    if ((uintValue1 & 0x80010) == 0) {
      return;
    }
  }
  *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
  *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 5;
  charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x14));
  *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
  { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
  return;

}
