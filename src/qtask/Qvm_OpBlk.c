/*
 * Project I.G.I. (2000) - decompiled function 004BE980
 *
 * Name      : Qvm_OpBlk
 * Module    : qtask
 * Signature : void Qvm_OpBlk(Qvm * qvm)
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
#include "../us_guest_types.h"
#include <string.h>

void Qvm_OpBlk(Qvm * qvm)
{
  GuestQvm *machine = (GuestQvm *)igi_ptr((uintptr_t)(qvm));
  unsigned char *code = (unsigned char *)igi_ptr(machine->code);
  int32_t skip;
  memcpy(&skip, code + machine->pc + 1, sizeof(skip));
  machine->pc += 5 + skip;
  return;

}
