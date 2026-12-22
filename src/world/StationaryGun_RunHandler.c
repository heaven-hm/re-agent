/*
 * Project I.G.I. (2000) - decompiled function 00474190
 *
 * Name      : StationaryGun_RunHandler
 * Module    : world
 * Signature : void StationaryGun_RunHandler(StatGun * statGun)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void StationaryGun_RunHandler(StatGun * statGun)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(statGun));
  float floatValue1;
  int32_t * ptrVal2;
  float floatValue3;
  int32_t frames;
  uint32_t frames2;
  uint32_t uintValue6;
  uint32_t * uintPtr7;

  frames = Flow_GetFrames();
  if (*(int32_t *)(object + 0x218) != frames) {
    frames2 = Flow_GetFrames();
    frames = *(int32_t *)(object + 0x208);
    *(uint32_t *)(object + 0x218) = frames2;
    if (frames == 0) {
      floatValue1 = *(float *)(uintptr_t)(int64_t)((object + 0x1e4)) * 0.017453292;
      if (floatValue1 <= *(float *)(object + 0x1f8)) {
        if ((floatValue1 < *(float *)(object + 0x1f8)) &&
           (floatValue3 = *(float *)(object + 0x1f8) - 0.08726647, *(float *)(object + 0x1f8) = floatValue3,
           floatValue3 < floatValue1)) {
          *(float *)(object + 0x1f8) = floatValue1;
        }
      }
      else {
        floatValue3 = *(float *)(object + 0x1f8) + 0.08726647;
        *(float *)(object + 0x1f8) = floatValue3;
        if (floatValue1 < floatValue3) {
          *(float *)(object + 0x1f8) = floatValue1;
        }
      }
      StationaryGun_Fire((StatGun *)(uintptr_t)(object), (char)(0));
    }
    else {
      *(float *)(object + 0x1f8) =
           *(float *)(frames + 0x1b4) * 3.1415927 + *(float *)(object + 0x1f8);
      *(float *)(object + 0x1fc) =
           -(*(float *)(frames + 0x1b0) * 3.1415927) + *(float *)(object + 0x1fc);
      StationaryGun_Clamp((StatGun *)(uintptr_t)(object));
      floatValue1 = *(float *)(frames + 0x1c8);
      *(float *)(object + 0x200) = *(float *)(object + 0x1f8) + *(float *)(object + 0x1f0);
      *(float *)(object + 0x204) = *(float *)(object + 0x1fc) + *(float *)(object + 500);
      *(float *)(object + 0x1f0) = *(float *)(object + 0x1f0) * 0.9;
      *(float *)(object + 500) = *(float *)(object + 500) * 0.9;
      StationaryGun_Fire((StatGun *)(uintptr_t)(object), (char)(floatValue1 != 0.0));
    }
    StationaryGun_Aim((StatGun *)(uintptr_t)((StatGun *)(object)));
    uintPtr7 = *(uint32_t **)(object + 8);
    if ((*uintPtr7 != 0) && (uintPtr7 != (uint32_t *)0x0)) {
      do {
        ptrVal2 = (int32_t *)*uintPtr7;
        if (ptrVal2 == (int32_t *)0x0) {
          uintValue6 = 0;
        }
        else {
          uintValue6 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue6;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr7[7] * 4) != (CodePointer *)0x0) {
          (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr7[7] * 4))(uintPtr7);
        }
        uintPtr7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
      } while (uintPtr7 != (uint32_t *)0x0);
    }
  }
  return;

}
