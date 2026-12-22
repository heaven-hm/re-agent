/*
 * Project I.G.I. (2000) - decompiled function 004C0560
 *
 * Name      : SymbolTable_Add
 * Module    : script
 * Signature : char * SymbolTable_Add(SymbolTable * symbolTable, const char * text, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

char * SymbolTable_Add(SymbolTable * symbolTable, const char * text, void * dataPtr)
{
  int32_t * table = (int32_t *)igi_ptr((uintptr_t)(symbolTable));
  char * name = (char *)igi_ptr((uintptr_t)(text));
  uint32_t value = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  char * charPtr1;
  char find;
  int32_t intValue3;
  uint32_t uintValue4;
  uint32_t uintValue5;
  char * charPtr6;
  char * charPtr7;

  charPtr1 = name;
  find = SymbolTable_Find((SymbolTable *)(uintptr_t)(table), (Symbol **)(uintptr_t)(&name), (const char *)(uintptr_t)(name));
  if (find != '\0') {
    Error_Show((const char *)(uintptr_t)(string_Symbol_s_already_registered_i_00547e78), charPtr1);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  uintValue4 = 0xffffffff;
  charPtr6 = charPtr1;
  do {
    if (uintValue4 == 0) break;
    uintValue4 = uintValue4 - 1;
    find = *charPtr6;
    charPtr6 = charPtr6 + 1;
  } while (find != '\0');
  name = ((char *)igi_ptr((uintptr_t)(Mem_Alloc(~uintValue4 + 0x10,4))));
  *(uint32_t **)((int32_t)name + 8) = (uint32_t *)((int32_t)name + 0x10);
  *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)name + 0xc)) = value;
  uintValue4 = 0xffffffff;
  charPtr6 = charPtr1;
  do {
    charPtr7 = charPtr6;
    if (uintValue4 == 0) break;
    uintValue4 = uintValue4 - 1;
    charPtr7 = charPtr6 + 1;
    find = *charPtr6;
    charPtr6 = charPtr7;
  } while (find != '\0');
  uintValue4 = ~uintValue4;
  charPtr6 = charPtr7 + -uintValue4;
  charPtr7 = *(char **)((int32_t)name + 8);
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
  *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)name + 4)) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)(name))) = 0;
  intValue3 = SymbolTable_Hash((const char *)(uintptr_t)(charPtr1), (unsigned int)(table[1]));
  List_AddHead((List *)(uintptr_t)(*table + intValue3 * 0xc), (Node *)(uintptr_t)(name));
  return (char *)igi_guest_ptr((uint32_t)(*(uint32_t *)igi_ptr((uintptr_t)((intptr_t)name + 8))));

}
