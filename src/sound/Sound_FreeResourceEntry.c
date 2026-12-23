/*
 * Project I.G.I. (2000) - decompiled function 004E6830
 *
 * Name      : Sound_FreeResourceEntry
 * Module    : sound
 * Signature : void Sound_FreeResourceEntry(ResourceEntry * resourceEntry)
 * Evidence  : CFG gate PASS, structural score 0.714, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void Sound_FreeResourceEntry(ResourceEntry * resourceEntry)
{
  uint32_t * entry = (uint32_t *)igi_ptr((uintptr_t)(resourceEntry));
  int32_t intValue1;
  int32_t intValue2;
  int32_t hName;
  uint8_t stackBytes_400 [1024];

  intValue1 = globalData_00a5e5f4;
  Sound_GetName((char *)(uintptr_t)(stackBytes_400), (const char *)(uintptr_t)(*entry));
  hName = Sound_HashName(stackBytes_400);
  while (intValue2 = intValue1, intValue2 != 0) {
    intValue1 = *(int32_t *)(intValue2 + 4);
    if (*(int32_t *)(intValue2 + 0x10) == hName) {
      if (*(int32_t *)(intValue2 + 0x1c) != 0) {
        Voice_Stop((Voice *)(uintptr_t)(*(int32_t *)(intValue2 + 0x1c)));
        Voice_Free((Voice *)(uintptr_t)(*(uint32_t *)(intValue2 + 0x1c)));
      }
      SoundInst_Unlink((SoundInst *)(uintptr_t)(intValue2), (SoundInst **)(uintptr_t)(&globalData_00a5e5f4));
      SoundInst_Push((SoundInst *)(uintptr_t)(intValue2), (SoundInst **)(uintptr_t)(&globalData_00a5e5ec));
    }
  }
  Sound_Unload((const char *)(uintptr_t)(*entry));
  return;

}
