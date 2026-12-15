/*
 * Project I.G.I. (2000) - decompiled function 00435F60
 *
 * Name      : Hatch_LoadParameters
 * Module    : hatch
 * Signature : void Hatch_LoadParameters(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.25, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "hatch.h"

void Hatch_LoadParameters(int32_t parameter1,uint32_t *parameter2)
{
  float floatValue1;
  float *floatPointer2;
  double *doublePointer3;
  uint32_t unsignedValue4;
  long double floatValue5;
  double stackDoubleValue_18;
  double stackDoubleValue_10;
  double stackDoubleValue_8;

  floatPointer2 = (float *)parameter2[1];
  doublePointer3 = (double *)*parameter2;
  stackDoubleValue_18 = (double)(*floatPointer2 * (float)*(double *)(parameter1 + 0xf0) +
                       floatPointer2[1] * (float)*(double *)(parameter1 + 0xf8) +
                       floatPointer2[2] * (float)*(double *)(parameter1 + 0x100) + (float)*doublePointer3);
  stackDoubleValue_10 = (double)(floatPointer2[3] * (float)*(double *)(parameter1 + 0xf0) +
                      floatPointer2[4] * (float)*(double *)(parameter1 + 0xf8) +
                      floatPointer2[5] * (float)*(double *)(parameter1 + 0x100)) + doublePointer3[1];
  stackDoubleValue_8 = (double)(floatPointer2[6] * (float)*(double *)(parameter1 + 0xf0) +
                     floatPointer2[7] * (float)*(double *)(parameter1 + 0xf8) +
                     floatPointer2[8] * (float)*(double *)(parameter1 + 0x100)) + doublePointer3[2];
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
  floatValue5 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
  unsignedValue4 = Game_GetWorld(parameter1,&stackDoubleValue_18,(float)(floatValue5 * (long double)floatValue1));
  WorldObject_CommitTransform(unsignedValue4);
  CockpitShield_SetMatrix(parameter1,parameter2[1]);
  return;
}
