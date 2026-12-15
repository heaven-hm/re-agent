/*
 * Project I.G.I. (2000) - decompiled function 00401CC0
 *
 * Name      : Task_FindAncestor
 * Module    : qtask
 * Signature : int32_t Task_FindAncestor(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

int32_t Task_FindAncestor(int32_t arg1, uint32_t arg2)
{
  int32_t iVal1;
  char cVal2;

  iVal1 = *(int32_t *)(arg1 + 0x14);
  while ((iVal1 != 0 &&
         (cVal2 = TaskType_IsA(*(uint16_t *)(iVal1 + 0x1c),arg2), cVal2 == '\0'))) {
    iVal1 = *(int32_t *)(iVal1 + 0x14);
  }
  return iVal1;
}
