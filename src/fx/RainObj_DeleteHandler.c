/*
 * Project I.G.I. (2000) - decompiled function 004F72E0
 *
 * Name      : RainObj_DeleteHandler
 * Module    : fx
 * Signature : void RainObj_DeleteHandler(RainObj * rainObj)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void RainObj_DeleteHandler(RainObj * rainObj)
{
  int32_t result = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((rainObj)))));
  int32_t * ptrVal1;
  int32_t intValue2;

  VarString_Free(((VarString *)igi_ptr((uintptr_t)((result + 0x2cb8)))));
  Mem_Free(((void *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((result + 0x2b48)))))))));
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2b48)))) = 0;
  globalData_00a76c9c = globalData_00a76c9c + -0x45b0;
  intValue2 = 0;
  ptrVal1 = &globalData_00a76ca4;
  do {
    if (*ptrVal1 == result) {
      (&globalData_00a76ca4)[intValue2] = 0;
      DynCube_ListRemove(((Terrain *)igi_ptr((uintptr_t)((globalData_00a44344)))), ((DynCubeObj *)igi_ptr((uintptr_t)((result)))), (int)(0));
      return;
    }
    ptrVal1 = ptrVal1 + 1;
    intValue2 = intValue2 + 1;
  } while ((int32_t)ptrVal1 < 0xa76cc4);
  DynCube_ListRemove(((Terrain *)igi_ptr((uintptr_t)((globalData_00a44344)))), ((DynCubeObj *)igi_ptr((uintptr_t)((result)))), (int)(0));
  return;

}
