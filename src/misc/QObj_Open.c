/*
 * Project I.G.I. (2000) - decompiled function 004D9730
 *
 * Name      : QObj_Open
 * Module    : misc
 * Signature : void QObj_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

#define US_QOBJ_PARAM_TABLE 0x0054863Cu

void QObj_Open(void)
{
  rt_native_method_enter(0x004D9730u, "QObj_Open", 0u);
  uint32_t rootType;

  TaskEvent_Set((uint16_t)(0), (uint8_t)(4));
  TaskEvent_Set((uint16_t)(0), (uint8_t)(5));
  TaskEvent_Set((uint16_t)(0), (uint8_t)(6));
  TaskEvent_Set((uint16_t)(0), (uint8_t)(7));
  globalData_0054863a = TaskEvent_Alloc(0);
  rootType = Task_GetRootType();
  globalData_00548638 = TaskType_New((uint32_t *)igi_ptr((uintptr_t)US_QOBJ_PARAM_TABLE), 0x50, rootType, 0, 0);
  return;

}
