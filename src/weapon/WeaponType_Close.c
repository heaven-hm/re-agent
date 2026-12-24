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
  rt_native_method_enter(0x00414810u, "WeaponType_Close", 0u);
  int32_t intValue2;

  ParamEnum_Free(((ParamEnum *)igi_ptr((uintptr_t)((g_mem + 0x0056E248u)))));
  ParamEnum_Free(((ParamEnum *)igi_ptr((uintptr_t)((g_mem + 0x0056E238u)))));
  ParamEnum_Free(((ParamEnum *)igi_ptr((uintptr_t)((g_mem + 0x0056E218u)))));
  ParamEnum_Free(((ParamEnum *)igi_ptr((uintptr_t)((g_mem + 0x0056E228u)))));
  for (intValue2 = 0; intValue2 < globalData_0057b18c; intValue2 = intValue2 + 1) {
    uint32_t slot = 0x0056E938u + (uint32_t)intValue2 * 0x6E8u;
    uint32_t second = *(uint32_t *)igi_ptr((uintptr_t)(slot + 4));
    if (second != 0) {
      Mem_Free((void *)igi_ptr((uintptr_t)(second)));
      *(uint32_t *)igi_ptr((uintptr_t)(slot + 4)) = 0;
    }
    uint32_t first = *(uint32_t *)igi_ptr((uintptr_t)(slot));
    if (first != 0) {
      Mem_Free((void *)igi_ptr((uintptr_t)(first)));
      *(uint32_t *)igi_ptr((uintptr_t)(slot)) = 0;
    }
  }
  TaskEvent_Free((uint8_t)globalData_005391ac);
  TaskEvent_Free(*(((uint8_t *)igi_ptr((uintptr_t)((g_mem + 0x005391ADu))))));
  TaskEvent_Free(*(((uint8_t *)igi_ptr((uintptr_t)((g_mem + 0x005391AEu))))));
  TaskEvent_Free(*(((uint8_t *)igi_ptr((uintptr_t)((g_mem + 0x005391AFu))))));
  TaskEvent_Free((uint8_t)globalData_005391b0);
  TaskEvent_Free(*(((uint8_t *)igi_ptr((uintptr_t)((g_mem + 0x005391B1u))))));
  TaskEvent_Free(*(((uint8_t *)igi_ptr((uintptr_t)((g_mem + 0x005391B2u))))));
  globalData_0057b18c = 0;
  return;

}
