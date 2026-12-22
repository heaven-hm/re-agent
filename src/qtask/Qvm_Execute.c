/*
 * Project I.G.I. (2000) - decompiled function 004BCFD0
 *
 * Name      : Qvm_Execute
 * Module    : qtask
 * Signature : void Qvm_Execute(Qvm * qvm)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Qvm_Execute(Qvm * qvm)
{
  int32_t * virtualMachine = (int32_t *)igi_ptr((uintptr_t)(qvm));
  virtualMachine[0xb] = 0;
  do {
    if (virtualMachine[8] != 0) {
      return;
    }
    (**(CodePointer **)(&globalData_00a96108 + (uint32_t)*(uint8_t *)(virtualMachine[5] + *virtualMachine) * 0x18))
              (virtualMachine,0,(uint32_t)*(uint8_t *)(virtualMachine[5] + *virtualMachine),0);
  } while (virtualMachine[0xb] == 0);
  return;

}
