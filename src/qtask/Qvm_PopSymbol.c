/*
 * Project I.G.I. (2000) - decompiled function 004BCD90
 *
 * Name      : Qvm_PopSymbol
 * Module    : qtask
 * Signature : int Qvm_PopSymbol(Qvm * qvm, ScriptSymbol ** scriptSymbolPtr)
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

int Qvm_PopSymbol(Qvm * qvm, ScriptSymbol ** scriptSymbolPtr)
{
  char * virtualMachine = (char *)igi_ptr((uintptr_t)(qvm));
  uint32_t out = (uint32_t)igi_guest_addr((const void *)(scriptSymbolPtr));
  char charValue1;
  uint32_t uintValue2;
  int32_t symbol;
  uint32_t uintValue4;
  uint32_t uintValue5;
  char * charPtr6;
  char * charPtr7;
  uint8_t localVar_4 [4];

  charPtr7 = virtualMachine;
  symbol = *(int32_t *)(*(int32_t *)(virtualMachine + 0x28) + *(int32_t *)(virtualMachine + 0x1c) * 4);
  if (symbol == 6) {
    uintValue2 = Qvm_Pop((Qvm *)(uintptr_t)(virtualMachine), (int *)(uintptr_t)(out), (int *)(uintptr_t)(0), (int *)(uintptr_t)(0));
    return (int)(uintValue2);
  }
  if (symbol == 4) {
    Qvm_PopString((Qvm *)(uintptr_t)(virtualMachine), (char **)(uintptr_t)(&virtualMachine), (int *)(uintptr_t)(localVar_4), (int)(4));
    symbol = Script_FindSymbol((const char *)(uintptr_t)(virtualMachine), (ScriptSymbol **)(uintptr_t)(out));
    if (symbol != 0) {
      return (int)(1);
    }
    uintValue2 = *(uint32_t *)(charPtr7 + 0x14);
    charPtr7[0x20] = '\a';
    charPtr7[0x21] = '\0';
    charPtr7[0x22] = '\0';
    charPtr7[0x23] = '\0';
    *(uint32_t *)(charPtr7 + 0x10) = uintValue2;
    Qvm_PushString((Qvm *)(uintptr_t)(charPtr7), (const char *)(uintptr_t)(virtualMachine), (int)(4));
    uintValue4 = 0xffffffff;
    do {
      charPtr6 = virtualMachine;
      if (uintValue4 == 0) break;
      uintValue4 = uintValue4 - 1;
      charPtr6 = virtualMachine + 1;
      charValue1 = *virtualMachine;
      virtualMachine = charPtr6;
    } while (charValue1 != '\0');
    uintValue4 = ~uintValue4;
    charPtr6 = charPtr6 + -uintValue4;
    charPtr7 = charPtr7 + 0x68;
    for (uintValue5 = uintValue4 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
      *(uint32_t *)charPtr7 = *(uint32_t *)charPtr6;
      charPtr6 = charPtr6 + 4;
      charPtr7 = charPtr7 + 4;
    }
    for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
      *charPtr7 = *charPtr6;
      charPtr6 = charPtr6 + 1;
      charPtr7 = charPtr7 + 1;
    }
  }
  return (int)(0);

}
