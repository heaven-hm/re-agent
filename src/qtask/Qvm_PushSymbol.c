/*
 * Project I.G.I. (2000) - decompiled function 004BEC10
 *
 * Name      : Qvm_PushSymbol
 * Module    : qtask
 * Signature : void Qvm_PushSymbol(Qvm * vm, ScriptSymbol * symbol)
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

void Qvm_PushSymbol(Qvm * qvm, ScriptSymbol * symbol)
{
  rt_native_method_enter(0x004BEC10u, "Qvm_PushSymbol", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((qvm))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((symbol))))));
  GuestQvm *machine = (GuestQvm *)igi_ptr((uintptr_t)qvm);
  int32_t stackIndex = machine->sp - 1;
  int32_t typeIndex = machine->tsp - 1;
  machine->sp = stackIndex;
  machine->tsp = typeIndex;
  int32_t *typeSlot = (int32_t *)igi_ptr((uintptr_t)(uint32_t)(machine->types + (uint32_t)typeIndex * 4u));
  int32_t *stackSlot = (int32_t *)igi_ptr((uintptr_t)(uint32_t)(machine->stack + (uint32_t)stackIndex * 4u));
  *typeSlot = QVM_SYMBOL;
  *stackSlot = (int32_t)igi_guest_addr(symbol);
  return;
}
