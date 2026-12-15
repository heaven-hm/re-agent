/*
 * Project I.G.I. (2000) - decompiled function 004F4880
 *
 * Name      : CutScene_CollectKeys
 * Module    : cutscene
 * Signature : void CutScene_CollectKeys(int32_t parameter1,int32_t *parameter2,int32_t parameter3,float *parameter4,float parameter5)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

void CutScene_CollectKeys(int32_t parameter1,int32_t *parameter2,int32_t parameter3,float *parameter4,float parameter5)
{
  int16_t shortValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;

  shortValue1 = EditCamera_GetType();
  if (*(int16_t *)(parameter3 + 0x1c) == shortValue1) {
    do {
      *(int32_t *)(parameter1 + *parameter2 * 8) = parameter3;
      *(float *)(parameter1 + 4 + *parameter2 * 8) = *parameter4;
      *parameter4 = parameter5 * *(float *)(parameter3 + 0x38) + *parameter4;
      *parameter2 = *parameter2 + 1;
      unsignedValue2 = EditCamera_GetType();
      integerValue3 = Task_FindChild(parameter3,unsignedValue2);
      if (integerValue3 != 0) {
        CutScene_CollectKeys(parameter1,parameter2,integerValue3,parameter4,parameter5);
      }
      unsignedValue2 = EditCamera_GetType();
      parameter3 = Task_FindNext(parameter3,unsignedValue2);
    } while ((parameter3 != 0) && (shortValue1 = EditCamera_GetType(), *(int16_t *)(parameter3 + 0x1c) == shortValue1));
  }
  return;
}
