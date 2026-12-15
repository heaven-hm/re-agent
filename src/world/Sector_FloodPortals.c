/*
 * Project I.G.I. (2000) - decompiled function 004DD650
 *
 * Name      : Sector_FloodPortals
 * Module    : world
 * Signature : void Sector_FloodPortals(int32_t *parameter1,float *parameter2,float *parameter3,int32_t parameter4)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Sector_FloodPortals(int32_t *parameter1,float *parameter2,float *parameter3,int32_t parameter4)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t *pointerValue4;
  int32_t integerValue5;
  int32_t *pointerValue6;
  int32_t integerValue7;
  int32_t integerValue8;
  int32_t localValue_24;
  int32_t localValue_20;
  float localValue_10;
  float localValue_c;
  float localValue_8;
  float localValue_4;

  integerValue1 = *(int32_t *)(*(int32_t *)(*(int32_t *)(parameter1[0x1b] + parameter4 * 4) + 0xc) + 0xc);
  localValue_24 = 0;
  if (0 < *(int16_t *)(integerValue1 + 0x84)) {
    localValue_20 = 0;
    do {
      integerValue2 = *(int32_t *)(*(int32_t *)(integerValue1 + 0x98) + 0x10 + localValue_20);
      integerValue5 = Portal_GetScreenRect(parameter1,parameter4,localValue_24,parameter2,parameter3,&localValue_8,&localValue_10);
      if (integerValue5 != 0) {
        if (localValue_8 <= *parameter2) {
          localValue_8 = *parameter2;
        }
        if (localValue_4 <= parameter2[1]) {
          localValue_4 = parameter2[1];
        }
        if (*parameter3 <= localValue_10) {
          localValue_10 = *parameter3;
        }
        pointerValue6 = globalData_00a5e354;
        pointerValue4 = globalData_00a5e354;
        if (parameter3[1] <= localValue_c) {
          localValue_c = parameter3[1];
        }
        do {
          if (pointerValue4 == (int32_t *)0x0) break;
          if (pointerValue4 != parameter1) {
            integerValue5 = ModelObj_GetLOD(pointerValue4);
            if (integerValue5 != -1) {
              integerValue7 = 0;
              integerValue3 = *(int32_t *)(*(int32_t *)(*(int32_t *)(pointerValue4[0x1b] + integerValue5 * 4) + 0xc) + 0xc);
              if (0 < *(int16_t *)(integerValue3 + 0x84)) {
                integerValue8 = 0;
                do {
                  if (*(int32_t *)(*(int32_t *)(integerValue3 + 0x98) + 0x10 + integerValue8) == integerValue2) {
                    Sector_AddVisible(pointerValue4,&localValue_8,&localValue_10,integerValue5);
                  }
                  integerValue7 = integerValue7 + 1;
                  integerValue8 = integerValue8 + 0x14;
                } while (integerValue7 < *(int16_t *)(integerValue3 + 0x84));
              }
            }
            pointerValue6 = globalData_00a5e354;
          }
          if (pointerValue4 == pointerValue6) {
            if (pointerValue4[0x52] == 0) break;
            pointerValue4 = *(int32_t **)(pointerValue4[0x52] + 8);
            integerValue5 = *pointerValue4;
          }
          else {
            pointerValue4 = (int32_t *)*pointerValue4;
            if (pointerValue4 == (int32_t *)0x0) break;
            integerValue5 = *pointerValue4;
          }
        } while (integerValue5 != 0);
      }
      localValue_20 = localValue_20 + 0x14;
      localValue_24 = localValue_24 + 1;
    } while (localValue_24 < *(int16_t *)(integerValue1 + 0x84));
  }
  return;
}
