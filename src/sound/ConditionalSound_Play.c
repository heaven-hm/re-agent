/*
 * Project I.G.I. (2000) - decompiled function 00425200
 *
 * Name      : ConditionalSound_Play
 * Module    : sound
 * Signature : void ConditionalSound_Play(ConditionalSound * conditionalSound)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void ConditionalSound_Play(ConditionalSound * conditionalSound)
{
  rt_native_method_enter(0x00425200u, "ConditionalSound_Play", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((conditionalSound))))));
  int32_t section = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((conditionalSound)))));
  uint32_t hBucket;
  int32_t intValue2;

  ConditionalSound_Stop(((ConditionalSound *)igi_ptr((uintptr_t)((section)))));
  if (*((char *)igi_ptr((uintptr_t)((section + 0xa8)))) != '\0') {
    hBucket = Sound_HashBucket(((char *)igi_ptr((uintptr_t)((section + 0x70)))));
    *((uint32_t *)igi_ptr((uintptr_t)((section + 0xb8)))) = hBucket;
    hBucket = Sound_HashName(((void *)igi_ptr((uintptr_t)(section + 0x70))));
    *((uint32_t *)igi_ptr((uintptr_t)((section + 0xbc)))) = hBucket;
    *((uint32_t *)igi_ptr((uintptr_t)((section + 0xc0)))) = 0;
    *((uint32_t *)igi_ptr((uintptr_t)((section + 0xc4)))) = 0;
    SoundParams_Init(((SoundParams *)igi_ptr((uintptr_t)((section + 200)))));
    SoundHandle_Play(((SoundHandle *)igi_ptr((uintptr_t)((((uint32_t *)igi_ptr((uintptr_t)((section + 0xb8)))))))));
    *((uint8_t *)igi_ptr((uintptr_t)((section + 0x124)))) = 1;
    *((uint8_t *)igi_ptr((uintptr_t)((section + 0xb2)))) = 1;
    return;
  }
  intValue2 = Sound_Play(section,((void *)igi_ptr((uintptr_t)(section + 0x70))));
  if (intValue2 != 0) {
    hBucket = TaskRef_Add(((Task *)igi_ptr((uintptr_t)((intValue2)))));
    *((uint32_t *)igi_ptr((uintptr_t)((section + 0x120)))) = hBucket;
    if (*((char *)igi_ptr((uintptr_t)((section + 0xb3)))) != '\0') {
      Sound_SetGlobal(intValue2,1);
      *((uint8_t *)igi_ptr((uintptr_t)((section + 0x124)))) = 1;
      *((uint8_t *)igi_ptr((uintptr_t)((section + 0xb2)))) = 1;
      return;
    }
    Sound_SetPos(((Task *)igi_ptr((uintptr_t)((intValue2)))), ((Vec3d *)igi_ptr((uintptr_t)((section + 0x90)))));
    *((uint8_t *)igi_ptr((uintptr_t)((section + 0x124)))) = 1;
    *((uint8_t *)igi_ptr((uintptr_t)((section + 0xb2)))) = 1;
  }
  return;

}
