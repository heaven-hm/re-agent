/*
 * Project I.G.I. (2000) - decompiled function 00486620
 *
 * Name      : StatusMessageScreen_New
 * Module    : menu
 * Signature : StatusMessageScreen * StatusMessageScreen_New(void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

StatusMessageScreen * StatusMessageScreen_New(void * dataPtr)
{
  uint32_t parent = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint16_t extraOutVar;
  uint32_t uintValue1;

  Mem_PushMode(1);
  uintValue1 = Task_New(parent,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00540b08) & 0xFFFFULL))),0);
  Mem_PopMode();
  return (StatusMessageScreen *)igi_guest_ptr((uint32_t)(uintValue1));

}
