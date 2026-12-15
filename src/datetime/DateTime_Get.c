/*
 * Project I.G.I. (2000) - decompiled function 0052D440
 *
 * Name      : DateTime_Get
 * Module    : datetime
 * Signature : uint32_t DateTime_Get(uint32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "datetime.h"

uint32_t DateTime_Get(uint32_t *arg1)
{
  _SYSTEMTIME local_14;

  GetLocalTime(&local_14);
  *arg1 = (uint32_t)local_14.wYear;
  arg1[1] = (uint32_t)local_14.wMonth;
  arg1[2] = (uint32_t)local_14.wDay;
  arg1[3] = (uint32_t)local_14.wHour;
  arg1[4] = (uint32_t)local_14.wMinute;
  arg1[5] = (uint32_t)local_14.wSecond;
  arg1[6] = (uint32_t)local_14.wMilliseconds;
  return;
}
