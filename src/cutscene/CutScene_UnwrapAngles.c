/*
 * Project I.G.I. (2000) - decompiled function 004F4940
 *
 * Name      : CutScene_UnwrapAngles
 * Module    : cutscene
 * Signature : void CutScene_UnwrapAngles(CutKey * cutKey, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

void CutScene_UnwrapAngles(CutKey * cutKey, int intValue)
{
  int32_t * keys = (int32_t *)igi_ptr((uintptr_t)(cutKey));
  int32_t count = (int32_t)(intValue);
  float floatValue1;
  int32_t intValue2;
  int32_t * ptrVal3;
  float localVar_8;
  float localVar_4;

  intValue2 = *keys;
  localVar_8 = *(float *)(intValue2 + 0x40);
  localVar_4 = *(float *)(intValue2 + 0x44);
  if (1 < count) {
    count = count + -1;
    ptrVal3 = keys;
    keys = (int32_t *)(uintptr_t)(int64_t)(*(float *)(intValue2 + 0x3c));
    do {
      ptrVal3 = ptrVal3 + 2;
      intValue2 = *ptrVal3;
      floatValue1 = *(float *)(intValue2 + 0x3c);
      while (3.1415927 < floatValue1 - igi_pointer_float(keys)) {
        *(float *)(intValue2 + 0x3c) = *(float *)(intValue2 + 0x3c) - 6.2831855;
        intValue2 = *ptrVal3;
        floatValue1 = *(float *)(intValue2 + 0x3c);
      }
      intValue2 = *ptrVal3;
      floatValue1 = *(float *)(intValue2 + 0x3c);
      while (floatValue1 - igi_pointer_float(keys) < -3.1415927) {
        *(float *)(intValue2 + 0x3c) = *(float *)(intValue2 + 0x3c) + 6.2831855;
        intValue2 = *ptrVal3;
        floatValue1 = *(float *)(intValue2 + 0x3c);
      }
      intValue2 = *ptrVal3;
      keys = *(int32_t **)(intValue2 + 0x3c);
      floatValue1 = *(float *)(intValue2 + 0x40);
      while (3.1415927 < floatValue1 - localVar_8) {
        *(float *)(intValue2 + 0x40) = *(float *)(intValue2 + 0x40) - 6.2831855;
        intValue2 = *ptrVal3;
        floatValue1 = *(float *)(intValue2 + 0x40);
      }
      intValue2 = *ptrVal3;
      floatValue1 = *(float *)(intValue2 + 0x40);
      while (floatValue1 - localVar_8 < -3.1415927) {
        *(float *)(intValue2 + 0x40) = *(float *)(intValue2 + 0x40) + 6.2831855;
        intValue2 = *ptrVal3;
        floatValue1 = *(float *)(intValue2 + 0x40);
      }
      intValue2 = *ptrVal3;
      localVar_8 = *(float *)(intValue2 + 0x40);
      floatValue1 = *(float *)(intValue2 + 0x44);
      while (3.1415927 < floatValue1 - localVar_4) {
        *(float *)(intValue2 + 0x44) = *(float *)(intValue2 + 0x44) - 6.2831855;
        intValue2 = *ptrVal3;
        floatValue1 = *(float *)(intValue2 + 0x44);
      }
      intValue2 = *ptrVal3;
      floatValue1 = *(float *)(intValue2 + 0x44);
      while (floatValue1 - localVar_4 < -3.1415927) {
        *(float *)(intValue2 + 0x44) = *(float *)(intValue2 + 0x44) + 6.2831855;
        intValue2 = *ptrVal3;
        floatValue1 = *(float *)(intValue2 + 0x44);
      }
      count = count + -1;
      localVar_4 = *(float *)(*ptrVal3 + 0x44);
    } while (count != 0);
  }
  return;

}
