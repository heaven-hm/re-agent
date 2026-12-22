/*
 * Project I.G.I. (2000) - decompiled function 004C0780
 *
 * Name      : QvmLex_Scan
 * Module    : qtask
 * Signature : int QvmLex_Scan(QvmToken * qvmToken, QvmLexer * qvmLexer)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

int QvmLex_Scan(QvmToken * qvmToken, QvmLexer * qvmLexer)
{
  int32_t tok = (int32_t)igi_guest_addr((const void *)(qvmToken));
  int32_t * lex = (int32_t *)igi_ptr((uintptr_t)(qvmLexer));
  int32_t * ptrVal1;
  int32_t intValue2;
  uint32_t uintValue3;
  uint32_t * uintPtr4;
  int32_t * ptrVal5;
  uint32_t uintValue6;
  int32_t * ptrVal7;
  uint32_t * uintPtr8;
  uint32_t localVar_4;

  uintPtr4 = lex;
  uintValue6 = 0;
  ptrVal1 = (int32_t *)lex[2];
  if (*ptrVal1 != 0) {
    uintValue6 = 0xffffffff;
    ptrVal5 = ptrVal1 + 2;
    do {
      ptrVal7 = ptrVal5;
      if (uintValue6 == 0) break;
      uintValue6 = uintValue6 - 1;
      ptrVal7 = (int32_t *)((int32_t)ptrVal5 + 1);
      intValue2 = *ptrVal5;
      ptrVal5 = ptrVal7;
    } while ((char)intValue2 != '\0');
    uintValue6 = ~uintValue6;
    uintPtr4 = (uint32_t *)((int32_t)ptrVal7 - uintValue6);
    uintPtr8 = (uint32_t *)(tok + 8);
    for (uintValue3 = uintValue6 >> 2; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
      *uintPtr8 = *uintPtr4;
      uintPtr4 = uintPtr4 + 1;
      uintPtr8 = uintPtr8 + 1;
    }
    for (uintValue6 = uintValue6 & 3; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
      *(uint8_t *)uintPtr8 = *(uint8_t *)uintPtr4;
      uintPtr4 = (uint32_t *)((int32_t)uintPtr4 + 1);
      uintPtr8 = (uint32_t *)((int32_t)uintPtr8 + 1);
    }
    *(int32_t *)(tok + 0x2c4) = ptrVal1[0xb1];
    List_Remove((Node *)(uintptr_t)(ptrVal1));
    Mem_Free((void *)(uintptr_t)(ptrVal1));
    return (int)(1);
  }
  while (**(char **)lex[1] == '\0') {
    intValue2 = Reader_Refill((Reader *)(uintptr_t)((uint32_t *)lex[1]));
    if (intValue2 == 0) {
      return (int)(0);
    }
  }
  uintPtr8 = (uint32_t *)*lex;
  lex = (int32_t *)0x0;
  ptrVal1 = *(int32_t **)*uintPtr8;
  ptrVal5 = (int32_t *)*uintPtr8;
  if (ptrVal1 == (int32_t *)0x0) {
    return (int)(0);
  }
  do {
    ptrVal7 = ptrVal1;
    intValue2 = Regex_Run((int *)(uintptr_t)(&localVar_4), (int *)(uintptr_t)(0), (const char *)(uintptr_t)(*(uint32_t *)uintPtr4[1]), (RegexState *)(uintptr_t)(ptrVal5 + 0x42), (const char *)(uintptr_t)(ptrVal5 + 0xa42), (int)(0));
    if (((intValue2 != 0) && ((int32_t)uintValue6 <= (int32_t)localVar_4)) &&
       (uintValue6 = localVar_4, lex = ptrVal5, ptrVal5[0x1242] != 0)) break;
    ptrVal1 = (int32_t *)*ptrVal7;
    ptrVal5 = ptrVal7;
  } while (ptrVal1 != (int32_t *)0x0);
  if (lex == (int32_t *)0x0) {
    return (int)(0);
  }
  uintValue3 = uintValue6;
  if (699 < uintValue6) {
    uintValue3 = 700;
  }
  Crt_StringCopyBounded((char *)(tok + 8),*(char **)uintPtr4[1],uintValue3);
  uintValue3 = uintValue6;
  if (699 < uintValue6) {
    uintValue3 = 700;
  }
  *(uint8_t *)(uintValue3 + 8 + tok) = 0;
  *(int32_t *)uintPtr4[1] = *(int32_t *)uintPtr4[1] + uintValue6;
  *(int32_t *)(tok + 0x2c4) = lex[0x1243];
  return (int)(1);

}
