/*
 * Project I.G.I. (2000) - decompiled function 00453680
 *
 * Name      : PatrolPath_Changed
 * Module    : patrolpath
 * Signature : uint32_t PatrolPath_Changed(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "patrolpath.h"

uint32_t PatrolPath_Changed(int32_t arg1)
{
  int32_t iVal1;
  uint32_t uVal2;

  iVal1 = Task_GetId(arg1);
  uVal2 = PatrolPath_CountCommands(arg1);
  *(uint32_t *)(arg1 + 0x2c) = uVal2;
  if (iVal1 != -1) {
    if (*(char *)(arg1 + 0x30) != '\0') {
      List_Remove((uint32_t *)(arg1 + 0x20));
      *(uint32_t *)(arg1 + 0x20) = 0;
      *(uint32_t *)(arg1 + 0x24) = 0;
    }
    *(int32_t *)(arg1 + 0x28) = iVal1;
    List_AddTail(&globalData_005bda70,arg1 + 0x20);
    *(uint8_t *)(arg1 + 0x30) = 1;
  }
  return;
}
