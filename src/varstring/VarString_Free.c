/*
 * Project I.G.I. (2000) - decompiled function 004F1340
 *
 * Name      : VarString_Free
 * Module    : varstring
 * Signature : void VarString_Free(VarString * varString)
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

void VarString_Free(VarString * varString)
{
  rt_native_method_enter(0x004F1340u, "VarString_Free", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(varString)));
  int32_t * vector = (int32_t *)igi_ptr((uintptr_t)(varString));
  int32_t * ptrVal1;
  int32_t intValue2;

  intValue2 = 0;
  if (0 < vector[0x13]) {
    ptrVal1 = (int32_t *)igi_ptr((uintptr_t)(vector + 3));
    do {
      TaskRef_Remove(((Task **)igi_ptr((uintptr_t)((*ptrVal1)))));
      intValue2 = intValue2 + 1;
      ptrVal1 = ptrVal1 + 1;
    } while (intValue2 < vector[0x13]);
  }
  vector[0x13] = 0;
  if (*vector != 0) {
    Mem_Free(((void *)igi_ptr((uintptr_t)((*vector)))));
    *vector = 0;
  }
  if (vector[1] != 0) {
    Mem_Free(((void *)igi_ptr((uintptr_t)((vector[1])))));
    vector[1] = 0;
  }
  if (vector[2] != 0) {
    Expr_Free(((Expr *)igi_ptr((uintptr_t)((vector[2])))));
    vector[2] = 0;
  }
  return;

}
