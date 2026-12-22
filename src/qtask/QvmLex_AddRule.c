/*
 * Project I.G.I. (2000) - decompiled function 004C0680
 *
 * Name      : QvmLex_AddRule
 * Module    : qtask
 * Signature : void QvmLex_AddRule(List * list, const char * text, int intValue, int intValue2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void QvmLex_AddRule(List * list, const char * text, int intValue, int intValue2)
{
  uint32_t rules = (uint32_t)igi_guest_addr((const void *)(list));
  char * pattern = (char *)igi_ptr((uintptr_t)(text));
  uint32_t itemId = (uint32_t)(intValue);
  uint32_t accept = (uint32_t)(intValue2);
  char charValue1;
  uint32_t * alloc;
  int32_t intValue3;
  uint32_t uintValue4;
  uint32_t uintValue5;
  char * charPtr6;
  char * charPtr7;

  alloc = ((uint32_t *)igi_ptr((uintptr_t)(Mem_Alloc(0x4910,4))));
  uintValue4 = 0xffffffff;
  alloc[1] = 0;
  *alloc = 0;
  charPtr6 = pattern;
  do {
    charPtr7 = charPtr6;
    if (uintValue4 == 0) break;
    uintValue4 = uintValue4 - 1;
    charPtr7 = charPtr6 + 1;
    charValue1 = *charPtr6;
    charPtr6 = charPtr7;
  } while (charValue1 != '\0');
  uintValue4 = ~uintValue4;
  charPtr6 = charPtr7 + -uintValue4;
  charPtr7 = ((char *)igi_ptr((uintptr_t)((alloc + 2))));
  for (uintValue5 = uintValue4 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *((uint32_t *)igi_ptr((uintptr_t)(charPtr7))) = *((uint32_t *)igi_ptr((uintptr_t)(charPtr6)));
    charPtr6 = charPtr6 + 4;
    charPtr7 = charPtr7 + 4;
  }
  for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *charPtr7 = *charPtr6;
    charPtr6 = charPtr6 + 1;
    charPtr7 = charPtr7 + 1;
  }
  alloc[0x1242] = accept;
  alloc[0x1243] = itemId;
  intValue3 = Regex_Compile((RegexState *)(uintptr_t)(alloc + 0x42), (char *)(uintptr_t)(alloc + 0xa42), (const char *)(uintptr_t)(pattern));
  if (intValue3 == 0) {
    Mem_Free((void *)(uintptr_t)(alloc));
    return;
  }
  List_AddTail((List *)(uintptr_t)((List *)(rules)), (Node *)(uintptr_t)((Node *)0));
  return;

}
