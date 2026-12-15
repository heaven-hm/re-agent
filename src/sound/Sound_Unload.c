/*
 * Project I.G.I. (2000) - decompiled function 004965A0
 *
 * Name      : Sound_Unload
 * Module    : sound
 * Signature : uint32_t Sound_Unload(uint32_t name)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t Sound_Unload(uint32_t name)
{
  int32_t * ptrVal1;
  uint32_t hBucket;
  uint32_t hName;
  int32_t find;
  uint8_t localVar_20 [32];

  Sound_GetName(localVar_20,name);
  hBucket = Sound_HashBucket(localVar_20);
  hName = Sound_HashName(localVar_20);
  find = SoundList_Find(&globalData_005ca1b8,hBucket,hName);
  if (find != 0) {
    SoundList_Remove(&globalData_005ca1b8,find);
    ptrVal1 = *(int32_t **)(find + 0x24);
    if (ptrVal1 != (int32_t *)0x0) {
      (**(CodePointer **)(*ptrVal1 + 8))(ptrVal1);
    }
    if (*(int32_t *)(find + 0x28) != 0) {
      Mem_Free(*(int32_t *)(find + 0x28));
      *(uint32_t *)(find + 0x28) = 0;
    }
    Mem_Free(find);
    find = Resource_Find(name);
    if (find != 0) {
      Resource_Unload(name);
    }
  }
  return 0;
}
