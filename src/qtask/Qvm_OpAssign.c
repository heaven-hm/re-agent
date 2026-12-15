/*
 * Project I.G.I. (2000) - decompiled function 004BDA60
 *
 * Name      : Qvm_OpAssign
 * Module    : qtask
 * Signature : void Qvm_OpAssign(int32_t parameter1)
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

void Qvm_OpAssign(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  float stackFloatValue_18;
  int32_t *piStack_14;
  char *stackCodePointer_10;
  uint8_t stackArray_c [4];
  int64_t lStack_8;

  integerValue1 = parameter1;
  Qvm_SaveStack(parameter1);
  unsignedValue2 = Qvm_PopNumber(integerValue1,&parameter1,&stackFloatValue_18);
  if (unsignedValue2 == 0) {
    integerValue3 = Qvm_PopString(integerValue1,&stackCodePointer_10,stackArray_c,3);
    unsignedValue2 = -(uint32_t)(integerValue3 != 0) & 3;
    if (unsignedValue2 == 0) goto label_004bdc14;
  }
  integerValue3 = Qvm_PopSymbol(integerValue1,&piStack_14);
  if (integerValue3 != 0) {
    if (*piStack_14 != 0) {
      *(uint32_t *)(integerValue1 + 0x20) = 8;
      *(uint32_t *)(integerValue1 + 0x10) = *(uint32_t *)(integerValue1 + 0x14);
      Qvm_RestoreStack(integerValue1);
      return;
    }
    integerValue3 = piStack_14[1];
    if (integerValue3 == 1) {
      if (unsignedValue2 == 1) {
        if (piStack_14[3] == 1) {
          *(char *)piStack_14[6] = (char)parameter1;
          integerValue3 = (int32_t)(char)parameter1;
        }
        else if (piStack_14[3] == 2) {
          *(int16_t *)piStack_14[6] = (int16_t)parameter1;
          integerValue3 = (int32_t)(int16_t)parameter1;
        }
        else {
          *(int32_t *)piStack_14[6] = parameter1;
          integerValue3 = parameter1;
        }
      }
      else {
        if (unsignedValue2 != 2) goto label_004bdc14;
        igi_subpiece32((const void *)&(lStack_8), 0) = (int32_t)(int64_t)ROUND(stackFloatValue_18);
        *(int32_t *)piStack_14[6] = (int32_t)lStack_8;
        lStack_8 = (int64_t)ROUND(stackFloatValue_18);
        integerValue3 = (int32_t)lStack_8;
      }
      Qvm_PushInt(integerValue1,integerValue3);
      *(int32_t *)(integerValue1 + 0x14) = *(int32_t *)(integerValue1 + 0x14) + 1;
      return;
    }
    if (integerValue3 == 2) {
      if (unsignedValue2 == 1) {
        *(double *)piStack_14[6] = (double)parameter1;
        Qvm_PushFloat(integerValue1,(float)parameter1);
        *(int32_t *)(integerValue1 + 0x14) = *(int32_t *)(integerValue1 + 0x14) + 1;
        return;
      }
      if (unsignedValue2 == 2) {
        *(double *)piStack_14[6] = (double)stackFloatValue_18;
        Qvm_PushFloat(integerValue1,stackFloatValue_18);
        *(int32_t *)(integerValue1 + 0x14) = *(int32_t *)(integerValue1 + 0x14) + 1;
        return;
      }
    }
    else if ((integerValue3 == 3) && (unsignedValue2 == 3)) {
      Unresolved_004A5500((char *)piStack_14[6],stackCodePointer_10,piStack_14[3] - 1);
      *(uint8_t *)(piStack_14[6] + -1 + piStack_14[3]) = 0;
      Qvm_PushString(integerValue1,piStack_14[6],3);
      *(int32_t *)(integerValue1 + 0x14) = *(int32_t *)(integerValue1 + 0x14) + 1;
      return;
    }
  }
label_004bdc14:
  if (*(int32_t *)(integerValue1 + 0x20) == 0) {
    *(uint32_t *)(integerValue1 + 0x20) = 0xb;
    *(uint32_t *)(integerValue1 + 0x10) = *(uint32_t *)(integerValue1 + 0x14);
    Qvm_RestoreStack(integerValue1);
  }
  return;
}
