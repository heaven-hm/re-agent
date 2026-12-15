/*
 * Project I.G.I. (2000) - decompiled function 004404C0
 *
 * Name      : Ladder_Use
 * Module    : ladder
 * Signature : void Ladder_Use(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ladder.h"

void Ladder_Use(int32_t parameter1,int32_t *parameter2)
{
  int32_t integerValue1;
  double doubleValue2;
  double doubleValue3;
  double doubleValue4;
  char characterValue5;
  long double floatValue6;
  float localValue_50;
  float localValue_4c;
  float localValue_48;
  int32_t localValue_44;
  int32_t localValue_40;
  int32_t localValue_3c;
  double localValue_38;
  double localValue_30;
  double localValue_28;
  uint8_t localValue_20 [16];
  double localValue_10;

  doubleValue2 = *(double *)(parameter2 + 2) - *(double *)(parameter1 + 0x20);
  doubleValue4 = *(double *)(parameter2 + 4) - *(double *)(parameter1 + 0x28);
  doubleValue3 = *(double *)(parameter2 + 6) - *(double *)(parameter1 + 0x30);
  integerValue1 = *parameter2;
  localValue_38 = (double)*(float *)(parameter1 + 0x70) * doubleValue2 +
             (double)*(float *)(parameter1 + 0x7c) * doubleValue4 + (double)*(float *)(parameter1 + 0x88) * doubleValue3
  ;
  doubleValue2 = (double)*(float *)(parameter1 + 0x80) * doubleValue4 +
          (double)*(float *)(parameter1 + 0x74) * doubleValue2 + (double)*(float *)(parameter1 + 0x8c) * doubleValue3;
  doubleValue3 = doubleValue2;
  if (doubleValue2 < 0.0) {
    doubleValue3 = -doubleValue2;
  }
  if (((doubleValue3 < *(double *)(parameter2 + 0x1e)) && (-2867.2 < localValue_38)) && (localValue_38 < 2867.2)) {
    localValue_44 = parameter2[9];
    localValue_40 = parameter2[0xc];
    localValue_3c = parameter2[0xf];
    localValue_50 = *(float *)(parameter1 + 0x74);
    localValue_4c = *(float *)(parameter1 + 0x80);
    localValue_48 = *(float *)(parameter1 + 0x8c);
    if (0.0 < doubleValue2) {
      localValue_50 = -localValue_50;
      localValue_4c = -localValue_4c;
      localValue_48 = -localValue_48;
    }
    floatValue6 = (long double)Vec3_Angle(&localValue_44,&localValue_50);
    WeaponType_UpdateAnim(localValue_20,parameter1,1);
    if ((((float)floatValue6 < 0.7853982) &&
        (*(double *)(parameter2 + 6) < localValue_10 + *(double *)(parameter1 + 0x30))) &&
       (*(double *)(parameter1 + 0x30) < *(double *)(parameter2 + 6))) {
      parameter2[0x20] = parameter1;
      parameter2[0x1c] = 0;
      parameter2[0x1d] = 0;
      *(uint8_t *)(integerValue1 + 0xd7b) = 0;
    }
  }
  WeaponType_UpdateAnim(&localValue_38,parameter1,1);
  localValue_38 = localValue_38 + *(double *)(parameter1 + 0x20);
  localValue_30 = localValue_30 + *(double *)(parameter1 + 0x28);
  localValue_28 = localValue_28 + *(double *)(parameter1 + 0x30);
  if (((double)*(float *)(parameter1 + 0x80) * (*(double *)(parameter2 + 4) - localValue_30) +
       (double)*(float *)(parameter1 + 0x74) * (*(double *)(parameter2 + 2) - localValue_38) +
       (double)*(float *)(parameter1 + 0x8c) * (*(double *)(parameter2 + 6) - localValue_28) < 0.0) &&
     (characterValue5 = UseQuery_Consider(parameter2,parameter1,&localValue_38), characterValue5 != '\0')) {
    *(uint8_t *)(integerValue1 + 0xd7b) = 1;
  }
  return;
}
