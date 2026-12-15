/*
 * Project I.G.I. (2000) - decompiled function 004C02C0
 *
 * Name      : DynObj_LinkDynamicCube
 * Module    : physics
 * Signature : uint32_t DynObj_LinkDynamicCube(int32_t *arg1, CodePointer *arg2, uint32_t arg3)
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

uint32_t DynObj_LinkDynamicCube(int32_t *arg1, CodePointer *arg2, uint32_t arg3)
{
  uint32_t * uPtr1;
  uint32_t * uPtr2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t local_4;

  iVal4 = 0;
  if (globalData_00a44314 == (CodePointer *)0x0) {
    SymbolTable_ForEach(arg1,arg2,arg3);
  }
  else {
    local_4 = 0;
    if (0 < arg1[1]) {
      do {
        uPtr1 = *(uint32_t **)(*arg1 + iVal4);
        for (uPtr2 = (uint32_t *)**(uint32_t **)(*arg1 + iVal4); uPtr2 != (uint32_t *)0x0
            ; uPtr2 = (uint32_t *)*uPtr2) {
          iVal3 = (*globalData_00a44314)(uPtr1[2],uPtr1[3],globalData_00a44318);
          if (iVal3 != 0) {
            (*arg2)(uPtr1[2],uPtr1[3],arg3);
          }
          uPtr1 = uPtr2;
        }
        local_4 = local_4 + 1;
        iVal4 = iVal4 + 0xc;
      } while (local_4 < arg1[1]);
      return;
    }
  }
  return;
}
