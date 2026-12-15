/*
 * Project I.G.I. (2000) - decompiled function 004C02C0
 *
 * Name      : DynObj_LinkDynamicCube
 * Module    : physics
 * Signature : void DynObj_LinkDynamicCube(int32_t *parameter1,CodePointer *parameter2,uint32_t parameter3)
 * Evidence  : CFG gate FAIL, structural score 0.5, confidence 4/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void DynObj_LinkDynamicCube(int32_t *parameter1,CodePointer *parameter2,uint32_t parameter3)
{
  uint32_t *unsignedPointer1;
  uint32_t *unsignedPointer2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t localValue_4;

  integerValue4 = 0;
  if (globalData_00a44314 == (CodePointer *)0x0) {
    DynObj_UpdateDynTree(parameter1,parameter2,parameter3);
  }
  else {
    localValue_4 = 0;
    if (0 < parameter1[1]) {
      do {
        unsignedPointer1 = *(uint32_t **)(*parameter1 + integerValue4);
        for (unsignedPointer2 = (uint32_t *)**(uint32_t **)(*parameter1 + integerValue4); unsignedPointer2 != (uint32_t *)0x0
            ; unsignedPointer2 = (uint32_t *)*unsignedPointer2) {
          integerValue3 = (*globalData_00a44314)(unsignedPointer1[2],unsignedPointer1[3],globalData_00a44318);
          if (integerValue3 != 0) {
            (*parameter2)(unsignedPointer1[2],unsignedPointer1[3],parameter3);
          }
          unsignedPointer1 = unsignedPointer2;
        }
        localValue_4 = localValue_4 + 1;
        integerValue4 = integerValue4 + 0xc;
      } while (localValue_4 < parameter1[1]);
      return;
    }
  }
  return;
}
