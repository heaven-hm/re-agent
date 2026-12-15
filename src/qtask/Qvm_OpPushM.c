/*
 * Project I.G.I. (2000) - decompiled function 004BE850
 *
 * Name      : Qvm_OpPushM
 * Module    : qtask
 * Signature : uint32_t Qvm_OpPushM(int32_t virtualMachine)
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

uint32_t Qvm_OpPushM(int32_t virtualMachine)
{
  Qvm_PushInt(virtualMachine,0xffffffff);
  *((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x14)))) = *((int32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x14)))) + 1;
  return 0;
}
