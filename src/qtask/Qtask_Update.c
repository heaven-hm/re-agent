/*
 * Project I.G.I. (2000) - decompiled function 004F0E90
 *
 * Name      : Qtask_Update
 * Module    : qtask
 * Signature : void Qtask_Update(void)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Qtask_Update(void)
{
  int32_t *pointerValue1;

  if (globalData_00a758a4 != 0) {
    QTask_CleanupTypes(globalData_00a758a4);
  }
  pointerValue1 = &globalData_00a71890;
  do {
    if (*pointerValue1 != 0) {
      Qtask_UpdateList(*pointerValue1);
      *pointerValue1 = 0;
    }
    pointerValue1 = pointerValue1 + 1;
  } while ((int32_t)pointerValue1 < 0xa75890);
  return;
}
