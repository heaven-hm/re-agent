/*
 * Project I.G.I. (2000) - decompiled function 004EA560
 *
 * Name      : SoundDefGraph_Play
 * Module    : sound
 * Signature : void SoundDefGraph_Play(SoundDefGraph * soundDefGraph, SoundPlayArg * soundPlayArg)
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

void SoundDefGraph_Play(SoundDefGraph * soundDefGraph, SoundPlayArg * soundPlayArg)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(soundDefGraph));
  uint32_t * valueA = (uint32_t *)igi_ptr((uintptr_t)(soundPlayArg));
  float floatValue1;
  uint32_t pos;
  long double floatValue3;

  if ((*(char *)(text + 0xd4) == '\0') || (*(char *)(valueA + 1) == '\0')) {
    if ((*(uint8_t *)(text + 0x2c) & 2) != 0) {
      pos = SoundSysMicrophone_GetPos((SoundSysMicrophone *)(uintptr_t)(*valueA));
      floatValue1 = *(float *)(text + 0xd0) * 4096.0;
      floatValue3 = (long double)Vec3d_DistanceSq(pos,text + 0x88);
      if ((long double)floatValue1 * (long double)floatValue1 < floatValue3) {
        return;
      }
    }
    if (*(int32_t *)(text + 0x184) != *(int32_t *)(text + 0x24)) {
      *(int32_t *)(text + 0x24) = *(int32_t *)(text + 0x184);
      *(uint32_t *)(text + 0x20) = *(uint32_t *)(text + 0x180);
      *(uint32_t *)(text + 0x28) = 0;
    }
    *(uint32_t *)(text + 0x2c) = *(uint32_t *)(text + 0x2c) | 0x10;
    SoundHandle_Play((SoundHandle *)(uintptr_t)(text + 0x20));
  }
  return;

}
