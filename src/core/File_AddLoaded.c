/*
 * Project I.G.I. (2000) - decompiled function 004B19C0
 *
 * Name      : File_AddLoaded
 * Module    : core
 * Signature : LoadedFile * File_AddLoaded(const char * text)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

LoadedFile * File_AddLoaded(const char * text)
{
  char * name = (char *)igi_ptr((uintptr_t)(text));
  char charValue1;
  uint32_t * alloc;
  uint32_t uintValue3;
  int32_t intValue4;
  uint32_t uintValue5;
  char * charPtr6;
  uint32_t * uintPtr7;
  char * charPtr8;

  uintValue3 = 0xffffffff;
  charPtr6 = name;
  do {
    if (uintValue3 == 0) break;
    uintValue3 = uintValue3 - 1;
    charValue1 = *charPtr6;
    charPtr6 = charPtr6 + 1;
  } while (charValue1 != '\0');
  alloc = (uint32_t *)Mem_Alloc(~uintValue3 + 0x1c,4);
  uintPtr7 = alloc;
  for (intValue4 = 7; intValue4 != 0; intValue4 = intValue4 + -1) {
    *uintPtr7 = 0;
    uintPtr7 = uintPtr7 + 1;
  }
  alloc[1] = 0;
  *alloc = 0;
  List_AddTail((List *)(uintptr_t)(&globalData_00943970), (Node *)(uintptr_t)(alloc));
  uintValue3 = 0xffffffff;
  alloc[2] = alloc + 7;
  do {
    charPtr6 = name;
    if (uintValue3 == 0) break;
    uintValue3 = uintValue3 - 1;
    charPtr6 = name + 1;
    charValue1 = *name;
    name = charPtr6;
  } while (charValue1 != '\0');
  uintValue3 = ~uintValue3;
  charPtr6 = charPtr6 + -uintValue3;
  charPtr8 = (char *)(alloc + 7);
  for (uintValue5 = uintValue3 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *(uint32_t *)charPtr8 = *(uint32_t *)charPtr6;
    charPtr6 = charPtr6 + 4;
    charPtr8 = charPtr8 + 4;
  }
  for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
    *charPtr8 = *charPtr6;
    charPtr6 = charPtr6 + 1;
    charPtr8 = charPtr8 + 1;
  }
  return (LoadedFile *)(alloc);

}
