/*
 * Project I.G.I. (2000) - decompiled function 004BCD90
 *
 * Name      : Qvm_PopSymbol
 * Module    : qtask
 * Signature : int Qvm_PopSymbol(Qvm * qvm, ScriptSymbol ** scriptSymbolPtr)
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

int Qvm_PopSymbol(Qvm * qvm, ScriptSymbol ** scriptSymbolPtr)
{
  rt_native_method_enter(0x004BCD90u, "Qvm_PopSymbol", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(qvm)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(scriptSymbolPtr)));
  char * virtualMachine = (char *)igi_ptr((uintptr_t)(qvm));
  uint32_t out = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((scriptSymbolPtr)))));
  char charValue1;
  uint32_t uintValue2;
  int32_t symbol;
  uint32_t uintValue4;
  uint32_t uintValue5;
  char * charPtr6;
  char * charPtr7;
  uint8_t * localVar_4;
  uint32_t * popped_string;
  localVar_4 = (uint8_t *)igi_ptr(scratch_alloc(4u, 4u));
  popped_string = (uint32_t *)igi_ptr(scratch_alloc(4u, 4u));

  charPtr7 = ((char *)igi_ptr((uintptr_t)(virtualMachine)));
  {
    uint32_t symbol_table = *((uint32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x28))));
    uint32_t symbol_index = *((uint32_t *)igi_ptr((uintptr_t)((virtualMachine + 0x1c))));
    symbol = *(int32_t *)igi_ptr((uintptr_t)(symbol_table + symbol_index * 4u));
  }
  if (symbol == 6) {
    uintValue2 = Qvm_Pop(((Qvm *)igi_ptr((uintptr_t)((virtualMachine)))), ((int *)igi_ptr((uintptr_t)((out)))), ((int *)igi_ptr((uintptr_t)((0)))), ((int *)igi_ptr((uintptr_t)((0)))));
    return (int)(uintValue2);
  }
  if (symbol == 4) {
    Qvm_PopString(((Qvm *)igi_ptr((uintptr_t)((virtualMachine)))), ((char **)igi_ptr((uintptr_t)(popped_string))), ((int *)igi_ptr((uintptr_t)((localVar_4)))), (int)(4));
    virtualMachine = (char *)igi_ptr((uintptr_t)(*popped_string));
    symbol = Script_FindSymbol(((const char *)igi_ptr((uintptr_t)((virtualMachine)))), ((ScriptSymbol **)igi_ptr((uintptr_t)((out)))));
    if (symbol != 0) {
      return (int)(1);
    }
    uintValue2 = *((uint32_t *)igi_ptr((uintptr_t)((charPtr7 + 0x14))));
    charPtr7[0x20] = '\a';
    charPtr7[0x21] = '\0';
    charPtr7[0x22] = '\0';
    charPtr7[0x23] = '\0';
    *((uint32_t *)igi_ptr((uintptr_t)((charPtr7 + 0x10)))) = uintValue2;
    Qvm_PushString(((Qvm *)igi_ptr((uintptr_t)((charPtr7)))), ((const char *)igi_ptr((uintptr_t)((virtualMachine)))), (int)(4));
    uintValue4 = 0xffffffff;
    do {
      charPtr6 = ((char *)igi_ptr((uintptr_t)(virtualMachine)));
      if (uintValue4 == 0) break;
      uintValue4 = uintValue4 - 1;
      charPtr6 = ((char *)igi_ptr((uintptr_t)((virtualMachine + 1))));
      charValue1 = *virtualMachine;
      virtualMachine = ((char *)igi_ptr((uintptr_t)(charPtr6)));
    } while (charValue1 != '\0');
    uintValue4 = ~uintValue4;
    charPtr6 = ((char *)igi_ptr((uintptr_t)((charPtr6 - uintValue4))));
    charPtr7 = ((char *)igi_ptr((uintptr_t)((charPtr7 + 0x68))));
    for (uintValue5 = uintValue4 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
      *((uint32_t *)igi_ptr((uintptr_t)(charPtr7))) = *((uint32_t *)igi_ptr((uintptr_t)(charPtr6)));
      charPtr6 = ((char *)igi_ptr((uintptr_t)((charPtr6 + 4))));
      charPtr7 = ((char *)igi_ptr((uintptr_t)((charPtr7 + 4))));
    }
    for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
      *charPtr7 = *charPtr6;
      charPtr6 = ((char *)igi_ptr((uintptr_t)((charPtr6 + 1))));
      charPtr7 = ((char *)igi_ptr((uintptr_t)((charPtr7 + 1))));
    }
  }
  return (int)(0);

}
