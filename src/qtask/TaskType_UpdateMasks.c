/*
 * Project I.G.I. (2000) - decompiled function 004014B0
 *
 * Name      : TaskType_UpdateMasks
 * Module    : qtask
 * Signature : uint32_t TaskType_UpdateMasks(void)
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

uint32_t TaskType_UpdateMasks(void)
{
  uint16_t uVal1;
  uint16_t * uPtr2;
  int32_t iVal3;

  iVal3 = 0;
  uPtr2 = &globalData_00af5f08;
  do {
    if (*(char *)((int32_t)uPtr2 + -3) != '\0') {
      uVal1 = TaskType_GetMask(iVal3);
      *uPtr2 = uVal1;
    }
    uPtr2 = uPtr2 + 0x18;
    iVal3 = iVal3 + 1;
  } while ((int32_t)uPtr2 < 0xafa708);
  return;
}
