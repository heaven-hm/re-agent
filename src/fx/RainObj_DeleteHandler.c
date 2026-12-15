/*
 * Project I.G.I. (2000) - decompiled function 004F72E0
 *
 * Name      : RainObj_DeleteHandler
 * Module    : fx
 * Signature : void RainObj_DeleteHandler(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void RainObj_DeleteHandler(int32_t parameter1)
{
  int32_t *pointerValue1;
  int32_t integerValue2;

  VarString_Free(parameter1 + 0x2cb8);
  Mem_Free(*(uint32_t *)(parameter1 + 0x2b48));
  *(uint32_t *)(parameter1 + 0x2b48) = 0;
  globalData_00a76c9c = globalData_00a76c9c + -0x45b0;
  integerValue2 = 0;
  pointerValue1 = &globalData_00a76ca4;
  do {
    if (*pointerValue1 == parameter1) {
      (&globalData_00a76ca4)[integerValue2] = 0;
      DynCube_ListRemove(globalData_00a44344,parameter1,0);
      return;
    }
    pointerValue1 = pointerValue1 + 1;
    integerValue2 = integerValue2 + 1;
  } while ((int32_t)pointerValue1 < 0xa76cc4);
  DynCube_ListRemove(globalData_00a44344,parameter1,0);
  return;
}
