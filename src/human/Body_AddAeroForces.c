/*
 * Project I.G.I. (2000) - decompiled function 004EC2C0
 *
 * Name      : Body_AddAeroForces
 * Module    : human
 * Signature : void Body_AddAeroForces(int32_t parameter1,int32_t parameter2,float parameter3,uint32_t parameter4,float *parameter5, float *parameter6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Body_AddAeroForces(int32_t parameter1,int32_t parameter2,float parameter3,uint32_t parameter4,float *parameter5, float *parameter6)
{
  float floatValue1;
  float *floatPointer2;
  long double floatValue3;
  float localValue_3c;
  float localValue_38;
  float localValue_34;
  float localValue_30;
  float localValue_2c;
  float localValue_28;
  float localValue_24;
  float localValue_20;
  float localValue_1c;
  float localValue_18;
  float localValue_14;
  float localValue_10;
  float localValue_c;
  float localValue_8;
  float localValue_4;

  localValue_3c = *parameter5 * *parameter6 + parameter5[3] * parameter6[1] + parameter5[6] * parameter6[2];
  localValue_38 = parameter5[4] * parameter6[1] + parameter5[1] * *parameter6 + parameter5[7] * parameter6[2];
  localValue_34 = parameter5[5] * parameter6[1] + parameter5[2] * *parameter6 + parameter5[8] * parameter6[2];
  localValue_24 = localValue_3c;
  localValue_20 = localValue_38;
  localValue_1c = localValue_34;
  floatValue3 = (long double)Vec3_FastLength(&localValue_3c);
  floatValue1 = (float)(floatValue3 * floatValue3 * (long double)parameter3);
  if (0.0 < floatValue1) {
    localValue_1c = localValue_34;
    localValue_24 = localValue_3c;
    localValue_20 = localValue_38;
    if (((localValue_3c != 0.0) || (localValue_38 != 0.0)) || (localValue_34 != 0.0)) {
      localValue_1c = 1.0 / SQRT(localValue_34 * localValue_34 + localValue_38 * localValue_38 + localValue_3c * localValue_3c);
      localValue_24 = localValue_3c * localValue_1c;
      localValue_20 = localValue_38 * localValue_1c;
      localValue_1c = localValue_34 * localValue_1c;
    }
    if (0 < parameter2) {
      floatPointer2 = (float *)(parameter1 + 0xc);
      do {
        if (0.0 < floatPointer2[-3]) {
          localValue_c = floatPointer2[1];
          localValue_8 = floatPointer2[2];
          localValue_4 = floatPointer2[3];
          localValue_28 = (localValue_24 * floatPointer2[-2] + localValue_1c * *floatPointer2 + localValue_20 * floatPointer2[-1]) *
                     floatPointer2[-3] * floatValue1;
          localValue_30 = floatPointer2[-2] * localValue_28;
          localValue_2c = floatPointer2[-1] * localValue_28;
          localValue_28 = *floatPointer2 * localValue_28;
          localValue_18 = localValue_30;
          localValue_14 = localValue_2c;
          localValue_10 = localValue_28;
          ForceAccumulator_Add(parameter4,&localValue_18);
        }
        floatPointer2 = floatPointer2 + 7;
        parameter2 = parameter2 + -1;
      } while (parameter2 != 0);
    }
  }
  return;
}
