/*
 * Project I.G.I. (2000) - decompiled function 004DD4B0
 *
 * Name      : Sector_AddVisible
 * Module    : world
 * Signature : void Sector_AddVisible(Sector * sector, float * floatPtr, float * floatPtr2, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Sector_AddVisible(Sector * sector, float * floatPtr, float * floatPtr2, int intValue)
{
  double text = (double)igi_guest_addr((const void *)(sector));
  float * min = (float *)igi_ptr((uintptr_t)(floatPtr));
  float * max = (float *)igi_ptr((uintptr_t)(floatPtr2));
  double lod = (double)(intValue);
  float floatValue1;
  int32_t * ptrVal2;
  float * floatPtr3;
  int32_t intValue4;

  intValue4 = 0;
  if (0 < globalData_00a5e340) {
    ptrVal2 = globalData_00a5e33c;
    do {
      floatPtr3 = (float *)(uintptr_t)(int64_t)((*ptrVal2 * globalData_00a5e348 + globalData_00a5e338));
      if (floatPtr3[6] == text) {
        if (*min <= *floatPtr3) {
          floatValue1 = *min;
        }
        else {
          floatValue1 = *floatPtr3;
        }
        *floatPtr3 = floatValue1;
        if (min[1] <= floatPtr3[1]) {
          floatValue1 = min[1];
        }
        else {
          floatValue1 = floatPtr3[1];
        }
        floatPtr3[1] = floatValue1;
        if (floatPtr3[2] <= *max) {
          floatValue1 = *max;
        }
        else {
          floatValue1 = floatPtr3[2];
        }
        floatPtr3[2] = floatValue1;
        if (max[1] < floatPtr3[3]) {
          floatPtr3[3] = floatPtr3[3];
          return;
        }
        floatPtr3[3] = max[1];
        return;
      }
      intValue4 = intValue4 + 1;
      ptrVal2 = ptrVal2 + 1;
    } while (intValue4 < globalData_00a5e340);
  }
  floatPtr3 = (float *)(uintptr_t)(int64_t)((globalData_00a5e33c[globalData_00a5e340] * globalData_00a5e348 + globalData_00a5e338));
  *(int32_t *)(uintptr_t)(int64_t)((globalData_00a5e34c + (int32_t)floatPtr3)) = globalData_00a5e340;
  globalData_00a5e340 = globalData_00a5e340 + 1;
  floatPtr3[6] = text;
  floatPtr3[5] = lod;
  *floatPtr3 = *min;
  floatPtr3[1] = min[1];
  floatPtr3[2] = *max;
  floatPtr3[3] = max[1];
  floatPtr3[4] = (float)(globalData_00a5e358 + 1);
  floatPtr3[7] = 0.0;
  Sector_FloodPortals((Sector *)(uintptr_t)(text), (float *)(uintptr_t)(min), (float *)(uintptr_t)(max), (int)(lod));
  return;

}
