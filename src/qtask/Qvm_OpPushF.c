/*
 * Project I.G.I. (2000) - decompiled function 004BE9A0
 *
 * Name      : Qvm_OpPushF
 * Module    : qtask
 * Signature : void Qvm_OpPushF(Qvm * qvm)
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

void Qvm_OpPushF(Qvm * qvm)
{
  rt_native_method_enter(0x004BE9A0u, "Qvm_OpPushF", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(qvm)));
  uint32_t machine = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((qvm)))));
  uint32_t code_base = *(uint32_t *)igi_ptr((uintptr_t)machine);
  uint32_t code_offset = *(uint32_t *)igi_ptr((uintptr_t)(machine + 0x14u));
  uint32_t value_bits = *(uint32_t *)igi_ptr((uintptr_t)(code_base + code_offset + 1u));

  Qvm_PushFloat(((Qvm *)igi_ptr((uintptr_t)(machine))), value_bits);
  *(uint32_t *)igi_ptr((uintptr_t)(machine + 0x14u)) = code_offset + 5u;
  return;

}
