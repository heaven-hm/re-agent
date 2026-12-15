/*
 * Project I.G.I. (2000) - decompiled function 004B12F0
 *
 * Name      : Alias_Set
 * Module    : misc
 * Signature : uint32_t Alias_Set(char *arg1, char *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Alias_Set(char *arg1, char *arg2)
{
  char cVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t * ptrVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  char * cPtr7;
  char * cPtr8;

  iVal2 = QFile_DeviceIndex(arg2);
  if (iVal2 != 0) {
    Alias_Remove(arg1);
    iVal3 = 0;
    ptrVal4 = &globalData_009423c0;
    while (*ptrVal4 != 0) {
      ptrVal4 = ptrVal4 + 0x25;
      iVal3 = iVal3 + 1;
      if (0x94363f < (int32_t)ptrVal4) {
        return;
      }
    }
    uVal5 = 0xffffffff;
    do {
      cPtr7 = arg1;
      if (uVal5 == 0) break;
      uVal5 = uVal5 - 1;
      cPtr7 = arg1 + 1;
      cVal1 = *arg1;
      arg1 = cPtr7;
    } while (cVal1 != '\0');
    uVal5 = ~uVal5;
    cPtr7 = cPtr7 + -uVal5;
    cPtr8 = &globalData_00942330 + iVal3 * 0x94;
    for (uVal6 = uVal5 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
      *(uint32_t *)cPtr8 = *(uint32_t *)cPtr7;
      cPtr7 = cPtr7 + 4;
      cPtr8 = cPtr8 + 4;
    }
    for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
      *cPtr8 = *cPtr7;
      cPtr7 = cPtr7 + 1;
      cPtr8 = cPtr8 + 1;
    }
    uVal5 = 0xffffffff;
    do {
      cPtr7 = arg2;
      if (uVal5 == 0) break;
      uVal5 = uVal5 - 1;
      cPtr7 = arg2 + 1;
      cVal1 = *arg2;
      arg2 = cPtr7;
    } while (cVal1 != '\0');
    uVal5 = ~uVal5;
    cPtr7 = cPtr7 + -uVal5;
    cPtr8 = &globalData_00942340 + iVal3 * 0x94;
    for (uVal6 = uVal5 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
      *(uint32_t *)cPtr8 = *(uint32_t *)cPtr7;
      cPtr7 = cPtr7 + 4;
      cPtr8 = cPtr8 + 4;
    }
    for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
      *cPtr8 = *cPtr7;
      cPtr7 = cPtr7 + 1;
      cPtr8 = cPtr8 + 1;
    }
    (&globalData_009423c0)[iVal3 * 0x25] = iVal2;
  }
  return;
}
