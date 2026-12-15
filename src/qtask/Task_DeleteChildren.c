/*
 * Project I.G.I. (2000) - decompiled function 00401780
 *
 * Name      : Task_DeleteChildren
 * Module    : qtask
 * Signature : uint32_t Task_DeleteChildren(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t Task_DeleteChildren(int32_t arg1)
{
  uint32_t * uPtr1;
  int32_t * ptrVal2;
  uint32_t * uPtr3;

  uPtr1 = *(uint32_t **)(arg1 + 8);
  if (*uPtr1 != 0) {
    while (uPtr1 != (uint32_t *)0x0) {
      ptrVal2 = (int32_t *)*uPtr1;
      if (ptrVal2 == (int32_t *)0x0) {
        uPtr3 = (uint32_t *)0x0;
      }
      else {
        uPtr3 = (uint32_t *)(-(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2);
      }
      QTask_FindType(uPtr1);
      uPtr1 = uPtr3;
    }
  }
  return;
}
