/*
 * Project I.G.I. (2000) - decompiled function 004C0260
 *
 * Name      : SymbolTable_ForEach
 * Module    : script
 * Signature : uint32_t SymbolTable_ForEach(int32_t * table, CodePointer * callback, uint32_t data)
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

uint32_t SymbolTable_ForEach(int32_t * table, CodePointer * callback, uint32_t data)
{
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;
  int32_t intValue3;
  int32_t localVar_4;

  intValue3 = 0;
  localVar_4 = 0;
  if (0 < table[1]) {
    do {
      uintPtr1 = *(uint32_t **)(*table + intValue3);
      for (uintPtr2 = (uint32_t *)**(uint32_t **)(*table + intValue3); uintPtr2 != (uint32_t *)0x0;
          uintPtr2 = (uint32_t *)*uintPtr2) {
        (*callback)(uintPtr1[2],uintPtr1[3],data);
        uintPtr1 = uintPtr2;
      }
      localVar_4 = localVar_4 + 1;
      intValue3 = intValue3 + 0xc;
    } while (localVar_4 < table[1]);
  }
  return 0;
}
