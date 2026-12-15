/*
 * Project I.G.I. (2000) - decompiled function 00474190
 *
 * Name      : StationaryGun_LoadParameters
 * Module    : world
 * Signature : uint32_t StationaryGun_LoadParameters(int32_t arg1)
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

uint32_t StationaryGun_LoadParameters(int32_t arg1)
{
  float fVal1;
  int32_t * ptrVal2;
  float fVal3;
  int32_t iVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  uint32_t * uPtr7;

  iVal4 = Flow_GetFrames();
  if (*(int32_t *)(arg1 + 0x218) != iVal4) {
    uVal5 = Flow_GetFrames();
    iVal4 = *(int32_t *)(arg1 + 0x208);
    *(uint32_t *)(arg1 + 0x218) = uVal5;
    if (iVal4 == 0) {
      fVal1 = *(float *)(uintptr_t)(int64_t)((arg1 + 0x1e4)) * 0.017453292;
      if (fVal1 <= *(float *)(arg1 + 0x1f8)) {
        if ((fVal1 < *(float *)(arg1 + 0x1f8)) &&
           (fVal3 = *(float *)(arg1 + 0x1f8) - 0.08726647, *(float *)(arg1 + 0x1f8) = fVal3,
           fVal3 < fVal1)) {
          *(float *)(arg1 + 0x1f8) = fVal1;
        }
      }
      else {
        fVal3 = *(float *)(arg1 + 0x1f8) + 0.08726647;
        *(float *)(arg1 + 0x1f8) = fVal3;
        if (fVal1 < fVal3) {
          *(float *)(arg1 + 0x1f8) = fVal1;
        }
      }
      StationaryGun_Fire(arg1,0);
    }
    else {
      *(float *)(arg1 + 0x1f8) =
           *(float *)(iVal4 + 0x1b4) * 3.1415927 + *(float *)(arg1 + 0x1f8);
      *(float *)(arg1 + 0x1fc) =
           -(*(float *)(iVal4 + 0x1b0) * 3.1415927) + *(float *)(arg1 + 0x1fc);
      StationaryGun_Clamp(arg1);
      fVal1 = *(float *)(iVal4 + 0x1c8);
      *(float *)(arg1 + 0x200) = *(float *)(arg1 + 0x1f8) + *(float *)(arg1 + 0x1f0);
      *(float *)(arg1 + 0x204) = *(float *)(arg1 + 0x1fc) + *(float *)(arg1 + 500);
      *(float *)(arg1 + 0x1f0) = *(float *)(arg1 + 0x1f0) * 0.9;
      *(float *)(arg1 + 500) = *(float *)(arg1 + 500) * 0.9;
      StationaryGun_Fire(arg1,fVal1 != 0.0);
    }
    StationaryGun_Aim(arg1,arg1 + 0x70);
    uPtr7 = *(uint32_t **)(arg1 + 8);
    if ((*uPtr7 != 0) && (uPtr7 != (uint32_t *)0x0)) {
      do {
        ptrVal2 = (int32_t *)*uPtr7;
        if (ptrVal2 == (int32_t *)0x0) {
          uVal6 = 0;
        }
        else {
          uVal6 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uVal6;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr7[7] * 4) != (CodePointer *)0x0) {
          (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr7[7] * 4))(uPtr7);
        }
        uPtr7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
      } while (uPtr7 != (uint32_t *)0x0);
    }
  }
  return;
}
