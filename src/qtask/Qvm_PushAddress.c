/*
 * Project I.G.I. (2000) - decompiled function 004BE950
 *
 * Name      : Qvm_PushAddress
 * Module    : qtask
 * Signature : void Qvm_PushAddress(Qvm * vm, int v)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Qvm_PushAddress(Qvm * vm, int v)
{
  rt_native_method_enter(0x004BE950u, "Qvm_PushAddress", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(vm)), (uint64_t)(uint32_t)(v));
  int32_t virtualMachine = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((vm)))));
  uint32_t value = (uint32_t)(v);
  int32_t intValue1;

  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x1c)))) + -1;
  *((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x18)))) = *((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x18)))) + -1;
  *((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x1c)))) = intValue1;
  *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x28)))) + intValue1 * 4)))) = 5;
  *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x24)))) + *((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x18)))) * 4)))) = value;
  return;

}
