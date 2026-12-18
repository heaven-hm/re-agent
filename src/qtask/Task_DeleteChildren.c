/*
 * Project I.G.I. (2000) - decompiled function 00401780
 *
 * Name      : Task_DeleteChildren
 * Module    : qtask
 * Signature : void Task_DeleteChildren(Task * task2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Task_DeleteChildren(Task * task2)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(task2));
  uint32_t * uintPtr1;
  int32_t * ptrVal2;
  uint32_t * uintPtr3;

  uintPtr1 = *((uint32_t **)igi_ptr((uintptr_t)((task + 8))));
  if (*uintPtr1 != 0) {
    while (uintPtr1 != (uint32_t *)0x0) {
      ptrVal2 = ((int32_t *)igi_ptr((uintptr_t)(*uintPtr1)));
      if (ptrVal2 == (int32_t *)0x0) {
        uintPtr3 = (uint32_t *)0x0;
      }
      else {
        uintPtr3 = ((uint32_t *)igi_ptr((uintptr_t)((-(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2))));
      }
      Task_Delete((Task *)(uintptr_t)(uintPtr1));
      uintPtr1 = uintPtr3;
    }
  }
  return;

}
