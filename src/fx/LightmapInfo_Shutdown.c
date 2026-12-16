/*
 * Project I.G.I. (2000) - decompiled function 00526860
 *
 * Name      : LightmapInfo_Shutdown
 * Module    : fx
 * Signature : void LightmapInfo_Shutdown(void)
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

void LightmapInfo_Shutdown(void)
{
  uint16_t extraOutVar;

  Lightmap_FreeBuffers();
  Mem_Free((void *)(uintptr_t)(globalData_00a83b28));
  globalData_00a83b28 = 0;
  Scene_Free((Scene *)(uintptr_t)(&globalData_00a83980));
  TaskEvent_Free(globalData_00a83b44);
  TaskEvent_Free(globalData_00a8397c);
  TaskEvent_Free(globalData_00a83a18);
  Pool_Free((Pool *)(uintptr_t)(&globalData_00a83cf8));
  Pool_Free((Pool *)(uintptr_t)(&globalData_00a83a00));
  QTaskList_Free((QTaskList *)(uintptr_t)(globalData_00a83b3c));
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054f040) & 0xFFFFULL)))));
  return;

}
