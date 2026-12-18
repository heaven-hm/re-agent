/*
 * Project I.G.I. (2000) - decompiled function 00519690
 *
 * Name      : Water_FindById
 * Module    : fx
 * Signature : void * Water_FindById(int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void * Water_FindById(int intValue)
{
  rt_native_method_enter(0x00519690u, "Water_FindById", 1u, (uint64_t)(uint32_t)(intValue));
  int32_t itemId = (int32_t)(intValue);
  int32_t intValue1;
  int32_t * ptrVal2;
  int32_t intValue3;

  intValue1 = 0;
  if (0 < globalData_00a8101c) {
    ptrVal2 = &globalData_00a80200;
    intValue3 = globalData_00a8101c;
    do {
      if (*((int32_t *)igi_ptr((uintptr_t)((*ptrVal2 + 0x4c20)))) == itemId) {
        intValue1 = *ptrVal2 + 0xf8;
      }
      ptrVal2 = ptrVal2 + 1;
      intValue3 = intValue3 + -1;
    } while (intValue3 != 0);
  }
  return ((void *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(intValue1)))));

}
