/*
 * Project I.G.I. (2000) - decompiled function 004FE730
 *
 * Name      : TagItem_Find
 * Module    : tagitem
 * Signature : TagItem * TagItem_Find(Task * arg1, const char * arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "tagitem.h"

TagItem * TagItem_Find(Task * arg1, const char * arg2)
{
  int32_t parent = (int32_t)igi_guest_addr((const void *)(arg1));
  uint8_t * name = (uint8_t *)igi_ptr((uintptr_t)(arg2));
  uint8_t byteValue1;
  int32_t * ptrVal2;
  char charValue3;
  uint8_t * bytePtr4;
  int32_t intValue5;
  uint8_t * bytePtr6;
  bool byteValue7;

  ptrVal2 = *((int32_t **)igi_ptr((uintptr_t)((parent + 8))));
  if (*ptrVal2 != 0) {
    while (ptrVal2 != (int32_t *)0x0) {
      charValue3 = TaskType_IsA((uint16_t)((int16_t)ptrVal2[7]), (uint16_t)(globalData_00a7a4fc));
      if (charValue3 != '\0') {
        bytePtr4 = ((uint8_t *)igi_ptr((uintptr_t)((ptrVal2 + 8))));
        bytePtr6 = name;
        do {
          byteValue1 = *bytePtr4;
          byteValue7 = byteValue1 < *bytePtr6;
          if (byteValue1 != *bytePtr6) {
label_004fe790:
            intValue5 = (1 - (uint32_t)byteValue7) - (uint32_t)(byteValue7 != 0);
            goto label_004fe795;
          }
          if (byteValue1 == 0) break;
          byteValue1 = bytePtr4[1];
          byteValue7 = byteValue1 < bytePtr6[1];
          if (byteValue1 != bytePtr6[1]) goto label_004fe790;
          bytePtr4 = bytePtr4 + 2;
          bytePtr6 = bytePtr6 + 2;
        } while (byteValue1 != 0);
        intValue5 = 0;
label_004fe795:
        if (intValue5 == 0) {
          return (TagItem *)(ptrVal2);
        }
      }
      ptrVal2 = ((int32_t *)igi_ptr((uintptr_t)(*ptrVal2)));
      if (ptrVal2 == (int32_t *)0x0) {
        return (TagItem *)((int32_t *)0x0);
      }
      if (*ptrVal2 == 0) {
        return (TagItem *)((int32_t *)0x0);
      }
    }
  }
  return (TagItem *)((int32_t *)0x0);

}
