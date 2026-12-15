/*
 * Project I.G.I. (2000) - decompiled function 0042FB40
 *
 * Name      : Car_WeaponCollision
 * Module    : vehicle
 * Signature : void Car_WeaponCollision(int32_t parameter1,int32_t parameter2)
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

void Car_WeaponCollision(int32_t parameter1,int32_t parameter2)
{
  float floatValue1;
  long double floatValue2;

  if ((*(int32_t **)(parameter2 + 0x18) != (int32_t *)0x0) && (**(int32_t **)(parameter2 + 0x18) == 0xc)) {
    if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
      floatValue1 = *(float *)(parameter1 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0x9c);
    }
    if (*(float *)(parameter1 + 0x98) <= floatValue1) {
      if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
        floatValue1 = *(float *)(parameter1 + 0xa0);
      }
      else {
        floatValue1 = *(float *)(parameter1 + 0x9c);
      }
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0x98);
    }
    floatValue2 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c),1);
    floatValue2 = (long double)Game_BlastFalloff(parameter2,parameter1,parameter1 + 0x20,
                                       (float)(floatValue2 * (long double)floatValue1));
    if (floatValue2 != (long double)0.0) {
      *(uint8_t *)(parameter1 + 0x91c) = 1;
    }
  }
  return;
}
