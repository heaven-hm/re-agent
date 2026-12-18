/*
 * Project I.G.I. (2000) - decompiled function 004DCC20
 *
 * Name      : SectorObject_FreeLightmaps
 * Module    : object
 * Signature : void SectorObject_FreeLightmaps(SectorObject * sectorObject, void ** dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void SectorObject_FreeLightmaps(SectorObject * sectorObject, void ** dataPtr)
{
  int32_t * sectorObj = (int32_t *)igi_ptr((uintptr_t)(sectorObject));
  int32_t * arg = (int32_t *)igi_ptr((uintptr_t)(dataPtr));
  int32_t intValue1;
  int32_t * ptrVal2;

  if (*arg != 0) {
    Mem_Free((void *)(uintptr_t)(*arg));
  }
  SectorObject_ClearRigidRefs((Task *)(uintptr_t)(-(uint32_t)(*(int32_t *)sectorObj[2] != 0) & (uint32_t)sectorObj[2]));
  intValue1 = sectorObj[0x1b];
  ptrVal2 = sectorObj;
  while ((intValue1 != 0 && (ptrVal2 != (int32_t *)0x0))) {
    ptrVal2[0x37] = 0;
    SectorObject_ClearMagicRefs
              ((Task *)(uintptr_t)(-(uint32_t)(**(int32_t **)(ptrVal2[0x3a] + 8) != 0) & (uint32_t)*(int32_t **)(ptrVal2[0x3a] + 8)));
    if (ptrVal2 == sectorObj) {
      if (ptrVal2[0x52] == 0) {
        return;
      }
      ptrVal2 = *(int32_t **)(ptrVal2[0x52] + 8);
      intValue1 = *ptrVal2;
    }
    else {
      ptrVal2 = (int32_t *)*ptrVal2;
      if (ptrVal2 == (int32_t *)0x0) {
        return;
      }
      intValue1 = *ptrVal2;
    }
  }
  return;

}
