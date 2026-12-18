/*
 * Project I.G.I. (2000) - decompiled function 004BAAC0
 *
 * Name      : Script_RegisterSymbol
 * Module    : script
 * Signature : void Script_RegisterSymbol(const char * text, void * dataPtr, void * dataPtr2, int intValue, int intValue2, int intValue4, int intValue5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void Script_RegisterSymbol(const char * text, void * dataPtr, void * dataPtr2, int intValue, int intValue2, int intValue4, int intValue5)
{
  uint32_t name = (uint32_t)igi_guest_addr((const void *)(text));
  uint32_t handler = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t data = (uint32_t)igi_guest_addr((const void *)(dataPtr2));
  uint32_t size = (uint32_t)(intValue);
  uint32_t kind = (uint32_t)(intValue2);
  uint32_t type = (uint32_t)(intValue4);
  uint32_t dynamic = (uint32_t)(intValue5);
  uint32_t * alloc;
  uint32_t uintValue2;
  int32_t intValue3;
  uint32_t * uintPtr4;

  Mem_PushMode(1);
  alloc = (uint32_t *)Mem_Alloc(0x1c,4);
  uintPtr4 = alloc;
  for (intValue3 = 7; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr4 = 0;
    uintPtr4 = uintPtr4 + 1;
  }
  uintValue2 = SymbolTable_Add((SymbolTable *)(uintptr_t)(globalData_00a43e88), (const char *)(uintptr_t)(name), (void *)(uintptr_t)(alloc));
  alloc[5] = uintValue2;
  alloc[4] = handler;
  alloc[6] = data;
  alloc[3] = size;
  *alloc = kind;
  alloc[1] = type;
  alloc[2] = dynamic;
  Mem_PopMode();
  return;

}
