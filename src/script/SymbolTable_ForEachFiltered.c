/*
 * Project I.G.I. (2000) - decompiled function 004C02C0
 *
 * Name      : SymbolTable_ForEachFiltered
 * Module    : script
 * Signature : uint32_t SymbolTable_ForEachFiltered(int32_t * table, CodePointer * callback, uint32_t data)
 * Evidence  : CFG gate FAIL, structural score 0.5, confidence 4/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t SymbolTable_ForEachFiltered(int32_t * table, CodePointer * callback, uint32_t data)
{
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;
  int32_t intValue3;
  int32_t intValue4;
  int32_t localVar_4;

  intValue4 = 0;
  if (globalData_00a44314 == (CodePointer *)0x0) {
    SymbolTable_ForEach(table,callback,data);
  }
  else {
    localVar_4 = 0;
    if (0 < table[1]) {
      do {
        uintPtr1 = *(uint32_t **)(*table + intValue4);
        for (uintPtr2 = (uint32_t *)**(uint32_t **)(*table + intValue4); uintPtr2 != (uint32_t *)0x0
            ; uintPtr2 = (uint32_t *)*uintPtr2) {
          intValue3 = (*globalData_00a44314)(uintPtr1[2],uintPtr1[3],globalData_00a44318);
          if (intValue3 != 0) {
            (*callback)(uintPtr1[2],uintPtr1[3],data);
          }
          uintPtr1 = uintPtr2;
        }
        localVar_4 = localVar_4 + 1;
        intValue4 = intValue4 + 0xc;
      } while (localVar_4 < table[1]);
      return 0;
    }
  }
  return 0;
}
