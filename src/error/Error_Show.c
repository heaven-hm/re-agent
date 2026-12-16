/*
 * Project I.G.I. (2000) - decompiled function 004AF7B0
 *
 * Name      : Error_Show
 * Module    : error
 * Signature : void Error_Show(const char * fmt, ...)
 * Evidence  : CFG gate PASS, structural score 0.25, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include <stdarg.h>
#include <stdio.h>
#include <string.h>

#include "error.h"

void Error_Show(const char * fmt, ...)
{
  fmt = (const char *)igi_ptr((uintptr_t)(fmt));
  char *buffer;
  uint32_t length;
  va_list argList;

  if (!fmt) {
    fmt = "";
  }
  if (globalData_00936268 != (CodePointer *)0x0) {
    buffer = (char *)&globalData_00a84640;
    snprintf(buffer, 1024, "Fatal error:\n\n");
    length = (uint32_t)strlen(buffer);
    va_start(argList, fmt);
    vsnprintf(buffer + length, 1024 - length, fmt, argList);
    va_end(argList);
    (*globalData_00936268)(buffer);
  }
  if (globalData_0093626c == (CodePointer *)0x0) {
    return;
  }
  (*globalData_0093626c)(fmt);

}
