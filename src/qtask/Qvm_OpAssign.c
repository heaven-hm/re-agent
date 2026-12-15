/*
 * Project I.G.I. (2000) - decompiled function 004BDA60
 *
 * Name      : Qvm_OpAssign
 * Module    : qtask
 * Signature : uint32_t Qvm_OpAssign(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t Qvm_OpAssign(int32_t arg1)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t iVal3;
  float stackF_18;
  int32_t * piStack_14;
  char * stackCPtr_10;
  uint8_t stackArr_c [4];
  int64_t lStack_8;

  iVal1 = arg1;
  Qvm_SaveStack(arg1);
  uVal2 = Qvm_PopNumber(iVal1,&arg1,&stackF_18);
  if (uVal2 == 0) {
    iVal3 = Qvm_PopString(iVal1,&stackCPtr_10,stackArr_c,3);
    uVal2 = -(uint32_t)(iVal3 != 0) & 3;
    if (uVal2 == 0) goto label_004bdc14;
  }
  iVal3 = Qvm_PopSymbol(iVal1,&piStack_14);
  if (iVal3 != 0) {
    if (*piStack_14 != 0) {
      *(uint32_t *)(iVal1 + 0x20) = 8;
      *(uint32_t *)(iVal1 + 0x10) = *(uint32_t *)(iVal1 + 0x14);
      Qvm_RestoreStack(iVal1);
      return;
    }
    iVal3 = piStack_14[1];
    if (iVal3 == 1) {
      if (uVal2 == 1) {
        if (piStack_14[3] == 1) {
          *(char *)piStack_14[6] = (char)arg1;
          iVal3 = (int32_t)(char)arg1;
        }
        else if (piStack_14[3] == 2) {
          *(int16_t *)piStack_14[6] = (int16_t)arg1;
          iVal3 = (int32_t)(int16_t)arg1;
        }
        else {
          *(int32_t *)piStack_14[6] = arg1;
          iVal3 = arg1;
        }
      }
      else {
        if (uVal2 != 2) goto label_004bdc14;
        igi_store_subpiece32((void *)&((__typeof__((const void *)&(lStack_8))){(const void *)&(lStack_8)}), 0, (int32_t)(int64_t)ROUND(stackF_18));
        *(int32_t *)piStack_14[6] = (int32_t)lStack_8;
        lStack_8 = (int64_t)ROUND(stackF_18);
        iVal3 = (int32_t)lStack_8;
      }
      Qvm_PushInt(iVal1,iVal3);
      *(int32_t *)(iVal1 + 0x14) = *(int32_t *)(iVal1 + 0x14) + 1;
      return;
    }
    if (iVal3 == 2) {
      if (uVal2 == 1) {
        *(double *)piStack_14[6] = (double)arg1;
        Qvm_PushFloat(iVal1,(float)arg1);
        *(int32_t *)(iVal1 + 0x14) = *(int32_t *)(iVal1 + 0x14) + 1;
        return;
      }
      if (uVal2 == 2) {
        *(double *)piStack_14[6] = (double)stackF_18;
        Qvm_PushFloat(iVal1,stackF_18);
        *(int32_t *)(iVal1 + 0x14) = *(int32_t *)(iVal1 + 0x14) + 1;
        return;
      }
    }
    else if ((iVal3 == 3) && (uVal2 == 3)) {
      Unresolved_004A5500((char *)piStack_14[6],stackCPtr_10,piStack_14[3] - 1);
      *(uint8_t *)(piStack_14[6] + -1 + piStack_14[3]) = 0;
      Qvm_PushString(iVal1,piStack_14[6],3);
      *(int32_t *)(iVal1 + 0x14) = *(int32_t *)(iVal1 + 0x14) + 1;
      return;
    }
  }
label_004bdc14:
  if (*(int32_t *)(iVal1 + 0x20) == 0) {
    *(uint32_t *)(iVal1 + 0x20) = 0xb;
    *(uint32_t *)(iVal1 + 0x10) = *(uint32_t *)(iVal1 + 0x14);
    Qvm_RestoreStack(iVal1);
  }
  return;
}
