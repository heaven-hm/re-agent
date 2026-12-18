/*
 * Project I.G.I. (2000) - decompiled function 004BDA60
 *
 * Name      : Qvm_OpAssign
 * Module    : qtask
 * Signature : void Qvm_OpAssign(Qvm * qvm)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Qvm_OpAssign(Qvm * qvm)
{
  int32_t virtualMachine = (int32_t)igi_guest_addr((const void *)(qvm));
  int32_t intValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  float stackFloat_18;
  int32_t * piStack_14;
  char * stackCharPtr_10;
  uint8_t stackBytes_c [4];
  int64_t lStack_8;

  intValue1 = virtualMachine;
  Qvm_SaveStack((Qvm *)(uintptr_t)(virtualMachine));
  uintValue2 = Qvm_PopNumber((Qvm *)(uintptr_t)(intValue1), (int *)(uintptr_t)(&virtualMachine), (float *)(uintptr_t)(&stackFloat_18));
  if (uintValue2 == 0) {
    intValue3 = Qvm_PopString((Qvm *)(uintptr_t)(intValue1), (char **)(uintptr_t)(&stackCharPtr_10), (int *)(uintptr_t)(stackBytes_c), (int)(3));
    uintValue2 = -(uint32_t)(intValue3 != 0) & 3;
    if (uintValue2 == 0) goto label_004bdc14;
  }
  intValue3 = Qvm_PopSymbol((Qvm *)(uintptr_t)(intValue1), (ScriptSymbol **)(uintptr_t)(&piStack_14));
  if (intValue3 != 0) {
    if (*piStack_14 != 0) {
      *(uint32_t *)(intValue1 + 0x20) = 8;
      *(uint32_t *)(intValue1 + 0x10) = *(uint32_t *)(intValue1 + 0x14);
      Qvm_RestoreStack((Qvm *)(uintptr_t)(intValue1));
      return;
    }
    intValue3 = piStack_14[1];
    if (intValue3 == 1) {
      if (uintValue2 == 1) {
        if (piStack_14[3] == 1) {
          *(char *)piStack_14[6] = (char)virtualMachine;
          intValue3 = (int32_t)(char)virtualMachine;
        }
        else if (piStack_14[3] == 2) {
          *(int16_t *)piStack_14[6] = (int16_t)virtualMachine;
          intValue3 = (int32_t)(int16_t)virtualMachine;
        }
        else {
          *(int32_t *)piStack_14[6] = virtualMachine;
          intValue3 = virtualMachine;
        }
      }
      else {
        if (uintValue2 != 2) goto label_004bdc14;
        igi_store_subpiece32((void *)&((__typeof__((const void *)&(lStack_8))){(const void *)&(lStack_8)}), 0, (int32_t)(int64_t)ROUND(stackFloat_18));
        *(int32_t *)piStack_14[6] = (int32_t)lStack_8;
        lStack_8 = (int64_t)ROUND(stackFloat_18);
        intValue3 = (int32_t)lStack_8;
      }
      Qvm_PushInt((Qvm *)(uintptr_t)(intValue1), (int)(intValue3));
      *(int32_t *)(intValue1 + 0x14) = *(int32_t *)(intValue1 + 0x14) + 1;
      return;
    }
    if (intValue3 == 2) {
      if (uintValue2 == 1) {
        *(double *)piStack_14[6] = (double)virtualMachine;
        Qvm_PushFloat((Qvm *)(uintptr_t)(intValue1), (float)((float)virtualMachine));
        *(int32_t *)(intValue1 + 0x14) = *(int32_t *)(intValue1 + 0x14) + 1;
        return;
      }
      if (uintValue2 == 2) {
        *(double *)piStack_14[6] = (double)stackFloat_18;
        Qvm_PushFloat((Qvm *)(uintptr_t)(intValue1), (float)(stackFloat_18));
        *(int32_t *)(intValue1 + 0x14) = *(int32_t *)(intValue1 + 0x14) + 1;
        return;
      }
    }
    else if ((intValue3 == 3) && (uintValue2 == 3)) {
      Crt_StringCopyBounded((char *)piStack_14[6],stackCharPtr_10,piStack_14[3] - 1);
      *(uint8_t *)(piStack_14[6] + -1 + piStack_14[3]) = 0;
      Qvm_PushString((Qvm *)(uintptr_t)(intValue1), (const char *)(uintptr_t)(piStack_14[6]), (int)(3));
      *(int32_t *)(intValue1 + 0x14) = *(int32_t *)(intValue1 + 0x14) + 1;
      return;
    }
  }
label_004bdc14:
  if (*(int32_t *)(intValue1 + 0x20) == 0) {
    *(uint32_t *)(intValue1 + 0x20) = 0xb;
    *(uint32_t *)(intValue1 + 0x10) = *(uint32_t *)(intValue1 + 0x14);
    Qvm_RestoreStack((Qvm *)(uintptr_t)(intValue1));
  }
  return;

}
