/*
 * Project I.G.I. (2000) - decompiled function 004B1EE0
 *
 * Name      : Path_GetDir
 * Module    : misc
 * Signature : uint32_t Path_GetDir(uint8_t *arg1, int32_t arg2, char *arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Path_GetDir(uint8_t *arg1, int32_t arg2, char *arg3)
{
  char cVal1;
  char * cPtr2;
  int32_t iVal3;
  int32_t iVal4;

  cPtr2 = (char *)0x0;
  iVal4 = 0;
  if (0 < arg2) {
    iVal3 = (int32_t)arg1 - (int32_t)arg3;
    do {
      cVal1 = *arg3;
      if (cVal1 == '\0') break;
      if ((cVal1 == '\\') || (cVal1 == '/')) {
        cPtr2 = arg3 + iVal3;
      }
      arg3[iVal3] = cVal1;
      iVal4 = iVal4 + 1;
      arg3 = arg3 + 1;
    } while (iVal4 < arg2);
    if (cPtr2 != (char *)0x0) {
      *cPtr2 = '\0';
      return;
    }
  }
  *arg1 = 0;
  return;
}
