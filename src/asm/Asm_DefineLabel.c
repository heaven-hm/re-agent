/*
 * Project I.G.I. (2000) - decompiled function 004BAE00
 *
 * Name      : Asm_DefineLabel
 * Module    : asm
 * Signature : AsmLabel * Asm_DefineLabel(QvmAsm * qvmAsm, const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "asm.h"

AsmLabel * Asm_DefineLabel(QvmAsm * qvmAsm, const char * text)
{
  int32_t valueA = (int32_t)igi_guest_addr((const void *)(qvmAsm));
  char * name = (char *)igi_ptr((uintptr_t)(text));
  char charValue1;
  uint32_t * alloc;
  uint32_t uintValue3;
  uint32_t uintValue4;
  char * charPtr5;
  char * charPtr6;
  uint32_t * localVar_84;
  char localVar_80 [128];

  uintValue3 = 0xffffffff;
  do {
    charPtr5 = name;
    if (uintValue3 == 0) break;
    uintValue3 = uintValue3 - 1;
    charPtr5 = name + 1;
    charValue1 = *name;
    name = charPtr5;
  } while (charValue1 != '\0');
  uintValue3 = ~uintValue3;
  localVar_84 = (uint32_t *)0x0;
  charPtr5 = charPtr5 + -uintValue3;
  charPtr6 = localVar_80;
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
  uintValue3 = 0xffffffff;
  charPtr5 = localVar_80;
  do {
    if (uintValue3 == 0) break;
    uintValue3 = uintValue3 - 1;
    charValue1 = *charPtr5;
    charPtr5 = charPtr5 + 1;
  } while (charValue1 != '\0');
  if (localVar_80[~uintValue3 - 2] == ':') {
    localVar_80[~uintValue3 - 2] = '\0';
  }
  SymbolTable_Lookup((SymbolTable *)(uintptr_t)(*(uint32_t *)(valueA + 0x1c)), (void **)(uintptr_t)(&localVar_84), (const char *)(uintptr_t)(localVar_80));
  if (localVar_84 == (uint32_t *)0x0) {
    alloc = (uint32_t *)Mem_Alloc(0x9c,4);
    SymbolTable_Add((SymbolTable *)(uintptr_t)(*(uint32_t *)(valueA + 0x1c)), (const char *)(uintptr_t)(localVar_80), (void *)(uintptr_t)(alloc));
    alloc[1] = 0;
    *alloc = 0;
    List_AddTail((List *)(uintptr_t)(valueA + 0x20), (Node *)(uintptr_t)(alloc));
    uintValue3 = 0xffffffff;
    alloc[5] = 0;
    charPtr5 = localVar_80;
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
    charPtr6 = (char *)(alloc + 7);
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
    alloc[3] = 0;
    alloc[4] = alloc + 2;
    alloc[2] = alloc + 3;
  }
  else {
    alloc = localVar_84;
    if (localVar_84[5] != 0) {
      *(uint32_t *)(valueA + 4) = 1;
      Asm_Error(valueA,string_Duplicate_label_s_00547744,localVar_80);
      return (AsmLabel *)((uint32_t *)0x0);
    }
  }
  return (AsmLabel *)(alloc);

}
