/*
 * Project I.G.I. (2000) - decompiled function 00401A70
 *
 * Name      : TaskType_Find
 * Module    : qtask
 * Signature : uint32_t TaskType_Find(uint8_t *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t TaskType_Find(uint8_t *arg1)
{
  uint8_t bVal1;
  uint8_t * bPtr2;
  int32_t iVal3;
  uint32_t uVal4;
  uint8_t * bPtr5;
  char * cPtr6;
  bool bVal7;

  uVal4 = 0;
  cPtr6 = &globalData_00af5f05;
  do {
    if (*cPtr6 != '\0') {
      bPtr2 = (uint8_t *)TaskType_GetName(uVal4);
      bPtr5 = arg1;
      do {
        bVal1 = *bPtr2;
        bVal7 = bVal1 < *bPtr5;
        if (bVal1 != *bPtr5) {
label_00401ab3:
          iVal3 = (1 - (uint32_t)bVal7) - (uint32_t)(bVal7 != 0);
          goto label_00401ab8;
        }
        if (bVal1 == 0) break;
        bVal1 = bPtr2[1];
        bVal7 = bVal1 < bPtr5[1];
        if (bVal1 != bPtr5[1]) goto label_00401ab3;
        bPtr2 = bPtr2 + 2;
        bPtr5 = bPtr5 + 2;
      } while (bVal1 != 0);
      iVal3 = 0;
label_00401ab8:
      if (iVal3 == 0) {
        return uVal4 & 0xffff;
      }
    }
    cPtr6 = cPtr6 + 0x30;
    uVal4 = uVal4 + 1;
    if (0xafa704 < (int32_t)cPtr6) {
      Error_Show(string_QTask_type_s_not_defined_005361e4,arg1);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
  } while( true );
}
