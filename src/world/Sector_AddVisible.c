/*
 * Project I.G.I. (2000) - decompiled function 004DD4B0
 *
 * Name      : Sector_AddVisible
 * Module    : world
 * Signature : void Sector_AddVisible(float parameter1,float *parameter2,float *parameter3,float parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Sector_AddVisible(float parameter1,float *parameter2,float *parameter3,float parameter4)
{
  float floatValue1;
  int32_t *pointerValue2;
  float *floatPointer3;
  int32_t integerValue4;

  integerValue4 = 0;
  if (0 < globalData_00a5e340) {
    pointerValue2 = globalData_00a5e33c;
    do {
      floatPointer3 = (float *)(*pointerValue2 * globalData_00a5e348 + globalData_00a5e338);
      if (floatPointer3[6] == parameter1) {
        if (*parameter2 <= *floatPointer3) {
          floatValue1 = *parameter2;
        }
        else {
          floatValue1 = *floatPointer3;
        }
        *floatPointer3 = floatValue1;
        if (parameter2[1] <= floatPointer3[1]) {
          floatValue1 = parameter2[1];
        }
        else {
          floatValue1 = floatPointer3[1];
        }
        floatPointer3[1] = floatValue1;
        if (floatPointer3[2] <= *parameter3) {
          floatValue1 = *parameter3;
        }
        else {
          floatValue1 = floatPointer3[2];
        }
        floatPointer3[2] = floatValue1;
        if (parameter3[1] < floatPointer3[3]) {
          floatPointer3[3] = floatPointer3[3];
          return;
        }
        floatPointer3[3] = parameter3[1];
        return;
      }
      integerValue4 = integerValue4 + 1;
      pointerValue2 = pointerValue2 + 1;
    } while (integerValue4 < globalData_00a5e340);
  }
  floatPointer3 = (float *)(globalData_00a5e33c[globalData_00a5e340] * globalData_00a5e348 + globalData_00a5e338);
  *(int32_t *)(globalData_00a5e34c + (int32_t)floatPointer3) = globalData_00a5e340;
  globalData_00a5e340 = globalData_00a5e340 + 1;
  floatPointer3[6] = parameter1;
  floatPointer3[5] = parameter4;
  *floatPointer3 = *parameter2;
  floatPointer3[1] = parameter2[1];
  floatPointer3[2] = *parameter3;
  floatPointer3[3] = parameter3[1];
  floatPointer3[4] = (float)(globalData_00a5e358 + 1);
  floatPointer3[7] = 0.0;
  Sector_FloodPortals(parameter1,parameter2,parameter3,parameter4);
  return;
}
