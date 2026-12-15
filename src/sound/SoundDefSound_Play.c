/*
 * Project I.G.I. (2000) - decompiled function 004E8520
 *
 * Name      : SoundDefSound_Play
 * Module    : sound
 * Signature : uint32_t SoundDefSound_Play(int32_t arg1, uint32_t *arg2)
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

uint32_t SoundDefSound_Play(int32_t arg1, uint32_t *arg2)
{
  float fVal1;
  uint32_t uVal2;
  long double fVal3;

  if ((*(char *)(arg1 + 0xdd) == '\0') || (*(char *)(arg2 + 1) == '\0')) {
    if ((*(uint8_t *)(arg1 + 0x2c) & 2) != 0) {
      uVal2 = SoundSysMicrophone_GetPos(*arg2);
      fVal1 = *(float *)(arg1 + 0xd8) * 4096.0;
      fVal3 = (long double)Vec3d_DistanceSq(uVal2,arg1 + 0x88);
      if ((long double)fVal1 * (long double)fVal1 < fVal3) {
        return;
      }
    }
    if (*(int32_t *)(arg1 + 300) != *(int32_t *)(arg1 + 0x24)) {
      *(int32_t *)(arg1 + 0x24) = *(int32_t *)(arg1 + 300);
      *(uint32_t *)(arg1 + 0x20) = *(uint32_t *)(arg1 + 0x128);
      *(uint32_t *)(arg1 + 0x28) = 0;
      *(uint32_t *)(arg1 + 0x120) = 0;
    }
    *(uint32_t *)(arg1 + 0x2c) =
         -(uint32_t)(*(char *)(arg1 + 0xdc) != '\0') & 0x10 | *(uint32_t *)(arg1 + 0x2c) & 0xffffffef;
    SoundHandle_Play(arg1 + 0x20);
  }
  return;
}
