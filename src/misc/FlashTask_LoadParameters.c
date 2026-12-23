/*
 * Project I.G.I. (2000) - decompiled function 00530AD0
 *
 * Name      : FlashTask_LoadParameters
 * Module    : misc
 * Signature : uint32_t FlashTask_LoadParameters(int32_t param1)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t FlashTask_LoadParameters(int32_t param1)
{
  float * floatPtr1;
  int32_t intValue2;
  int32_t intValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;

  intValue2 = *(int32_t *)(param1 + 0x48);
  intValue3 = *(int32_t *)(param1 + 0x40);
  floatPtr1 = (float *)(intValue3 + intValue2 * 0x14);
  if ((*(int32_t *)(param1 + 0x4c) < *(int32_t *)(intValue3 + -8 + intValue2 * 0x14)) &&
     (*(char *)(param1 + 0x50) == '\0')) {
    floatValue4 = *(float *)(param1 + 0x60) + *(float *)(param1 + 0x6c);
    *(int32_t *)(param1 + 0x4c) = *(int32_t *)(param1 + 0x4c) + 1;
    *(float *)(param1 + 0x6c) = floatValue4;
    floatValue5 = *(float *)(param1 + 100) + *(float *)(param1 + 0x70);
    *(float *)(param1 + 0x70) = floatValue5;
    floatValue6 = *(float *)(param1 + 0x68) + *(float *)(param1 + 0x74);
    *(float *)(param1 + 0x58) = floatValue5;
    intValue2 = *(int32_t *)(param1 + 0x20);
    *(float *)(param1 + 0x74) = floatValue6;
    *(float *)(param1 + 0x54) = floatValue4;
    *(float *)(param1 + 0x5c) = floatValue6;
    *(float *)(param1 + 0x7c) = *(float *)(param1 + 0x78) + *(float *)(param1 + 0x7c);
    *(uint32_t *)(intValue2 + 0x68) = *(uint32_t *)(param1 + 0x54);
    *(uint32_t *)(intValue2 + 0x6c) = *(uint32_t *)(param1 + 0x58);
    *(uint32_t *)(intValue2 + 0x70) = *(uint32_t *)(param1 + 0x5c);
    PointLightObj_SetRange
              ((void *)(uintptr_t)(*(uint32_t *)(param1 + 0x24)), (PointLightObj *)(uintptr_t)(*(uint32_t *)(param1 + 0x20)), (const Vec3d *)(uintptr_t)(param1 + 0x28), (float)(*(uint32_t *)(param1 + 0x7c)));
    return 0;
  }
  if (intValue2 < *(int32_t *)(param1 + 0x44) + -1) {
    *(float *)(param1 + 0x60) =
         (*(float *)(intValue3 + (intValue2 + 1) * 0x14) - *floatPtr1) / (float)(int32_t)floatPtr1[3];
    *(float *)(param1 + 100) = (floatPtr1[6] - floatPtr1[1]) / (float)(int32_t)floatPtr1[3];
    *(float *)(param1 + 0x68) = (floatPtr1[7] - floatPtr1[2]) / (float)(int32_t)floatPtr1[3];
    *(float *)(param1 + 0x78) = (floatPtr1[9] - floatPtr1[4]) / (float)(int32_t)floatPtr1[3];
    *(float *)(param1 + 0x6c) = *floatPtr1;
    *(float *)(param1 + 0x70) = floatPtr1[1];
    *(float *)(param1 + 0x74) = floatPtr1[2];
    *(float *)(param1 + 0x54) = *floatPtr1;
    *(float *)(param1 + 0x58) = floatPtr1[1];
    *(float *)(param1 + 0x5c) = floatPtr1[2];
    floatValue4 = floatPtr1[4];
    *(int32_t *)(param1 + 0x48) = intValue2 + 1;
    intValue2 = *(int32_t *)(param1 + 0x20);
    *(float *)(param1 + 0x7c) = floatValue4;
    *(uint32_t *)(param1 + 0x4c) = 0;
    *(uint8_t *)(param1 + 0x50) = 0;
    *(uint32_t *)(intValue2 + 0x68) = *(uint32_t *)(param1 + 0x54);
    *(uint32_t *)(intValue2 + 0x6c) = *(uint32_t *)(param1 + 0x58);
    *(uint32_t *)(intValue2 + 0x70) = *(uint32_t *)(param1 + 0x5c);
    PointLightObj_SetRange
              ((void *)(uintptr_t)(*(uint32_t *)(param1 + 0x24)), (PointLightObj *)(uintptr_t)(*(uint32_t *)(param1 + 0x20)), (const Vec3d *)(uintptr_t)(param1 + 0x28), (float)(*(uint32_t *)(param1 + 0x7c)));
    return 0;
  }
  if (floatPtr1[3] == -NAN) {
    *(uint32_t *)(param1 + 0x48) = 0;
    *(uint32_t *)(param1 + 0x4c) = 0;
    *(uint8_t *)(param1 + 0x50) = 1;
    return 0;
  }
  Task_Delete((Task *)(uintptr_t)(*(uint32_t *)(param1 + 0x80)));
  return 0;
}
