/*
 * Project I.G.I. (2000) - decompiled function 004BD380
 *
 * Name      : Qvm_Free
 * Module    : qtask
 * Signature : void Qvm_Free(Qvm * qvm)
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

void Qvm_Free(Qvm * qvm)
{
  rt_native_method_enter(0x004BD380u, "Qvm_Free", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((qvm))))));
  GuestQvm *machine = (GuestQvm *)igi_ptr((uintptr_t)(qvm));
  int32_t *symRefs = (int32_t *)igi_ptr(machine->symRefs);

  for (int32_t index = 0; index < machine->names.count; index++) {
    int32_t ref = symRefs ? symRefs[index] : 0;
    if (ref != 0) {
      Script_UnrefSymbol((ScriptRef *)igi_ptr((uintptr_t)(ref)));
    }
  }
  Resource_Flush((void *)igi_ptr(machine->file));
  Mem_Free(((void *)igi_ptr((uintptr_t)(machine))));
  return;

}
