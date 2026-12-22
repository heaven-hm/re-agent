/*
 * Project I.G.I. (2000) - decompiled function 004BD880
 *
 * Name      : Qvm_OpCall
 * Module    : qtask
 * Signature : void Qvm_OpCall(Qvm * qvm)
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

void Qvm_OpCall(Qvm * qvm)
{
  int32_t * virtualMachine = (int32_t *)igi_ptr((uintptr_t)(qvm));
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t intValue4;
  int32_t * ptrVal5;
  int32_t intValue6;
  uint32_t * uintPtr7;
  int32_t intValue8;
  uint32_t * uintPtr9;
  int32_t aiStack_2c [3];
  int32_t * piStack_20;
  int32_t stackInt_1c;
  uint32_t stackBytes_18 [2];
  double stackDouble_10;
  uint32_t stackUint_8;

  ptrVal5 = virtualMachine;
  Qvm_SaveStack((Qvm *)(uintptr_t)(virtualMachine));
  intValue6 = Qvm_PopSymbol((Qvm *)(uintptr_t)(ptrVal5), (ScriptSymbol **)(uintptr_t)(&virtualMachine));
  if (intValue6 != 0) {
    if (*virtualMachine == 1) {
      intValue6 = ptrVal5[5];
      intValue1 = ptrVal5[7];
      stackInt_1c = *ptrVal5 + intValue6;
      intValue2 = ptrVal5[6];
      intValue3 = *(int32_t *)(stackInt_1c + 1);
      stackInt_1c = stackInt_1c + 5;
      aiStack_2c[2] = 0;
      aiStack_2c[1] = 1;
      piStack_20 = ptrVal5;
      aiStack_2c[0] = intValue3;
      uintPtr7 = (uint32_t *)(*(CodePointer *)virtualMachine[4])(stackBytes_18,virtualMachine[6],aiStack_2c);
      intValue4 = ptrVal5[8];
      uintPtr9 = stackBytes_18;
      for (intValue8 = 6; intValue8 != 0; intValue8 = intValue8 + -1) {
        *uintPtr9 = *uintPtr7;
        uintPtr7 = uintPtr7 + 1;
        uintPtr9 = uintPtr9 + 1;
      }
      if (intValue4 != 0) {
        return;
      }
      ptrVal5[0xb] = 0;
      ptrVal5[7] = intValue1;
      ptrVal5[5] = intValue6 + 5 + intValue3 * 4;
      ptrVal5[6] = intValue2;
      if (virtualMachine[1] == 3) {
        Qvm_PushString((Qvm *)(uintptr_t)(ptrVal5), (const char *)(uintptr_t)(stackUint_8), (int)(3));
        return;
      }
      if (virtualMachine[1] == 2) {
        Qvm_PushFloat((Qvm *)(uintptr_t)(ptrVal5), (float)((float)stackDouble_10));
        return;
      }
      Qvm_PushInt((Qvm *)(uintptr_t)(ptrVal5), (int)(stackBytes_18[0]));
      return;
    }
    ptrVal5[8] = 9;
    ptrVal5[4] = ptrVal5[5];
  }
  if (ptrVal5[8] == 0) {
    ptrVal5[8] = 10;
    ptrVal5[4] = ptrVal5[5];
    Qvm_RestoreStack((Qvm *)(uintptr_t)(ptrVal5));
  }
  return;

}
