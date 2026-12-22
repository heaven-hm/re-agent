/*
 * Project I.G.I. (2000) - decompiled function 00430960
 *
 * Name      : Car_WheelForce
 * Module    : vehicle
 * Signature : uint32_t Car_WheelForce(float * param1, float * param2, float * param3, float * param4, uint32_t param5, double param6, double param7)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Car_WheelForce(float * param1, float * param2, float * param3, float * param4, uint32_t param5, double param6, double param7)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float localVar_70;
  float localVar_6c;
  float localVar_58;
  float localVar_54;
  float localVar_50;
  float localVar_4c;
  float localVar_48;
  float localVar_44;
  float localVar_40;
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

  floatValue1 = *param1 * 44.600887 * param4[2];
  localVar_4c = param3[2] * param2[2] + param3[1] * param2[1] + *param2 * *param3;
  localVar_48 = param2[4] * param3[1] + param2[3] * *param3 + param2[5] * param3[2];
  localVar_44 = *param3 * param2[6] + param3[1] * param2[7] + param3[2] * param2[8];
  localVar_34 = localVar_4c;
  localVar_30 = localVar_48;
  localVar_2c = localVar_44;
  Body_GetPointVelocity((float *)(uintptr_t)(&localVar_58), (Body *)(uintptr_t)(param1), (const float *)(uintptr_t)(&localVar_34));
  floatValue2 = localVar_58 * *param4 + localVar_54 * param4[1] + localVar_50 * param4[2];
  localVar_58 = *param4 * floatValue2 - localVar_58;
  localVar_54 = param4[1] * floatValue2 - localVar_54;
  localVar_50 = param4[2] * floatValue2 - localVar_50;
  floatValue2 = SQRT(localVar_50 * localVar_50 + localVar_54 * localVar_54 + localVar_58 * localVar_58);
  if (((localVar_58 != 0.0) || (localVar_54 != 0.0)) || (localVar_50 != 0.0)) {
    floatValue3 = 1.0 / floatValue2;
    localVar_58 = localVar_58 * floatValue3;
    localVar_54 = localVar_54 * floatValue3;
    localVar_50 = localVar_50 * floatValue3;
  }
  floatValue5 = localVar_50 * param2[6] + localVar_58 * *param2 + localVar_54 * param2[3];
  floatValue4 = localVar_58 * param2[1] + localVar_50 * param2[7] + localVar_54 * param2[4];
  floatValue3 = localVar_50 * param2[8] + localVar_58 * param2[2] + localVar_54 * param2[5];
  Matrix_SetRotZ((Matrix *)(uintptr_t)(&localVar_28), (float)(param5));
  floatValue6 = localVar_10 * floatValue5 + localVar_c * floatValue4 + localVar_8 * floatValue3;
  param6 = (localVar_28 * floatValue5 + localVar_24 * floatValue4 + localVar_20 * floatValue3) * param6;
  param7 = (localVar_1c * floatValue5 + localVar_18 * floatValue4 + localVar_14 * floatValue3) * param7;
  floatValue5 = localVar_28 * param6 + localVar_1c * param7 + localVar_10 * floatValue6;
  floatValue4 = localVar_24 * param6 + localVar_18 * param7 + localVar_c * floatValue6;
  floatValue3 = localVar_20 * param6 + localVar_14 * param7 + localVar_8 * floatValue6;
  if (floatValue2 <= (floatValue1 * 4.0) / *param1) {
    localVar_70 = floatValue5 * floatValue2 * *param1 * 0.1;
    localVar_6c = floatValue2 * floatValue4 * *param1 * 0.1;
    localVar_44 = floatValue2 * floatValue3 * *param1 * 0.1;
  }
  else {
    localVar_70 = floatValue5 * floatValue1 * 0.24;
    localVar_6c = floatValue4 * floatValue1 * 0.24;
    localVar_44 = floatValue3 * floatValue1 * 0.24;
  }
  localVar_4c = localVar_70;
  localVar_40 = *param3;
  localVar_48 = localVar_6c;
  localVar_3c = param3[1];
  localVar_38 = param3[2];
  Body_AddForce((Body *)(uintptr_t)(param1), (BodyForce *)(uintptr_t)(&localVar_4c));
  return 0;
}
