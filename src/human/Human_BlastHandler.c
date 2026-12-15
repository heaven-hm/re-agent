/*
 * Project I.G.I. (2000) - decompiled function 0045F9D0
 *
 * Name      : Human_BlastHandler
 * Module    : human
 * Signature : uint32_t Human_BlastHandler(int32_t arg1, uint32_t arg2)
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

uint32_t Human_BlastHandler(int32_t arg1, uint32_t arg2)
{
  float * fPtr1;
  char cVal2;
  uint32_t uVal3;
  long double fVal4;

  fPtr1 = (float *)(arg1 + 0x254);
  cVal2 = Human_IsPlayer(arg1);
  if (((cVal2 == '\0') || (cVal2 = PlayerXPHit(), cVal2 == '\0')) &&
     (*(char *)(arg1 + 0xcf6) != '\0')) {
    *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x2e8)) = 0xd;
    HumanDamage_GetZone(fPtr1,0xd);
    fVal4 = (long double)Game_BlastFalloff(arg2,arg1,arg1 + 0x20,
                                       *(float *)(arg1 + 0xa0) * 0.33333334,1);
    if (fVal4 != (long double)0.0) {
      fVal4 = fVal4 * (long double)*(float *)(arg1 + 0x2cc);
      *(float *)(arg1 + 0x2c8) = (float)(fVal4 + (long double)*(float *)(arg1 + 0x2c8));
      fVal4 = fVal4 + (long double)*fPtr1;
      *fPtr1 = (float)fVal4;
      uVal3 = *(uint32_t *)(arg1 + 0x2f4);
      if ((long double)*(float *)(arg1 + 600) <= fVal4) {
        uVal3 = uVal3 | 0x20000;
        *(uint8_t *)(arg1 + 0xcf5) = 1;
      }
      *(uint32_t *)(arg1 + 0x2f4) = uVal3;
      return;
    }
  }
  return;
}
