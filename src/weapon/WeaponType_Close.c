/*
 * Project I.G.I. (2000) - decompiled function 00414810
 *
 * Name      : WeaponType_Close
 * Module    : weapon
 * Signature : void WeaponType_Close(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void WeaponType_Close(void)
{
  int32_t *pointerValue1;
  int32_t integerValue2;

  ParamEnum_Free(&globalData_0056e248);
  ParamEnum_Free(&globalData_0056e238);
  ParamEnum_Free(&globalData_0056e218);
  ParamEnum_Free(&globalData_0056e228);
  integerValue2 = 0;
  if (0 < globalData_0057b18c) {
    pointerValue1 = &globalData_0056e938;
    do {
      if (pointerValue1[1] != 0) {
        Mem_Free(pointerValue1[1]);
        pointerValue1[1] = 0;
      }
      if (*pointerValue1 != 0) {
        Mem_Free(*pointerValue1);
        *pointerValue1 = 0;
      }
      integerValue2 = integerValue2 + 1;
      pointerValue1 = pointerValue1 + 0x1ba;
    } while (integerValue2 < globalData_0057b18c);
  }
  QTask_InitContext((uint8_t)globalData_005391ac);
  QTask_InitContext(igi_subpiece8((const void *)&(globalData_005391ac), 1));
  QTask_InitContext(igi_subpiece8((const void *)&(globalData_005391ac), 2));
  QTask_InitContext(igi_subpiece8((const void *)&(globalData_005391ac), 3));
  QTask_InitContext((uint8_t)globalData_005391b0);
  QTask_InitContext(igi_subpiece8((const void *)&(globalData_005391b0), 1));
  QTask_InitContext(igi_subpiece8((const void *)&(globalData_005391b0), 2));
  globalData_0057b18c = 0;
  return;
}
