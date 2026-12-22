/*
 * Project I.G.I. (2000) - decompiled function 004BCC00
 *
 * Name      : Qvm_PopString
 * Module    : qtask
 * Signature : int Qvm_PopString(Qvm * qvm, char ** text, int * len, int intValue)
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

int Qvm_PopString(Qvm * qvm, char ** text, int * len, int intValue)
{
  int32_t virtualMachine = (int32_t)igi_guest_addr((const void *)(qvm));
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(text));
  uint32_t * length = (uint32_t *)igi_ptr((uintptr_t)(len));
  int32_t * type = (int32_t *)igi_ptr((uintptr_t)(intValue));
  char charValue1;
  uint32_t * uintPtr2;
  int32_t intValue3;
  uint32_t uintValue4;
  char * charPtr5;

  uintPtr2 = out;
  if (*(int32_t **)(*(int32_t *)(virtualMachine + 0x28) + *(int32_t *)(virtualMachine + 0x1c) * 4) != type) {
    intValue3 = Qvm_PopSymbol((Qvm *)(uintptr_t)(virtualMachine), (ScriptSymbol **)(uintptr_t)(&type));
    if (intValue3 != 0) {
      if ((*type == 0) || (*type == 2)) {
        if (type[1] == 3) {
          charPtr5 = (char *)type[6];
          *out = charPtr5;
          uintValue4 = 0xffffffff;
          do {
            if (uintValue4 == 0) break;
            uintValue4 = uintValue4 - 1;
            charValue1 = *charPtr5;
            charPtr5 = charPtr5 + 1;
          } while (charValue1 != '\0');
          *length = ~uintValue4;
        }
        return (int)(1);
      }
    }
    *out = 0;
    *length = 0;
    return (int)(0);
  }
  Qvm_Pop((Qvm *)(uintptr_t)(virtualMachine), (int *)(uintptr_t)(out), (int *)(uintptr_t)(&virtualMachine), (int *)(uintptr_t)(0));
  uintValue4 = 0xffffffff;
  charPtr5 = (char *)*uintPtr2;
  do {
    if (uintValue4 == 0) break;
    uintValue4 = uintValue4 - 1;
    charValue1 = *charPtr5;
    charPtr5 = charPtr5 + 1;
  } while (charValue1 != '\0');
  *length = ~uintValue4;
  return (int)(1);

}
