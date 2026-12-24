/*
 * Project I.G.I. (2000) - decompiled function 004BDA30
 *
 * Name      : Qvm_PushFloat
 * Module    : qtask
 * Signature : void Qvm_PushFloat(Qvm * qvm, float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Qvm_PushFloat(Qvm * qvm, uint32_t value_bits)
{
  rt_native_method_enter(0x004BDA30u, "Qvm_PushFloat", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(qvm)), (uint64_t)(uint32_t)(value_bits));
  rt_native_method_enter(0x004BDA30u, "Qvm_PushFloat", 2u,
                         (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((qvm))))),
                         (uint64_t)(uint32_t)(value_bits));
  int32_t virtualMachine = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((qvm)))));
  int32_t valueIndex;

  valueIndex = *((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x1c)))) + -1;
  *((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x18)))) = *((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x18)))) + -1;
  *((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x1c)))) = valueIndex;
  *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x28)))) + valueIndex * 4)))) = 2;
  /* Retail keeps the float argument on the x87 stack (`fld dword ptr [esp+8]`) until the value
     slot address is known and then stores it with `fstp dword ptr [edx + ecx*4]`. */
  *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x24)))) + *((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x18)))) * 4)))) =
      igi_float_bits(igi_bits_float(value_bits));
  return;
}
