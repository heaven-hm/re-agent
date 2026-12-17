/*
 * Project I.G.I. (2000) - decompiled function 004BE870
 *
 * Name      : Qvm_OpPushB
 * Module    : qtask
 * Signature : void Qvm_OpPushB(Qvm * vm)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Qvm_OpPushB(Qvm * vm)
{
  rt_native_method_enter(0x004BE870u, "Qvm_OpPushB", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(vm)));
  int32_t * virtualMachine = (int32_t *)igi_ptr((uintptr_t)(vm));
  if (*((char *)igi_ptr((uintptr_t)((*virtualMachine + virtualMachine[5])))) == '\x03') {
    Qvm_PushInt(((Qvm *)igi_ptr((uintptr_t)((virtualMachine)))), (int)((int32_t)(((char *)igi_ptr((uintptr_t)((*virtualMachine + virtualMachine[5])))))[1]));
    virtualMachine[5] = virtualMachine[5] + 2;
    return;
  }
  Error_Show(((const char *)igi_ptr((uintptr_t)((string_Internal_error_00547c20)))));
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
