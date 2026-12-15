/*
 * Project I.G.I. (2000) - decompiled function 004B7160
 *
 * Name      : SortRender_Sort
 * Module    : sortrender
 * Signature : uint32_t SortRender_Sort(uint32_t *arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sortrender.h"

uint32_t SortRender_Sort(uint32_t *arg1, int32_t arg2)
{
  uint32_t * uPtr1;
  int32_t iVal2;
  uint32_t * uPtr3;
  uint32_t uVal4;
  uint8_t bVal5;
  int32_t iVal6;
  uint32_t uVal7;
  int32_t iVal8;
  uint32_t * uPtr9;
  int32_t * ptrVal10;
  uint32_t * uPtr11;
  int32_t iVal12;
  int32_t local_1018 [256];
  int32_t aiStack_c18 [256];
  int32_t aiStack_818 [256];
  int32_t aiStack_418 [256];
  uint32_t * local_18;
  int32_t local_14;

  Unresolved_004A54A0();
  ptrVal10 = local_1018;
  for (iVal6 = 0x400; iVal6 != 0; iVal6 = iVal6 + -1) {
    *ptrVal10 = 0;
    ptrVal10 = ptrVal10 + 1;
  }
  if (0 < arg2) {
    uPtr9 = arg1 + 2;
    iVal6 = arg2;
    do {
      uVal4 = *uPtr9;
      if ((uVal4 & 0x80000000) == 0) {
        uVal4 = uVal4 ^ 0x7fffffff;
      }
      *uPtr9 = uVal4;
      uPtr9 = uPtr9 + 3;
      local_1018[uVal4 & 0xff] = local_1018[uVal4 & 0xff] + 1;
      uVal7 = uVal4 >> 8 & 0xff;
      aiStack_c18[uVal7] = aiStack_c18[uVal7] + 1;
      uVal7 = uVal4 >> 0x10 & 0xff;
      aiStack_818[uVal7] = aiStack_818[uVal7] + 1;
      iVal6 = iVal6 + -1;
      aiStack_418[uVal4 >> 0x18] = aiStack_418[uVal4 >> 0x18] + 1;
    } while (iVal6 != 0);
  }
  ptrVal10 = local_1018;
  iVal6 = 4;
  do {
    iVal12 = 0x100;
    iVal8 = 0;
    do {
      iVal2 = *ptrVal10;
      *ptrVal10 = iVal8;
      ptrVal10 = ptrVal10 + 1;
      iVal12 = iVal12 + -1;
      iVal8 = iVal8 + iVal2;
    } while (iVal12 != 0);
    iVal6 = iVal6 + -1;
  } while (iVal6 != 0);
  local_14 = 0x4b7230;
  Unresolved_004A54A0();
  local_18 = aiStack_418 + 0x102;
  ptrVal10 = local_1018;
  bVal5 = 0;
  local_14 = 4;
  do {
    uPtr3 = local_18;
    if (0 < arg2) {
      uPtr11 = arg1;
      iVal6 = arg2;
      while( true ) {
        uVal4 = (int32_t)uPtr11[2] >> (bVal5 & 0x1f) & 0xff;
        uPtr1 = local_18 + ptrVal10[uVal4] * 3;
        *uPtr1 = *uPtr11;
        uPtr1[1] = uPtr11[1];
        uPtr1[2] = uPtr11[2];
        ptrVal10[uVal4] = ptrVal10[uVal4] + 1;
        iVal6 = iVal6 + -1;
        if (iVal6 == 0) break;
        uPtr11 = uPtr11 + 3;
      }
    }
    ptrVal10 = ptrVal10 + 0x100;
    bVal5 = bVal5 + 8;
    local_14 = local_14 + -1;
    local_18 = arg1;
    arg1 = uPtr3;
  } while (local_14 != 0);
  return;
}
