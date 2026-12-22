/*
 * Project I.G.I. (2000) - decompiled function 0052D440
 *
 * Name      : DateTime_Get
 * Module    : datetime
 * Signature : void DateTime_Get(DateTime * dateTime)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "datetime.h"

void DateTime_Get(DateTime * dateTime)
{
  uint32_t * deltaTime = (uint32_t *)igi_ptr((uintptr_t)(dateTime));
  _SYSTEMTIME localVar_14;

  GetLocalTime(&localVar_14);
  *deltaTime = (uint32_t)localVar_14.wYear;
  deltaTime[1] = (uint32_t)localVar_14.wMonth;
  deltaTime[2] = (uint32_t)localVar_14.wDay;
  deltaTime[3] = (uint32_t)localVar_14.wHour;
  deltaTime[4] = (uint32_t)localVar_14.wMinute;
  deltaTime[5] = (uint32_t)localVar_14.wSecond;
  deltaTime[6] = (uint32_t)localVar_14.wMilliseconds;
  return;

}
