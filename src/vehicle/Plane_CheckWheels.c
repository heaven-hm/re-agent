/*
 * Project I.G.I. (2000) - decompiled function 00434310
 *
 * Name      : Plane_CheckWheels
 * Module    : vehicle
 * Signature : void Plane_CheckWheels(Plane * plane)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Plane_CheckWheels(Plane * plane)
{
  int32_t param = (int32_t)igi_guest_addr((const void *)(plane));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  double doubleValue5;
  float floatValue6;
  bool byteValue7;
  uint32_t type;
  int32_t child;
  int32_t intValue10;
  double * doublePtr11;
  int32_t * ptrVal12;
  uint32_t * uintPtr13;
  int32_t * ptrVal14;
  long double radius;
  double * localVar_328;
  float * localVar_324;
  double * localVar_320;
  int32_t localVar_31c;
  int32_t localVar_318;
  double localVar_310;
  int32_t localVar_304 [2];
  float localVar_2fc;
  float localVar_2f8;
  double localVar_2f4;
  float localVar_2ec;
  float localVar_2e8;
  float localVar_2e4;
  uint8_t localVar_2e0 [4];
  int32_t localVar_2dc;
  double localVar_2d8 [12];
  double localVar_278 [4];
  uint32_t localVar_258 [4];
  double adStack_248 [10];
  float localVar_1f8 [12];
  uint8_t localVar_1c8 [96];
  double localVar_168 [44];

  localVar_318 = 0;
  type = Gear_GetType();
  child = Task_FindChild((Task *)(uintptr_t)(*(uint32_t *)(param + 0xe8)), (uint16_t)(type));
  byteValue7 = false;
  localVar_310 = -1.7976931348623157e+308;
  if (child != 0) {
    localVar_328 = localVar_278;
    localVar_320 = (double *)localVar_304;
    localVar_324 = localVar_1f8;
    localVar_31c = 0;
    do {
      if (0x5f < localVar_31c) break;
      doublePtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)localVar_2d8 + localVar_31c));
      Model_GetPoint((int *)(uintptr_t)(doublePtr11), (ModelTask *)(uintptr_t)(child), (int)(0));
      *localVar_324 = (float)*doublePtr11;
      localVar_324[1] = (float)*(double *)(uintptr_t)(int64_t)(((int32_t)localVar_2d8 + localVar_31c + 8));
      floatValue6 = (float)*(double *)(uintptr_t)(int64_t)(((int32_t)localVar_2d8 + localVar_31c + 0x10));
      localVar_324[2] = floatValue6;
      localVar_2ec = *(float *)(child + 0x70) * *localVar_324 +
                  *(float *)(child + 0x7c) * localVar_324[1] + floatValue6 * *(float *)(child + 0x88);
      localVar_2e8 = *(float *)(child + 0x74) * *localVar_324 +
                  *(float *)(child + 0x80) * localVar_324[1] + floatValue6 * *(float *)(child + 0x8c);
      floatValue1 = *(float *)(child + 0x90);
      floatValue2 = *(float *)(child + 0x84);
      floatValue3 = *(float *)(child + 0x78);
      floatValue4 = *localVar_324;
      *localVar_324 = localVar_2ec;
      localVar_2e4 = floatValue3 * floatValue4 + floatValue2 * localVar_324[1] + floatValue6 * floatValue1;
      localVar_324[1] = localVar_2e8;
      doubleValue5 = *(double *)(child + 0xf0);
      localVar_324[2] = localVar_2e4;
      floatValue1 = *localVar_324;
      *(uint32_t *)localVar_328 = 0;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)localVar_328 + 4)) = 0xc0c00000;
      localVar_318 = localVar_318 + 1;
      *localVar_324 = (float)doubleValue5 + floatValue1;
      localVar_324[1] = (float)*(double *)(child + 0xf8) + localVar_324[1];
      localVar_324[2] = (float)*(double *)(child + 0x100) + localVar_324[2];
      *doublePtr11 = *(double *)(child + 0x20) + *doublePtr11;
      *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_2d8 + localVar_31c + 8)) =
           *(double *)(child + 0x28) + *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_2d8 + localVar_31c + 8));
      *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_2d8 + localVar_31c + 0x10)) =
           *(double *)(child + 0x30) + *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_2d8 + localVar_31c + 0x10)) + 8192.0;
      uintPtr13 = (uint32_t *)((int32_t)localVar_258 + localVar_31c);
      for (intValue10 = 6; intValue10 != 0; intValue10 = intValue10 + -1) {
        *uintPtr13 = *(uint32_t *)doublePtr11;
        doublePtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr11 + 4));
        uintPtr13 = uintPtr13 + 1;
      }
      *(double *)(uintptr_t)(int64_t)(((int32_t)adStack_248 + localVar_31c)) = *(double *)(uintptr_t)(int64_t)(((int32_t)adStack_248 + localVar_31c)) - 8192.0
      ;
      localVar_324 = localVar_324 + 3;
      *(int32_t *)localVar_320 = child;
      localVar_31c = localVar_31c + 0x18;
      localVar_328 = localVar_328 + 1;
      localVar_320 = (double *)(uintptr_t)(int64_t)(((int32_t)localVar_320 + 4));
      type = Gear_GetType();
      child = Task_FindNext((Task *)(uintptr_t)(child), (uint16_t)(type));
    } while (child != 0);
    if (localVar_318 != 0) {
      localVar_2dc = param;
      type = Game_GetWorld(localVar_1c8,localVar_2d8,localVar_258,localVar_318,0xc,localVar_2e0,0xffffffff);
      Coll_Lines(type);
      if (0 < localVar_318) {
        localVar_328 = (double *)localVar_1f8;
        doublePtr11 = localVar_168;
        localVar_320 = localVar_278;
        localVar_324 = (float *)localVar_318;
        do {
          if (*(int32_t *)(doublePtr11 + -1) != 0) {
            doubleValue5 = *localVar_320;
            if (*localVar_320 < 0.0) {
              doubleValue5 = -doubleValue5;
            }
            if (*doublePtr11 <= doubleValue5) {
              localVar_304[0] = 0;
              localVar_304[1] = 0;
              if (7577.6 <= *doublePtr11) {
                localVar_2fc = (float)(((long double)8192.0 - (long double)*doublePtr11) *
                                    (long double)0.0016276041666666667 *
                                    (long double)*(float *)(*(int32_t *)(param + 0x1b4) + 8) *
                                   (long double)17.840355);
              }
              else {
                localVar_2fc = ((7577.6 - (float)*doublePtr11) * 0.0001319679 + 1.0) *
                            *(float *)(*(int32_t *)(param + 0x1b4) + 8) * 17.840355;
                if (7577.6 - *doublePtr11 <= localVar_310) {
                  byteValue7 = true;
                }
                else {
                  byteValue7 = true;
                  localVar_310 = 7577.6 - *doublePtr11;
                }
              }
              localVar_2f8 = *(float *)localVar_328;
              localVar_2f4 = *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_328 + 4));
              Body_AddForce((Body *)(uintptr_t)(param + 0xf0), (BodyForce *)(uintptr_t)(localVar_304));
              *(float *)(param + 0x108) =
                   *(float *)(param + 0x108) * *(float *)(param + 0x720) * 0.8;
              *(float *)(param + 0x10c) =
                   *(float *)(param + 0x10c) * *(float *)(param + 0x720) * 0.8;
              *(float *)(param + 0x120) = *(float *)(param + 0x120) * 0.98;
              *(float *)(param + 0x124) = *(float *)(param + 0x124) * 0.98;
              *(float *)(param + 0x128) = *(float *)(param + 0x128) * 0.98;
            }
          }
          localVar_320 = localVar_320 + 1;
          doublePtr11 = doublePtr11 + 0xe;
          localVar_328 = (double *)(uintptr_t)(int64_t)(((int32_t)localVar_328 + 0xc));
          localVar_324 = (float *)(uintptr_t)(int64_t)(((int32_t)localVar_324 + -1));
        } while (localVar_324 != (float *)0x0);
        if (byteValue7) {
          ptrVal12 = (int32_t *)(param + 0x20);
          ptrVal14 = localVar_304;
          for (child = 6; child != 0; child = child + -1) {
            *ptrVal14 = *ptrVal12;
            ptrVal12 = ptrVal12 + 1;
            ptrVal14 = ptrVal14 + 1;
          }
          localVar_2f4 = localVar_2f4 + localVar_310;
          if (*(float *)(param + 0x9c) <= *(float *)(param + 0xa0)) {
            floatValue1 = *(float *)(param + 0xa0);
          }
          else {
            floatValue1 = *(float *)(param + 0x9c);
          }
          if (*(float *)(param + 0x98) <= floatValue1) {
            if (*(float *)(param + 0x9c) <= *(float *)(param + 0xa0)) {
              floatValue1 = *(float *)(param + 0xa0);
            }
            else {
              floatValue1 = *(float *)(param + 0x9c);
            }
          }
          else {
            floatValue1 = *(float *)(param + 0x98);
          }
          radius = (long double)VirModel_GetRadius(*(uint32_t *)(param + 0x6c));
          type = Game_GetWorld(param,localVar_304,(float)(radius * (long double)floatValue1));
          DynCube_Move(type);
        }
      }
    }
  }
  return;

}
