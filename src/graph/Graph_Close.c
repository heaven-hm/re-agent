/*
 * Project I.G.I. (2000) - decompiled function 004FB110
 *
 * Name      : Graph_Close
 * Module    : graph
 * Signature : void Graph_Close(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

void Graph_Close(void)
{
  uint16_t extraOutputRegister;

  QTaskList_Free(globalData_00a76d10);
  QTask_InitContext(globalData_0054e368);
  QTask_InitContext(globalData_0054e369);
  QTask_InitContext(globalData_0054e36a);
  QTask_InitContext(globalData_0054e36b);
  QTask_InitContext(globalData_0054e36c);
  QTask_InitContext(globalData_0054e36d);
  QTask_InitContext(globalData_0054e36e);
  QTask_InitContext(globalData_0054e370);
  QTask_InitContext(globalData_0054e36f);
  QTask_InitContext(globalData_0054e371);
  TaskType_Free(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e364) & 0xFFFFULL))));
  return;
}
