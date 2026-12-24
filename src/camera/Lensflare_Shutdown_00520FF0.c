/*
 * Project I.G.I. (2000) - decompiled function 00520FF0
 *
 * Name      : Lensflare_Shutdown
 * Module    : camera
 * Signature : void Lensflare_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void Lensflare_Shutdown(void)
{
  rt_native_method_enter(0x00520FF0u, "Lensflare_Shutdown", 0u);

  ParamType_Free((int)(globalData_00a83898));
  QTaskList_Free(((QTaskList *)igi_ptr((uintptr_t)((globalData_00a83970)))));
  QTaskList_Free(((QTaskList *)igi_ptr((uintptr_t)((globalData_00a8389c)))));
  TaskType_Free(globalData_00a83968);
  TaskType_Free(globalData_00a83894);
  return;

}
