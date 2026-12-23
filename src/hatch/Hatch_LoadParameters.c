/*
 * Project I.G.I. (2000) - decompiled function 00435F60
 *
 * Name      : Hatch_LoadParameters
 * Module    : hatch
 * Signature : uint32_t Hatch_LoadParameters(int32_t param1, uint32_t * param2)
 * Evidence  : CFG gate PASS, structural score 0.25, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "hatch.h"

uint32_t Hatch_LoadParameters(int32_t param1, uint32_t * param2)
{
  float floatValue1;
  float * floatPtr2;
  double * doublePtr3;
  uint32_t world;
  long double radius;
  double stackDouble_18;
  double stackDouble_10;
  double stackDouble_8;

  floatPtr2 = (float *)param2[1];
  doublePtr3 = (double *)*param2;
  stackDouble_18 = (double)(*floatPtr2 * (float)*(double *)(param1 + 0xf0) +
                       floatPtr2[1] * (float)*(double *)(param1 + 0xf8) +
                       floatPtr2[2] * (float)*(double *)(param1 + 0x100) + (float)*doublePtr3);
  stackDouble_10 = (double)(floatPtr2[3] * (float)*(double *)(param1 + 0xf0) +
                      floatPtr2[4] * (float)*(double *)(param1 + 0xf8) +
                      floatPtr2[5] * (float)*(double *)(param1 + 0x100)) + doublePtr3[1];
  stackDouble_8 = (double)(floatPtr2[6] * (float)*(double *)(param1 + 0xf0) +
                     floatPtr2[7] * (float)*(double *)(param1 + 0xf8) +
                     floatPtr2[8] * (float)*(double *)(param1 + 0x100)) + doublePtr3[2];
  if (*(float *)(param1 + 0x9c) <= *(float *)(param1 + 0xa0)) {
    floatValue1 = *(float *)(param1 + 0xa0);
  }
  else {
    floatValue1 = *(float *)(param1 + 0x9c);
  }
  if (*(float *)(param1 + 0x98) <= floatValue1) {
    if (*(float *)(param1 + 0x9c) <= *(float *)(param1 + 0xa0)) {
      floatValue1 = *(float *)(param1 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(param1 + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(param1 + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(param1 + 0x6c));
  world = Game_GetWorld(param1,&stackDouble_18,(float)(radius * (long double)floatValue1));
  DynCube_Move(world);
  CockpitShield_SetMatrix((PlanePart *)(uintptr_t)(param1), (Matrix *)(uintptr_t)(param2[1]));
  return 0;
}
