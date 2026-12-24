/*
 * Project I.G.I. (2000) - decompiled function 004BE9D0
 *
 * Name      : Qvm_OpPushS
 * Module    : qtask
 * Signature : void Qvm_OpPushS(Qvm * qvm)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Qvm_OpPushS(Qvm * qvm)
{
  rt_native_method_enter(0x004BE9D0u, "Qvm_OpPushS", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(qvm)));
  int32_t * virtualMachine = (int32_t *)igi_ptr((uintptr_t)(qvm));
  char charValue1;
  uint32_t uintValue2;
  uint32_t uintValue3;
  char * charPtr4;

  charValue1 = *((char *)igi_ptr((uintptr_t)((*virtualMachine + virtualMachine[5]))));
  if (charValue1 == '\a') {
    uintValue2 = 3;
  }
  else {
    if (charValue1 != '\v') {
      Error_Show(((const char *)igi_ptr((uintptr_t)((string_Unhandled_opcode_00547c30)))));
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    uintValue2 = 4;
  }
  Qvm_PushString(((Qvm *)igi_ptr((uintptr_t)((virtualMachine)))), ((const char *)igi_ptr((uintptr_t)((((char *)igi_ptr((uintptr_t)((*virtualMachine + virtualMachine[5])))) + 1)))), (int)(uintValue2));
  uintValue3 = 0xffffffff;
  charPtr4 = ((char *)igi_ptr((uintptr_t)((*virtualMachine + 1 + virtualMachine[5]))));
  do {
    if (uintValue3 == 0) break;
    uintValue3 = uintValue3 - 1;
    charValue1 = *charPtr4;
    charPtr4 = charPtr4 + 1;
  } while (charValue1 != '\0');
  virtualMachine[5] = ~uintValue3 + 1 + virtualMachine[5];
  return;

}
