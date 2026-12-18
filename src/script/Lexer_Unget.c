/*
 * Project I.G.I. (2000) - decompiled function 004BFBE0
 *
 * Name      : Lexer_Unget
 * Module    : script
 * Signature : void Lexer_Unget(List * list, Token * token)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void Lexer_Unget(List * list, Token * token)
{
  uint32_t pending = (uint32_t)igi_guest_addr((const void *)(list));
  int32_t tok = (int32_t)igi_guest_addr((const void *)(token));
  char charValue1;
  uint32_t * alloc;
  uint32_t uintValue3;
  uint32_t uintValue4;
  char * charPtr5;
  char * charPtr6;

  uintValue3 = 0xffffffff;
  charPtr5 = *(char **)(tok + 0x14);
  do {
    if (uintValue3 == 0) break;
    uintValue3 = uintValue3 - 1;
    charValue1 = *charPtr5;
    charPtr5 = charPtr5 + 1;
  } while (charValue1 != '\0');
  alloc = (uint32_t *)Mem_Alloc(~uintValue3 + 0x28,4);
  alloc[1] = 0;
  *alloc = 0;
  alloc[4] = alloc + 10;
  alloc[2] = *(uint32_t *)(tok + 0xc);
  alloc[3] = *(uint32_t *)(tok + 0x10);
  alloc[8] = *(uint32_t *)(tok + 0x20);
  alloc[6] = *(uint32_t *)(tok + 0x18);
  alloc[7] = *(uint32_t *)(tok + 0x1c);
  uintValue3 = 0xffffffff;
  charPtr5 = *(char **)(tok + 0x14);
  do {
    charPtr6 = charPtr5;
    if (uintValue3 == 0) break;
    uintValue3 = uintValue3 - 1;
    charPtr6 = charPtr5 + 1;
    charValue1 = *charPtr5;
    charPtr5 = charPtr6;
  } while (charValue1 != '\0');
  uintValue3 = ~uintValue3;
  charPtr5 = charPtr6 + -uintValue3;
  charPtr6 = (char *)(alloc + 10);
  for (uintValue4 = uintValue3 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *(uint32_t *)charPtr6 = *(uint32_t *)charPtr5;
    charPtr5 = charPtr5 + 4;
    charPtr6 = charPtr6 + 4;
  }
  for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
    *charPtr6 = *charPtr5;
    charPtr5 = charPtr5 + 1;
    charPtr6 = charPtr6 + 1;
  }
  List_AddTail((List *)(uintptr_t)(pending), (Node *)(uintptr_t)(alloc));
  return;

}
