/*
 * Project I.G.I. (2000) - decompiled function 004C04B0
 *
 * Name      : SymbolTable_Find
 * Module    : script
 * Signature : char SymbolTable_Find(SymbolTable * symbolTable, Symbol ** symbolPtr, const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

char SymbolTable_Find(SymbolTable * symbolTable, Symbol ** symbolPtr, const char * text)
{
  int32_t * table = (int32_t *)igi_ptr((uintptr_t)(symbolTable));
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(symbolPtr));
  uint8_t * name = (uint8_t *)igi_ptr((uintptr_t)(text));
  uint8_t byteValue1;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;
  int32_t intValue4;
  uint8_t * bytePtr5;
  uint8_t * bytePtr6;
  bool byteValue7;

  intValue4 = SymbolTable_Hash((const char *)(uintptr_t)(name), (unsigned int)(table[1]));
  /* The bucket slot holds a 32-bit guest address: read it as a dword and translate it.
     Reading it as a pointer-sized value would both take 8 bytes and leave a guest
     address in a host pointer (the bucket list head at (*table + hash*0xc), 0x004C04B5). */
  uintPtr2 = (uint32_t *)igi_ptr((uintptr_t)(*(uint32_t *)igi_ptr((uintptr_t)((*table + intValue4 * 0xc)))));
  uintPtr3 = ((uint32_t *)igi_ptr((uintptr_t)(*uintPtr2)));
  do {
    if (uintPtr3 == (uint32_t *)0x0) {
      *out = 0;
      return (char)(0);
    }
    bytePtr6 = ((uint8_t *)igi_ptr((uintptr_t)(uintPtr2[2])));
    bytePtr5 = name;
    do {
      byteValue1 = *bytePtr5;
      byteValue7 = byteValue1 < *bytePtr6;
      if (byteValue1 != *bytePtr6) {
label_004c0501:
        intValue4 = (1 - (uint32_t)byteValue7) - (uint32_t)(byteValue7 != 0);
        goto label_004c0506;
      }
      if (byteValue1 == 0) break;
      byteValue1 = bytePtr5[1];
      byteValue7 = byteValue1 < bytePtr6[1];
      if (byteValue1 != bytePtr6[1]) goto label_004c0501;
      bytePtr5 = bytePtr5 + 2;
      bytePtr6 = bytePtr6 + 2;
    } while (byteValue1 != 0);
    intValue4 = 0;
label_004c0506:
    if (intValue4 == 0) {
      *out = uintPtr2;
      return (char)(1);
    }
    uintPtr2 = uintPtr3;
    uintPtr3 = ((uint32_t *)igi_ptr((uintptr_t)(*uintPtr3)));
  } while( true );

}
