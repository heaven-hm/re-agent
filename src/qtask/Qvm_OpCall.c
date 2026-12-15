/*
 * Project I.G.I. (2000) - decompiled function 004BD880
 *
 * Name      : Qvm_OpCall
 * Module    : qtask
 * Signature : void Qvm_OpCall(int32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Qvm_OpCall(int32_t *parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t *pointerValue5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;
  int32_t integerValue8;
  uint32_t *unsignedPointer9;
  int32_t aiStack_2c [3];
  int32_t *piStack_20;
  int32_t stackIntegerValue_1c;
  uint32_t stackArray_18 [2];
  double stackDoubleValue_10;
  uint32_t stackUnsignedValue_8;

  pointerValue5 = parameter1;
  Qvm_SaveStack(parameter1);
  integerValue6 = Qvm_PopSymbol(pointerValue5,&parameter1);
  if (integerValue6 != 0) {
    if (*parameter1 == 1) {
      integerValue6 = pointerValue5[5];
      integerValue1 = pointerValue5[7];
      stackIntegerValue_1c = *pointerValue5 + integerValue6;
      integerValue2 = pointerValue5[6];
      integerValue3 = *(int32_t *)(stackIntegerValue_1c + 1);
      stackIntegerValue_1c = stackIntegerValue_1c + 5;
      aiStack_2c[2] = 0;
      aiStack_2c[1] = 1;
      piStack_20 = pointerValue5;
      aiStack_2c[0] = integerValue3;
      unsignedPointer7 = (uint32_t *)(*(CodePointer *)parameter1[4])(stackArray_18,parameter1[6],aiStack_2c);
      integerValue4 = pointerValue5[8];
      unsignedPointer9 = stackArray_18;
      for (integerValue8 = 6; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
        *unsignedPointer9 = *unsignedPointer7;
        unsignedPointer7 = unsignedPointer7 + 1;
        unsignedPointer9 = unsignedPointer9 + 1;
      }
      if (integerValue4 != 0) {
        return;
      }
      pointerValue5[0xb] = 0;
      pointerValue5[7] = integerValue1;
      pointerValue5[5] = integerValue6 + 5 + integerValue3 * 4;
      pointerValue5[6] = integerValue2;
      if (parameter1[1] == 3) {
        Qvm_PushString(pointerValue5,stackUnsignedValue_8,3);
        return;
      }
      if (parameter1[1] == 2) {
        Qvm_PushFloat(pointerValue5,(float)stackDoubleValue_10);
        return;
      }
      Qvm_PushInt(pointerValue5,stackArray_18[0]);
      return;
    }
    pointerValue5[8] = 9;
    pointerValue5[4] = pointerValue5[5];
  }
  if (pointerValue5[8] == 0) {
    pointerValue5[8] = 10;
    pointerValue5[4] = pointerValue5[5];
    Qvm_RestoreStack(pointerValue5);
  }
  return;
}
