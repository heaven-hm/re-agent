/*
 * Project I.G.I. (2000) - decompiled function 004DCC20
 *
 * Name      : SectorObject_FreeLightmaps
 * Module    : object
 * Signature : void SectorObject_FreeLightmaps(int32_t *parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void SectorObject_FreeLightmaps(int32_t *parameter1,int32_t *parameter2)
{
  int32_t integerValue1;
  int32_t *pointerValue2;

  if (*parameter2 != 0) {
    Mem_Free(*parameter2);
  }
  SectorObject_ClearRigidRefs(-(uint32_t)(*(int32_t *)parameter1[2] != 0) & (uint32_t)parameter1[2]);
  integerValue1 = parameter1[0x1b];
  pointerValue2 = parameter1;
  while ((integerValue1 != 0 && (pointerValue2 != (int32_t *)0x0))) {
    pointerValue2[0x37] = 0;
    SectorObject_ClearMagicRefs
              (-(uint32_t)(**(int32_t **)(pointerValue2[0x3a] + 8) != 0) & (uint32_t)*(int32_t **)(pointerValue2[0x3a] + 8));
    if (pointerValue2 == parameter1) {
      if (pointerValue2[0x52] == 0) {
        return;
      }
      pointerValue2 = *(int32_t **)(pointerValue2[0x52] + 8);
      integerValue1 = *pointerValue2;
    }
    else {
      pointerValue2 = (int32_t *)*pointerValue2;
      if (pointerValue2 == (int32_t *)0x0) {
        return;
      }
      integerValue1 = *pointerValue2;
    }
  }
  return;
}
