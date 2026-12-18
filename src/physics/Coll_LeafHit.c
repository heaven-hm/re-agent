/*
 * Project I.G.I. (2000) - decompiled function 004CA010
 *
 * Name      : Coll_LeafHit
 * Module    : physics
 * Signature : int Coll_LeafHit(const short * int16Ptr, const Vec3d * vec3D, const Vec3d * vec3D2, Vec3d * vec3D3, int intValue, int * intPtr, unsigned int uintValue, int intValue2, Vec3f * vec3F)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

int Coll_LeafHit(const short * int16Ptr, const Vec3d * vec3D, const Vec3d * vec3D2, Vec3d * vec3D3, int intValue, int * intPtr, unsigned int uintValue, int intValue2, Vec3f * vec3F)
{
  int16_t * leaf = (int16_t *)igi_ptr((uintptr_t)(int16Ptr));
  double * base = (double *)igi_ptr((uintptr_t)(vec3D));
  double * param = (double *)igi_ptr((uintptr_t)(vec3D2));
  double * hit = (double *)igi_ptr((uintptr_t)(vec3D3));
  uint32_t shift = (uint32_t)(intValue);
  uint32_t * side = (uint32_t *)igi_ptr((uintptr_t)(intPtr));
  uint32_t flags = (uint32_t)(uintValue);
  uint32_t upVector = (uint32_t)(intValue2);
  float * normal = (float *)igi_ptr((uintptr_t)(vec3F));
  float * floatPtr1;
  float * floatPtr2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  int16_t shortValue6;
  int16_t shortValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  float floatValue11;
  float floatValue12;
  bool byteValue13;
  int32_t entryOffset;
  uint32_t uintValue15;
  uint32_t uintValue16;
  float floatValue17;
  uint32_t uintValue18;
  int32_t intValue19;
  float * floatPtr20;
  int32_t * ptrVal21;
  uint32_t uintValue22;
  long double floatValue23;
  float localVar_3b4;
  int32_t localVar_3b0;
  float localVar_3a8;
  int32_t localVar_3a4;
  int32_t localVar_39c;
  float localVar_398;
  float localVar_394;
  float localVar_390;
  float localVar_38c;
  float localVar_388;
  float localVar_384;
  float localVar_380;
  float localVar_37c;
  float localVar_374;
  float localVar_368;
  float localVar_364;
  float localVar_358;
  float localVar_354;
  uint32_t localVar_350;
  uint32_t localVar_34c;
  float localVar_348;
  float localVar_344;
  float localVar_340;
  int32_t localVar_318;
  uint32_t * localVar_310;
  float localVar_304;
  float localVar_300 [192];

  if (globalData_00ba2058 != 0) {
    entryOffset = globalData_00ba2058 * 0x30;
    localVar_380 = (float)((long double)*(double *)(&globalData_00ba2048 + entryOffset) - (long double)*base);
    localVar_374 = *(float *)(&globalData_00ba2040 + entryOffset);
    localVar_39c = (&globalData_00ba2058)[globalData_00ba2058 * 0xc];
    igi_store_subpiece8((void *)&((__typeof__((const void *)&(localVar_3b4))){(const void *)&(localVar_3b4)}), 0, (char)*(uint32_t *)(&globalData_00ba203c + entryOffset) + 3);
    localVar_37c = (float)((long double)*(double *)(&globalData_00ba2050 + entryOffset) - (long double)base[1]);
  }
  globalData_00a44398 = globalData_00a44398 + 1;
  localVar_354 = 1.0;
  localVar_310 = (uint32_t *)(leaf + 4);
  shortValue6 = leaf[3];
  shortValue7 = leaf[2];
  ptrVal21 = (int32_t *)((int32_t)leaf[1] + (int32_t)localVar_310);
  localVar_34c = flags & 4;
  if (localVar_34c != 0) {
    localVar_354 = -1.0;
  }
  floatValue8 = (float)(0x40000000 >> (shift & 0x1f)) * 0.041666668;
  floatValue3 = (float)((long double)*param - (long double)*base);
  floatValue4 = (float)((long double)param[1] - (long double)base[1]);
  if (upVector == 0) {
    floatValue23 = ((long double)param[2] - (long double)base[2]) + (long double)0.1;
    floatValue9 = -2.6843546e+08;
  }
  else {
    floatValue23 = ((long double)param[2] - (long double)base[2]) - (long double)0.1;
    floatValue9 = 2.6843546e+08;
  }
  localVar_358 = (float)floatValue23;
  floatPtr20 = localVar_300;
  localVar_350 = flags & 1;
  localVar_3b0 = 0;
  do {
    entryOffset = *ptrVal21;
    uintValue15 = (entryOffset >> 0xe & 0x3fU) - 0x18;
    floatValue10 = (float)(int32_t)((entryOffset >> 0x1a & 0x3fU) - 0x18) * floatValue8;
    localVar_394 = (float)(int32_t)((entryOffset >> 0x14 & 0x3fU) - 0x18) * floatValue8;
    localVar_390 = (float)(int32_t)uintValue15 * floatValue8;
    if (localVar_34c != 0) {
      floatValue10 = -floatValue10;
    }
    if (localVar_350 == 0) {
      floatValue5 = floatValue10;
      if ((flags & 2) != 0) {
        floatValue5 = -floatValue10;
        localVar_394 = -localVar_394;
      }
    }
    else if ((flags & 2) == 0) {
      floatValue5 = -localVar_394;
      localVar_394 = floatValue10;
    }
    else {
      floatValue5 = localVar_394;
      localVar_394 = -floatValue10;
    }
    if (globalData_00ba2058 != 0) {
      floatValue10 = (floatValue5 - localVar_380) * localVar_374;
      floatValue11 = (localVar_394 - localVar_37c) * localVar_374;
      localVar_3a4 = (int32_t)(int64_t)ROUND(floatValue10);
      localVar_318 = (int32_t)(int64_t)ROUND(floatValue11);
      floatValue10 = floatValue10 - (float)localVar_3a4;
      entryOffset = (localVar_318 << (igi_subpiece8((const void *)&(localVar_3b4), 0) & 0x1f)) + localVar_318;
      floatValue17 = (float)(int32_t)*(char *)(entryOffset + localVar_3a4 + localVar_39c);
      intValue19 = (localVar_318 + 1 << (igi_subpiece8((const void *)&(localVar_3b4), 0) & 0x1f)) + localVar_318 + 1 + localVar_3a4 + 1;
      floatValue12 = (float)(int32_t)*(char *)(intValue19 + -1 + localVar_39c);
      uintValue15 = (uint32_t)*(char *)(intValue19 + localVar_39c);
      floatValue17 = ((float)(int32_t)*(char *)(entryOffset + localVar_3a4 + 1 + localVar_39c) - floatValue17) * floatValue10 +
               floatValue17;
      localVar_390 = ((((((float)(int32_t)uintValue15 - floatValue12) * floatValue10 + floatValue12) - floatValue17) *
                    (floatValue11 - (float)localVar_318) + floatValue17) - 64.0) * 256.0 + localVar_390;
    }
    *floatPtr20 = floatValue5;
    ptrVal21 = ptrVal21 + 1;
    floatPtr20[1] = localVar_394;
    floatPtr20[2] = localVar_390;
    floatPtr20 = floatPtr20 + 3;
    localVar_3b0 = localVar_3b0 + 1;
  } while (localVar_3b0 < (int32_t)shortValue6 + (int32_t)shortValue7);
  byteValue13 = false;
  entryOffset = (int32_t)*leaf;
  if (0 < entryOffset) {
    do {
      uintValue22 = *localVar_310;
      localVar_310 = localVar_310 + 1;
      uintValue18 = uintValue22 >> 8 & 0xff;
      uintValue16 = uintValue22 >> 0x10 & 0xff;
      uintValue22 = uintValue22 & 0xff;
      localVar_3b4 = localVar_300[uintValue22 * 3];
      floatPtr20 = localVar_300 + uintValue22 * 3;
      floatPtr1 = localVar_300 + uintValue18 * 3;
      floatPtr2 = localVar_300 + uintValue16 * 3;
      floatValue8 = *floatPtr1;
      if (localVar_3b4 <= floatValue8) {
        floatValue10 = localVar_3b4;
        if (localVar_3b4 < floatValue8) {
          localVar_3b4 = floatValue8;
        }
      }
      else {
        floatValue10 = floatValue8;
      }
      floatValue8 = *floatPtr2;
      if (floatValue10 <= floatValue8) {
        if (localVar_3b4 < floatValue8) {
          localVar_3b4 = floatValue8;
        }
      }
      else {
        floatValue10 = floatValue8;
      }
      if (floatValue10 - 0.01 <= floatValue3) {
        if (floatValue3 <= localVar_3b4 + 0.01) {
          localVar_388 = localVar_300[uintValue22 * 3 + 1];
          localVar_394 = localVar_300[uintValue18 * 3 + 1];
          floatValue8 = localVar_300[uintValue16 * 3 + 1];
          localVar_3b4 = localVar_388;
          if (localVar_388 <= localVar_394) {
            floatValue10 = localVar_388;
            if (localVar_388 < localVar_394) {
              localVar_3b4 = localVar_394;
            }
          }
          else {
            floatValue10 = localVar_394;
          }
          if (floatValue10 <= floatValue8) {
            if (localVar_3b4 < floatValue8) {
              localVar_3b4 = floatValue8;
            }
          }
          else {
            floatValue10 = floatValue8;
          }
          if (floatValue10 - 0.01 <= floatValue4) {
            if (floatValue4 <= localVar_3b4 + 0.01) {
              floatValue10 = localVar_388;
              if (localVar_388 <= localVar_394) {
                if (localVar_394 <= floatValue8) {
                  localVar_38c = *floatPtr20;
                  floatValue5 = *floatPtr1;
                  localVar_384 = localVar_300[uintValue22 * 3 + 2];
                  localVar_304 = localVar_300[uintValue18 * 3 + 2];
                  floatValue10 = localVar_394;
                  goto label_004ca621;
                }
                localVar_398 = *floatPtr1;
                localVar_390 = localVar_300[uintValue18 * 3 + 2];
                if (localVar_388 <= floatValue8) {
                  localVar_38c = *floatPtr20;
                  localVar_384 = localVar_300[uintValue22 * 3 + 2];
                  floatValue17 = localVar_388;
                  goto label_004ca54d;
                }
                localVar_38c = *floatPtr2;
                floatValue5 = *floatPtr20;
                localVar_384 = localVar_300[uintValue16 * 3 + 2];
                localVar_304 = localVar_300[uintValue22 * 3 + 2];
                localVar_388 = floatValue8;
              }
              else if (localVar_388 <= floatValue8) {
                localVar_38c = *floatPtr1;
                floatValue5 = *floatPtr20;
                localVar_384 = localVar_300[uintValue18 * 3 + 2];
                localVar_304 = localVar_300[uintValue22 * 3 + 2];
                localVar_388 = localVar_394;
label_004ca621:
                localVar_398 = *floatPtr2;
                localVar_390 = localVar_300[uintValue16 * 3 + 2];
                localVar_394 = floatValue8;
              }
              else {
                localVar_398 = *floatPtr20;
                localVar_390 = localVar_300[uintValue22 * 3 + 2];
                if (localVar_394 <= floatValue8) {
                  localVar_38c = *floatPtr1;
                  localVar_384 = localVar_300[uintValue18 * 3 + 2];
                  floatValue17 = localVar_394;
                  localVar_394 = localVar_388;
label_004ca54d:
                  floatValue5 = *floatPtr2;
                  localVar_304 = localVar_300[uintValue16 * 3 + 2];
                  floatValue10 = floatValue8;
                  localVar_388 = floatValue17;
                }
                else {
                  localVar_38c = *floatPtr2;
                  floatValue5 = *floatPtr1;
                  localVar_384 = localVar_300[uintValue16 * 3 + 2];
                  localVar_304 = localVar_300[uintValue18 * 3 + 2];
                  floatValue10 = localVar_394;
                  localVar_394 = localVar_388;
                  localVar_388 = floatValue8;
                }
              }
              floatValue8 = (floatValue4 - localVar_388) / (localVar_394 - localVar_388);
              floatValue17 = (localVar_398 - localVar_38c) * floatValue8 + localVar_38c;
              localVar_3a8 = (localVar_390 - localVar_384) * floatValue8 + localVar_384;
              if ((floatValue10 < floatValue4) || (localVar_388 == floatValue10)) {
                floatValue8 = (floatValue4 - floatValue10) / (localVar_394 - floatValue10);
                localVar_38c = (localVar_398 - floatValue5) * floatValue8 + floatValue5;
                localVar_384 = (localVar_390 - localVar_304) * floatValue8 + localVar_304;
              }
              else {
                floatValue8 = (floatValue4 - localVar_388) / (floatValue10 - localVar_388);
                localVar_38c = (floatValue5 - localVar_38c) * floatValue8 + localVar_38c;
                localVar_384 = (localVar_304 - localVar_384) * floatValue8 + localVar_384;
              }
              if (((floatValue17 - 0.01 <= floatValue3) && (floatValue3 <= localVar_38c + 0.01)) ||
                 ((floatValue3 <= floatValue17 + 0.01 && (localVar_38c - 0.01 <= floatValue3)))) {
                globalData_00a4439c = globalData_00a4439c + 1;
                if (localVar_38c - floatValue17 != 0.0) {
                  localVar_3a8 = (localVar_384 - localVar_3a8) * ((floatValue3 - floatValue17) / (localVar_38c - floatValue17)) +
                              localVar_3a8;
                }
                if (upVector == 0) {
                  if (floatValue9 <= localVar_3a8) {
                    if (localVar_3a8 <= localVar_358) {
                      localVar_348 = (localVar_300[uintValue16 * 3 + 2] - localVar_300[uintValue22 * 3 + 2]) *
                                  (localVar_300[uintValue18 * 3 + 1] - localVar_300[uintValue22 * 3 + 1]) -
                                  (localVar_300[uintValue16 * 3 + 1] - localVar_300[uintValue22 * 3 + 1]) *
                                  (localVar_300[uintValue18 * 3 + 2] - localVar_300[uintValue22 * 3 + 2]);
                      localVar_368 = -((localVar_300[uintValue16 * 3 + 2] - localVar_300[uintValue22 * 3 + 2]) *
                                    (*floatPtr1 - *floatPtr20) -
                                   (*floatPtr2 - *floatPtr20) *
                                   (localVar_300[uintValue18 * 3 + 2] - localVar_300[uintValue22 * 3 + 2]));
                      localVar_364 = (localVar_300[uintValue16 * 3 + 1] - localVar_300[uintValue22 * 3 + 1]) *
                                  (*floatPtr1 - *floatPtr20) -
                                  (*floatPtr2 - *floatPtr20) *
                                  (localVar_300[uintValue18 * 3 + 1] - localVar_300[uintValue22 * 3 + 1]);
                      if (((localVar_348 != 0.0) || (localVar_368 != 0.0)) || (localVar_364 != 0.0)) {
                        floatValue8 = 1.0 / SQRT(localVar_364 * localVar_364 +
                                           localVar_368 * localVar_368 + localVar_348 * localVar_348);
                        localVar_348 = localVar_348 * floatValue8;
                        localVar_368 = localVar_368 * floatValue8;
                        localVar_364 = localVar_364 * floatValue8;
                      }
                      byteValue13 = true;
                      localVar_344 = localVar_368;
                      localVar_340 = localVar_364;
                      floatValue9 = localVar_3a8;
                      localVar_350 = uintValue16;
                      localVar_34c = uintValue22;
                      uintValue15 = uintValue18;
                    }
                  }
                }
                else if (floatValue9 > localVar_3a8 || localVar_3a8 == floatValue9) {
                  if (localVar_358 <= localVar_3a8) {
                    localVar_348 = (localVar_300[uintValue16 * 3 + 2] - localVar_300[uintValue22 * 3 + 2]) *
                                (localVar_300[uintValue18 * 3 + 1] - localVar_300[uintValue22 * 3 + 1]) -
                                (localVar_300[uintValue16 * 3 + 1] - localVar_300[uintValue22 * 3 + 1]) *
                                (localVar_300[uintValue18 * 3 + 2] - localVar_300[uintValue22 * 3 + 2]);
                    localVar_368 = -((localVar_300[uintValue16 * 3 + 2] - localVar_300[uintValue22 * 3 + 2]) *
                                  (*floatPtr1 - *floatPtr20) -
                                 (*floatPtr2 - *floatPtr20) *
                                 (localVar_300[uintValue18 * 3 + 2] - localVar_300[uintValue22 * 3 + 2]));
                    localVar_364 = (localVar_300[uintValue16 * 3 + 1] - localVar_300[uintValue22 * 3 + 1]) *
                                (*floatPtr1 - *floatPtr20) -
                                (*floatPtr2 - *floatPtr20) *
                                (localVar_300[uintValue18 * 3 + 1] - localVar_300[uintValue22 * 3 + 1]);
                    if (((localVar_348 != 0.0) || (localVar_368 != 0.0)) || (localVar_364 != 0.0)) {
                      floatValue8 = 1.0 / SQRT(localVar_364 * localVar_364 +
                                         localVar_368 * localVar_368 + localVar_348 * localVar_348);
                      localVar_348 = localVar_348 * floatValue8;
                      localVar_368 = localVar_368 * floatValue8;
                      localVar_364 = localVar_364 * floatValue8;
                    }
                    byteValue13 = true;
                    localVar_344 = localVar_368;
                    localVar_340 = localVar_364;
                    floatValue9 = localVar_3a8;
                    localVar_350 = uintValue16;
                    localVar_34c = uintValue22;
                    uintValue15 = uintValue18;
                  }
                }
              }
            }
          }
        }
      }
      entryOffset = entryOffset + -1;
    } while (entryOffset != 0);
    if (byteValue13) {
      if (0.0 <= ((localVar_300[localVar_350 * 3 + 1] - localVar_300[localVar_34c * 3 + 1]) *
                  (localVar_300[uintValue15 * 3] - localVar_300[localVar_34c * 3]) -
                 (localVar_300[uintValue15 * 3 + 1] - localVar_300[localVar_34c * 3 + 1]) *
                 (localVar_300[localVar_350 * 3] - localVar_300[localVar_34c * 3])) * localVar_354) {
        *side = upVector ^ 1;
      }
      else {
        *side = upVector;
      }
      *normal = localVar_348 * localVar_354;
      normal[1] = localVar_344 * localVar_354;
      normal[2] = localVar_340 * localVar_354;
      *hit = (double)(floatValue3 + (float)*base);
      hit[1] = (double)(floatValue4 + (float)base[1]);
      hit[2] = (double)(floatValue9 + (float)base[2]);
      return (int)(1);
    }
  }
  return (int)(0);

}
