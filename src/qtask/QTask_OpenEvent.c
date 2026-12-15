/*
 * Project I.G.I. (2000) - decompiled function 00401050
 *
 * Name      : QTask_OpenEvent
 * Module    : qtask
 * Signature : uint32_t QTask_OpenEvent(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t QTask_OpenEvent(void)
{
  CodePointer * cPtr1;
  int32_t iVal2;
  uint32_t uVal3;

  iVal2 = Unresolved_004A5000(&globalData_0054f8e0,0);
  if (iVal2 == 0) {
    iVal2 = Flow_Get();
    cPtr1 = *(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(iVal2 + 0x1c) * 4);
    uVal3 = Flow_Get();
    (*cPtr1)(uVal3);
    return;
  }
  AppMain_SetRunning(0);
  return;
}
