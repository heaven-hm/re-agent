/*
 * Project I.G.I. (2000) - decompiled function 004F13C0
 *
 * Name      : VarString_AddRef
 * Module    : varstring
 * Signature : uint32_t VarString_AddRef(int32_t vector, int32_t task)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "varstring.h"

uint32_t VarString_AddRef(int32_t vector, int32_t task)
{
  int32_t intValue1;
  uint32_t uintValue2;
  uint32_t * uintPtr3;

  intValue1 = 0;
  if (0 < *((int32_t *)igi_ptr((uintptr_t)((vector + 0x4c))))) {
    uintPtr3 = ((uint32_t *)igi_ptr((uintptr_t)((vector + 0xc))));
    do {
      if (*((int32_t *)igi_ptr((uintptr_t)(*uintPtr3))) == task) {
        return 0;
      }
      intValue1 = intValue1 + 1;
      uintPtr3 = uintPtr3 + 1;
    } while (intValue1 < *((int32_t *)igi_ptr((uintptr_t)((vector + 0x4c)))));
  }
  uintValue2 = TaskRef_Add(task);
  *((uint32_t *)igi_ptr((uintptr_t)((vector + 0xc + *(int32_t *)(vector + 0x4c) * 4)))) = uintValue2;
  *((int32_t *)igi_ptr((uintptr_t)((vector + 0x4c)))) = *((int32_t *)igi_ptr((uintptr_t)((vector + 0x4c)))) + 1;
  return 0;
}
