/*
 * Project I.G.I. (2000) - decompiled function 004F3E40
 *
 * Name      : AnimTask_Close
 * Module    : anim
 * Signature : void AnimTask_Close(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimTask_Close(void)
{
  rt_native_method_enter(0x004F3E40u, "AnimTask_Close", 0u);
  TaskType_Free((uint16_t)(globalData_0054e1d8));
  globalData_0054e1d8 = 0x181;
  ParamType_Free((int)(globalData_0054e1e4));
  globalData_0054e1e4 = 0xffffffff;
  QTaskList_Free(((QTaskList *)igi_ptr((uintptr_t)((globalData_00a76c3c)))));
  TaskEvent_Free(globalData_0054e1da);
  TaskEvent_Free(globalData_0054e1db);
  TaskEvent_Free(globalData_0054e1dc);
  TaskEvent_Free(globalData_0054e1dd);
  TaskEvent_Free(globalData_0054e1de);
  TaskEvent_Free(globalData_0054e1df);
  TaskEvent_Free(globalData_0054e1e0);
  globalData_0054e1da = 0xff;
  globalData_0054e1db = 0xff;
  globalData_0054e1dc = 0xff;
  globalData_0054e1dd = 0xff;
  globalData_0054e1de = 0xff;
  globalData_0054e1df = 0xff;
  return;

}
