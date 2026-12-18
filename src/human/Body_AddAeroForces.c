/*
 * Project I.G.I. (2000) - decompiled function 004EC2C0
 *
 * Name      : Body_AddAeroForces
 * Module    : human
 * Signature : void Body_AddAeroForces(AeroPart * aeroPart, int intValue, float floatValue, Body * body2, const float * floatPtr, const float * floatPtr3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Body_AddAeroForces(AeroPart * aeroPart, int intValue, float floatValue, Body * body2, const float * floatPtr, const float * floatPtr3)
{
  int32_t parts = (int32_t)igi_guest_addr((const void *)(aeroPart));
  int32_t count = (int32_t)(intValue);
  double itemIndex = (double)(floatValue);
  uint32_t body = (uint32_t)igi_guest_addr((const void *)(body2));
  float * matrix = (float *)igi_ptr((uintptr_t)(floatPtr));
  float * vector = (float *)igi_ptr((uintptr_t)(floatPtr3));
  float floatValue1;
  float * floatPtr2;
  long double floatValue3;
  float localVar_3c;
  float localVar_38;
  float localVar_34;
  float localVar_30;
  float localVar_2c;
  float localVar_28;
  float localVar_24;
  float localVar_20;
  float localVar_1c;
  float localVar_18;
  float localVar_14;
  float localVar_10;
  float localVar_c;
  float localVar_8;
  float localVar_4;

  localVar_3c = *matrix * *vector + matrix[3] * vector[1] + matrix[6] * vector[2];
  localVar_38 = matrix[4] * vector[1] + matrix[1] * *vector + matrix[7] * vector[2];
  localVar_34 = matrix[5] * vector[1] + matrix[2] * *vector + matrix[8] * vector[2];
  localVar_24 = localVar_3c;
  localVar_20 = localVar_38;
  localVar_1c = localVar_34;
  floatValue3 = (long double)Vec3_FastLength(&localVar_3c);
  floatValue1 = (float)(floatValue3 * floatValue3 * (long double)itemIndex);
  if (0.0 < floatValue1) {
    localVar_1c = localVar_34;
    localVar_24 = localVar_3c;
    localVar_20 = localVar_38;
    if (((localVar_3c != 0.0) || (localVar_38 != 0.0)) || (localVar_34 != 0.0)) {
      localVar_1c = 1.0 / SQRT(localVar_34 * localVar_34 + localVar_38 * localVar_38 + localVar_3c * localVar_3c);
      localVar_24 = localVar_3c * localVar_1c;
      localVar_20 = localVar_38 * localVar_1c;
      localVar_1c = localVar_34 * localVar_1c;
    }
    if (0 < count) {
      floatPtr2 = (float *)(parts + 0xc);
      do {
        if (0.0 < floatPtr2[-3]) {
          localVar_c = floatPtr2[1];
          localVar_8 = floatPtr2[2];
          localVar_4 = floatPtr2[3];
          localVar_28 = (localVar_24 * floatPtr2[-2] + localVar_1c * *floatPtr2 + localVar_20 * floatPtr2[-1]) *
                     floatPtr2[-3] * floatValue1;
          localVar_30 = floatPtr2[-2] * localVar_28;
          localVar_2c = floatPtr2[-1] * localVar_28;
          localVar_28 = *floatPtr2 * localVar_28;
          localVar_18 = localVar_30;
          localVar_14 = localVar_2c;
          localVar_10 = localVar_28;
          Body_AddForce((Body *)(uintptr_t)(body), (BodyForce *)(uintptr_t)(&localVar_18));
        }
        floatPtr2 = floatPtr2 + 7;
        count = count + -1;
      } while (count != 0);
    }
  }
  return;

}
