/*
 * Project I.G.I. (2000) - decompiled function 004E9760
 *
 * Name      : SoundDefTriggerOnce_Play
 * Module    : sound
 * Signature : void SoundDefTriggerOnce_Play(int32_t parameter1,uint32_t *parameter2)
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

void SoundDefTriggerOnce_Play(int32_t parameter1,uint32_t *parameter2)
{
  float floatValue1;
  uint32_t unsignedValue2;
  long double floatValue3;

  if (((*(char *)(parameter1 + 0xe2) == '\0') || (*(char *)(parameter2 + 1) == '\0')) &&
     (*(char *)(parameter1 + 0x123) != '\0')) {
    if ((*(uint8_t *)(parameter1 + 0x2c) & 2) != 0) {
      unsignedValue2 = SoundSysMicrophone_GetPos(*parameter2);
      floatValue1 = *(float *)(parameter1 + 0xcc) * 4096.0;
      floatValue3 = (long double)Vec3d_DistanceSq(unsignedValue2,parameter1 + 0x88);
      if ((long double)floatValue1 * (long double)floatValue1 < floatValue3) {
        return;
      }
    }
    if (*(int32_t *)(parameter1 + 0x134) != *(int32_t *)(parameter1 + 0x24)) {
      *(int32_t *)(parameter1 + 0x24) = *(int32_t *)(parameter1 + 0x134);
      *(uint32_t *)(parameter1 + 0x20) = *(uint32_t *)(parameter1 + 0x130);
      *(uint32_t *)(parameter1 + 0x28) = 0;
      *(uint32_t *)(parameter1 + 0x128) = 0;
    }
    *(uint32_t *)(parameter1 + 0x2c) =
         -(uint32_t)(*(char *)(parameter1 + 0xe0) != '\0') & 0x10 | *(uint32_t *)(parameter1 + 0x2c) & 0xffffffef;
    SoundHandle_Play(parameter1 + 0x20);
  }
  return;
}
