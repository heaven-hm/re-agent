/*
 * Project I.G.I. (2000) - decompiled function 00430960
 *
 * Name      : Car_WheelForce
 * Module    : vehicle
 * Signature : void Car_WheelForce(float *parameter1,float *parameter2,float *parameter3,float *parameter4, uint32_t parameter5,float parameter6,float parameter7)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Car_WheelForce(float *parameter1,float *parameter2,float *parameter3,float *parameter4, uint32_t parameter5,float parameter6,float parameter7)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float localValue_70;
  float localValue_6c;
  float localValue_58;
  float localValue_54;
  float localValue_50;
  float localValue_4c;
  float localValue_48;
  float localValue_44;
  float localValue_40;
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

  floatValue1 = *parameter1 * 44.600887 * parameter4[2];
  localValue_4c = parameter3[2] * parameter2[2] + parameter3[1] * parameter2[1] + *parameter2 * *parameter3;
  localValue_48 = parameter2[4] * parameter3[1] + parameter2[3] * *parameter3 + parameter2[5] * parameter3[2];
  localValue_44 = *parameter3 * parameter2[6] + parameter3[1] * parameter2[7] + parameter3[2] * parameter2[8];
  localValue_34 = localValue_4c;
  localValue_30 = localValue_48;
  localValue_2c = localValue_44;
  Body_GetPointVelocity(&localValue_58,parameter1,&localValue_34);
  floatValue2 = localValue_58 * *parameter4 + localValue_54 * parameter4[1] + localValue_50 * parameter4[2];
  localValue_58 = *parameter4 * floatValue2 - localValue_58;
  localValue_54 = parameter4[1] * floatValue2 - localValue_54;
  localValue_50 = parameter4[2] * floatValue2 - localValue_50;
  floatValue2 = SQRT(localValue_50 * localValue_50 + localValue_54 * localValue_54 + localValue_58 * localValue_58);
  if (((localValue_58 != 0.0) || (localValue_54 != 0.0)) || (localValue_50 != 0.0)) {
    floatValue3 = 1.0 / floatValue2;
    localValue_58 = localValue_58 * floatValue3;
    localValue_54 = localValue_54 * floatValue3;
    localValue_50 = localValue_50 * floatValue3;
  }
  floatValue5 = localValue_50 * parameter2[6] + localValue_58 * *parameter2 + localValue_54 * parameter2[3];
  floatValue4 = localValue_58 * parameter2[1] + localValue_50 * parameter2[7] + localValue_54 * parameter2[4];
  floatValue3 = localValue_50 * parameter2[8] + localValue_58 * parameter2[2] + localValue_54 * parameter2[5];
  Mat33_RotateZ(&localValue_28,parameter5);
  floatValue6 = localValue_10 * floatValue5 + localValue_c * floatValue4 + localValue_8 * floatValue3;
  parameter6 = (localValue_28 * floatValue5 + localValue_24 * floatValue4 + localValue_20 * floatValue3) * parameter6;
  parameter7 = (localValue_1c * floatValue5 + localValue_18 * floatValue4 + localValue_14 * floatValue3) * parameter7;
  floatValue5 = localValue_28 * parameter6 + localValue_1c * parameter7 + localValue_10 * floatValue6;
  floatValue4 = localValue_24 * parameter6 + localValue_18 * parameter7 + localValue_c * floatValue6;
  floatValue3 = localValue_20 * parameter6 + localValue_14 * parameter7 + localValue_8 * floatValue6;
  if (floatValue2 <= (floatValue1 * 4.0) / *parameter1) {
    localValue_70 = floatValue5 * floatValue2 * *parameter1 * 0.1;
    localValue_6c = floatValue2 * floatValue4 * *parameter1 * 0.1;
    localValue_44 = floatValue2 * floatValue3 * *parameter1 * 0.1;
  }
  else {
    localValue_70 = floatValue5 * floatValue1 * 0.24;
    localValue_6c = floatValue4 * floatValue1 * 0.24;
    localValue_44 = floatValue3 * floatValue1 * 0.24;
  }
  localValue_4c = localValue_70;
  localValue_40 = *parameter3;
  localValue_48 = localValue_6c;
  localValue_3c = parameter3[1];
  localValue_38 = parameter3[2];
  ForceAccumulator_Add(parameter1,&localValue_4c);
  return;
}
