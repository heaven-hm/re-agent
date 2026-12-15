/*
 * Project I.G.I. (2000) - decompiled function 004B1E90
 *
 * Name      : Path_GetExtension
 * Module    : misc
 * Signature : char * Path_GetExtension(char *arg1, int32_t arg2, char *arg3)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

char * Path_GetExtension(char *arg1, int32_t arg2, char *arg3)
{
  char cVal1;
  uint32_t uVal2;
  char * cPtr3;

  uVal2 = 0xffffffff;
  cPtr3 = arg3;
  do {
    if (uVal2 == 0) break;
    uVal2 = uVal2 - 1;
    cVal1 = *cPtr3;
    cPtr3 = cPtr3 + 1;
  } while (cVal1 != '\0');
  uVal2 = ~uVal2;
  do {
    uVal2 = uVal2 - 1;
    if (uVal2 == 0) break;
  } while (arg3[uVal2] != '.');
  arg3 = arg3 + uVal2;
  if (arg1 == (char *)0x0) {
    return arg3;
  }
  Unresolved_004A5500(arg1,arg3,arg2 - 1);
  arg1[arg2 + -1] = '\0';
  return arg3;
}
