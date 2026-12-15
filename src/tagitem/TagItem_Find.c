/*
 * Project I.G.I. (2000) - decompiled function 004FE730
 *
 * Name      : TagItem_Find
 * Module    : tagitem
 * Signature : int32_t * TagItem_Find(int32_t parameter1,uint8_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "tagitem.h"

int32_t * TagItem_Find(int32_t parameter1,uint8_t *parameter2)
{
  uint8_t byteValue1;
  int32_t *pointerValue2;
  char characterValue3;
  uint8_t *bytePointer4;
  int32_t integerValue5;
  uint8_t *bytePointer6;
  bool byteValue7;

  pointerValue2 = *(int32_t **)(parameter1 + 8);
  if (*pointerValue2 != 0) {
    while (pointerValue2 != (int32_t *)0x0) {
      characterValue3 = TaskType_IsDerivedFrom((int16_t)pointerValue2[7],globalData_00a7a4fc);
      if (characterValue3 != '\0') {
        bytePointer4 = (uint8_t *)(pointerValue2 + 8);
        bytePointer6 = parameter2;
        do {
          byteValue1 = *bytePointer4;
          byteValue7 = byteValue1 < *bytePointer6;
          if (byteValue1 != *bytePointer6) {
label_004fe790:
            integerValue5 = (1 - (uint32_t)byteValue7) - (uint32_t)(byteValue7 != 0);
            goto label_004fe795;
          }
          if (byteValue1 == 0) break;
          byteValue1 = bytePointer4[1];
          byteValue7 = byteValue1 < bytePointer6[1];
          if (byteValue1 != bytePointer6[1]) goto label_004fe790;
          bytePointer4 = bytePointer4 + 2;
          bytePointer6 = bytePointer6 + 2;
        } while (byteValue1 != 0);
        integerValue5 = 0;
label_004fe795:
        if (integerValue5 == 0) {
          return pointerValue2;
        }
      }
      pointerValue2 = (int32_t *)*pointerValue2;
      if (pointerValue2 == (int32_t *)0x0) {
        return (int32_t *)0x0;
      }
      if (*pointerValue2 == 0) {
        return (int32_t *)0x0;
      }
    }
  }
  return (int32_t *)0x0;
}
