/*
 * Project I.G.I. (2000) - decompiled function 00425200
 *
 * Name      : ConditionalSound_Play
 * Module    : sound
 * Signature : uint32_t ConditionalSound_Play(int32_t section)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t ConditionalSound_Play(int32_t section)
{
  uint32_t hBucket;
  int32_t intValue2;

  ConditionalSound_Stop(section);
  if (*((char *)igi_ptr((uintptr_t)((section + 0xa8)))) != '\0') {
    hBucket = Sound_HashBucket(section + 0x70);
    *((uint32_t *)igi_ptr((uintptr_t)((section + 0xb8)))) = hBucket;
    hBucket = Sound_HashName(section + 0x70);
    *((uint32_t *)igi_ptr((uintptr_t)((section + 0xbc)))) = hBucket;
    *((uint32_t *)igi_ptr((uintptr_t)((section + 0xc0)))) = 0;
    *((uint32_t *)igi_ptr((uintptr_t)((section + 0xc4)))) = 0;
    SoundParams_Init(section + 200);
    SoundHandle_Play(((uint32_t *)igi_ptr((uintptr_t)((section + 0xb8)))));
    *((uint8_t *)igi_ptr((uintptr_t)((section + 0x124)))) = 1;
    *((uint8_t *)igi_ptr((uintptr_t)((section + 0xb2)))) = 1;
    return 0;
  }
  intValue2 = Sound_Play(section,section + 0x70);
  if (intValue2 != 0) {
    hBucket = TaskRef_Add(intValue2);
    *((uint32_t *)igi_ptr((uintptr_t)((section + 0x120)))) = hBucket;
    if (*((char *)igi_ptr((uintptr_t)((section + 0xb3)))) != '\0') {
      Sound_SetGlobal(intValue2,1);
      *((uint8_t *)igi_ptr((uintptr_t)((section + 0x124)))) = 1;
      *((uint8_t *)igi_ptr((uintptr_t)((section + 0xb2)))) = 1;
      return 0;
    }
    Sound_SetPos(intValue2,section + 0x90);
    *((uint8_t *)igi_ptr((uintptr_t)((section + 0x124)))) = 1;
    *((uint8_t *)igi_ptr((uintptr_t)((section + 0xb2)))) = 1;
  }
  return 0;
}
