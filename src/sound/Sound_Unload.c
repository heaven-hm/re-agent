/*
 * Project I.G.I. (2000) - decompiled function 004965A0
 *
 * Name      : Sound_Unload
 * Module    : sound
 * Signature : void Sound_Unload(uint32_t parameter1)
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

void Sound_Unload(uint32_t parameter1)
{
  int32_t *pointerValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint8_t localValue_20 [32];

  Display_SoundInvalidFilename(localValue_20,parameter1);
  unsignedValue2 = Sound_HashBucket(localValue_20);
  unsignedValue3 = Sound_HashName(localValue_20);
  integerValue4 = SoundList_Find(&globalData_005ca1b8,unsignedValue2,unsignedValue3);
  if (integerValue4 != 0) {
    SoundList_Remove(&globalData_005ca1b8,integerValue4);
    pointerValue1 = *(int32_t **)(integerValue4 + 0x24);
    if (pointerValue1 != (int32_t *)0x0) {
      (**(CodePointer **)(*pointerValue1 + 8))(pointerValue1);
    }
    if (*(int32_t *)(integerValue4 + 0x28) != 0) {
      Mem_Free(*(int32_t *)(integerValue4 + 0x28));
      *(uint32_t *)(integerValue4 + 0x28) = 0;
    }
    Mem_Free(integerValue4);
    integerValue4 = Resource_Find(parameter1);
    if (integerValue4 != 0) {
      Resource_Unload(parameter1);
    }
  }
  return;
}
