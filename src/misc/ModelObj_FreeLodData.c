/*
 * Project I.G.I. (2000) - decompiled function 004D0D30
 *
 * Name      : ModelObj_FreeLodData
 * Module    : misc
 * Signature : uint32_t ModelObj_FreeLodData(int32_t *arg1)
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

uint32_t ModelObj_FreeLodData(int32_t *arg1)
{
  char cVal1;
  int32_t iVal2;

  cVal1 = Mem_GetMode();
  if (cVal1 == '\0') {
    Mem_SetDefaultMode();
  }
  iVal2 = 5;
  do {
    if (*arg1 != 0) {
      Mem_Free(*arg1);
      *arg1 = 0;
    }
    arg1 = arg1 + 1;
    iVal2 = iVal2 + -1;
  } while (iVal2 != 0);
  if (cVal1 == '\0') {
    Mem_ClearMode();
    return;
  }
  return;
}
