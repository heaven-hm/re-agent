/*
 * Project I.G.I. (2000) - decompiled function 00414810
 *
 * Name      : WeaponType_Close
 * Module    : weapon
 * Signature : void WeaponType_Close(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void WeaponType_Close(void)
{
  int32_t * ptrVal1;
  int32_t intValue2;

  ParamEnum_Free((ParamEnum *)(uintptr_t)(&globalData_0056e248));
  ParamEnum_Free((ParamEnum *)(uintptr_t)(&globalData_0056e238));
  ParamEnum_Free((ParamEnum *)(uintptr_t)(&globalData_0056e218));
  ParamEnum_Free((ParamEnum *)(uintptr_t)(&globalData_0056e228));
  intValue2 = 0;
  if (0 < globalData_0057b18c) {
    ptrVal1 = &globalData_0056e938;
    do {
      if (ptrVal1[1] != 0) {
        Mem_Free((void *)(uintptr_t)(ptrVal1[1]));
        ptrVal1[1] = 0;
      }
      if (*ptrVal1 != 0) {
        Mem_Free((void *)(uintptr_t)(*ptrVal1));
        *ptrVal1 = 0;
      }
      intValue2 = intValue2 + 1;
      ptrVal1 = ptrVal1 + 0x1ba;
    } while (intValue2 < globalData_0057b18c);
  }
  TaskEvent_Free((uint8_t)globalData_005391ac);
  TaskEvent_Free(igi_subpiece8((const void *)&(globalData_005391ac), 1));
  TaskEvent_Free(igi_subpiece8((const void *)&(globalData_005391ac), 2));
  TaskEvent_Free(igi_subpiece8((const void *)&(globalData_005391ac), 3));
  TaskEvent_Free((uint8_t)globalData_005391b0);
  TaskEvent_Free(igi_subpiece8((const void *)&(globalData_005391b0), 1));
  TaskEvent_Free(igi_subpiece8((const void *)&(globalData_005391b0), 2));
  globalData_0057b18c = 0;
  return;

}
