/*
 * Project I.G.I. (2000) - decompiled function 00523D40
 *
 * Name      : Lightmap_BuildLod
 * Module    : fx
 * Signature : uint32_t * Lightmap_BuildLod(int32_t param1, int32_t param2, uint32_t param3, uint32_t param4, uint32_t param5, int32_t param6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t * Lightmap_BuildLod(int32_t param1, int32_t param2, uint32_t param3, uint32_t param4, uint32_t param5, int32_t param6)
{
  float floatValue1;
  int16_t shortValue2;
  int16_t shortValue3;
  float floatValue4;
  bool byteValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  float floatValue11;
  bool byteValue12;
  float * floatPtr13;
  uint32_t dir;
  int32_t intValue15;
  int32_t * ptrVal16;
  uint32_t * alloc;
  uint32_t * uintPtr18;
  int32_t intValue19;
  float * floatPtr20;
  int32_t alloc2;
  float * floatPtr22;
  float * floatPtr23;
  int32_t intValue24;
  uint32_t uintValue25;
  float * floatPtr26;
  int16_t * shortPtr27;
  float ** floatPtrPtr28;
  bool byteValue29;
  long double floatValue30;
  long double floatValue31;
  float ** localVar_524;
  int32_t localVar_520;
  int32_t localVar_518;
  int32_t * localVar_514;
  float * localVar_504;
  int32_t localVar_4f8;
  int16_t * localVar_4f4;
  int32_t localVar_4f0;
  float * localVar_4ec [3];
  float localVar_4e0;
  float localVar_4dc;
  float localVar_4d8;
  float localVar_4d4;
  uint16_t localVar_4d0;
  uint16_t stackUint_4ce;
  uint16_t localVar_4cc;
  float localVar_4c8;
  float localVar_4c4;
  float localVar_4c0;
  uint16_t * localVar_4bc;
  float localVar_4b8;
  float localVar_4b4;
  float localVar_4b0;
  float localVar_4ac;
  float localVar_4a8;
  float localVar_4a4;
  float localVar_4a0;
  float localVar_49c;
  float localVar_498;
  int32_t localVar_494;
  int32_t * localVar_490;
  int32_t localVar_48c;
  int32_t localVar_488;
  float localVar_484;
  float localVar_480;
  float localVar_47c;
  float localVar_478;
  uint32_t localVar_474;
  float localVar_470;
  float * localVar_46c;
  uint32_t * localVar_468;
  int32_t * localVar_464;
  float localVar_460;
  float localVar_45c;
  float localVar_458;
  uint16_t * localVar_454;
  int32_t localVar_450;
  int32_t localVar_44c;
  int32_t localVar_448;
  float localVar_444;
  uint32_t localVar_440;
  uint32_t localVar_43c;
  uint32_t localVar_438;
  float localVar_434;
  float localVar_430;
  float localVar_42c;
  float localVar_424;
  float localVar_420;
  float localVar_418;
  uint32_t localVar_414;
  uint16_t localVar_410;
  float localVar_40c;
  float localVar_408;
  uint32_t * localVar_404;
  uint32_t localVar_400;
  uint16_t localVar_3fc;
  int32_t localVar_3f8;
  int32_t localVar_3f4;
  int32_t localVar_3f0 [3];
  float localVar_3e4;
  float localVar_3e0;
  uint32_t localVar_3dc;
  float localVar_3d8;
  float localVar_3d4;
  uint32_t localVar_3d0;
  float localVar_3cc;
  float localVar_3c8;
  uint32_t localVar_3c4;
  int32_t localVar_3c0 [16];
  float localVar_380;
  float localVar_37c;
  float localVar_378 [4];
  float localVar_368;
  float localVar_364;
  float localVar_360;
  float localVar_35c;
  float localVar_358;
  float localVar_354;
  uint8_t localVar_200 [512];

  alloc2 = *(int32_t *)(*(int32_t *)(param1 + 0xc) + 0xc);
  if (*(int32_t *)(alloc2 + 0x20) == 3) {
    alloc2 = *(int32_t *)(alloc2 + 0x24);
    intValue24 = 0;
    if ((*(int32_t *)(alloc2 + 8) != 0) && (alloc2 != 0)) {
      *(uint32_t *)(alloc2 + 0x28) = 0;
      localVar_488 = alloc2;
      dir = Lightmap_GetDir();
      Game_DataSymbolLoad(localVar_200,string_s_s_05d_olm_0054f09c,dir);
      intValue15 = Resource_Exists((const char *)(uintptr_t)(localVar_200));
      if (intValue15 != 0) {
        ptrVal16 = (int32_t *)Resource_Load(localVar_200,0);
        if ((((*ptrVal16 == 0x3df5c28f) &&
             (floatPtr22 = *(float **)(*(int32_t *)(param1 + 0xc) + 0xc), *floatPtr22 == (float)ptrVal16[1]))
            && (intValue15 = DateTime_Compare((const DateTime *)(uintptr_t)(floatPtr22 + 1), (const DateTime *)(uintptr_t)(ptrVal16 + 2)), intValue15 < 0)) &&
           (*(int32_t *)(alloc2 + 4) == ptrVal16[0xb])) {
          if (param6 == 0) {
            uintPtr18 = (uint32_t *)Resource_Load(localVar_200,0);
            uintPtr18[0xe] = 0;
            uintPtr18[9] = 1;
            uintPtr18[10] = 0;
            alloc = uintPtr18 + uintPtr18[0xb] * 0xb + 0xf;
            if (0 < (int32_t)uintPtr18[0xb]) {
              shortPtr27 = (int16_t *)((int32_t)uintPtr18 + 0x66);
              do {
                *(uint32_t **)(shortPtr27 + -3) = alloc;
                alloc = alloc + (int32_t)shortPtr27[-1] * (int32_t)*shortPtr27;
                LightmapTex_Alloc((LightmapTex *)(uintptr_t)(shortPtr27 + -0x15));
                intValue24 = intValue24 + 1;
                shortPtr27 = shortPtr27 + 0x16;
              } while (intValue24 < (int32_t)uintPtr18[0xb]);
            }
            globalData_00a83b4c = globalData_00a83b4c + uintPtr18[0xc];
            globalData_00a839f4 = globalData_00a839f4 + uintPtr18[0xd];
            return uintPtr18;
          }
        }
        else {
          Resource_Flush((void *)(uintptr_t)(ptrVal16));
        }
      }
      alloc = (uint32_t *)Mem_Alloc(*(int32_t *)(alloc2 + 4) * 0x2c + 0x3c,4);
      alloc[0xb] = *(uint32_t *)(alloc2 + 4);
      localVar_468 = alloc;
      dir = Mem_Alloc(*(int32_t *)(alloc2 + 4) * 0x28,4);
      alloc[0xe] = dir;
      alloc[9] = 0;
      alloc[10] = 1;
      _globalData_00a83d28 = 1;
      alloc[0xc] = 0;
      alloc[0xd] = 0;
      alloc[1] = 0x3dcccccd;
      *alloc = 0x3df5c28f;
      DateTime_Get((DateTime *)(uintptr_t)(alloc + 2));
      localVar_474 = 0;
      if ((int32_t)alloc[0xb] < 1) {
        return alloc;
      }
      do {
        uintValue25 = localVar_474;
        shortPtr27 = (int16_t *)(*(int32_t *)(alloc2 + 0x18) + localVar_474 * 8);
        uintPtr18 = alloc + localVar_474 * 0xb + 0xf;
        if (alloc[0xe] == 0) {
          ptrVal16 = (int32_t *)0x0;
        }
        else {
          ptrVal16 = (int32_t *)(alloc[0xe] + localVar_474 * 0x28);
        }
        shortValue2 = *shortPtr27;
        *(int16_t *)(uintPtr18 + 10) = shortValue2;
        shortValue3 = shortPtr27[1];
        *(int16_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr18 + 0x2a)) = shortValue3;
        localVar_464 = ptrVal16;
        localVar_404 = uintPtr18;
        dir = Mem_Alloc((int32_t)shortValue3 * (int32_t)shortValue2 * 4,4);
        alloc2 = 0;
        uintPtr18[9] = dir;
        localVar_4f0 = 0;
        if (0 < *(int16_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr18 + 0x2a))) {
          do {
            intValue24 = 0;
            if (0 < *(int16_t *)(uintPtr18 + 10)) {
              do {
                intValue24 = intValue24 + 1;
                *(uint32_t *)(uintPtr18[9] + alloc2 * 4) = 0xffffffff;
                alloc2 = alloc2 + 1;
              } while (intValue24 < *(int16_t *)(uintPtr18 + 10));
            }
            localVar_4f0 = localVar_4f0 + 1;
          } while (localVar_4f0 < *(int16_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr18 + 0x2a)));
        }
        LightmapTex_Alloc((LightmapTex *)(uintptr_t)(uintPtr18));
        if (ptrVal16 != (int32_t *)0x0) {
          alloc2 = Mem_Alloc((int32_t)*(int16_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr18 + 0x2a)) * (int32_t)*(int16_t *)(uintPtr18 + 10) *
                             0xc,4);
          ptrVal16[2] = alloc2;
          alloc2 = Mem_Alloc((int32_t)*(int16_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr18 + 0x2a)) * (int32_t)*(int16_t *)(uintPtr18 + 10) *
                             0xc,4);
          ptrVal16[3] = alloc2;
          alloc2 = Mem_Alloc((int32_t)*(int16_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr18 + 0x2a)) * (int32_t)*(int16_t *)(uintPtr18 + 10) *
                             4,4);
          ptrVal16[4] = alloc2;
          alloc2 = Mem_Alloc((int32_t)*(int16_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr18 + 0x2a)) * (int32_t)*(int16_t *)(uintPtr18 + 10) *
                             4,4);
          ptrVal16[9] = alloc2;
          alloc2 = Mem_Alloc((int32_t)*(int16_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr18 + 0x2a)) * (int32_t)*(int16_t *)(uintPtr18 + 10) *
                             0xc,4);
          *ptrVal16 = alloc2;
          alloc2 = Mem_Alloc((int32_t)*(int16_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr18 + 0x2a)) * (int32_t)*(int16_t *)(uintPtr18 + 10) *
                             0xc,4);
          ptrVal16[1] = alloc2;
          alloc2 = Mem_Alloc((int32_t)*(int16_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr18 + 0x2a)) * (int32_t)*(int16_t *)(uintPtr18 + 10),4)
          ;
          ptrVal16[5] = alloc2;
          alloc2 = Mem_Alloc((int32_t)*(int16_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr18 + 0x2a)) * (int32_t)*(int16_t *)(uintPtr18 + 10),4)
          ;
          ptrVal16[6] = alloc2;
          ptrVal16[7] = globalData_00a83b4c;
          alloc2 = 0;
          ptrVal16[8] = 0;
          localVar_4f0 = 0;
          localVar_494 = 0;
          if (0 < *(int16_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr18 + 0x2a))) {
label_005240ce:
            localVar_520 = (int32_t)*(int16_t *)(uintPtr18 + 10);
            localVar_518 = 0;
            if (0 < localVar_520) {
              localVar_418 = (float)localVar_4f0;
              localVar_434 = (float)(localVar_4f0 + 1);
label_00524105:
              floatValue6 = (float)localVar_520;
              floatValue4 = (float)localVar_518 / floatValue6;
              localVar_518 = localVar_518 + 1;
              localVar_454 = (uint16_t *)0x0;
              localVar_4bc = (uint16_t *)0x0;
              localVar_48c = 0;
              localVar_520 = 0;
              localVar_444 = 3.4028235e+38;
              floatValue7 = localVar_418 / (float)(int32_t)*(int16_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr18 + 0x2a));
              floatValue6 = (float)localVar_518 / floatValue6;
              floatValue8 = localVar_434 / (float)(int32_t)*(int16_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr18 + 0x2a));
              localVar_4d8 = (floatValue6 + floatValue4) * 0.5;
              localVar_4d4 = (floatValue8 + floatValue7) * 0.5;
              *(uint32_t *)(ptrVal16[4] + alloc2 * 4) = 0;
              intValue24 = *(int32_t *)(localVar_488 + 0x1c);
              do {
                localVar_4f4 = (int16_t *)(intValue24 + 0x20);
                localVar_44c = 0;
                if (*(uint16_t *)(intValue24 + 0xc) / 3 != 0) {
                  do {
                    shortValue2 = *(int16_t *)(intValue24 + 0x14);
                    stackUint_4ce = localVar_4f4[1] + shortValue2;
                    localVar_4d0 = shortValue2 + *localVar_4f4;
                    localVar_4cc = localVar_4f4[2] + shortValue2;
                    if (((localVar_4d0 != stackUint_4ce) && (stackUint_4ce != localVar_4cc)) &&
                       ((localVar_4cc != localVar_4d0 && (*(uint16_t *)(intValue24 + 0x12) == localVar_474)))) {
                      alloc2 = *(int32_t *)(localVar_488 + 0x14);
                      floatPtr23 = (float *)(alloc2 + (uint32_t)localVar_4d0 * 0x28);
                      floatPtr22 = floatPtr23 + 8;
                      floatPtr26 = (float *)(alloc2 + (uint32_t)stackUint_4ce * 0x28);
                      localVar_4ec[1] = floatPtr26 + 8;
                      floatPtr20 = (float *)(alloc2 + (uint32_t)localVar_4cc * 0x28);
                      localVar_4ec[2] = floatPtr20 + 8;
                      localVar_4ec[0] = floatPtr22;
                      if (((((floatValue4 <= floatPtr23[8]) || (floatValue4 <= *localVar_4ec[1])) ||
                           (floatValue4 <= *localVar_4ec[2])) &&
                          ((((*floatPtr22 <= floatValue6 || (*localVar_4ec[1] <= floatValue6)) ||
                            (*localVar_4ec[2] <= floatValue6)) &&
                           (((floatValue7 <= floatPtr23[9] || (floatValue7 <= floatPtr26[9])) || (floatValue7 <= floatPtr20[9])
                            ))))) &&
                         (((floatPtr23[9] <= floatValue8 || (floatPtr26[9] <= floatValue8)) || (floatPtr20[9] <= floatValue8)))
                         ) {
                        byteValue29 = (*localVar_4ec[1] - *floatPtr22) * (floatPtr20[9] - floatPtr23[9]) -
                                 (*localVar_4ec[2] - *floatPtr22) * (floatPtr26[9] - floatPtr23[9]) <= 0.0;
                        ptrVal16 = localVar_3c0;
                        for (alloc2 = 0x10; alloc2 != 0; alloc2 = alloc2 + -1) {
                          *ptrVal16 = 0;
                          ptrVal16 = ptrVal16 + 1;
                        }
                        floatValue30 = (long double)Vec2_Distance(floatPtr22,localVar_4ec[1]);
                        floatPtr13 = localVar_4ec[2];
                        localVar_430 = (float)floatValue30;
                        floatValue30 = (long double)Vec2_Distance(localVar_4ec[1],localVar_4ec[2]);
                        localVar_42c = (float)floatValue30;
                        floatValue30 = (long double)Vec2_Distance(floatPtr13,floatPtr22);
                        floatValue31 = (floatValue30 + (long double)localVar_42c + (long double)localVar_430) * (long double)0.5;
                        floatValue31 = (floatValue31 - (long double)localVar_430) *
                                 (floatValue31 - (long double)localVar_42c) * (floatValue31 - floatValue30) * floatValue31;
                        if (floatValue31 < (long double)0.0) {
                          localVar_470 = 0.0;
                        }
                        else {
                          localVar_470 = (float)SQRT(floatValue31);
                        }
                        floatValue1 = SQRT((floatPtr26[2] - floatPtr23[2]) * (floatPtr26[2] - floatPtr23[2]) +
                                     (floatPtr26[1] - floatPtr23[1]) * (floatPtr26[1] - floatPtr23[1]) +
                                     (*floatPtr26 - *floatPtr23) * (*floatPtr26 - *floatPtr23));
                        floatValue10 = SQRT((floatPtr20[2] - floatPtr26[2]) * (floatPtr20[2] - floatPtr26[2]) +
                                      (floatPtr20[1] - floatPtr26[1]) * (floatPtr20[1] - floatPtr26[1]) +
                                      (*floatPtr20 - *floatPtr26) * (*floatPtr20 - *floatPtr26));
                        floatValue11 = SQRT((floatPtr23[2] - floatPtr20[2]) * (floatPtr23[2] - floatPtr20[2]) +
                                      (floatPtr23[1] - floatPtr20[1]) * (floatPtr23[1] - floatPtr20[1]) +
                                      (*floatPtr23 - *floatPtr20) * (*floatPtr23 - *floatPtr20));
                        floatValue9 = (floatValue11 + floatValue10 + floatValue1) * 0.5;
                        floatValue9 = (floatValue9 - floatValue1) * (floatValue9 - floatValue10) * (floatValue9 - floatValue11) * floatValue9;
                        if (floatValue9 < 0.0) {
                          localVar_458 = 0.0;
                        }
                        else {
                          localVar_458 = SQRT(floatValue9);
                        }
                        localVar_380 = floatValue4;
                        localVar_37c = floatValue7;
                        localVar_378[0] = floatValue6;
                        localVar_378[2] = floatValue4;
                        localVar_378[1] = floatValue7;
                        localVar_378[3] = floatValue8;
                        localVar_364 = floatValue7;
                        localVar_368 = floatValue6;
                        localVar_360 = floatValue6;
                        localVar_358 = floatValue4;
                        alloc2 = 2;
                        localVar_524 = localVar_4ec;
                        localVar_35c = floatValue8;
                        localVar_354 = floatValue8;
                        localVar_4f8 = 2;
                        localVar_450 = 1;
                        do {
                          if (byteValue29) {
                            floatPtr22 = localVar_4ec[localVar_450 % 3];
                            floatPtr23 = *localVar_524;
                          }
                          else {
                            floatPtr22 = *localVar_524;
                            floatPtr23 = localVar_4ec[localVar_450 % 3];
                          }
                          localVar_4e0 = *floatPtr23 - *floatPtr22;
                          localVar_4dc = floatPtr23[1] - floatPtr22[1];
                          intValue15 = localVar_450;
                          if (0 < alloc2) {
                            localVar_504 = &localVar_380;
                            localVar_490 = localVar_3c0;
                            localVar_46c = localVar_378 + alloc2 * 6;
                            localVar_448 = alloc2;
                            do {
                              if (*localVar_490 == 0) {
                                alloc2 = 0;
                                floatValue1 = localVar_4dc;
                                if (localVar_4dc < 0.0) {
                                  floatValue1 = -localVar_4dc;
                                }
                                floatValue9 = localVar_4e0;
                                if (localVar_4e0 < 0.0) {
                                  floatValue9 = -localVar_4e0;
                                }
                                if (floatValue1 <= floatValue9) {
                                  if (localVar_4e0 != 0.0) {
                                    ptrVal16 = localVar_3f0;
                                    floatPtr26 = localVar_504 + 1;
                                    intValue15 = 3;
                                    do {
                                      floatValue9 = ((floatPtr26[-1] - *floatPtr22) * localVar_4dc) / localVar_4e0 +
                                              floatPtr22[1];
                                      floatValue1 = *floatPtr26;
                                      if (*floatPtr22 <= *floatPtr23) {
                                        if (floatValue9 < floatValue1) goto label_00524712;
                                        intValue19 = 1;
                                      }
                                      else if (floatValue9 < floatValue1 || floatValue9 == floatValue1) {
                                        intValue19 = 1;
                                      }
                                      else {
label_00524712:
                                        intValue19 = 0;
                                      }
                                      *ptrVal16 = intValue19;
                                      alloc2 = alloc2 + intValue19;
                                      floatPtr26 = floatPtr26 + 2;
                                      ptrVal16 = ptrVal16 + 1;
                                      intValue15 = intValue15 + -1;
                                    } while (intValue15 != 0);
                                    goto label_00524721;
                                  }
label_0052472e:
                                  *localVar_490 = 1;
                                }
                                else {
                                  ptrVal16 = localVar_3f0;
                                  intValue15 = 3;
                                  floatPtr26 = localVar_504;
                                  do {
                                    floatValue9 = ((floatPtr26[1] - floatPtr22[1]) * localVar_4e0) / localVar_4dc +
                                            *floatPtr22;
                                    floatValue1 = *floatPtr26;
                                    if (floatPtr23[1] <= floatPtr22[1]) {
                                      if (floatValue9 < floatValue1) goto label_005246a6;
                                      intValue19 = 1;
                                    }
                                    else if (floatValue9 < floatValue1 || floatValue9 == floatValue1) {
                                      intValue19 = 1;
                                    }
                                    else {
label_005246a6:
                                      intValue19 = 0;
                                    }
                                    *ptrVal16 = intValue19;
                                    alloc2 = alloc2 + intValue19;
                                    floatPtr26 = floatPtr26 + 2;
                                    ptrVal16 = ptrVal16 + 1;
                                    intValue15 = intValue15 + -1;
                                  } while (intValue15 != 0);
label_00524721:
                                  if (alloc2 != 0) {
                                    if (alloc2 == 3) goto label_0052472e;
                                    if (alloc2 == 2) {
                                      alloc2 = 0;
                                      ptrVal16 = localVar_3f0;
                                      do {
                                        if (*ptrVal16 == 0) {
                                          localVar_3f4 = alloc2;
                                        }
                                        alloc2 = alloc2 + 1;
                                        ptrVal16 = ptrVal16 + 1;
                                      } while (alloc2 < 3);
                                      alloc2 = localVar_3f4 + 2;
                                      intValue15 = localVar_3f4 * 2;
                                      Line2_Intersect((float *)(uintptr_t)(localVar_504 + ((localVar_3f4 + 1) % 3) * 2), (const float *)(uintptr_t)(localVar_504 + ((localVar_3f4 + 1) % 3) * 2), (const float *)(uintptr_t)(localVar_504 + intValue15), (const float *)(uintptr_t)(floatPtr22), (const float *)(uintptr_t)(floatPtr23));
                                      Line2_Intersect((float *)(uintptr_t)(localVar_504 + (alloc2 % 3) * 2), (const float *)(uintptr_t)(localVar_504 + (alloc2 % 3) * 2), (const float *)(uintptr_t)(localVar_504 + intValue15), (const float *)(uintptr_t)(floatPtr22), (const float *)(uintptr_t)(floatPtr23));
                                    }
                                    else {
                                      alloc2 = 0;
                                      ptrVal16 = localVar_3f0;
                                      do {
                                        if (*ptrVal16 != 0) {
                                          localVar_3f8 = alloc2;
                                        }
                                        alloc2 = alloc2 + 1;
                                        ptrVal16 = ptrVal16 + 1;
                                      } while (alloc2 < 3);
                                      intValue15 = (localVar_3f8 + 1) % 3;
                                      alloc2 = localVar_3f8 + 2;
                                      localVar_46c[-2] = localVar_504[intValue15 * 2];
                                      localVar_46c[-1] = (localVar_504 + intValue15 * 2)[1];
                                      floatPtr26 = localVar_504 + localVar_3f8 * 2;
                                      Line2_Intersect((float *)(uintptr_t)(localVar_46c), (const float *)(uintptr_t)(localVar_504 + (alloc2 % 3) * 2), (const float *)(uintptr_t)(floatPtr26), (const float *)(uintptr_t)(floatPtr22), (const float *)(uintptr_t)(floatPtr23));
                                      floatPtr20 = localVar_46c;
                                      Line2_Intersect((float *)(uintptr_t)(localVar_46c + 2), (const float *)(uintptr_t)(localVar_504 + intValue15 * 2), (const float *)(uintptr_t)(floatPtr26), (const float *)(uintptr_t)(floatPtr22), (const float *)(uintptr_t)(floatPtr23));
                                      localVar_4f8 = localVar_4f8 + 1;
                                      localVar_46c = floatPtr20 + 6;
                                      Line2_Intersect((float *)(uintptr_t)(floatPtr26), (const float *)(uintptr_t)(localVar_504 + (alloc2 % 3) * 2), (const float *)(uintptr_t)(floatPtr26), (const float *)(uintptr_t)(floatPtr22), (const float *)(uintptr_t)(floatPtr23));
                                    }
                                  }
                                }
                              }
                              localVar_504 = localVar_504 + 6;
                              localVar_448 = localVar_448 + -1;
                              localVar_490 = localVar_490 + 1;
                            } while (localVar_448 != 0);
                            intValue15 = localVar_450;
                            alloc2 = localVar_4f8;
                          }
                          localVar_524 = localVar_524 + 1;
                          localVar_450 = intValue15 + 1;
                        } while (intValue15 < 3);
                        if (localVar_4bc == (uint16_t *)0x0) {
                          byteValue12 = true;
                          floatPtrPtr28 = localVar_4ec;
                          alloc2 = 1;
                          do {
                            if (byteValue29) {
                              floatPtr22 = localVar_4ec[alloc2 % 3];
                              floatPtr23 = *floatPtrPtr28;
                            }
                            else {
                              floatPtr22 = *floatPtrPtr28;
                              floatPtr23 = localVar_4ec[alloc2 % 3];
                            }
                            floatValue1 = *floatPtr23 - *floatPtr22;
                            floatValue9 = floatPtr23[1] - floatPtr22[1];
                            floatValue10 = floatValue9;
                            if (floatValue9 < 0.0) {
                              floatValue10 = -floatValue9;
                            }
                            floatValue11 = floatValue1;
                            if (floatValue1 < 0.0) {
                              floatValue11 = -floatValue1;
                            }
                            if (floatValue10 <= floatValue11) {
                              if (floatValue1 == 0.0) {
                                byteValue12 = false;
                              }
                              else {
                                floatValue1 = ((localVar_4d8 - *floatPtr22) * floatValue9) / floatValue1 + floatPtr22[1];
                                if (*floatPtr22 <= *floatPtr23) {
                                  if (localVar_4d4 <= floatValue1) {
                                    byteValue12 = false;
                                  }
                                }
                                else if (localVar_4d4 > floatValue1 || floatValue1 == localVar_4d4) {
                                  byteValue12 = false;
                                }
                              }
                            }
                            else {
                              floatValue1 = ((localVar_4d4 - floatPtr22[1]) * floatValue1) / floatValue9 + *floatPtr22;
                              if (floatPtr23[1] <= floatPtr22[1]) {
                                if (localVar_4d8 <= floatValue1) {
                                  byteValue12 = false;
                                }
                              }
                              else if (localVar_4d8 > floatValue1 || floatValue1 == localVar_4d8) {
                                byteValue12 = false;
                              }
                            }
                            floatPtrPtr28 = floatPtrPtr28 + 1;
                            byteValue5 = alloc2 < 3;
                            alloc2 = alloc2 + 1;
                          } while (byteValue5);
                          if (byteValue12) {
                            localVar_414 = ((uint32_t)(((uint64_t)(stackUint_4ce) << 16) | ((uint64_t)(localVar_4d0) & 0xFFFFULL)));
                            localVar_410 = localVar_4cc;
                            localVar_4bc = (uint16_t *)&localVar_414;
                            localVar_520 = intValue24;
                          }
                        }
                        localVar_484 = 0.0;
                        if (0 < localVar_4f8) {
                          ptrVal16 = localVar_3c0;
                          floatPtr22 = localVar_378 + 2;
                          localVar_524 = (float **)localVar_4f8;
                          do {
                            if (*ptrVal16 == 0) {
                              floatValue30 = (long double)Vec2_Distance(floatPtr22 + -4,floatPtr22 + -2);
                              localVar_424 = (float)floatValue30;
                              floatValue30 = (long double)Vec2_Distance(floatPtr22 + -2,floatPtr22);
                              localVar_420 = (float)floatValue30;
                              floatValue30 = (long double)Vec2_Distance(floatPtr22,floatPtr22 + -4);
                              floatValue31 = (floatValue30 + (long double)localVar_420 + (long double)localVar_424) *
                                       (long double)0.5;
                              floatValue31 = (floatValue31 - (long double)localVar_424) *
                                       (floatValue31 - (long double)localVar_420) * (floatValue31 - floatValue30) * floatValue31;
                              if (floatValue31 < (long double)0.0) {
                                floatValue31 = (long double)0.0;
                              }
                              else {
                                floatValue31 = SQRT(floatValue31);
                              }
                              localVar_484 = (float)(floatValue31 + (long double)localVar_484);
                            }
                            ptrVal16 = ptrVal16 + 1;
                            floatPtr22 = floatPtr22 + 6;
                            localVar_524 = (float **)(uintptr_t)(int64_t)(((int32_t)localVar_524 + -1));
                          } while (localVar_524 != (float **)0x0);
                          if (0.0 < localVar_484) {
                            if (localVar_470 != 0.0) {
                              floatPtr22 = (float *)(localVar_464[4] + localVar_494 * 4);
                              *floatPtr22 = (localVar_484 * localVar_458) / localVar_470 + *floatPtr22;
                            }
                            dir = ((uint32_t)(((uint64_t)(stackUint_4ce) << 16) | ((uint64_t)(localVar_4d0) & 0xFFFFULL)));
                            localVar_504 = &localVar_380;
                            localVar_514 = localVar_3c0;
                            localVar_524 = (float **)localVar_4f8;
                            do {
                              if (*localVar_514 == 0) {
                                alloc2 = 3;
                                floatPtr22 = localVar_504;
                                do {
                                  floatValue30 = (long double)Vec2_Distance(floatPtr22,&localVar_4d8);
                                  if (floatValue30 < (long double)localVar_444) {
                                    localVar_40c = *floatPtr22;
                                    localVar_444 = (float)floatValue30;
                                    localVar_3fc = localVar_4cc;
                                    localVar_408 = floatPtr22[1];
                                    localVar_454 = (uint16_t *)&localVar_400;
                                    localVar_48c = intValue24;
                                    localVar_400 = dir;
                                  }
                                  floatPtr22 = floatPtr22 + 2;
                                  alloc2 = alloc2 + -1;
                                } while (alloc2 != 0);
                              }
                              localVar_514 = localVar_514 + 1;
                              localVar_504 = localVar_504 + 6;
                              localVar_524 = (float **)(uintptr_t)(int64_t)(((int32_t)localVar_524 + -1));
                            } while (localVar_524 != (float **)0x0);
                          }
                        }
                      }
                    }
                    localVar_44c = localVar_44c + 1;
                    localVar_4f4 = localVar_4f4 + 3;
                  } while (localVar_44c < (int32_t)(*(uint16_t *)(intValue24 + 0xc) / 3));
                  ptrVal16 = localVar_464;
                  alloc2 = localVar_494;
                  uintPtr18 = localVar_404;
                }
                if (*(uint16_t *)(intValue24 + 0xe) == 0xffff) goto label_00524ca6;
                intValue24 = intValue24 + 0x20 + (uint32_t)*(uint16_t *)(intValue24 + 0xe);
              } while( true );
            }
            goto label_00525196;
          }
label_005251a7:
          uintValue25 = localVar_474;
        }
        localVar_474 = uintValue25 + 1;
        if ((int32_t)alloc[0xb] <= (int32_t)localVar_474) {
          return alloc;
        }
        alloc2 = localVar_488;
      } while( true );
    }
  }
  return (uint32_t *)0x0;
label_00524ca6:
  if (localVar_4bc == (uint16_t *)0x0) {
    localVar_4d8 = localVar_40c;
    localVar_4bc = localVar_454;
    localVar_4d4 = localVar_408;
    localVar_520 = localVar_48c;
  }
  else {
  }
  if (*(float *)(ptrVal16[4] + alloc2 * 4) <= 0.0) {
    *(uint32_t *)(ptrVal16[9] + alloc2 * 4) = 0xffffffff;
  }
  else {
    *(int32_t *)(ptrVal16[9] + alloc2 * 4) = globalData_00a83b4c;
    *(uint8_t *)(ptrVal16[5] + alloc2) = *(uint8_t *)(localVar_520 + 0x1e);
    *(uint8_t *)(ptrVal16[6] + alloc2) = *(uint8_t *)(localVar_520 + 0x10);
    if ((*(char *)(localVar_520 + 0x1e) != '\0') && (param2 == 0)) {
      globalData_00a839f4 = globalData_00a839f4 + 1;
      localVar_468[0xd] = localVar_468[0xd] + 1;
    }
    globalData_00a83b4c = globalData_00a83b4c + 1;
    localVar_468[0xc] = localVar_468[0xc] + 1;
    ptrVal16[8] = ptrVal16[8] + 1;
  }
  if (localVar_4bc != (uint16_t *)0x0) {
    intValue24 = *(int32_t *)(localVar_488 + 0x14);
    floatPtr22 = (float *)(intValue24 + (uint32_t)*localVar_4bc * 0x28);
    floatPtr23 = (float *)(intValue24 + (uint32_t)localVar_4bc[1] * 0x28);
    floatPtr26 = (float *)(intValue24 + (uint32_t)localVar_4bc[2] * 0x28);
    localVar_440 = 0;
    localVar_43c = 0;
    localVar_438 = 0x3f800000;
    if ((floatPtr23[8] - floatPtr22[8]) *
        (*(float *)(intValue24 + 0x24 + (uint32_t)localVar_4bc[2] * 0x28) - floatPtr22[9]) -
        (floatPtr23[9] - floatPtr22[9]) * (floatPtr26[8] - floatPtr22[8]) <= 0.0) {
      localVar_438 = 0xbf800000;
    }
    localVar_4ac = *floatPtr23 - *floatPtr22;
    localVar_4a8 = floatPtr23[1] - floatPtr22[1];
    localVar_4a4 = floatPtr23[2] - floatPtr22[2];
    localVar_4c8 = *floatPtr26 - *floatPtr22;
    localVar_4c4 = floatPtr26[1] - floatPtr22[1];
    localVar_4c0 = floatPtr26[2] - floatPtr22[2];
    localVar_480 = localVar_4c0 * localVar_4a8 - localVar_4c4 * localVar_4a4;
    localVar_47c = -(localVar_4c0 * localVar_4ac - localVar_4c8 * localVar_4a4);
    localVar_478 = localVar_4c4 * localVar_4ac - localVar_4c8 * localVar_4a8;
    if (((localVar_480 == 0.0) && (localVar_47c == 0.0)) && (localVar_478 == 0.0)) {
      localVar_498 = localVar_478;
      localVar_4a0 = localVar_480;
      localVar_49c = localVar_47c;
    }
    else {
      floatValue4 = 1.0 / SQRT(localVar_478 * localVar_478 + localVar_47c * localVar_47c + localVar_480 * localVar_480);
      localVar_498 = floatValue4 * localVar_478;
      localVar_4a0 = localVar_480 * floatValue4;
      localVar_49c = localVar_47c * floatValue4;
    }
    localVar_4a0 = -localVar_4a0;
    localVar_49c = -localVar_49c;
    floatPtr20 = (float *)(alloc2 * 0xc + *ptrVal16);
    *floatPtr20 = localVar_4a0;
    localVar_498 = -localVar_498;
    floatPtr20[1] = localVar_49c;
    floatPtr20[2] = localVar_498;
    localVar_3d8 = floatPtr23[8] - floatPtr22[8];
    localVar_3d4 = floatPtr23[9] - floatPtr22[9];
    localVar_3d0 = 0;
    localVar_3cc = floatPtr26[8] - floatPtr22[8];
    localVar_3c8 = floatPtr26[9] - floatPtr22[9];
    localVar_3c4 = 0;
    localVar_3e4 = localVar_4d8 - floatPtr22[8];
    localVar_3e0 = localVar_4d4 - floatPtr22[9];
    localVar_3dc = 0;
    Vec3_TriangleCoords((float *)(uintptr_t)(&localVar_45c), (float *)(uintptr_t)(&localVar_460), (const float *)(uintptr_t)(&localVar_3e4), (const float *)(uintptr_t)(&localVar_3d8), (const float *)(uintptr_t)(&localVar_3cc), (const float *)(uintptr_t)(&localVar_440));
    localVar_4a8 = localVar_45c * localVar_4a8;
    floatValue4 = floatPtr22[2];
    localVar_4a4 = localVar_45c * localVar_4a4;
    localVar_4c8 = localVar_460 * localVar_4c8;
    localVar_4c4 = localVar_460 * localVar_4c4;
    localVar_4c0 = localVar_460 * localVar_4c0;
    floatPtr23 = (float *)(ptrVal16[1] + alloc2 * 0xc);
    localVar_4b8 = localVar_45c * localVar_4ac + *floatPtr22 + localVar_4c8;
    localVar_4b4 = floatPtr22[1] + localVar_4a8 + localVar_4c4;
    *floatPtr23 = localVar_4b8;
    localVar_4b0 = floatValue4 + localVar_4a4 + localVar_4c0;
    floatPtr23[1] = localVar_4b4;
    floatPtr23[2] = localVar_4b0;
    alloc2 = localVar_494;
  }
  localVar_520 = (int32_t)*(int16_t *)(uintPtr18 + 10);
  alloc2 = alloc2 + 1;
  localVar_494 = alloc2;
  if (localVar_520 <= localVar_518) goto code_r0x0052518b;
  goto label_00524105;
code_r0x0052518b:
  alloc = localVar_468;
label_00525196:
  localVar_4f0 = localVar_4f0 + 1;
  if (*(int16_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr18 + 0x2a)) <= localVar_4f0) goto label_005251a7;
  goto label_005240ce;
}
