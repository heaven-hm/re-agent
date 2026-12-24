/*
 * Project I.G.I. (2000) - decompiled function 00457A00
 *
 * Name      : SoldierPistol_StandUpdate
 * Module    : human
 * Signature : void SoldierPistol_StandUpdate(SoldierSM * soldierStateMachine, Soldier * soldier)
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

void SoldierPistol_StandUpdate(SoldierSM * soldierStateMachine, Soldier * soldier)
{
  rt_native_method_enter(0x00457A00u, "SoldierPistol_StandUpdate", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(soldierStateMachine)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(soldier)));
  int32_t stateMachine = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((soldierStateMachine)))));
  uint32_t human = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((soldier)))));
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
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 0x1e;
    charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x78));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
    return;
  }
  if ((uintValue1 & 0x20000) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 0x20;
    charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x80));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
    return;
  }
  if ((uintValue1 & 0x80010) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 0xd;
    charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x34));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
    return;
  }
  if ((uintValue1 & 0x100000) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 0xf;
    charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x3c));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
    return;
  }
  if ((uintValue1 & 0x2000000) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 0xb;
    charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x2c));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
    return;
  }
  if ((uintValue1 & 0x4000000) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 8;
    charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x20));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
    return;
  }
  if ((uintValue1 & 0x800) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 7;
    charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x1c));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
    return;
  }
  if ((uintValue1 & 0x200000) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 0x23;
    charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x8c));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
    return;
  }
  if ((uintValue1 & 0x8000000) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 9;
    charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x24));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
    return;
  }
  if (((uintValue1 & 0x1000000) != 0) && ((uintValue1 & 0x80) != 0)) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 0x11;
    charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x44));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
    return;
  }
  if (((uintValue1 & 0x800000) != 0) && ((uintValue1 & 0x80) != 0)) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 1;
    charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 4));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
    return;
  }
  if ((uintValue1 & 0x40000) == 0) {
    if ((uintValue1 & 0x80) != 0) {
      *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
      *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 2;
      charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 8));
      *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
      { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
      return;
    }
  }
  else if ((uintValue1 & 0x80) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 3;
    charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0xc));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
    return;
  }
  if ((uintValue1 & 0x20) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 4;
    charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x10));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
    return;
  }
  if ((uintValue1 & 0x40) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10))));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x10)))) = 5;
    charPtr2 = igi_guest_code_pointer((*((int32_t *)igi_ptr((uintptr_t)((stateMachine + 4)))) + 0x14));
    *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 0x14)))) = charPtr2;
    { uint32_t arguments[2] = { stateMachine,human }; (void)igi_call_guest(charPtr2, 2u, arguments); }
  }
  return;

}
