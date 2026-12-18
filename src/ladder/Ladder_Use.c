/*
 * Project I.G.I. (2000) - decompiled function 004404C0
 *
 * Name      : Ladder_Use
 * Module    : ladder
 * Signature : void Ladder_Use(Ladder * ladder, UseQuery * useQuery)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ladder.h"

void Ladder_Use(Ladder * ladder, UseQuery * useQuery)
{
  int32_t length = (int32_t)igi_guest_addr((const void *)(ladder));
  int32_t * quat = (int32_t *)igi_ptr((uintptr_t)(useQuery));
  int32_t intValue1;
  double doubleValue2;
  double doubleValue3;
  double doubleValue4;
  char charValue5;
  long double floatValue6;
  float localVar_50;
  float localVar_4c;
  float localVar_48;
  int32_t localVar_44;
  int32_t localVar_40;
  int32_t localVar_3c;
  double localVar_38;
  double localVar_30;
  double localVar_28;
  uint8_t localVar_20 [16];
  double localVar_10;

  doubleValue2 = *(double *)(quat + 2) - *(double *)(length + 0x20);
  doubleValue4 = *(double *)(quat + 4) - *(double *)(length + 0x28);
  doubleValue3 = *(double *)(quat + 6) - *(double *)(length + 0x30);
  intValue1 = *quat;
  localVar_38 = (double)*(float *)(length + 0x70) * doubleValue2 +
             (double)*(float *)(length + 0x7c) * doubleValue4 + (double)*(float *)(length + 0x88) * doubleValue3
  ;
  doubleValue2 = (double)*(float *)(length + 0x80) * doubleValue4 +
          (double)*(float *)(length + 0x74) * doubleValue2 + (double)*(float *)(length + 0x8c) * doubleValue3;
  doubleValue3 = doubleValue2;
  if (doubleValue2 < 0.0) {
    doubleValue3 = -doubleValue2;
  }
  if (((doubleValue3 < *(double *)(quat + 0x1e)) && (-2867.2 < localVar_38)) && (localVar_38 < 2867.2)) {
    localVar_44 = quat[9];
    localVar_40 = quat[0xc];
    localVar_3c = quat[0xf];
    localVar_50 = *(float *)(length + 0x74);
    localVar_4c = *(float *)(length + 0x80);
    localVar_48 = *(float *)(length + 0x8c);
    if (0.0 < doubleValue2) {
      localVar_50 = -localVar_50;
      localVar_4c = -localVar_4c;
      localVar_48 = -localVar_48;
    }
    floatValue6 = (long double)Vec3_Angle(&localVar_44,&localVar_50);
    Model_GetPoint((int *)(uintptr_t)(localVar_20), (ModelTask *)(uintptr_t)(length), (int)(1));
    if ((((float)floatValue6 < 0.7853982) &&
        (*(double *)(quat + 6) < localVar_10 + *(double *)(length + 0x30))) &&
       (*(double *)(length + 0x30) < *(double *)(quat + 6))) {
      quat[0x20] = length;
      quat[0x1c] = 0;
      quat[0x1d] = 0;
      *(uint8_t *)(intValue1 + 0xd7b) = 0;
    }
  }
  Model_GetPoint((int *)(uintptr_t)(&localVar_38), (ModelTask *)(uintptr_t)(length), (int)(1));
  localVar_38 = localVar_38 + *(double *)(length + 0x20);
  localVar_30 = localVar_30 + *(double *)(length + 0x28);
  localVar_28 = localVar_28 + *(double *)(length + 0x30);
  if (((double)*(float *)(length + 0x80) * (*(double *)(quat + 4) - localVar_30) +
       (double)*(float *)(length + 0x74) * (*(double *)(quat + 2) - localVar_38) +
       (double)*(float *)(length + 0x8c) * (*(double *)(quat + 6) - localVar_28) < 0.0) &&
     (charValue5 = UseQuery_Consider(quat,length,&localVar_38), charValue5 != '\0')) {
    *(uint8_t *)(intValue1 + 0xd7b) = 1;
  }
  return;

}
