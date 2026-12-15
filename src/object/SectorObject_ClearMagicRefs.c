/*
 * Project I.G.I. (2000) - decompiled function 004DC2F0
 *
 * Name      : SectorObject_ClearMagicRefs
 * Module    : object
 * Signature : void SectorObject_ClearMagicRefs(int32_t *parameter1)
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

void SectorObject_ClearMagicRefs(int32_t *parameter1)
{
  char characterValue1;
  uint32_t unsignedValue2;

  while( true ) {
    if (parameter1 == (int32_t *)0x0) {
      return;
    }
    unsignedValue2 = MagicObj_GetTypeId();
    characterValue1 = TaskType_IsDerivedFrom((int16_t)parameter1[7],unsignedValue2);
    if (characterValue1 != '\0') {
      parameter1[0x37] = 0;
      SectorObject_ClearMagicRefs(-(uint32_t)(*(int32_t *)parameter1[2] != 0) & (uint32_t)parameter1[2]);
    }
    parameter1 = (int32_t *)*parameter1;
    if (parameter1 == (int32_t *)0x0) break;
    if (*parameter1 == 0) {
      return;
    }
  }
  return;
}
