/*
 * Project I.G.I. (2000) - decompiled function 004D0D30
 *
 * Name      : ModelObj_FreeLodData
 * Module    : misc
 * Signature : void ModelObj_FreeLodData(void ** dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void ModelObj_FreeLodData(void ** dataPtr)
{
  int32_t * param = (int32_t *)igi_ptr((uintptr_t)(dataPtr));
  char mode;
  int32_t intValue2;

  mode = Mem_GetMode();
  if (mode == '\0') {
    Mem_SetDefaultMode();
  }
  intValue2 = 5;
  do {
    if (*param != 0) {
      Mem_Free((void *)(uintptr_t)(*param));
      *param = 0;
    }
    param = param + 1;
    intValue2 = intValue2 + -1;
  } while (intValue2 != 0);
  if (mode == '\0') {
    Mem_ClearMode();
    return;
  }
  return;

}
