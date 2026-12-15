/*
 * Project I.G.I. (2000) - decompiled function 004CA010
 *
 * Name      : Coll_LeafHit
 * Module    : physics
 * Signature : uint32_t Coll_LeafHit(int16_t *parameter1,double *parameter2,double *parameter3,double *parameter4,uint8_t parameter5, uint32_t *parameter6,uint32_t parameter7,uint32_t parameter8,float *parameter9)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t Coll_LeafHit(int16_t *parameter1,double *parameter2,double *parameter3,double *parameter4,uint8_t parameter5, uint32_t *parameter6,uint32_t parameter7,uint32_t parameter8,float *parameter9)
{
  float *floatPointer1;
  float *floatPointer2;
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
  int32_t integerValue14;
  uint32_t unsignedValue15;
  uint32_t unsignedValue16;
  float floatValue17;
  uint32_t unsignedValue18;
  int32_t integerValue19;
  float *floatPointer20;
  int32_t *pointerValue21;
  uint32_t unsignedValue22;
  long double floatValue23;
  float localValue_3b4;
  int32_t localValue_3b0;
  float localValue_3a8;
  int32_t localValue_3a4;
  int32_t localValue_39c;
  float localValue_398;
  float localValue_394;
  float localValue_390;
  float localValue_38c;
  float localValue_388;
  float localValue_384;
  float localValue_380;
  float localValue_37c;
  float localValue_374;
  float localValue_368;
  float localValue_364;
  float localValue_358;
  float localValue_354;
  uint32_t localValue_350;
  uint32_t localValue_34c;
  float localValue_348;
  float localValue_344;
  float localValue_340;
  int32_t localValue_318;
  uint32_t *localValue_310;
  float localValue_304;
  float localValue_300 [192];

  if (globalData_00ba2058 != 0) {
    integerValue14 = globalData_00ba2058 * 0x30;
    localValue_380 = (float)((long double)*(double *)(&globalData_00ba2048 + integerValue14) - (long double)*parameter2);
    localValue_374 = *(float *)(&globalData_00ba2040 + integerValue14);
    localValue_39c = (&globalData_00ba2058)[globalData_00ba2058 * 0xc];
    igi_subpiece8((const void *)&(localValue_3b4), 0) = (char)*(uint32_t *)(&globalData_00ba203c + integerValue14) + 3;
    localValue_37c = (float)((long double)*(double *)(&globalData_00ba2050 + integerValue14) - (long double)parameter2[1]);
  }
  globalData_00a44398 = globalData_00a44398 + 1;
  localValue_354 = 1.0;
  localValue_310 = (uint32_t *)(parameter1 + 4);
  shortValue6 = parameter1[3];
  shortValue7 = parameter1[2];
  pointerValue21 = (int32_t *)((int32_t)parameter1[1] + (int32_t)localValue_310);
  localValue_34c = parameter7 & 4;
  if (localValue_34c != 0) {
    localValue_354 = -1.0;
  }
  floatValue8 = (float)(0x40000000 >> (parameter5 & 0x1f)) * 0.041666668;
  floatValue3 = (float)((long double)*parameter3 - (long double)*parameter2);
  floatValue4 = (float)((long double)parameter3[1] - (long double)parameter2[1]);
  if (parameter8 == 0) {
    floatValue23 = ((long double)parameter3[2] - (long double)parameter2[2]) + (long double)0.1;
    floatValue9 = -2.6843546e+08;
  }
  else {
    floatValue23 = ((long double)parameter3[2] - (long double)parameter2[2]) - (long double)0.1;
    floatValue9 = 2.6843546e+08;
  }
  localValue_358 = (float)floatValue23;
  floatPointer20 = localValue_300;
  localValue_350 = parameter7 & 1;
  localValue_3b0 = 0;
  do {
    integerValue14 = *pointerValue21;
    unsignedValue15 = (integerValue14 >> 0xe & 0x3fU) - 0x18;
    floatValue10 = (float)(int32_t)((integerValue14 >> 0x1a & 0x3fU) - 0x18) * floatValue8;
    localValue_394 = (float)(int32_t)((integerValue14 >> 0x14 & 0x3fU) - 0x18) * floatValue8;
    localValue_390 = (float)(int32_t)unsignedValue15 * floatValue8;
    if (localValue_34c != 0) {
      floatValue10 = -floatValue10;
    }
    if (localValue_350 == 0) {
      floatValue5 = floatValue10;
      if ((parameter7 & 2) != 0) {
        floatValue5 = -floatValue10;
        localValue_394 = -localValue_394;
      }
    }
    else if ((parameter7 & 2) == 0) {
      floatValue5 = -localValue_394;
      localValue_394 = floatValue10;
    }
    else {
      floatValue5 = localValue_394;
      localValue_394 = -floatValue10;
    }
    if (globalData_00ba2058 != 0) {
      floatValue10 = (floatValue5 - localValue_380) * localValue_374;
      floatValue11 = (localValue_394 - localValue_37c) * localValue_374;
      localValue_3a4 = (int32_t)(int64_t)ROUND(floatValue10);
      localValue_318 = (int32_t)(int64_t)ROUND(floatValue11);
      floatValue10 = floatValue10 - (float)localValue_3a4;
      integerValue14 = (localValue_318 << (igi_subpiece8((const void *)&(localValue_3b4), 0) & 0x1f)) + localValue_318;
      floatValue17 = (float)(int32_t)*(char *)(integerValue14 + localValue_3a4 + localValue_39c);
      integerValue19 = (localValue_318 + 1 << (igi_subpiece8((const void *)&(localValue_3b4), 0) & 0x1f)) + localValue_318 + 1 + localValue_3a4 + 1;
      floatValue12 = (float)(int32_t)*(char *)(integerValue19 + -1 + localValue_39c);
      unsignedValue15 = (uint32_t)*(char *)(integerValue19 + localValue_39c);
      floatValue17 = ((float)(int32_t)*(char *)(integerValue14 + localValue_3a4 + 1 + localValue_39c) - floatValue17) * floatValue10 +
               floatValue17;
      localValue_390 = ((((((float)(int32_t)unsignedValue15 - floatValue12) * floatValue10 + floatValue12) - floatValue17) *
                    (floatValue11 - (float)localValue_318) + floatValue17) - 64.0) * 256.0 + localValue_390;
    }
    *floatPointer20 = floatValue5;
    pointerValue21 = pointerValue21 + 1;
    floatPointer20[1] = localValue_394;
    floatPointer20[2] = localValue_390;
    floatPointer20 = floatPointer20 + 3;
    localValue_3b0 = localValue_3b0 + 1;
  } while (localValue_3b0 < (int32_t)shortValue6 + (int32_t)shortValue7);
  byteValue13 = false;
  integerValue14 = (int32_t)*parameter1;
  if (0 < integerValue14) {
    do {
      unsignedValue22 = *localValue_310;
      localValue_310 = localValue_310 + 1;
      unsignedValue18 = unsignedValue22 >> 8 & 0xff;
      unsignedValue16 = unsignedValue22 >> 0x10 & 0xff;
      unsignedValue22 = unsignedValue22 & 0xff;
      localValue_3b4 = localValue_300[unsignedValue22 * 3];
      floatPointer20 = localValue_300 + unsignedValue22 * 3;
      floatPointer1 = localValue_300 + unsignedValue18 * 3;
      floatPointer2 = localValue_300 + unsignedValue16 * 3;
      floatValue8 = *floatPointer1;
      if (localValue_3b4 <= floatValue8) {
        floatValue10 = localValue_3b4;
        if (localValue_3b4 < floatValue8) {
          localValue_3b4 = floatValue8;
        }
      }
      else {
        floatValue10 = floatValue8;
      }
      floatValue8 = *floatPointer2;
      if (floatValue10 <= floatValue8) {
        if (localValue_3b4 < floatValue8) {
          localValue_3b4 = floatValue8;
        }
      }
      else {
        floatValue10 = floatValue8;
      }
      if (floatValue10 - 0.01 <= floatValue3) {
        if (floatValue3 <= localValue_3b4 + 0.01) {
          localValue_388 = localValue_300[unsignedValue22 * 3 + 1];
          localValue_394 = localValue_300[unsignedValue18 * 3 + 1];
          floatValue8 = localValue_300[unsignedValue16 * 3 + 1];
          localValue_3b4 = localValue_388;
          if (localValue_388 <= localValue_394) {
            floatValue10 = localValue_388;
            if (localValue_388 < localValue_394) {
              localValue_3b4 = localValue_394;
            }
          }
          else {
            floatValue10 = localValue_394;
          }
          if (floatValue10 <= floatValue8) {
            if (localValue_3b4 < floatValue8) {
              localValue_3b4 = floatValue8;
            }
          }
          else {
            floatValue10 = floatValue8;
          }
          if (floatValue10 - 0.01 <= floatValue4) {
            if (floatValue4 <= localValue_3b4 + 0.01) {
              floatValue10 = localValue_388;
              if (localValue_388 <= localValue_394) {
                if (localValue_394 <= floatValue8) {
                  localValue_38c = *floatPointer20;
                  floatValue5 = *floatPointer1;
                  localValue_384 = localValue_300[unsignedValue22 * 3 + 2];
                  localValue_304 = localValue_300[unsignedValue18 * 3 + 2];
                  floatValue10 = localValue_394;
                  goto label_004ca621;
                }
                localValue_398 = *floatPointer1;
                localValue_390 = localValue_300[unsignedValue18 * 3 + 2];
                if (localValue_388 <= floatValue8) {
                  localValue_38c = *floatPointer20;
                  localValue_384 = localValue_300[unsignedValue22 * 3 + 2];
                  floatValue17 = localValue_388;
                  goto label_004ca54d;
                }
                localValue_38c = *floatPointer2;
                floatValue5 = *floatPointer20;
                localValue_384 = localValue_300[unsignedValue16 * 3 + 2];
                localValue_304 = localValue_300[unsignedValue22 * 3 + 2];
                localValue_388 = floatValue8;
              }
              else if (localValue_388 <= floatValue8) {
                localValue_38c = *floatPointer1;
                floatValue5 = *floatPointer20;
                localValue_384 = localValue_300[unsignedValue18 * 3 + 2];
                localValue_304 = localValue_300[unsignedValue22 * 3 + 2];
                localValue_388 = localValue_394;
label_004ca621:
                localValue_398 = *floatPointer2;
                localValue_390 = localValue_300[unsignedValue16 * 3 + 2];
                localValue_394 = floatValue8;
              }
              else {
                localValue_398 = *floatPointer20;
                localValue_390 = localValue_300[unsignedValue22 * 3 + 2];
                if (localValue_394 <= floatValue8) {
                  localValue_38c = *floatPointer1;
                  localValue_384 = localValue_300[unsignedValue18 * 3 + 2];
                  floatValue17 = localValue_394;
                  localValue_394 = localValue_388;
label_004ca54d:
                  floatValue5 = *floatPointer2;
                  localValue_304 = localValue_300[unsignedValue16 * 3 + 2];
                  floatValue10 = floatValue8;
                  localValue_388 = floatValue17;
                }
                else {
                  localValue_38c = *floatPointer2;
                  floatValue5 = *floatPointer1;
                  localValue_384 = localValue_300[unsignedValue16 * 3 + 2];
                  localValue_304 = localValue_300[unsignedValue18 * 3 + 2];
                  floatValue10 = localValue_394;
                  localValue_394 = localValue_388;
                  localValue_388 = floatValue8;
                }
              }
              floatValue8 = (floatValue4 - localValue_388) / (localValue_394 - localValue_388);
              floatValue17 = (localValue_398 - localValue_38c) * floatValue8 + localValue_38c;
              localValue_3a8 = (localValue_390 - localValue_384) * floatValue8 + localValue_384;
              if ((floatValue10 < floatValue4) || (localValue_388 == floatValue10)) {
                floatValue8 = (floatValue4 - floatValue10) / (localValue_394 - floatValue10);
                localValue_38c = (localValue_398 - floatValue5) * floatValue8 + floatValue5;
                localValue_384 = (localValue_390 - localValue_304) * floatValue8 + localValue_304;
              }
              else {
                floatValue8 = (floatValue4 - localValue_388) / (floatValue10 - localValue_388);
                localValue_38c = (floatValue5 - localValue_38c) * floatValue8 + localValue_38c;
                localValue_384 = (localValue_304 - localValue_384) * floatValue8 + localValue_384;
              }
              if (((floatValue17 - 0.01 <= floatValue3) && (floatValue3 <= localValue_38c + 0.01)) ||
                 ((floatValue3 <= floatValue17 + 0.01 && (localValue_38c - 0.01 <= floatValue3)))) {
                globalData_00a4439c = globalData_00a4439c + 1;
                if (localValue_38c - floatValue17 != 0.0) {
                  localValue_3a8 = (localValue_384 - localValue_3a8) * ((floatValue3 - floatValue17) / (localValue_38c - floatValue17)) +
                              localValue_3a8;
                }
                if (parameter8 == 0) {
                  if (floatValue9 <= localValue_3a8) {
                    if (localValue_3a8 <= localValue_358) {
                      localValue_348 = (localValue_300[unsignedValue16 * 3 + 2] - localValue_300[unsignedValue22 * 3 + 2]) *
                                  (localValue_300[unsignedValue18 * 3 + 1] - localValue_300[unsignedValue22 * 3 + 1]) -
                                  (localValue_300[unsignedValue16 * 3 + 1] - localValue_300[unsignedValue22 * 3 + 1]) *
                                  (localValue_300[unsignedValue18 * 3 + 2] - localValue_300[unsignedValue22 * 3 + 2]);
                      localValue_368 = -((localValue_300[unsignedValue16 * 3 + 2] - localValue_300[unsignedValue22 * 3 + 2]) *
                                    (*floatPointer1 - *floatPointer20) -
                                   (*floatPointer2 - *floatPointer20) *
                                   (localValue_300[unsignedValue18 * 3 + 2] - localValue_300[unsignedValue22 * 3 + 2]));
                      localValue_364 = (localValue_300[unsignedValue16 * 3 + 1] - localValue_300[unsignedValue22 * 3 + 1]) *
                                  (*floatPointer1 - *floatPointer20) -
                                  (*floatPointer2 - *floatPointer20) *
                                  (localValue_300[unsignedValue18 * 3 + 1] - localValue_300[unsignedValue22 * 3 + 1]);
                      if (((localValue_348 != 0.0) || (localValue_368 != 0.0)) || (localValue_364 != 0.0)) {
                        floatValue8 = 1.0 / SQRT(localValue_364 * localValue_364 +
                                           localValue_368 * localValue_368 + localValue_348 * localValue_348);
                        localValue_348 = localValue_348 * floatValue8;
                        localValue_368 = localValue_368 * floatValue8;
                        localValue_364 = localValue_364 * floatValue8;
                      }
                      byteValue13 = true;
                      localValue_344 = localValue_368;
                      localValue_340 = localValue_364;
                      floatValue9 = localValue_3a8;
                      localValue_350 = unsignedValue16;
                      localValue_34c = unsignedValue22;
                      unsignedValue15 = unsignedValue18;
                    }
                  }
                }
                else if (floatValue9 > localValue_3a8 || localValue_3a8 == floatValue9) {
                  if (localValue_358 <= localValue_3a8) {
                    localValue_348 = (localValue_300[unsignedValue16 * 3 + 2] - localValue_300[unsignedValue22 * 3 + 2]) *
                                (localValue_300[unsignedValue18 * 3 + 1] - localValue_300[unsignedValue22 * 3 + 1]) -
                                (localValue_300[unsignedValue16 * 3 + 1] - localValue_300[unsignedValue22 * 3 + 1]) *
                                (localValue_300[unsignedValue18 * 3 + 2] - localValue_300[unsignedValue22 * 3 + 2]);
                    localValue_368 = -((localValue_300[unsignedValue16 * 3 + 2] - localValue_300[unsignedValue22 * 3 + 2]) *
                                  (*floatPointer1 - *floatPointer20) -
                                 (*floatPointer2 - *floatPointer20) *
                                 (localValue_300[unsignedValue18 * 3 + 2] - localValue_300[unsignedValue22 * 3 + 2]));
                    localValue_364 = (localValue_300[unsignedValue16 * 3 + 1] - localValue_300[unsignedValue22 * 3 + 1]) *
                                (*floatPointer1 - *floatPointer20) -
                                (*floatPointer2 - *floatPointer20) *
                                (localValue_300[unsignedValue18 * 3 + 1] - localValue_300[unsignedValue22 * 3 + 1]);
                    if (((localValue_348 != 0.0) || (localValue_368 != 0.0)) || (localValue_364 != 0.0)) {
                      floatValue8 = 1.0 / SQRT(localValue_364 * localValue_364 +
                                         localValue_368 * localValue_368 + localValue_348 * localValue_348);
                      localValue_348 = localValue_348 * floatValue8;
                      localValue_368 = localValue_368 * floatValue8;
                      localValue_364 = localValue_364 * floatValue8;
                    }
                    byteValue13 = true;
                    localValue_344 = localValue_368;
                    localValue_340 = localValue_364;
                    floatValue9 = localValue_3a8;
                    localValue_350 = unsignedValue16;
                    localValue_34c = unsignedValue22;
                    unsignedValue15 = unsignedValue18;
                  }
                }
              }
            }
          }
        }
      }
      integerValue14 = integerValue14 + -1;
    } while (integerValue14 != 0);
    if (byteValue13) {
      if (0.0 <= ((localValue_300[localValue_350 * 3 + 1] - localValue_300[localValue_34c * 3 + 1]) *
                  (localValue_300[unsignedValue15 * 3] - localValue_300[localValue_34c * 3]) -
                 (localValue_300[unsignedValue15 * 3 + 1] - localValue_300[localValue_34c * 3 + 1]) *
                 (localValue_300[localValue_350 * 3] - localValue_300[localValue_34c * 3])) * localValue_354) {
        *parameter6 = parameter8 ^ 1;
      }
      else {
        *parameter6 = parameter8;
      }
      *parameter9 = localValue_348 * localValue_354;
      parameter9[1] = localValue_344 * localValue_354;
      parameter9[2] = localValue_340 * localValue_354;
      *parameter4 = (double)(floatValue3 + (float)*parameter2);
      parameter4[1] = (double)(floatValue4 + (float)parameter2[1]);
      parameter4[2] = (double)(floatValue9 + (float)parameter2[2]);
      return 1;
    }
  }
  return 0;
}
