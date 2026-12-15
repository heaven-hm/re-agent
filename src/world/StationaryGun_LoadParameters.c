/*
 * Project I.G.I. (2000) - decompiled function 00474190
 *
 * Name      : StationaryGun_LoadParameters
 * Module    : world
 * Signature : void StationaryGun_LoadParameters(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void StationaryGun_LoadParameters(int32_t parameter1)
{
  float floatValue1;
  int32_t *pointerValue2;
  float floatValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  uint32_t *unsignedPointer7;

  integerValue4 = Frames_GetUpdateCounter();
  if (*(int32_t *)(parameter1 + 0x218) != integerValue4) {
    unsignedValue5 = Frames_GetUpdateCounter();
    integerValue4 = *(int32_t *)(parameter1 + 0x208);
    *(uint32_t *)(parameter1 + 0x218) = unsignedValue5;
    if (integerValue4 == 0) {
      floatValue1 = *(float *)(parameter1 + 0x1e4) * 0.017453292;
      if (floatValue1 <= *(float *)(parameter1 + 0x1f8)) {
        if ((floatValue1 < *(float *)(parameter1 + 0x1f8)) &&
           (floatValue3 = *(float *)(parameter1 + 0x1f8) - 0.08726647, *(float *)(parameter1 + 0x1f8) = floatValue3,
           floatValue3 < floatValue1)) {
          *(float *)(parameter1 + 0x1f8) = floatValue1;
        }
      }
      else {
        floatValue3 = *(float *)(parameter1 + 0x1f8) + 0.08726647;
        *(float *)(parameter1 + 0x1f8) = floatValue3;
        if (floatValue1 < floatValue3) {
          *(float *)(parameter1 + 0x1f8) = floatValue1;
        }
      }
      Gun_SpawnRound(parameter1,0);
    }
    else {
      *(float *)(parameter1 + 0x1f8) =
           *(float *)(integerValue4 + 0x1b4) * 3.1415927 + *(float *)(parameter1 + 0x1f8);
      *(float *)(parameter1 + 0x1fc) =
           -(*(float *)(integerValue4 + 0x1b0) * 3.1415927) + *(float *)(parameter1 + 0x1fc);
      StationaryGun_Clamp(parameter1);
      floatValue1 = *(float *)(integerValue4 + 0x1c8);
      *(float *)(parameter1 + 0x200) = *(float *)(parameter1 + 0x1f8) + *(float *)(parameter1 + 0x1f0);
      *(float *)(parameter1 + 0x204) = *(float *)(parameter1 + 0x1fc) + *(float *)(parameter1 + 500);
      *(float *)(parameter1 + 0x1f0) = *(float *)(parameter1 + 0x1f0) * 0.9;
      *(float *)(parameter1 + 500) = *(float *)(parameter1 + 500) * 0.9;
      Gun_SpawnRound(parameter1,floatValue1 != 0.0);
    }
    StationaryGun_Aim(parameter1,parameter1 + 0x70);
    unsignedPointer7 = *(uint32_t **)(parameter1 + 8);
    if ((*unsignedPointer7 != 0) && (unsignedPointer7 != (uint32_t *)0x0)) {
      do {
        pointerValue2 = (int32_t *)*unsignedPointer7;
        if (pointerValue2 == (int32_t *)0x0) {
          unsignedValue6 = 0;
        }
        else {
          unsignedValue6 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue6;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer7[7] * 4) != (CodePointer *)0x0) {
          (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer7[7] * 4))(unsignedPointer7);
        }
        unsignedPointer7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
      } while (unsignedPointer7 != (uint32_t *)0x0);
    }
  }
  return;
}
