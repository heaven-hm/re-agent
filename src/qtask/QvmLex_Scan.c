/*
 * Project I.G.I. (2000) - decompiled function 004C0780
 *
 * Name      : QvmLex_Scan
 * Module    : qtask
 * Signature : uint32_t QvmLex_Scan(int32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t QvmLex_Scan(int32_t arg1, int32_t *arg2)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t * uPtr4;
  int32_t * ptrVal5;
  uint32_t uVal6;
  int32_t * ptrVal7;
  uint32_t * uPtr8;
  uint32_t local_4;

  uPtr4 = arg2;
  uVal6 = 0;
  ptrVal1 = (int32_t *)arg2[2];
  if (*ptrVal1 != 0) {
    uVal6 = 0xffffffff;
    ptrVal5 = ptrVal1 + 2;
    do {
      ptrVal7 = ptrVal5;
      if (uVal6 == 0) break;
      uVal6 = uVal6 - 1;
      ptrVal7 = (int32_t *)((int32_t)ptrVal5 + 1);
      iVal2 = *ptrVal5;
      ptrVal5 = ptrVal7;
    } while ((char)iVal2 != '\0');
    uVal6 = ~uVal6;
    uPtr4 = (uint32_t *)((int32_t)ptrVal7 - uVal6);
    uPtr8 = (uint32_t *)(arg1 + 8);
    for (uVal3 = uVal6 >> 2; uVal3 != 0; uVal3 = uVal3 - 1) {
      *uPtr8 = *uPtr4;
      uPtr4 = uPtr4 + 1;
      uPtr8 = uPtr8 + 1;
    }
    for (uVal6 = uVal6 & 3; uVal6 != 0; uVal6 = uVal6 - 1) {
      *(uint8_t *)uPtr8 = *(uint8_t *)uPtr4;
      uPtr4 = (uint32_t *)((int32_t)uPtr4 + 1);
      uPtr8 = (uint32_t *)((int32_t)uPtr8 + 1);
    }
    *(int32_t *)(arg1 + 0x2c4) = ptrVal1[0xb1];
    List_Remove(ptrVal1);
    Mem_Free(ptrVal1);
    return 1;
  }
  while (**(char **)arg2[1] == '\0') {
    iVal2 = Reader_Refill((uint32_t *)arg2[1]);
    if (iVal2 == 0) {
      return 0;
    }
  }
  uPtr8 = (uint32_t *)*arg2;
  arg2 = (int32_t *)0x0;
  ptrVal1 = *(int32_t **)*uPtr8;
  ptrVal5 = (int32_t *)*uPtr8;
  if (ptrVal1 == (int32_t *)0x0) {
    return 0;
  }
  do {
    ptrVal7 = ptrVal1;
    iVal2 = Regex_Run(&local_4,0,*(uint32_t *)uPtr4[1],ptrVal5 + 0x42,ptrVal5 + 0xa42,0);
    if (((iVal2 != 0) && ((int32_t)uVal6 <= (int32_t)local_4)) &&
       (uVal6 = local_4, arg2 = ptrVal5, ptrVal5[0x1242] != 0)) break;
    ptrVal1 = (int32_t *)*ptrVal7;
    ptrVal5 = ptrVal7;
  } while (ptrVal1 != (int32_t *)0x0);
  if (arg2 == (int32_t *)0x0) {
    return 0;
  }
  uVal3 = uVal6;
  if (699 < uVal6) {
    uVal3 = 700;
  }
  Unresolved_004A5500((char *)(arg1 + 8),*(char **)uPtr4[1],uVal3);
  uVal3 = uVal6;
  if (699 < uVal6) {
    uVal3 = 700;
  }
  *(uint8_t *)(uVal3 + 8 + arg1) = 0;
  *(int32_t *)uPtr4[1] = *(int32_t *)uPtr4[1] + uVal6;
  *(int32_t *)(arg1 + 0x2c4) = arg2[0x1243];
  return 1;
}
