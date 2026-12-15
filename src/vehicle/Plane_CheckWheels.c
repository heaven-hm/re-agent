/*
 * Project I.G.I. (2000) - decompiled function 00434310
 *
 * Name      : Plane_CheckWheels
 * Module    : vehicle
 * Signature : void Plane_CheckWheels(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Plane_CheckWheels(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  double doubleValue5;
  float floatValue6;
  bool byteValue7;
  uint32_t unsignedValue8;
  int32_t integerValue9;
  int32_t integerValue10;
  double *doublePointer11;
  int32_t *pointerValue12;
  uint32_t *unsignedPointer13;
  int32_t *pointerValue14;
  long double floatValue15;
  double *localValue_328;
  float *localValue_324;
  double *localValue_320;
  int32_t localValue_31c;
  int32_t localValue_318;
  double localValue_310;
  int32_t localValue_304 [2];
  float localValue_2fc;
  float localValue_2f8;
  double localValue_2f4;
  float localValue_2ec;
  float localValue_2e8;
  float localValue_2e4;
  uint8_t localValue_2e0 [4];
  int32_t localValue_2dc;
  double localValue_2d8 [12];
  double localValue_278 [4];
  uint32_t localValue_258 [4];
  double adStack_248 [10];
  float localValue_1f8 [12];
  uint8_t localValue_1c8 [96];
  double localValue_168 [44];

  localValue_318 = 0;
  unsignedValue8 = Gear_GetType();
  integerValue9 = Task_FindChild(*(uint32_t *)(parameter1 + 0xe8),unsignedValue8);
  byteValue7 = false;
  localValue_310 = -1.7976931348623157e+308;
  if (integerValue9 != 0) {
    localValue_328 = localValue_278;
    localValue_320 = (double *)localValue_304;
    localValue_324 = localValue_1f8;
    localValue_31c = 0;
    do {
      if (0x5f < localValue_31c) break;
      doublePointer11 = (double *)((int32_t)localValue_2d8 + localValue_31c);
      WeaponType_UpdateAnim(doublePointer11,integerValue9,0);
      *localValue_324 = (float)*doublePointer11;
      localValue_324[1] = (float)*(double *)((int32_t)localValue_2d8 + localValue_31c + 8);
      floatValue6 = (float)*(double *)((int32_t)localValue_2d8 + localValue_31c + 0x10);
      localValue_324[2] = floatValue6;
      localValue_2ec = *(float *)(integerValue9 + 0x70) * *localValue_324 +
                  *(float *)(integerValue9 + 0x7c) * localValue_324[1] + floatValue6 * *(float *)(integerValue9 + 0x88);
      localValue_2e8 = *(float *)(integerValue9 + 0x74) * *localValue_324 +
                  *(float *)(integerValue9 + 0x80) * localValue_324[1] + floatValue6 * *(float *)(integerValue9 + 0x8c);
      floatValue1 = *(float *)(integerValue9 + 0x90);
      floatValue2 = *(float *)(integerValue9 + 0x84);
      floatValue3 = *(float *)(integerValue9 + 0x78);
      floatValue4 = *localValue_324;
      *localValue_324 = localValue_2ec;
      localValue_2e4 = floatValue3 * floatValue4 + floatValue2 * localValue_324[1] + floatValue6 * floatValue1;
      localValue_324[1] = localValue_2e8;
      doubleValue5 = *(double *)(integerValue9 + 0xf0);
      localValue_324[2] = localValue_2e4;
      floatValue1 = *localValue_324;
      *(uint32_t *)localValue_328 = 0;
      *(uint32_t *)((int32_t)localValue_328 + 4) = 0xc0c00000;
      localValue_318 = localValue_318 + 1;
      *localValue_324 = (float)doubleValue5 + floatValue1;
      localValue_324[1] = (float)*(double *)(integerValue9 + 0xf8) + localValue_324[1];
      localValue_324[2] = (float)*(double *)(integerValue9 + 0x100) + localValue_324[2];
      *doublePointer11 = *(double *)(integerValue9 + 0x20) + *doublePointer11;
      *(double *)((int32_t)localValue_2d8 + localValue_31c + 8) =
           *(double *)(integerValue9 + 0x28) + *(double *)((int32_t)localValue_2d8 + localValue_31c + 8);
      *(double *)((int32_t)localValue_2d8 + localValue_31c + 0x10) =
           *(double *)(integerValue9 + 0x30) + *(double *)((int32_t)localValue_2d8 + localValue_31c + 0x10) + 8192.0;
      unsignedPointer13 = (uint32_t *)((int32_t)localValue_258 + localValue_31c);
      for (integerValue10 = 6; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
        *unsignedPointer13 = *(uint32_t *)doublePointer11;
        doublePointer11 = (double *)((int32_t)doublePointer11 + 4);
        unsignedPointer13 = unsignedPointer13 + 1;
      }
      *(double *)((int32_t)adStack_248 + localValue_31c) = *(double *)((int32_t)adStack_248 + localValue_31c) - 8192.0
      ;
      localValue_324 = localValue_324 + 3;
      *(int32_t *)localValue_320 = integerValue9;
      localValue_31c = localValue_31c + 0x18;
      localValue_328 = localValue_328 + 1;
      localValue_320 = (double *)((int32_t)localValue_320 + 4);
      unsignedValue8 = Gear_GetType();
      integerValue9 = Task_FindNext(integerValue9,unsignedValue8);
    } while (integerValue9 != 0);
    if (localValue_318 != 0) {
      localValue_2dc = parameter1;
      unsignedValue8 = Game_GetWorld(localValue_1c8,localValue_2d8,localValue_258,localValue_318,0xc,localValue_2e0,0xffffffff);
      Coll_Lines(unsignedValue8);
      if (0 < localValue_318) {
        localValue_328 = (double *)localValue_1f8;
        doublePointer11 = localValue_168;
        localValue_320 = localValue_278;
        localValue_324 = (float *)localValue_318;
        do {
          if (*(int32_t *)(doublePointer11 + -1) != 0) {
            doubleValue5 = *localValue_320;
            if (*localValue_320 < 0.0) {
              doubleValue5 = -doubleValue5;
            }
            if (*doublePointer11 <= doubleValue5) {
              localValue_304[0] = 0;
              localValue_304[1] = 0;
              if (7577.6 <= *doublePointer11) {
                localValue_2fc = (float)(((long double)8192.0 - (long double)*doublePointer11) *
                                    (long double)0.0016276041666666667 *
                                    (long double)*(float *)(*(int32_t *)(parameter1 + 0x1b4) + 8) *
                                   (long double)17.840355);
              }
              else {
                localValue_2fc = ((7577.6 - (float)*doublePointer11) * 0.0001319679 + 1.0) *
                            *(float *)(*(int32_t *)(parameter1 + 0x1b4) + 8) * 17.840355;
                if (7577.6 - *doublePointer11 <= localValue_310) {
                  byteValue7 = true;
                }
                else {
                  byteValue7 = true;
                  localValue_310 = 7577.6 - *doublePointer11;
                }
              }
              localValue_2f8 = *(float *)localValue_328;
              localValue_2f4 = *(double *)((int32_t)localValue_328 + 4);
              ForceAccumulator_Add(parameter1 + 0xf0,localValue_304);
              *(float *)(parameter1 + 0x108) =
                   *(float *)(parameter1 + 0x108) * *(float *)(parameter1 + 0x720) * 0.8;
              *(float *)(parameter1 + 0x10c) =
                   *(float *)(parameter1 + 0x10c) * *(float *)(parameter1 + 0x720) * 0.8;
              *(float *)(parameter1 + 0x120) = *(float *)(parameter1 + 0x120) * 0.98;
              *(float *)(parameter1 + 0x124) = *(float *)(parameter1 + 0x124) * 0.98;
              *(float *)(parameter1 + 0x128) = *(float *)(parameter1 + 0x128) * 0.98;
            }
          }
          localValue_320 = localValue_320 + 1;
          doublePointer11 = doublePointer11 + 0xe;
          localValue_328 = (double *)((int32_t)localValue_328 + 0xc);
          localValue_324 = (float *)((int32_t)localValue_324 + -1);
        } while (localValue_324 != (float *)0x0);
        if (byteValue7) {
          pointerValue12 = (int32_t *)(parameter1 + 0x20);
          pointerValue14 = localValue_304;
          for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
            *pointerValue14 = *pointerValue12;
            pointerValue12 = pointerValue12 + 1;
            pointerValue14 = pointerValue14 + 1;
          }
          localValue_2f4 = localValue_2f4 + localValue_310;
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
          floatValue15 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
          unsignedValue8 = Game_GetWorld(parameter1,localValue_304,(float)(floatValue15 * (long double)floatValue1));
          WorldObject_CommitTransform(unsignedValue8);
        }
      }
    }
  }
  return;
}
