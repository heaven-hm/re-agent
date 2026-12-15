/*
 * Project I.G.I. (2000) - decompiled function 004965A0
 *
 * Name      : Sound_Unload
 * Module    : sound
 * Signature : uint32_t Sound_Unload(uint32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t Sound_Unload(uint32_t arg1)
{
  int32_t * ptrVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  int32_t iVal4;
  uint8_t local_20 [32];

  Display_SoundInvalidFilename(local_20,arg1);
  uVal2 = Sound_HashBucket(local_20);
  uVal3 = Sound_HashName(local_20);
  iVal4 = SoundList_Find(&globalData_005ca1b8,uVal2,uVal3);
  if (iVal4 != 0) {
    SoundList_Remove(&globalData_005ca1b8,iVal4);
    ptrVal1 = *(int32_t **)(iVal4 + 0x24);
    if (ptrVal1 != (int32_t *)0x0) {
      (**(CodePointer **)(*ptrVal1 + 8))(ptrVal1);
    }
    if (*(int32_t *)(iVal4 + 0x28) != 0) {
      Mem_Free(*(int32_t *)(iVal4 + 0x28));
      *(uint32_t *)(iVal4 + 0x28) = 0;
    }
    Mem_Free(iVal4);
    iVal4 = Resource_Find(arg1);
    if (iVal4 != 0) {
      Resource_Unload(arg1);
    }
  }
  return;
}
