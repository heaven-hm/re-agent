/*
 * Project I.G.I. (2000) - decompiled function 00430D10
 *
 * Name      : Car_UpdateWheel
 * Module    : vehicle
 * Signature : void Car_UpdateWheel(int32_t parameter1,int32_t parameter2,int32_t parameter3)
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

void Car_UpdateWheel(int32_t parameter1,int32_t parameter2,int32_t parameter3)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  uint32_t unsignedValue8;
  float floatValue9;
  long double floatValue10;
  long double floatValue11;
  float localValue_54;
  float localValue_40;
  float localValue_3c;
  float localValue_38;
  uint32_t localValue_34;
  uint32_t localValue_30;
  uint32_t localValue_2c;
  float localValue_28;
  float localValue_24;
  float localValue_20;
  float localValue_1c;
  float localValue_18;
  float localValue_14;
  float localValue_10;
  float localValue_c;
  float localValue_8;

  integerValue3 = *(int32_t *)(*(int32_t *)(parameter1 + 0x1b4) + 0x2d4);
  integerValue2 = integerValue3 + parameter2 * 0x14;
  localValue_54 = *(float *)(integerValue3 + 0x120 + parameter2 * 0x14) * 0.017453292 * *(float *)(parameter1 + 0x72c);
  if ((*(char *)(integerValue2 + 0x11d) != '\0') &&
     (((integerValue1 = parameter1 + parameter2 * 0x1c, *(char *)(parameter1 + 0x75d + parameter2 * 0x1c) != '\0' &&
       (*(float *)(parameter1 + 0x720) != 0.0)) || (*(char *)(parameter1 + 0x6d9) != '\0')))) {
    floatValue4 = *(float *)(parameter1 + 0xf8);
    localValue_34 = *(uint32_t *)(integerValue1 + 0x76c);
    floatValue10 = ((long double)*(float *)(*(int32_t *)(*(int32_t *)(parameter1 + 0x1b4) + 0x2d4) + 0x1c) *
              (long double)*(float *)(parameter1 + 0x720) * (long double)44.600887) /
             (long double)*(int32_t *)(parameter1 + 0x758);
    localValue_30 = *(uint32_t *)(integerValue1 + 0x770);
    floatValue5 = *(float *)(parameter1 + 0x74);
    localValue_2c = *(uint32_t *)(integerValue1 + 0x774);
    floatValue6 = *(float *)(parameter1 + 0x8c);
    floatValue7 = *(float *)(parameter1 + 0x80);
    if (((*(float *)(integerValue1 + 0x760) != floatValue5) || (*(float *)(integerValue1 + 0x764) != floatValue7)) ||
       (*(float *)(integerValue1 + 0x768) != floatValue6)) {
      floatValue9 = floatValue6 * *(float *)(integerValue1 + 0x764) - floatValue7 * *(float *)(integerValue1 + 0x768);
      floatValue6 = -(floatValue6 * *(float *)(integerValue1 + 0x760) - floatValue5 * *(float *)(integerValue1 + 0x768));
      floatValue5 = floatValue7 * *(float *)(integerValue1 + 0x760) - floatValue5 * *(float *)(integerValue1 + 0x764);
      localValue_40 = floatValue6 * *(float *)(integerValue1 + 0x768) - floatValue5 * *(float *)(integerValue1 + 0x764);
      localValue_3c = -(floatValue9 * *(float *)(integerValue1 + 0x768) - floatValue5 * *(float *)(integerValue1 + 0x760));
      localValue_38 = floatValue9 * *(float *)(integerValue1 + 0x764) - floatValue6 * *(float *)(integerValue1 + 0x760);
    }
    if (*(char *)(integerValue3 + 0x261) != '\0') {
      floatValue11 = (long double)Vehicle_InitPlane(parameter1,parameter3);
      floatValue10 = floatValue11 * (long double)(float)floatValue10;
    }
    floatValue10 = floatValue10 - (long double)floatValue4;
    floatValue4 = (float)(floatValue10 * (long double)localValue_40);
    floatValue5 = (float)(floatValue10 * (long double)localValue_3c);
    floatValue10 = floatValue10 * (long double)localValue_38;
    localValue_40 = (float)((long double)floatValue5 * (long double)*(float *)(parameter1 + 0x7c) +
                      floatValue10 * (long double)*(float *)(parameter1 + 0x88) +
                      (long double)floatValue4 * (long double)*(float *)(parameter1 + 0x70));
    localValue_3c = (float)(floatValue10 * (long double)*(float *)(parameter1 + 0x8c) +
                      (long double)floatValue4 * (long double)*(float *)(parameter1 + 0x74) +
                      (long double)floatValue5 * (long double)*(float *)(parameter1 + 0x80));
    localValue_38 = (float)((long double)floatValue5 * (long double)*(float *)(parameter1 + 0x84) +
                      floatValue10 * (long double)*(float *)(parameter1 + 0x90) +
                      (long double)floatValue4 * (long double)*(float *)(parameter1 + 0x78));
    Mat33_RotateZ(&localValue_28,-localValue_54);
    localValue_20 = localValue_20 * localValue_38;
    localValue_1c = localValue_1c * localValue_40;
    localValue_14 = localValue_14 * localValue_38;
    localValue_38 = localValue_c * localValue_3c + localValue_8 * localValue_38 + localValue_10 * localValue_40;
    localValue_40 = localValue_24 * localValue_3c + localValue_20 + localValue_28 * localValue_40;
    localValue_3c = localValue_18 * localValue_3c + localValue_14 + localValue_1c;
    ForceAccumulator_Add(parameter1 + 0xf0,&localValue_40);
  }
  integerValue3 = parameter1 + parameter2 * 0x1c;
  if ((*(char *)(parameter1 + 0x75d + parameter2 * 0x1c) != '\0') && (-1 < parameter3)) {
    integerValue1 = parameter1 + 0x1bc + parameter3 * 0x38;
    if (*(char *)(integerValue2 + 0x11c) == '\0') {
      localValue_54 = 0.0;
    }
    unsignedValue8 = *(uint32_t *)(integerValue1 + 0x1c);
    parameter3 = *(uint32_t *)(integerValue1 + 0x20);
    if (*(char *)(parameter1 + 0x744) != '\0') {
      *(float *)(parameter1 + 0x720) = *(float *)(parameter1 + 0x720) * 0.95;
      parameter3 = unsignedValue8;
    }
    Wheel_FrictionDrive(parameter1 + 0xf0,parameter1 + 0x70,integerValue3 + 0x76c,integerValue3 + 0x760,localValue_54,unsignedValue8,
                        parameter3,0x42a3d70a);
  }
  return;
}
