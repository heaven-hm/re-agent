/*
 * Project I.G.I. (2000) - decompiled function 004B5B90
 *
 * Name      : Resource_IsLoaded
 * Module    : core
 * Signature : uint32_t Resource_IsLoaded(uint32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Resource_IsLoaded(uint32_t arg1, int32_t *arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  uint8_t * bPtr3;
  int32_t iVal4;
  uint8_t bVal5;
  uint8_t bVal6;
  int32_t iVal7;
  int32_t iVal8;
  uint8_t * bPtr9;
  bool bVal10;
  uint8_t local_100 [128];
  uint8_t local_80 [128];

  iVal8 = 0;
  do {
    iVal8 = QFile_AliasResolve(local_80,arg1,iVal8);
    String_ToUpper(local_100,local_80);
    if (local_100[0] != 0) {
      bPtr3 = local_100;
      bVal5 = local_100[0];
      do {
        bVal6 = 0x2f;
        if (bVal5 != 0x5c) {
          bVal6 = *bPtr3;
        }
        *bPtr3 = bVal6;
        bVal5 = bPtr3[1];
        bPtr3 = bPtr3 + 1;
      } while (bVal5 != 0);
    }
    iVal4 = Resource_Hash(local_100);
    iVal7 = *(int32_t *)(uintptr_t)(int64_t)((globalData_00943e40 + 4));
    iVal2 = globalData_00943e40;
    while (iVal1 = iVal7, iVal1 != 0) {
      if (*(int32_t *)(iVal2 + 0x20) == iVal4) {
        bPtr9 = local_100;
        bPtr3 = (uint8_t *)(iVal2 + 0x38);
        do {
          bVal5 = *bPtr3;
          bVal10 = bVal5 < *bPtr9;
          if (bVal5 != *bPtr9) {
label_004b5c3c:
            iVal7 = (1 - (uint32_t)bVal10) - (uint32_t)(bVal10 != 0);
            goto label_004b5c41;
          }
          if (bVal5 == 0) break;
          bVal5 = bPtr3[1];
          bVal10 = bVal5 < bPtr9[1];
          if (bVal5 != bPtr9[1]) goto label_004b5c3c;
          bPtr3 = bPtr3 + 2;
          bPtr9 = bPtr9 + 2;
        } while (bVal5 != 0);
        iVal7 = 0;
label_004b5c41:
        if (iVal7 == 0) {
          if (arg2 != (int32_t *)0x0) {
            *arg2 = iVal2;
          }
          return 1;
        }
      }
      iVal2 = iVal1;
      iVal7 = *(int32_t *)(iVal1 + 4);
    }
    if (iVal8 == 0) {
      return 0;
    }
  } while( true );
}
