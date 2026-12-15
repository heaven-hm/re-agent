/*
 * Project I.G.I. (2000) - decompiled function 00530AD0
 *
 * Name      : FlashTask_LoadParameters
 * Module    : misc
 * Signature : void FlashTask_LoadParameters(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void FlashTask_LoadParameters(int32_t parameter1)
{
  float *floatPointer1;
  int32_t integerValue2;
  int32_t integerValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;

  integerValue2 = *(int32_t *)(parameter1 + 0x48);
  integerValue3 = *(int32_t *)(parameter1 + 0x40);
  floatPointer1 = (float *)(integerValue3 + integerValue2 * 0x14);
  if ((*(int32_t *)(parameter1 + 0x4c) < *(int32_t *)(integerValue3 + -8 + integerValue2 * 0x14)) &&
     (*(char *)(parameter1 + 0x50) == '\0')) {
    floatValue4 = *(float *)(parameter1 + 0x60) + *(float *)(parameter1 + 0x6c);
    *(int32_t *)(parameter1 + 0x4c) = *(int32_t *)(parameter1 + 0x4c) + 1;
    *(float *)(parameter1 + 0x6c) = floatValue4;
    floatValue5 = *(float *)(parameter1 + 100) + *(float *)(parameter1 + 0x70);
    *(float *)(parameter1 + 0x70) = floatValue5;
    floatValue6 = *(float *)(parameter1 + 0x68) + *(float *)(parameter1 + 0x74);
    *(float *)(parameter1 + 0x58) = floatValue5;
    integerValue2 = *(int32_t *)(parameter1 + 0x20);
    *(float *)(parameter1 + 0x74) = floatValue6;
    *(float *)(parameter1 + 0x54) = floatValue4;
    *(float *)(parameter1 + 0x5c) = floatValue6;
    *(float *)(parameter1 + 0x7c) = *(float *)(parameter1 + 0x78) + *(float *)(parameter1 + 0x7c);
    *(uint32_t *)(integerValue2 + 0x68) = *(uint32_t *)(parameter1 + 0x54);
    *(uint32_t *)(integerValue2 + 0x6c) = *(uint32_t *)(parameter1 + 0x58);
    *(uint32_t *)(integerValue2 + 0x70) = *(uint32_t *)(parameter1 + 0x5c);
    SpriteParticleSystemDynCubeObj_OnTick
              (*(uint32_t *)(parameter1 + 0x24),*(uint32_t *)(parameter1 + 0x20),parameter1 + 0x28,
               *(uint32_t *)(parameter1 + 0x7c));
    return;
  }
  if (integerValue2 < *(int32_t *)(parameter1 + 0x44) + -1) {
    *(float *)(parameter1 + 0x60) =
         (*(float *)(integerValue3 + (integerValue2 + 1) * 0x14) - *floatPointer1) / (float)(int32_t)floatPointer1[3];
    *(float *)(parameter1 + 100) = (floatPointer1[6] - floatPointer1[1]) / (float)(int32_t)floatPointer1[3];
    *(float *)(parameter1 + 0x68) = (floatPointer1[7] - floatPointer1[2]) / (float)(int32_t)floatPointer1[3];
    *(float *)(parameter1 + 0x78) = (floatPointer1[9] - floatPointer1[4]) / (float)(int32_t)floatPointer1[3];
    *(float *)(parameter1 + 0x6c) = *floatPointer1;
    *(float *)(parameter1 + 0x70) = floatPointer1[1];
    *(float *)(parameter1 + 0x74) = floatPointer1[2];
    *(float *)(parameter1 + 0x54) = *floatPointer1;
    *(float *)(parameter1 + 0x58) = floatPointer1[1];
    *(float *)(parameter1 + 0x5c) = floatPointer1[2];
    floatValue4 = floatPointer1[4];
    *(int32_t *)(parameter1 + 0x48) = integerValue2 + 1;
    integerValue2 = *(int32_t *)(parameter1 + 0x20);
    *(float *)(parameter1 + 0x7c) = floatValue4;
    *(uint32_t *)(parameter1 + 0x4c) = 0;
    *(uint8_t *)(parameter1 + 0x50) = 0;
    *(uint32_t *)(integerValue2 + 0x68) = *(uint32_t *)(parameter1 + 0x54);
    *(uint32_t *)(integerValue2 + 0x6c) = *(uint32_t *)(parameter1 + 0x58);
    *(uint32_t *)(integerValue2 + 0x70) = *(uint32_t *)(parameter1 + 0x5c);
    SpriteParticleSystemDynCubeObj_OnTick
              (*(uint32_t *)(parameter1 + 0x24),*(uint32_t *)(parameter1 + 0x20),parameter1 + 0x28,
               *(uint32_t *)(parameter1 + 0x7c));
    return;
  }
  if (floatPointer1[3] == -NAN) {
    *(uint32_t *)(parameter1 + 0x48) = 0;
    *(uint32_t *)(parameter1 + 0x4c) = 0;
    *(uint8_t *)(parameter1 + 0x50) = 1;
    return;
  }
  QTask_FindType(*(uint32_t *)(parameter1 + 0x80));
  return;
}
