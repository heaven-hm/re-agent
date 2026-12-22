/*
 * Project I.G.I. (2000) - decompiled function 004F1740
 *
 * Name      : VarString_CheckRefs
 * Module    : varstring
 * Signature : void VarString_CheckRefs(VarString * varString)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "varstring.h"

void VarString_CheckRefs(VarString * varString)
{
  int32_t vector = (int32_t)igi_guest_addr((const void *)(varString));
  bool byteValue1;
  int32_t intValue2;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;

  byteValue1 = true;
  intValue2 = *(int32_t *)(vector + 0x4c);
  if (0 < intValue2) {
    uintPtr4 = (uint32_t *)(vector + 0xc);
    uintPtr3 = uintPtr4;
    do {
      if (*(int32_t *)*uintPtr3 == 0) {
        byteValue1 = false;
      }
      uintPtr3 = uintPtr3 + 1;
      intValue2 = intValue2 + -1;
    } while (intValue2 != 0);
    if (!byteValue1) {
      intValue2 = 0;
      do {
        TaskRef_Remove((Task **)(uintptr_t)(*uintPtr4));
        intValue2 = intValue2 + 1;
        uintPtr4 = uintPtr4 + 1;
      } while (intValue2 < *(int32_t *)(vector + 0x4c));
      *(uint32_t *)(vector + 0x4c) = 0;
      Mem_Free((void *)(uintptr_t)(*(uint32_t *)(vector + 4)));
      *(uint32_t *)(vector + 4) = 0;
      if (*(int32_t *)(vector + 8) != 0) {
        Expr_Free((Expr *)(uintptr_t)(*(int32_t *)(vector + 8)));
        *(uint32_t *)(vector + 8) = 0;
      }
    }
  }
  return;

}
