/*
 * Project I.G.I. (2000) - decompiled function 004C1800
 *
 * Name      : QTaskList_New
 * Module    : qtask
 * Signature : QTaskList * QTaskList_New(int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

QTaskList * QTaskList_New(int intValue)
{
  rt_native_method_enter(0x004C1800u, "QTaskList_New", 1u, (uint64_t)(uint32_t)(intValue));
  int32_t max = (int32_t)(intValue);
  uint32_t * alloc;

  alloc = ((uint32_t *)igi_ptr((uintptr_t)(Mem_Alloc(max * 4 + 8,4))));
  alloc[1] = max;
  *alloc = 0;
  return ((QTaskList *)igi_ptr((uintptr_t)(alloc)));

}
