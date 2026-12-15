/*
 * Project I.G.I. (2000) - decompiled function 00432550
 *
 * Name      : Heli_UpdateWheels
 * Module    : vehicle
 * Signature : void Heli_UpdateWheels(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.875, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Heli_UpdateWheels(int32_t parameter1)
{
  float floatValue1;
  double doubleValue2;
  bool byteValue3;
  double *doublePointer4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  int32_t integerValue8;
  double *doublePointer9;
  uint32_t *unsignedPointer10;
  float *floatPointer11;
  uint32_t *unsignedPointer12;
  float *floatPointer13;
  long double floatValue14;
  double *localValue_324;
  double *localValue_320;
  int32_t localValue_31c;
  double localValue_310;
  double localValue_308;
  float localValue_300 [4];
  double localValue_2f0;
  double localValue_2e8;
  uint8_t localValue_2e0 [4];
  int32_t localValue_2dc;
  double localValue_2d8 [4];
  uint32_t localValue_2b8;
  float localValue_2b4 [11];
  uint32_t localValue_288 [4];
  double adStack_278 [10];
  uint32_t localValue_228 [4];
  double localValue_218 [10];
  uint8_t localValue_1c8 [96];
  double localValue_168 [44];

  localValue_324 = (double *)0x0;
  unsignedValue5 = HeliWheel_GetType();
  integerValue6 = Task_FindChild(*(uint32_t *)(parameter1 + 0xe8),unsignedValue5);
  byteValue3 = false;
  localValue_310 = -1.7976931348623157e+308;
  *(uint32_t *)(parameter1 + 0x1b8) = 0;
  if (integerValue6 != 0) {
    floatPointer11 = localValue_2b4;
    integerValue8 = 0;
    localValue_320 = localValue_2d8;
    while (integerValue8 < 0x60) {
      unsignedPointer10 = (uint32_t *)(integerValue6 + 0x20);
      unsignedPointer12 = (uint32_t *)((int32_t)localValue_228 + integerValue8);
      for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
        *unsignedPointer12 = *unsignedPointer10;
        unsignedPointer10 = unsignedPointer10 + 1;
        unsignedPointer12 = unsignedPointer12 + 1;
      }
      *(double *)((int32_t)localValue_218 + integerValue8) = *(double *)((int32_t)localValue_218 + integerValue8) + 8192.0;
      localValue_308 = (double)**(float **)(integerValue6 + 0x138);
      localValue_2e8 = (double)(*(float **)(integerValue6 + 0x138))[1];
      floatPointer11[-1] = (float)*(double *)(integerValue6 + 0xf0);
      *floatPointer11 = (float)*(double *)(integerValue6 + 0xf8);
      floatPointer11[1] = (float)*(double *)(integerValue6 + 0x100);
      *localValue_320 = -(localValue_308 + 8192.0);
      unsignedPointer10 = (uint32_t *)((int32_t)localValue_228 + integerValue8);
      unsignedPointer12 = (uint32_t *)((int32_t)localValue_288 + integerValue8);
      for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
        *unsignedPointer12 = *unsignedPointer10;
        unsignedPointer10 = unsignedPointer10 + 1;
        unsignedPointer12 = unsignedPointer12 + 1;
      }
      *(double *)((int32_t)adStack_278 + integerValue8) =
           -(localValue_308 + 8192.0) + *(double *)((int32_t)adStack_278 + integerValue8);
      localValue_324 = (double *)((int32_t)localValue_324 + 1);
      floatPointer11 = floatPointer11 + 3;
      unsignedValue5 = HeliWheel_GetType();
      integerValue6 = Task_FindNext(integerValue6,unsignedValue5);
      if (integerValue6 == 0) break;
      integerValue8 = integerValue8 + 0x18;
      localValue_320 = localValue_320 + 1;
    }
    if (localValue_324 != (double *)0x0) {
      localValue_2dc = parameter1;
      unsignedValue5 = Game_GetWorld(localValue_1c8,localValue_228,localValue_288,localValue_324,0xc,localValue_2e0,0xffffffff);
      Coll_Lines(unsignedValue5);
      if (0 < (int32_t)localValue_324) {
        localValue_320 = (double *)&localValue_2b8;
        doublePointer9 = localValue_168;
        doublePointer4 = localValue_2d8;
        localValue_31c = (int32_t)localValue_324;
        do {
          localValue_324 = doublePointer4;
          if (*(int32_t *)(doublePointer9 + -1) != 0) {
            doubleValue2 = *localValue_324;
            if (*localValue_324 < 0.0) {
              doubleValue2 = -doubleValue2;
            }
            if (*doublePointer9 <= doubleValue2) {
              doubleValue2 = *doublePointer9;
              if (*doublePointer9 < 0.0) {
                doubleValue2 = -doubleValue2;
              }
              localValue_300[0] = 0.0;
              localValue_300[1] = 0.0;
              if (localValue_2e8 + 8192.0 <= *doublePointer9) {
                byteValue3 = false;
                localValue_300[2] = (float)(((long double)(localValue_308 - (doubleValue2 - 8192.0)) / (long double)localValue_308
                                       ) * (long double)*(float *)(*(int32_t *)(parameter1 + 0x1b4) + 8) *
                                      (long double)11.150222);
              }
              else {
                floatValue1 = (float)*doublePointer9;
                byteValue3 = true;
                if (*doublePointer9 < 0.0) {
                  floatValue1 = -floatValue1;
                }
                localValue_300[2] = ((((float)localValue_2e8 + 8192.0) - floatValue1) / ((float)localValue_2e8 + 8192.0)
                               + 1.0) * *(float *)(*(int32_t *)(parameter1 + 0x1b4) + 8) * 11.150222;
                doubleValue2 = (localValue_2e8 + 8192.0) - *doublePointer9;
                if (localValue_310 < doubleValue2) {
                  localValue_310 = doubleValue2;
                }
              }
              localValue_300[3] = *(float *)localValue_320;
              localValue_2f0 = *(double *)((int32_t)localValue_320 + 4);
              ForceAccumulator_Add(parameter1 + 0xf0,localValue_300);
              *(int32_t *)(parameter1 + 0x1b8) = *(int32_t *)(parameter1 + 0x1b8) + 1;
              *(float *)(parameter1 + 0x108) = *(float *)(parameter1 + 0x108) * 0.95;
              *(float *)(parameter1 + 0x10c) = *(float *)(parameter1 + 0x10c) * 0.95;
              *(float *)(parameter1 + 0x110) = *(float *)(parameter1 + 0x110) * 0.97;
              *(float *)(parameter1 + 0x120) = *(float *)(parameter1 + 0x120) * 0.98;
              *(float *)(parameter1 + 0x124) = *(float *)(parameter1 + 0x124) * 0.98;
              *(float *)(parameter1 + 0x128) = *(float *)(parameter1 + 0x128) * 0.98;
            }
          }
          doublePointer9 = doublePointer9 + 0xe;
          localValue_320 = (double *)((int32_t)localValue_320 + 0xc);
          localValue_31c = localValue_31c + -1;
          doublePointer4 = localValue_324 + 1;
        } while (localValue_31c != 0);
        if (byteValue3) {
          floatPointer11 = (float *)(parameter1 + 0x20);
          floatPointer13 = localValue_300;
          for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
            *floatPointer13 = *floatPointer11;
            floatPointer11 = floatPointer11 + 1;
            floatPointer13 = floatPointer13 + 1;
          }
          localValue_2f0 = localValue_2f0 + localValue_310;
          if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
            floatValue1 = *(float *)(parameter1 + 0xa0);
          }
          else {
            floatValue1 = *(float *)(parameter1 + 0x9c);
          }
          if (*(float *)(parameter1 + 0x98) <= floatValue1) {
            if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
              floatValue1 = *(float *)(parameter1 + 0xa0);
            }
            else {
              floatValue1 = *(float *)(parameter1 + 0x9c);
            }
          }
          else {
            floatValue1 = *(float *)(parameter1 + 0x98);
          }
          floatValue14 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
          unsignedValue5 = Game_GetWorld(parameter1,localValue_300,(float)(floatValue14 * (long double)floatValue1));
          WorldObject_CommitTransform(unsignedValue5);
        }
      }
    }
  }
  return;
}
