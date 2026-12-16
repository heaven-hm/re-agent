/*
 * Project I.G.I. (2000) - decompiled function 00435300
 *
 * Name      : CockpitShield_LoadParameters
 * Module    : misc
 * Signature : uint32_t CockpitShield_LoadParameters(int32_t param1, uint32_t * param2)
 * Evidence  : CFG gate PASS, structural score 0.25, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t CockpitShield_LoadParameters(int32_t param1, uint32_t * param2)
{
  float floatValue1;
  double doubleValue2;
  float * floatPtr3;
  double * doublePtr4;
  uint32_t world;
  int32_t intValue6;
  double * doublePtr7;
  double * doublePtr8;
  long double radius;
  double stackDouble_30;
  double stackDouble_28;
  double stackDouble_20;
  double stackDouble_18;
  double stackDouble_10;
  double stackDouble_8;

  floatPtr3 = (float *)param2[1];
  doubleValue2 = (double)(*floatPtr3 * (float)*(double *)(param1 + 0xf0) +
                  floatPtr3[1] * (float)*(double *)(param1 + 0xf8) +
                  floatPtr3[2] * (float)*(double *)(param1 + 0x100));
  stackDouble_18 = doubleValue2;
  stackDouble_10 = (double)(floatPtr3[3] * (float)*(double *)(param1 + 0xf0) +
                      floatPtr3[4] * (float)*(double *)(param1 + 0xf8) +
                      floatPtr3[5] * (float)*(double *)(param1 + 0x100));
  doublePtr4 = (double *)*param2;
  stackDouble_8 = (double)(floatPtr3[6] * (float)*(double *)(param1 + 0xf0) +
                     floatPtr3[7] * (float)*(double *)(param1 + 0xf8) +
                     floatPtr3[8] * (float)*(double *)(param1 + 0x100));
  doublePtr7 = &stackDouble_18;
  doublePtr8 = &stackDouble_30;
  for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
    *(uint32_t *)doublePtr8 = *(uint32_t *)doublePtr7;
    doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
    doublePtr8 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 4));
  }
  stackDouble_30 = doubleValue2 + *doublePtr4;
  stackDouble_28 = stackDouble_28 + doublePtr4[1];
  stackDouble_20 = stackDouble_20 + doublePtr4[2];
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
  world = Game_GetWorld(param1,&stackDouble_30,(float)(radius * (long double)floatValue1));
  DynCube_Move(world);
  CockpitShield_SetMatrix((PlanePart *)(uintptr_t)(param1), (Matrix *)(uintptr_t)(param2[1]));
  return 0;
}
