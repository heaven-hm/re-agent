/*
 * Project I.G.I. (2000) - decompiled function 00430D10
 *
 * Name      : Car_UpdateWheel
 * Module    : vehicle
 * Signature : void Car_UpdateWheel(Car * car, int intValue, int intValue2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Car_UpdateWheel(Car * car, int intValue, int intValue2)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(car));
  int32_t index = (int32_t)(intValue);
  int32_t joint = (int32_t)(intValue2);
  int32_t entryOffset;
  int32_t entryOffset2;
  int32_t entryOffset3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  uint32_t uintValue8;
  float floatValue9;
  long double floatValue10;
  long double trackFactor;
  float localVar_54;
  float localVar_40;
  float localVar_3c;
  float localVar_38;
  uint32_t localVar_34;
  uint32_t localVar_30;
  uint32_t localVar_2c;
  float localVar_28;
  float localVar_24;
  float localVar_20;
  float localVar_1c;
  float localVar_18;
  float localVar_14;
  float localVar_10;
  float localVar_c;
  float localVar_8;

  entryOffset3 = *(int32_t *)(*(int32_t *)(count + 0x1b4) + 0x2d4);
  entryOffset2 = entryOffset3 + index * 0x14;
  localVar_54 = *(float *)(entryOffset3 + 0x120 + index * 0x14) * 0.017453292 * *(float *)(count + 0x72c);
  if ((*(char *)(entryOffset2 + 0x11d) != '\0') &&
     (((entryOffset = count + index * 0x1c, *(char *)(count + 0x75d + index * 0x1c) != '\0' &&
       (*(float *)(count + 0x720) != 0.0)) || (*(char *)(count + 0x6d9) != '\0')))) {
    floatValue4 = *(float *)(count + 0xf8);
    localVar_34 = *(uint32_t *)(entryOffset + 0x76c);
    floatValue10 = ((long double)*(float *)(*(int32_t *)(*(int32_t *)(count + 0x1b4) + 0x2d4) + 0x1c) *
              (long double)*(float *)(count + 0x720) * (long double)44.600887) /
             (long double)*(int32_t *)(count + 0x758);
    localVar_30 = *(uint32_t *)(entryOffset + 0x770);
    floatValue5 = *(float *)(count + 0x74);
    localVar_2c = *(uint32_t *)(entryOffset + 0x774);
    floatValue6 = *(float *)(count + 0x8c);
    floatValue7 = *(float *)(count + 0x80);
    if (((*(float *)(entryOffset + 0x760) != floatValue5) || (*(float *)(entryOffset + 0x764) != floatValue7)) ||
       (*(float *)(entryOffset + 0x768) != floatValue6)) {
      floatValue9 = floatValue6 * *(float *)(entryOffset + 0x764) - floatValue7 * *(float *)(entryOffset + 0x768);
      floatValue6 = -(floatValue6 * *(float *)(entryOffset + 0x760) - floatValue5 * *(float *)(entryOffset + 0x768));
      floatValue5 = floatValue7 * *(float *)(entryOffset + 0x760) - floatValue5 * *(float *)(entryOffset + 0x764);
      localVar_40 = floatValue6 * *(float *)(entryOffset + 0x768) - floatValue5 * *(float *)(entryOffset + 0x764);
      localVar_3c = -(floatValue9 * *(float *)(entryOffset + 0x768) - floatValue5 * *(float *)(entryOffset + 0x760));
      localVar_38 = floatValue9 * *(float *)(entryOffset + 0x764) - floatValue6 * *(float *)(entryOffset + 0x760);
    }
    if (*(char *)(entryOffset3 + 0x261) != '\0') {
      trackFactor = (long double)Car_GetTrackFactor((Car *)(uintptr_t)(count), (int)(joint));
      floatValue10 = trackFactor * (long double)(float)floatValue10;
    }
    floatValue10 = floatValue10 - (long double)floatValue4;
    floatValue4 = (float)(floatValue10 * (long double)localVar_40);
    floatValue5 = (float)(floatValue10 * (long double)localVar_3c);
    floatValue10 = floatValue10 * (long double)localVar_38;
    localVar_40 = (float)((long double)floatValue5 * (long double)*(float *)(count + 0x7c) +
                      floatValue10 * (long double)*(float *)(count + 0x88) +
                      (long double)floatValue4 * (long double)*(float *)(count + 0x70));
    localVar_3c = (float)(floatValue10 * (long double)*(float *)(count + 0x8c) +
                      (long double)floatValue4 * (long double)*(float *)(count + 0x74) +
                      (long double)floatValue5 * (long double)*(float *)(count + 0x80));
    localVar_38 = (float)((long double)floatValue5 * (long double)*(float *)(count + 0x84) +
                      floatValue10 * (long double)*(float *)(count + 0x90) +
                      (long double)floatValue4 * (long double)*(float *)(count + 0x78));
    Matrix_SetRotZ((Matrix *)(uintptr_t)(&localVar_28), (float)(-localVar_54));
    localVar_20 = localVar_20 * localVar_38;
    localVar_1c = localVar_1c * localVar_40;
    localVar_14 = localVar_14 * localVar_38;
    localVar_38 = localVar_c * localVar_3c + localVar_8 * localVar_38 + localVar_10 * localVar_40;
    localVar_40 = localVar_24 * localVar_3c + localVar_20 + localVar_28 * localVar_40;
    localVar_3c = localVar_18 * localVar_3c + localVar_14 + localVar_1c;
    Body_AddForce((Body *)(uintptr_t)(count + 0xf0), (BodyForce *)(uintptr_t)(&localVar_40));
  }
  entryOffset3 = count + index * 0x1c;
  if ((*(char *)(count + 0x75d + index * 0x1c) != '\0') && (-1 < joint)) {
    entryOffset = count + 0x1bc + joint * 0x38;
    if (*(char *)(entryOffset2 + 0x11c) == '\0') {
      localVar_54 = 0.0;
    }
    uintValue8 = *(uint32_t *)(entryOffset + 0x1c);
    joint = *(uint32_t *)(entryOffset + 0x20);
    if (*(char *)(count + 0x744) != '\0') {
      *(float *)(count + 0x720) = *(float *)(count + 0x720) * 0.95;
      joint = uintValue8;
    }
    Car_WheelForce(count + 0xf0,count + 0x70,entryOffset3 + 0x76c,entryOffset3 + 0x760,localVar_54,uintValue8,
                        joint,0x42a3d70a);
  }
  return;

}
