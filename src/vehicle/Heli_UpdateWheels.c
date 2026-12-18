/*
 * Project I.G.I. (2000) - decompiled function 00432550
 *
 * Name      : Heli_UpdateWheels
 * Module    : vehicle
 * Signature : void Heli_UpdateWheels(Heli * heli)
 * Evidence  : CFG gate PASS, structural score 0.875, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Heli_UpdateWheels(Heli * heli)
{
  int32_t handle = (int32_t)igi_guest_addr((const void *)(heli));
  float floatValue1;
  double doubleValue2;
  bool byteValue3;
  double * doublePtr4;
  uint32_t type;
  int32_t child;
  int32_t intValue7;
  int32_t intValue8;
  double * doublePtr9;
  uint32_t * uintPtr10;
  float * floatPtr11;
  uint32_t * uintPtr12;
  float * floatPtr13;
  long double radius;
  double * localVar_324;
  double * localVar_320;
  int32_t localVar_31c;
  double localVar_310;
  double localVar_308;
  float localVar_300 [4];
  double localVar_2f0;
  double localVar_2e8;
  uint8_t localVar_2e0 [4];
  int32_t localVar_2dc;
  double localVar_2d8 [4];
  uint32_t localVar_2b8;
  float localVar_2b4 [11];
  uint32_t localVar_288 [4];
  double adStack_278 [10];
  uint32_t localVar_228 [4];
  double localVar_218 [10];
  uint8_t localVar_1c8 [96];
  double localVar_168 [44];

  localVar_324 = (double *)0x0;
  type = HeliWheel_GetType();
  child = Task_FindChild((Task *)(uintptr_t)(*(uint32_t *)(handle + 0xe8)), (uint16_t)(type));
  byteValue3 = false;
  localVar_310 = -1.7976931348623157e+308;
  *(uint32_t *)(handle + 0x1b8) = 0;
  if (child != 0) {
    floatPtr11 = localVar_2b4;
    intValue8 = 0;
    localVar_320 = localVar_2d8;
    while (intValue8 < 0x60) {
      uintPtr10 = (uint32_t *)(child + 0x20);
      uintPtr12 = (uint32_t *)((int32_t)localVar_228 + intValue8);
      for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
        *uintPtr12 = *uintPtr10;
        uintPtr10 = uintPtr10 + 1;
        uintPtr12 = uintPtr12 + 1;
      }
      *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_218 + intValue8)) = *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_218 + intValue8)) + 8192.0;
      localVar_308 = (double)**(float **)(child + 0x138);
      localVar_2e8 = (double)(*(float **)(child + 0x138))[1];
      floatPtr11[-1] = (float)*(double *)(child + 0xf0);
      *floatPtr11 = (float)*(double *)(child + 0xf8);
      floatPtr11[1] = (float)*(double *)(child + 0x100);
      *localVar_320 = -(localVar_308 + 8192.0);
      uintPtr10 = (uint32_t *)((int32_t)localVar_228 + intValue8);
      uintPtr12 = (uint32_t *)((int32_t)localVar_288 + intValue8);
      for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
        *uintPtr12 = *uintPtr10;
        uintPtr10 = uintPtr10 + 1;
        uintPtr12 = uintPtr12 + 1;
      }
      *(double *)(uintptr_t)(int64_t)(((int32_t)adStack_278 + intValue8)) =
           -(localVar_308 + 8192.0) + *(double *)(uintptr_t)(int64_t)(((int32_t)adStack_278 + intValue8));
      localVar_324 = (double *)(uintptr_t)(int64_t)(((int32_t)localVar_324 + 1));
      floatPtr11 = floatPtr11 + 3;
      type = HeliWheel_GetType();
      child = Task_FindNext((Task *)(uintptr_t)(child), (uint16_t)(type));
      if (child == 0) break;
      intValue8 = intValue8 + 0x18;
      localVar_320 = localVar_320 + 1;
    }
    if (localVar_324 != (double *)0x0) {
      localVar_2dc = handle;
      type = Game_GetWorld(localVar_1c8,localVar_228,localVar_288,localVar_324,0xc,localVar_2e0,0xffffffff);
      Coll_Lines(type);
      if (0 < (int32_t)localVar_324) {
        localVar_320 = (double *)&localVar_2b8;
        doublePtr9 = localVar_168;
        doublePtr4 = localVar_2d8;
        localVar_31c = (int32_t)localVar_324;
        do {
          localVar_324 = doublePtr4;
          if (*(int32_t *)(doublePtr9 + -1) != 0) {
            doubleValue2 = *localVar_324;
            if (*localVar_324 < 0.0) {
              doubleValue2 = -doubleValue2;
            }
            if (*doublePtr9 <= doubleValue2) {
              doubleValue2 = *doublePtr9;
              if (*doublePtr9 < 0.0) {
                doubleValue2 = -doubleValue2;
              }
              localVar_300[0] = 0.0;
              localVar_300[1] = 0.0;
              if (localVar_2e8 + 8192.0 <= *doublePtr9) {
                byteValue3 = false;
                localVar_300[2] = (float)(((long double)(localVar_308 - (doubleValue2 - 8192.0)) / (long double)localVar_308
                                       ) * (long double)*(float *)(*(int32_t *)(handle + 0x1b4) + 8) *
                                      (long double)11.150222);
              }
              else {
                floatValue1 = (float)*doublePtr9;
                byteValue3 = true;
                if (*doublePtr9 < 0.0) {
                  floatValue1 = -floatValue1;
                }
                localVar_300[2] = ((((float)localVar_2e8 + 8192.0) - floatValue1) / ((float)localVar_2e8 + 8192.0)
                               + 1.0) * *(float *)(*(int32_t *)(handle + 0x1b4) + 8) * 11.150222;
                doubleValue2 = (localVar_2e8 + 8192.0) - *doublePtr9;
                if (localVar_310 < doubleValue2) {
                  localVar_310 = doubleValue2;
                }
              }
              localVar_300[3] = *(float *)localVar_320;
              localVar_2f0 = *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_320 + 4));
              Body_AddForce((Body *)(uintptr_t)(handle + 0xf0), (BodyForce *)(uintptr_t)(localVar_300));
              *(int32_t *)(handle + 0x1b8) = *(int32_t *)(handle + 0x1b8) + 1;
              *(float *)(handle + 0x108) = *(float *)(handle + 0x108) * 0.95;
              *(float *)(handle + 0x10c) = *(float *)(handle + 0x10c) * 0.95;
              *(float *)(handle + 0x110) = *(float *)(handle + 0x110) * 0.97;
              *(float *)(handle + 0x120) = *(float *)(handle + 0x120) * 0.98;
              *(float *)(handle + 0x124) = *(float *)(handle + 0x124) * 0.98;
              *(float *)(handle + 0x128) = *(float *)(handle + 0x128) * 0.98;
            }
          }
          doublePtr9 = doublePtr9 + 0xe;
          localVar_320 = (double *)(uintptr_t)(int64_t)(((int32_t)localVar_320 + 0xc));
          localVar_31c = localVar_31c + -1;
          doublePtr4 = localVar_324 + 1;
        } while (localVar_31c != 0);
        if (byteValue3) {
          floatPtr11 = (float *)(handle + 0x20);
          floatPtr13 = localVar_300;
          for (child = 6; child != 0; child = child + -1) {
            *floatPtr13 = *floatPtr11;
            floatPtr11 = floatPtr11 + 1;
            floatPtr13 = floatPtr13 + 1;
          }
          localVar_2f0 = localVar_2f0 + localVar_310;
          if (*(float *)(handle + 0x9c) <= *(float *)(handle + 0xa0)) {
            floatValue1 = *(float *)(handle + 0xa0);
          }
          else {
            floatValue1 = *(float *)(handle + 0x9c);
          }
          if (*(float *)(handle + 0x98) <= floatValue1) {
            if (*(float *)(handle + 0x9c) <= *(float *)(handle + 0xa0)) {
              floatValue1 = *(float *)(handle + 0xa0);
            }
            else {
              floatValue1 = *(float *)(handle + 0x9c);
            }
          }
          else {
            floatValue1 = *(float *)(handle + 0x98);
          }
          radius = (long double)VirModel_GetRadius(*(uint32_t *)(handle + 0x6c));
          type = Game_GetWorld(handle,localVar_300,(float)(radius * (long double)floatValue1));
          DynCube_Move(type);
        }
      }
    }
  }
  return;

}
