/*
 * Project I.G.I. (2000) - decompiled function 00425200
 *
 * Name      : ConditionalSound_Play
 * Module    : sound
 * Signature : void ConditionalSound_Play(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void ConditionalSound_Play(int32_t parameter1)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;

  ConditionalSound_Stop(parameter1);
  if (*(char *)(parameter1 + 0xa8) != '\0') {
    unsignedValue1 = Sound_HashBucket(parameter1 + 0x70);
    *(uint32_t *)(parameter1 + 0xb8) = unsignedValue1;
    unsignedValue1 = Sound_HashName(parameter1 + 0x70);
    *(uint32_t *)(parameter1 + 0xbc) = unsignedValue1;
    *(uint32_t *)(parameter1 + 0xc0) = 0;
    *(uint32_t *)(parameter1 + 0xc4) = 0;
    SoundParams_Init(parameter1 + 200);
    SoundHandle_Play((uint32_t *)(parameter1 + 0xb8));
    *(uint8_t *)(parameter1 + 0x124) = 1;
    *(uint8_t *)(parameter1 + 0xb2) = 1;
    return;
  }
  integerValue2 = Sound_Play(parameter1,parameter1 + 0x70);
  if (integerValue2 != 0) {
    unsignedValue1 = TaskRef_Add(integerValue2);
    *(uint32_t *)(parameter1 + 0x120) = unsignedValue1;
    if (*(char *)(parameter1 + 0xb3) != '\0') {
      Sound_SetGlobal(integerValue2,1);
      *(uint8_t *)(parameter1 + 0x124) = 1;
      *(uint8_t *)(parameter1 + 0xb2) = 1;
      return;
    }
    Sound_SetPos(integerValue2,parameter1 + 0x90);
    *(uint8_t *)(parameter1 + 0x124) = 1;
    *(uint8_t *)(parameter1 + 0xb2) = 1;
  }
  return;
}
