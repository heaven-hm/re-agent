/*
 * Project I.G.I. (2000) - decompiled function 00520FF0
 *
 * Name      : Lensflare_Shutdown
 * Module    : camera
 * Signature : void Lensflare_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void Lensflare_Shutdown(void)
{
  uint16_t extraOutVar;
  uint16_t extraOutVar00;

  ParamType_Free((int)(globalData_00a83898));
  QTaskList_Free((QTaskList *)(uintptr_t)(globalData_00a83970));
  QTaskList_Free((QTaskList *)(uintptr_t)(globalData_00a8389c));
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a83968) & 0xFFFFULL)))));
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a83894) & 0xFFFFULL)))));
  return;

}
