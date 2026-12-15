/*
 * Project I.G.I. (2000) - decompiled function 004DC2F0
 *
 * Name      : SectorObject_ClearMagicRefs
 * Module    : object
 * Signature : uint32_t SectorObject_ClearMagicRefs(int32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t SectorObject_ClearMagicRefs(int32_t *arg1)
{
  char cVal1;
  uint32_t uVal2;

  while( true ) {
    if (arg1 == (int32_t *)0x0) {
      return;
    }
    uVal2 = MagicObj_GetType();
    cVal1 = TaskType_IsA((int16_t)arg1[7],uVal2);
    if (cVal1 != '\0') {
      arg1[0x37] = 0;
      ((uint32_t (*)())SectorObject_ClearMagicRefs)(-(uint32_t)(*(int32_t *)arg1[2] != 0) & (uint32_t)arg1[2]);
    }
    arg1 = (int32_t *)*arg1;
    if (arg1 == (int32_t *)0x0) break;
    if (*arg1 == 0) {
      return;
    }
  }
  return;
}
