/*
 * Project I.G.I. (2000) - decompiled function 00435300
 *
 * Name      : CockpitShield_LoadParameters
 * Module    : misc
 * Signature : void CockpitShield_LoadParameters(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.25, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void CockpitShield_LoadParameters(int32_t parameter1,uint32_t *parameter2)
{
  float floatValue1;
  double doubleValue2;
  float *floatPointer3;
  double *doublePointer4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  double *doublePointer7;
  double *doublePointer8;
  long double floatValue9;
  double stackDoubleValue_30;
  double stackDoubleValue_28;
  double stackDoubleValue_20;
  double stackDoubleValue_18;
  double stackDoubleValue_10;
  double stackDoubleValue_8;

  floatPointer3 = (float *)parameter2[1];
  doubleValue2 = (double)(*floatPointer3 * (float)*(double *)(parameter1 + 0xf0) +
                  floatPointer3[1] * (float)*(double *)(parameter1 + 0xf8) +
                  floatPointer3[2] * (float)*(double *)(parameter1 + 0x100));
  stackDoubleValue_18 = doubleValue2;
  stackDoubleValue_10 = (double)(floatPointer3[3] * (float)*(double *)(parameter1 + 0xf0) +
                      floatPointer3[4] * (float)*(double *)(parameter1 + 0xf8) +
                      floatPointer3[5] * (float)*(double *)(parameter1 + 0x100));
  doublePointer4 = (double *)*parameter2;
  stackDoubleValue_8 = (double)(floatPointer3[6] * (float)*(double *)(parameter1 + 0xf0) +
                     floatPointer3[7] * (float)*(double *)(parameter1 + 0xf8) +
                     floatPointer3[8] * (float)*(double *)(parameter1 + 0x100));
  doublePointer7 = &stackDoubleValue_18;
  doublePointer8 = &stackDoubleValue_30;
  for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *(uint32_t *)doublePointer8 = *(uint32_t *)doublePointer7;
    doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
    doublePointer8 = (double *)((int32_t)doublePointer8 + 4);
  }
  stackDoubleValue_30 = doubleValue2 + *doublePointer4;
  stackDoubleValue_28 = stackDoubleValue_28 + doublePointer4[1];
  stackDoubleValue_20 = stackDoubleValue_20 + doublePointer4[2];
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
  floatValue9 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
  unsignedValue5 = Game_GetWorld(parameter1,&stackDoubleValue_30,(float)(floatValue9 * (long double)floatValue1));
  WorldObject_CommitTransform(unsignedValue5);
  CockpitShield_SetMatrix(parameter1,parameter2[1]);
  return;
}
