/*
 * Project I.G.I. (2000) - decompiled function 004F0A60
 *
 * Name      : Level_Shutdown
 * Module    : core
 * Signature : void Level_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Level_Shutdown(void)
{
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  int32_t * ptrVal3;
  uint32_t * uintPtr4;

  uintPtr4 = &globalData_00a70ca8;
  do {
    uintPtr1 = (uint32_t *)*uintPtr4;
    for (uintPtr2 = *(uint32_t **)*uintPtr4; uintPtr2 != (uint32_t *)0x0;
        uintPtr2 = (uint32_t *)*uintPtr2) {
      TaskNote_Free((TaskNote *)(uintptr_t)(uintPtr1));
      uintPtr1 = uintPtr2;
    }
    uintPtr4 = uintPtr4 + 3;
  } while ((int32_t)uintPtr4 < 0xa7186c);
  ParamType_Free((int)(globalData_00a70c70));
  ParamType_Free((int)(globalData_00a70c8c));
  ParamType_Free((int)(globalData_00a75898));
  ParamType_Free((int)(globalData_00a70c88));
  ParamType_Free((int)(globalData_00a70c84));
  ParamType_Free((int)(globalData_00a70ca4));
  ParamType_Free((int)(globalData_00a71880));
  ParamType_Free((int)(globalData_00a7187c));
  ParamType_Free((int)(globalData_00a758a0));
  ParamType_Free((int)(globalData_00a70c80));
  ParamType_Free((int)(globalData_00a70ca0));
  ParamType_Free((int)(globalData_00a71878));
  ParamType_Free((int)(globalData_00a71874));
  ParamType_Free((int)(globalData_00a75890));
  ParamType_Free((int)(globalData_00a71870));
  ParamType_Free((int)(globalData_00a70c68));
  ParamType_Free((int)(globalData_00a70c6c));
  ParamType_Free((int)(globalData_00a70c7c));
  ParamType_Free((int)(globalData_00a70c78));
  ParamType_Free((int)(globalData_00a70c9c));
  ParamType_Free((int)(globalData_00a71884));
  ParamType_Free((int)(globalData_00a71888));
  ParamType_Free((int)(globalData_00a7186c));
  ParamType_Free((int)(globalData_00a7188c));
  ParamType_Free((int)(globalData_00a75894));
  ParamType_Free((int)(globalData_00a70c90));
  TaskEvent_Free(globalData_0054dda4);
  TaskEvent_Free(globalData_0054dda5);
  TaskEvent_Free2(globalData_0054dda8);
  TaskEvent_Free2(globalData_0054ddac);
  TaskEvent_Free2(globalData_0054ddb0);
  globalData_0054dda4 = 0xff;
  globalData_0054dda5 = 0xff;
  globalData_0054dda8 = 0xff;
  globalData_0054ddac = 0xff;
  globalData_0054ddb0 = 0xff;
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054dd0e) & 0xFFFFULL)))));
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054dd10) & 0xFFFFULL)))));
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054dd12) & 0xFFFFULL)))));
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054dd14) & 0xFFFFULL)))));
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0054dd0c) & 0xFFFFULL)))));
  ptrVal3 = &globalData_00a71890;
  do {
    if (*ptrVal3 != 0) {
      TaskRef_Remove((Task **)(uintptr_t)(*ptrVal3));
      *ptrVal3 = 0;
    }
    ptrVal3 = ptrVal3 + 1;
  } while ((int32_t)ptrVal3 < 0xa75890);
  return;

}
