/*
 * Project I.G.I. (2000) - decompiled function 0042FB40
 *
 * Name      : Car_WeaponCollision
 * Module    : vehicle
 * Signature : uint32_t Car_WeaponCollision(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Car_WeaponCollision(int32_t arg1, int32_t arg2)
{
  float fVal1;
  long double fVal2;

  if ((*(int32_t **)(arg2 + 0x18) != (int32_t *)0x0) && (**(int32_t **)(arg2 + 0x18) == 0xc)) {
    if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
      fVal1 = *(float *)(arg1 + 0xa0);
    }
    else {
      fVal1 = *(float *)(arg1 + 0x9c);
    }
    if (*(float *)(arg1 + 0x98) <= fVal1) {
      if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
        fVal1 = *(float *)(arg1 + 0xa0);
      }
      else {
        fVal1 = *(float *)(arg1 + 0x9c);
      }
    }
    else {
      fVal1 = *(float *)(arg1 + 0x98);
    }
    fVal2 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c),1);
    fVal2 = (long double)Game_BlastFalloff(arg2,arg1,arg1 + 0x20,
                                       (float)(fVal2 * (long double)fVal1));
    if (fVal2 != (long double)0.0) {
      *(uint8_t *)(arg1 + 0x91c) = 1;
    }
  }
  return;
}
