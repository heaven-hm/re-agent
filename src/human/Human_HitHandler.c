/*
 * Project I.G.I. (2000) - decompiled function 0045F930
 *
 * Name      : Human_HitHandler
 * Module    : human
 * Signature : uint32_t Human_HitHandler(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_HitHandler(int32_t arg1, uint32_t *arg2)
{
  float * fPtr1;
  float fVal2;
  char cVal3;
  int32_t iVal4;
  uint32_t uVal5;

  fPtr1 = (float *)(arg1 + 0x254);
  Human_Bleed(arg1,arg2 + 2,*arg2);
  cVal3 = Human_IsPlayer(arg1);
  if ((cVal3 != '\0') && (cVal3 = PlayerXPHit(), cVal3 != '\0')) {
    return;
  }
  if (*(char *)(arg1 + 0xcf6) != '\0') {
    iVal4 = Human_GetHitZone(arg1,arg2);
    *(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x2e8)) = iVal4;
    HumanDamage_GetZone(fPtr1,iVal4);
    fVal2 = *(float *)(arg1 + 0x264 + iVal4 * 8) * (float)arg2[1];
    *(float *)(arg1 + 0x260 + iVal4 * 8) = fVal2 + *(float *)(arg1 + 0x260 + iVal4 * 8);
    fVal2 = fVal2 + *fPtr1;
    *fPtr1 = fVal2;
    uVal5 = *(uint32_t *)(arg1 + 0x2f4);
    if (*(float *)(arg1 + 600) <= fVal2) {
      uVal5 = uVal5 | 0x20000;
      *(uint8_t *)(arg1 + 0xcf5) = 1;
    }
    *(uint32_t *)(arg1 + 0x2f4) = uVal5;
  }
  return;
}
