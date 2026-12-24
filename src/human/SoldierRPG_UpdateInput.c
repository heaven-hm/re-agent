/*
 * Project I.G.I. (2000) - decompiled function 00456CF0
 *
 * Name      : SoldierRPG_UpdateInput
 * Module    : human
 * Signature : void SoldierRPG_UpdateInput(SoldierSM * soldierStateMachine, Soldier * soldier)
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

void SoldierRPG_UpdateInput(SoldierSM * soldierStateMachine, Soldier * soldier)
{
  rt_native_method_enter(0x00456CF0u, "SoldierRPG_UpdateInput", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(soldierStateMachine)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(soldier)));
  int32_t stateMachine = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((soldierStateMachine)))));
  int32_t human = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((soldier)))));
  uint32_t uintValue1;
  uint32_t uintValue2;
  uint32_t stackUint_8;

  uintValue1 = *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((human + 0x70)))) + 4))));
  uintValue2 = *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 8)))) & 0xffe3e01c;
  if ((uintValue1 & 0x100) != 0) {
    uintValue2 = uintValue2 | 1;
  }
  if ((uintValue1 & 0x10000) != 0) {
    uintValue2 = uintValue2 | 2;
  }
  if (*((char *)igi_ptr((uintptr_t)((human + 0xd00)))) != '\0') {
    uintValue2 = uintValue2 | 0x40000;
  }
  if (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((human + 0x1b8))))) != 0.0) {
    uintValue2 = uintValue2 | 0x20;
  }
  if (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((human + 0x1bc))))) != 0.0) {
    uintValue2 = uintValue2 | 0x40;
  }
  if (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((human + 0x1c0))))) != 0.0) {
    uintValue2 = uintValue2 | 0x80;
  }
  if (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((human + 0x1c4))))) != 0.0) {
    uintValue2 = uintValue2 | 0x100;
  }
  if (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((human + 0x1c8))))) != 0.0) {
    uintValue2 = uintValue2 | 0x200;
  }
  if (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((human + 0x1cc))))) != 0.0) {
    uintValue2 = uintValue2 | 0x400;
  }
  if (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((human + 0x1d0))))) != 0.0) {
    uintValue2 = uintValue2 | 0x800;
  }
  if (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((human + 0x1d4))))) != 0.0) {
    uintValue2 = uintValue2 | 0x1000;
  }
  if (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((human + 0x204))))) != 0.0) {
    uintValue2 = uintValue2 | 0x80000;
  }
  if (igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((human + 0x208))))) != 0.0) {
    stackUint_8 = (uint32_t)(int64_t)ROUND(igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((human + 0x208))))));
    uintValue2 = uintValue2 | 0x100000;
    *((uint32_t *)igi_ptr((uintptr_t)((human + 0xd04)))) = stackUint_8;
  }
  *((uint32_t *)igi_ptr((uintptr_t)((stateMachine + 8)))) = uintValue2;
  return;

}
