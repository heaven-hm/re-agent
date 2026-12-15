/*
 * Project I.G.I. (2000) - decompiled function 004D0D30
 *
 * Name      : ModelObj_FreeLodData
 * Module    : misc
 * Signature : void ModelObj_FreeLodData(int32_t *parameter1)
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

void ModelObj_FreeLodData(int32_t *parameter1)
{
  char characterValue1;
  int32_t integerValue2;

  characterValue1 = Mem_GetMode();
  if (characterValue1 == '\0') {
    Mem_SetDefaultMode();
  }
  integerValue2 = 5;
  do {
    if (*parameter1 != 0) {
      Mem_Free(*parameter1);
      *parameter1 = 0;
    }
    parameter1 = parameter1 + 1;
    integerValue2 = integerValue2 + -1;
  } while (integerValue2 != 0);
  if (characterValue1 == '\0') {
    Mem_ClearMode();
    return;
  }
  return;
}
