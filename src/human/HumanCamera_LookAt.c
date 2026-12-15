/*
 * Project I.G.I. (2000) - decompiled function 00483100
 *
 * Name      : HumanCamera_LookAt
 * Module    : human
 * Signature : void HumanCamera_LookAt(float *parameter1,double *parameter2,double *parameter3)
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

void HumanCamera_LookAt(float *parameter1,double *parameter2,double *parameter3)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float localValue_3c;
  float localValue_38;
  uint64_t localValue_24;
  double localValue_1c;
  double localValue_14;

  localValue_24 = *parameter3 - *parameter2;
  localValue_1c = parameter3[1] - parameter2[1];
  localValue_14 = parameter3[2] - parameter2[2];
  if ((localValue_24 == 0.0) && (localValue_1c == 0.0)) {
    floatValue4 = 0.0;
    localValue_24 = 0.0;
    localValue_1c = 1.0;
  }
  else {
    Vec3d_Normalize(&localValue_24);
    floatValue4 = (float)localValue_14;
  }
  floatValue2 = (float)localValue_24;
  floatValue3 = (float)localValue_1c;
  localValue_3c = floatValue3 - 0.0;
  localValue_38 = -(floatValue2 - 0.0);
  if ((localValue_3c == 0.0) && (localValue_38 == 0.0)) {
    floatValue1 = 0.0;
  }
  else {
    floatValue1 = 1.0 / SQRT(localValue_38 * localValue_38 + localValue_3c * localValue_3c + 0.0);
    localValue_3c = localValue_3c * floatValue1;
    localValue_38 = localValue_38 * floatValue1;
    floatValue1 = floatValue1 * 0.0;
  }
  igi_subpiece32((const void *)&(localValue_24), 0) = localValue_38 * floatValue4 - floatValue1 * floatValue3;
  igi_subpiece32((const void *)&(localValue_24), 4) = -(localValue_3c * floatValue4 - floatValue1 * floatValue2);
  floatValue5 = localValue_3c * floatValue3 - localValue_38 * floatValue2;
  if ((((float)localValue_24 != 0.0) || (igi_subpiece32((const void *)&(localValue_24), 4) != 0.0)) || (floatValue5 != 0.0)) {
    floatValue6 = 1.0 / SQRT(floatValue5 * floatValue5 +
                       igi_subpiece32((const void *)&(localValue_24), 4) * igi_subpiece32((const void *)&(localValue_24), 4) + (float)localValue_24 * (float)localValue_24);
    igi_subpiece32((const void *)&(localValue_24), 0) = (float)localValue_24 * floatValue6;
    igi_subpiece32((const void *)&(localValue_24), 4) = igi_subpiece32((const void *)&(localValue_24), 4) * floatValue6;
    floatValue5 = floatValue5 * floatValue6;
  }
  *parameter1 = localValue_3c;
  parameter1[3] = localValue_38;
  parameter1[6] = floatValue1;
  parameter1[1] = floatValue2;
  parameter1[7] = floatValue4;
  parameter1[4] = floatValue3;
  parameter1[2] = (float)localValue_24;
  parameter1[5] = igi_subpiece32((const void *)&(localValue_24), 4);
  parameter1[8] = floatValue5;
  return;
}
