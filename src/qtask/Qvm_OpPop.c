/*
 * Project I.G.I. (2000) - decompiled function 004BD860
 *
 * Name      : Qvm_OpPop
 * Module    : qtask
 * Signature : void Qvm_OpPop(Qvm * qvm)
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
#include "../us_guest_types.h"

void Qvm_OpPop(Qvm * qvm)
{
  rt_native_method_enter(0x004BD860u, "Qvm_OpPop", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((qvm))))));
  GuestQvm *machine = (GuestQvm *)igi_ptr((uintptr_t)(qvm));
  Qvm_Pop(qvm, (int *)0, (int *)0, (int *)0);
  machine->pc++;
  return;

}
