/*
 * Project I.G.I. (2000) - decompiled function 0052D440
 *
 * Name      : DateTime_Get
 * Module    : datetime
 * Signature : void DateTime_Get(DateTime * date_time)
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

void DateTime_Get(DateTime * date_time)
{
  uint32_t * date_address = (uint32_t *)igi_ptr((uintptr_t)(date_time));
  _SYSTEMTIME system_time;

  GetLocalTime(&system_time);
  *date_address = (uint32_t)system_time.wYear;
  date_address[1] = (uint32_t)system_time.wMonth;
  date_address[2] = (uint32_t)system_time.wDay;
  date_address[3] = (uint32_t)system_time.wHour;
  date_address[4] = (uint32_t)system_time.wMinute;
  date_address[5] = (uint32_t)system_time.wSecond;
  date_address[6] = (uint32_t)system_time.wMilliseconds;
  return;

}
