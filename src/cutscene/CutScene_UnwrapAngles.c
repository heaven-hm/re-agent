/*
 * Project I.G.I. (2000) - decompiled function 004F4940
 *
 * Name      : CutScene_UnwrapAngles
 * Module    : cutscene
 * Signature : void CutScene_UnwrapAngles(int32_t *parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

void CutScene_UnwrapAngles(int32_t *parameter1,int32_t parameter2)
{
  float floatValue1;
  int32_t integerValue2;
  int32_t *pointerValue3;
  float localValue_8;
  float localValue_4;

  integerValue2 = *parameter1;
  localValue_8 = *(float *)(integerValue2 + 0x40);
  localValue_4 = *(float *)(integerValue2 + 0x44);
  if (1 < parameter2) {
    parameter2 = parameter2 + -1;
    pointerValue3 = parameter1;
    parameter1 = (int32_t *)*(float *)(integerValue2 + 0x3c);
    do {
      pointerValue3 = pointerValue3 + 2;
      integerValue2 = *pointerValue3;
      floatValue1 = *(float *)(integerValue2 + 0x3c);
      while (3.1415927 < floatValue1 - (float)parameter1) {
        *(float *)(integerValue2 + 0x3c) = *(float *)(integerValue2 + 0x3c) - 6.2831855;
        integerValue2 = *pointerValue3;
        floatValue1 = *(float *)(integerValue2 + 0x3c);
      }
      integerValue2 = *pointerValue3;
      floatValue1 = *(float *)(integerValue2 + 0x3c);
      while (floatValue1 - (float)parameter1 < -3.1415927) {
        *(float *)(integerValue2 + 0x3c) = *(float *)(integerValue2 + 0x3c) + 6.2831855;
        integerValue2 = *pointerValue3;
        floatValue1 = *(float *)(integerValue2 + 0x3c);
      }
      integerValue2 = *pointerValue3;
      parameter1 = *(int32_t **)(integerValue2 + 0x3c);
      floatValue1 = *(float *)(integerValue2 + 0x40);
      while (3.1415927 < floatValue1 - localValue_8) {
        *(float *)(integerValue2 + 0x40) = *(float *)(integerValue2 + 0x40) - 6.2831855;
        integerValue2 = *pointerValue3;
        floatValue1 = *(float *)(integerValue2 + 0x40);
      }
      integerValue2 = *pointerValue3;
      floatValue1 = *(float *)(integerValue2 + 0x40);
      while (floatValue1 - localValue_8 < -3.1415927) {
        *(float *)(integerValue2 + 0x40) = *(float *)(integerValue2 + 0x40) + 6.2831855;
        integerValue2 = *pointerValue3;
        floatValue1 = *(float *)(integerValue2 + 0x40);
      }
      integerValue2 = *pointerValue3;
      localValue_8 = *(float *)(integerValue2 + 0x40);
      floatValue1 = *(float *)(integerValue2 + 0x44);
      while (3.1415927 < floatValue1 - localValue_4) {
        *(float *)(integerValue2 + 0x44) = *(float *)(integerValue2 + 0x44) - 6.2831855;
        integerValue2 = *pointerValue3;
        floatValue1 = *(float *)(integerValue2 + 0x44);
      }
      integerValue2 = *pointerValue3;
      floatValue1 = *(float *)(integerValue2 + 0x44);
      while (floatValue1 - localValue_4 < -3.1415927) {
        *(float *)(integerValue2 + 0x44) = *(float *)(integerValue2 + 0x44) + 6.2831855;
        integerValue2 = *pointerValue3;
        floatValue1 = *(float *)(integerValue2 + 0x44);
      }
      parameter2 = parameter2 + -1;
      localValue_4 = *(float *)(*pointerValue3 + 0x44);
    } while (parameter2 != 0);
  }
  return;
}
