/*
 * Project I.G.I. (2000) - decompiled function 004B7160
 *
 * Name      : SortRender_Sort
 * Module    : sortrender
 * Signature : void SortRender_Sort(SortItem * items, int count)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sortrender.h"

void SortRender_Sort(SortItem * items, int count)
{
  uint32_t * param1 = (uint32_t *)igi_ptr((uintptr_t)(items));
  int32_t param2 = (int32_t)(count);
  uint32_t * uintPtr1;
  int32_t intValue2;
  uint32_t * uintPtr3;
  uint32_t uintValue4;
  uint8_t byteValue5;
  int32_t intValue6;
  uint32_t uintValue7;
  int32_t intValue8;
  uint32_t * uintPtr9;
  int32_t * ptrVal10;
  uint32_t * uintPtr11;
  int32_t intValue12;
  int32_t localVar_1018 [256];
  int32_t aiStack_c18 [256];
  int32_t aiStack_818 [256];
  int32_t aiStack_418 [256];
  uint32_t * localVar_18;
  int32_t localVar_14;

  Unresolved_004A54A0();
  ptrVal10 = localVar_1018;
  for (intValue6 = 0x400; intValue6 != 0; intValue6 = intValue6 + -1) {
    *ptrVal10 = 0;
    ptrVal10 = ptrVal10 + 1;
  }
  if (0 < param2) {
    uintPtr9 = param1 + 2;
    intValue6 = param2;
    do {
      uintValue4 = *uintPtr9;
      if ((uintValue4 & 0x80000000) == 0) {
        uintValue4 = uintValue4 ^ 0x7fffffff;
      }
      *uintPtr9 = uintValue4;
      uintPtr9 = uintPtr9 + 3;
      localVar_1018[uintValue4 & 0xff] = localVar_1018[uintValue4 & 0xff] + 1;
      uintValue7 = uintValue4 >> 8 & 0xff;
      aiStack_c18[uintValue7] = aiStack_c18[uintValue7] + 1;
      uintValue7 = uintValue4 >> 0x10 & 0xff;
      aiStack_818[uintValue7] = aiStack_818[uintValue7] + 1;
      intValue6 = intValue6 + -1;
      aiStack_418[uintValue4 >> 0x18] = aiStack_418[uintValue4 >> 0x18] + 1;
    } while (intValue6 != 0);
  }
  ptrVal10 = localVar_1018;
  intValue6 = 4;
  do {
    intValue12 = 0x100;
    intValue8 = 0;
    do {
      intValue2 = *ptrVal10;
      *ptrVal10 = intValue8;
      ptrVal10 = ptrVal10 + 1;
      intValue12 = intValue12 + -1;
      intValue8 = intValue8 + intValue2;
    } while (intValue12 != 0);
    intValue6 = intValue6 + -1;
  } while (intValue6 != 0);
  localVar_14 = 0x4b7230;
  Unresolved_004A54A0();
  localVar_18 = aiStack_418 + 0x102;
  ptrVal10 = localVar_1018;
  byteValue5 = 0;
  localVar_14 = 4;
  do {
    uintPtr3 = localVar_18;
    if (0 < param2) {
      uintPtr11 = param1;
      intValue6 = param2;
      while( true ) {
        uintValue4 = (int32_t)uintPtr11[2] >> (byteValue5 & 0x1f) & 0xff;
        uintPtr1 = localVar_18 + ptrVal10[uintValue4] * 3;
        *uintPtr1 = *uintPtr11;
        uintPtr1[1] = uintPtr11[1];
        uintPtr1[2] = uintPtr11[2];
        ptrVal10[uintValue4] = ptrVal10[uintValue4] + 1;
        intValue6 = intValue6 + -1;
        if (intValue6 == 0) break;
        uintPtr11 = uintPtr11 + 3;
      }
    }
    ptrVal10 = ptrVal10 + 0x100;
    byteValue5 = byteValue5 + 8;
    localVar_14 = localVar_14 + -1;
    localVar_18 = param1;
    param1 = uintPtr3;
  } while (localVar_14 != 0);
  return;

}
