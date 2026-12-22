/*
 * Project I.G.I. (2000) - decompiled function 00496470
 *
 * Name      : SoundList_Find
 * Module    : sound
 * Signature : Sound * SoundList_Find(SoundList * soundList, int intValue, int intValue2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

Sound * SoundList_Find(SoundList * soundList, int intValue, int intValue2)
{
  int32_t lists = (int32_t)igi_guest_addr((const void *)(soundList));
  int32_t key1 = (int32_t)(intValue);
  int32_t key2 = (int32_t)(intValue2);
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;

  uintPtr1 = *((uint32_t **)igi_ptr((uintptr_t)((lists + key1 * 0xc))));
  uintPtr2 = ((uint32_t *)igi_ptr((uintptr_t)(*uintPtr1)));
  while( true ) {
    if (uintPtr2 == (uint32_t *)0x0) {
      return (Sound *)((uint32_t *)0x0);
    }
    if (uintPtr1[3] == key2) break;
    uintPtr1 = uintPtr2;
    uintPtr2 = ((uint32_t *)igi_ptr((uintptr_t)(*uintPtr2)));
  }
  return (Sound *)(uintPtr1);

}
