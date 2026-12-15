/*
 * Project I.G.I. (2000) - decompiled function 004BCEC0
 *
 * Name      : Qvm_PopNumber
 * Module    : qtask
 * Signature : int32_t Qvm_PopNumber(int32_t *parameter1,int32_t *parameter2,float *parameter3)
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

int32_t Qvm_PopNumber(int32_t *parameter1,int32_t *parameter2,float *parameter3)
{
  float *floatPointer1;
  int32_t integerValue2;
  int32_t *pointerValue3;
  int32_t integerValue4;
  int32_t *pointerValue5;
  int32_t localValue_20;
  int32_t localValue_18 [2];
  double stackDoubleValue_10;

  floatPointer1 = parameter3;
  pointerValue3 = parameter2;
  integerValue2 = *(int32_t *)(parameter1[10] + parameter1[7] * 4);
  if (integerValue2 == 1) {
    Qvm_Pop(parameter1,parameter2,0,0);
    *parameter3 = (float)*pointerValue3;
    return 1;
  }
  if (integerValue2 == 2) {
    Qvm_Pop(parameter1,parameter3,0,0);
    localValue_20 = (int32_t)(int64_t)ROUND(*floatPointer1);
    *parameter2 = localValue_20;
    return 2;
  }
  integerValue2 = Qvm_PopSymbol(parameter1,&parameter1);
  if (integerValue2 != 0) {
    if ((*parameter1 == 0) || (*parameter1 == 2)) {
      pointerValue3 = (int32_t *)(*(CodePointer *)parameter1[4])(localValue_18,parameter1[6],0);
      integerValue2 = parameter1[1];
      pointerValue5 = localValue_18;
      for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
        *pointerValue5 = *pointerValue3;
        pointerValue3 = pointerValue3 + 1;
        pointerValue5 = pointerValue5 + 1;
      }
      if (integerValue2 == 1) {
        *parameter2 = localValue_18[0];
        *parameter3 = (float)localValue_18[0];
        return integerValue2;
      }
      if (integerValue2 == 2) {
        localValue_20 = (int32_t)(int64_t)ROUND(stackDoubleValue_10);
        *parameter2 = localValue_20;
        *parameter3 = (float)stackDoubleValue_10;
        return integerValue2;
      }
    }
  }
  return 0;
}
