/*
 * Project I.G.I. (2000) - decompiled function 00523D40
 *
 * Name      : Lightmap_BuildLod
 * Module    : fx
 * Signature : uint32_t * Lightmap_BuildLod(int32_t parameter1,int32_t parameter2,uint32_t parameter3,uint32_t parameter4,uint32_t parameter5, int32_t parameter6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t * Lightmap_BuildLod(int32_t parameter1,int32_t parameter2,uint32_t parameter3,uint32_t parameter4,uint32_t parameter5, int32_t parameter6)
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
  float *floatPointer13;
  uint32_t unsignedValue14;
  int32_t integerValue15;
  int32_t *pointerValue16;
  uint32_t *unsignedPointer17;
  uint32_t *unsignedPointer18;
  int32_t integerValue19;
  float *floatPointer20;
  int32_t integerValue21;
  float *floatPointer22;
  float *floatPointer23;
  int32_t integerValue24;
  uint32_t unsignedValue25;
  float *floatPointer26;
  int16_t *shortPointer27;
  float **floatPointerPointer28;
  bool byteValue29;
  long double floatValue30;
  long double floatValue31;
  float **localValue_524;
  int32_t localValue_520;
  int32_t localValue_518;
  int32_t *localValue_514;
  float *localValue_504;
  int32_t localValue_4f8;
  int16_t *localValue_4f4;
  int32_t localValue_4f0;
  float *localValue_4ec [3];
  float localValue_4e0;
  float localValue_4dc;
  float localValue_4d8;
  float localValue_4d4;
  uint16_t localValue_4d0;
  uint16_t stackUnsignedValue_4ce;
  uint16_t localValue_4cc;
  float localValue_4c8;
  float localValue_4c4;
  float localValue_4c0;
  uint16_t *localValue_4bc;
  float localValue_4b8;
  float localValue_4b4;
  float localValue_4b0;
  float localValue_4ac;
  float localValue_4a8;
  float localValue_4a4;
  float localValue_4a0;
  float localValue_49c;
  float localValue_498;
  int32_t localValue_494;
  int32_t *localValue_490;
  int32_t localValue_48c;
  int32_t localValue_488;
  float localValue_484;
  float localValue_480;
  float localValue_47c;
  float localValue_478;
  uint32_t localValue_474;
  float localValue_470;
  float *localValue_46c;
  uint32_t *localValue_468;
  int32_t *localValue_464;
  float localValue_460;
  float localValue_45c;
  float localValue_458;
  uint16_t *localValue_454;
  int32_t localValue_450;
  int32_t localValue_44c;
  int32_t localValue_448;
  float localValue_444;
  uint32_t localValue_440;
  uint32_t localValue_43c;
  uint32_t localValue_438;
  float localValue_434;
  float localValue_430;
  float localValue_42c;
  float localValue_424;
  float localValue_420;
  float localValue_418;
  uint32_t localValue_414;
  uint16_t localValue_410;
  float localValue_40c;
  float localValue_408;
  uint32_t *localValue_404;
  uint32_t localValue_400;
  uint16_t localValue_3fc;
  int32_t localValue_3f8;
  int32_t localValue_3f4;
  int32_t localValue_3f0 [3];
  float localValue_3e4;
  float localValue_3e0;
  uint32_t localValue_3dc;
  float localValue_3d8;
  float localValue_3d4;
  uint32_t localValue_3d0;
  float localValue_3cc;
  float localValue_3c8;
  uint32_t localValue_3c4;
  int32_t localValue_3c0 [16];
  float localValue_380;
  float localValue_37c;
  float localValue_378 [4];
  float localValue_368;
  float localValue_364;
  float localValue_360;
  float localValue_35c;
  float localValue_358;
  float localValue_354;
  uint8_t localValue_200 [512];

  integerValue21 = *(int32_t *)(*(int32_t *)(parameter1 + 0xc) + 0xc);
  if (*(int32_t *)(integerValue21 + 0x20) == 3) {
    integerValue21 = *(int32_t *)(integerValue21 + 0x24);
    integerValue24 = 0;
    if ((*(int32_t *)(integerValue21 + 8) != 0) && (integerValue21 != 0)) {
      *(uint32_t *)(integerValue21 + 0x28) = 0;
      localValue_488 = integerValue21;
      unsignedValue14 = Lightmap_GetDir(parameter4,parameter5);
      Game_DataSymbolLoad(localValue_200,string_s_s_05d_olm_0054f09c,unsignedValue14);
      integerValue15 = Resource_Exists(localValue_200);
      if (integerValue15 != 0) {
        pointerValue16 = (int32_t *)Resource_Load(localValue_200,0);
        if ((((*pointerValue16 == 0x3df5c28f) &&
             (floatPointer22 = *(float **)(*(int32_t *)(parameter1 + 0xc) + 0xc), *floatPointer22 == (float)pointerValue16[1]))
            && (integerValue15 = DateTime_Compare(floatPointer22 + 1,pointerValue16 + 2), integerValue15 < 0)) &&
           (*(int32_t *)(integerValue21 + 4) == pointerValue16[0xb])) {
          if (parameter6 == 0) {
            unsignedPointer18 = (uint32_t *)Resource_Load(localValue_200,0);
            unsignedPointer18[0xe] = 0;
            unsignedPointer18[9] = 1;
            unsignedPointer18[10] = 0;
            unsignedPointer17 = unsignedPointer18 + unsignedPointer18[0xb] * 0xb + 0xf;
            if (0 < (int32_t)unsignedPointer18[0xb]) {
              shortPointer27 = (int16_t *)((int32_t)unsignedPointer18 + 0x66);
              do {
                *(uint32_t **)(shortPointer27 + -3) = unsignedPointer17;
                unsignedPointer17 = unsignedPointer17 + (int32_t)shortPointer27[-1] * (int32_t)*shortPointer27;
                LightmapTex_Alloc(shortPointer27 + -0x15);
                integerValue24 = integerValue24 + 1;
                shortPointer27 = shortPointer27 + 0x16;
              } while (integerValue24 < (int32_t)unsignedPointer18[0xb]);
            }
            globalData_00a83b4c = globalData_00a83b4c + unsignedPointer18[0xc];
            globalData_00a839f4 = globalData_00a839f4 + unsignedPointer18[0xd];
            return unsignedPointer18;
          }
        }
        else {
          Resource_Flush(pointerValue16);
        }
      }
      unsignedPointer17 = (uint32_t *)Mem_Alloc(*(int32_t *)(integerValue21 + 4) * 0x2c + 0x3c,4);
      unsignedPointer17[0xb] = *(uint32_t *)(integerValue21 + 4);
      localValue_468 = unsignedPointer17;
      unsignedValue14 = Mem_Alloc(*(int32_t *)(integerValue21 + 4) * 0x28,4);
      unsignedPointer17[0xe] = unsignedValue14;
      unsignedPointer17[9] = 0;
      unsignedPointer17[10] = 1;
      _globalData_00a83d28 = 1;
      unsignedPointer17[0xc] = 0;
      unsignedPointer17[0xd] = 0;
      unsignedPointer17[1] = 0x3dcccccd;
      *unsignedPointer17 = 0x3df5c28f;
      DateTime_Get(unsignedPointer17 + 2);
      localValue_474 = 0;
      if ((int32_t)unsignedPointer17[0xb] < 1) {
        return unsignedPointer17;
      }
      do {
        unsignedValue25 = localValue_474;
        shortPointer27 = (int16_t *)(*(int32_t *)(integerValue21 + 0x18) + localValue_474 * 8);
        unsignedPointer18 = unsignedPointer17 + localValue_474 * 0xb + 0xf;
        if (unsignedPointer17[0xe] == 0) {
          pointerValue16 = (int32_t *)0x0;
        }
        else {
          pointerValue16 = (int32_t *)(unsignedPointer17[0xe] + localValue_474 * 0x28);
        }
        shortValue2 = *shortPointer27;
        *(int16_t *)(unsignedPointer18 + 10) = shortValue2;
        shortValue3 = shortPointer27[1];
        *(int16_t *)((int32_t)unsignedPointer18 + 0x2a) = shortValue3;
        localValue_464 = pointerValue16;
        localValue_404 = unsignedPointer18;
        unsignedValue14 = Mem_Alloc((int32_t)shortValue3 * (int32_t)shortValue2 * 4,4);
        integerValue21 = 0;
        unsignedPointer18[9] = unsignedValue14;
        localValue_4f0 = 0;
        if (0 < *(int16_t *)((int32_t)unsignedPointer18 + 0x2a)) {
          do {
            integerValue24 = 0;
            if (0 < *(int16_t *)(unsignedPointer18 + 10)) {
              do {
                integerValue24 = integerValue24 + 1;
                *(uint32_t *)(unsignedPointer18[9] + integerValue21 * 4) = 0xffffffff;
                integerValue21 = integerValue21 + 1;
              } while (integerValue24 < *(int16_t *)(unsignedPointer18 + 10));
            }
            localValue_4f0 = localValue_4f0 + 1;
          } while (localValue_4f0 < *(int16_t *)((int32_t)unsignedPointer18 + 0x2a));
        }
        LightmapTex_Alloc(unsignedPointer18);
        if (pointerValue16 != (int32_t *)0x0) {
          integerValue21 = Mem_Alloc((int32_t)*(int16_t *)((int32_t)unsignedPointer18 + 0x2a) * (int32_t)*(int16_t *)(unsignedPointer18 + 10) *
                             0xc,4);
          pointerValue16[2] = integerValue21;
          integerValue21 = Mem_Alloc((int32_t)*(int16_t *)((int32_t)unsignedPointer18 + 0x2a) * (int32_t)*(int16_t *)(unsignedPointer18 + 10) *
                             0xc,4);
          pointerValue16[3] = integerValue21;
          integerValue21 = Mem_Alloc((int32_t)*(int16_t *)((int32_t)unsignedPointer18 + 0x2a) * (int32_t)*(int16_t *)(unsignedPointer18 + 10) *
                             4,4);
          pointerValue16[4] = integerValue21;
          integerValue21 = Mem_Alloc((int32_t)*(int16_t *)((int32_t)unsignedPointer18 + 0x2a) * (int32_t)*(int16_t *)(unsignedPointer18 + 10) *
                             4,4);
          pointerValue16[9] = integerValue21;
          integerValue21 = Mem_Alloc((int32_t)*(int16_t *)((int32_t)unsignedPointer18 + 0x2a) * (int32_t)*(int16_t *)(unsignedPointer18 + 10) *
                             0xc,4);
          *pointerValue16 = integerValue21;
          integerValue21 = Mem_Alloc((int32_t)*(int16_t *)((int32_t)unsignedPointer18 + 0x2a) * (int32_t)*(int16_t *)(unsignedPointer18 + 10) *
                             0xc,4);
          pointerValue16[1] = integerValue21;
          integerValue21 = Mem_Alloc((int32_t)*(int16_t *)((int32_t)unsignedPointer18 + 0x2a) * (int32_t)*(int16_t *)(unsignedPointer18 + 10),4)
          ;
          pointerValue16[5] = integerValue21;
          integerValue21 = Mem_Alloc((int32_t)*(int16_t *)((int32_t)unsignedPointer18 + 0x2a) * (int32_t)*(int16_t *)(unsignedPointer18 + 10),4)
          ;
          pointerValue16[6] = integerValue21;
          pointerValue16[7] = globalData_00a83b4c;
          integerValue21 = 0;
          pointerValue16[8] = 0;
          localValue_4f0 = 0;
          localValue_494 = 0;
          if (0 < *(int16_t *)((int32_t)unsignedPointer18 + 0x2a)) {
label_005240ce:
            localValue_520 = (int32_t)*(int16_t *)(unsignedPointer18 + 10);
            localValue_518 = 0;
            if (0 < localValue_520) {
              localValue_418 = (float)localValue_4f0;
              localValue_434 = (float)(localValue_4f0 + 1);
label_00524105:
              floatValue6 = (float)localValue_520;
              floatValue4 = (float)localValue_518 / floatValue6;
              localValue_518 = localValue_518 + 1;
              localValue_454 = (uint16_t *)0x0;
              localValue_4bc = (uint16_t *)0x0;
              localValue_48c = 0;
              localValue_520 = 0;
              localValue_444 = 3.4028235e+38;
              floatValue7 = localValue_418 / (float)(int32_t)*(int16_t *)((int32_t)unsignedPointer18 + 0x2a);
              floatValue6 = (float)localValue_518 / floatValue6;
              floatValue8 = localValue_434 / (float)(int32_t)*(int16_t *)((int32_t)unsignedPointer18 + 0x2a);
              localValue_4d8 = (floatValue6 + floatValue4) * 0.5;
              localValue_4d4 = (floatValue8 + floatValue7) * 0.5;
              *(uint32_t *)(pointerValue16[4] + integerValue21 * 4) = 0;
              integerValue24 = *(int32_t *)(localValue_488 + 0x1c);
              do {
                localValue_4f4 = (int16_t *)(integerValue24 + 0x20);
                localValue_44c = 0;
                if (*(uint16_t *)(integerValue24 + 0xc) / 3 != 0) {
                  do {
                    shortValue2 = *(int16_t *)(integerValue24 + 0x14);
                    stackUnsignedValue_4ce = localValue_4f4[1] + shortValue2;
                    localValue_4d0 = shortValue2 + *localValue_4f4;
                    localValue_4cc = localValue_4f4[2] + shortValue2;
                    if (((localValue_4d0 != stackUnsignedValue_4ce) && (stackUnsignedValue_4ce != localValue_4cc)) &&
                       ((localValue_4cc != localValue_4d0 && (*(uint16_t *)(integerValue24 + 0x12) == localValue_474)))) {
                      integerValue21 = *(int32_t *)(localValue_488 + 0x14);
                      floatPointer23 = (float *)(integerValue21 + (uint32_t)localValue_4d0 * 0x28);
                      floatPointer22 = floatPointer23 + 8;
                      floatPointer26 = (float *)(integerValue21 + (uint32_t)stackUnsignedValue_4ce * 0x28);
                      localValue_4ec[1] = floatPointer26 + 8;
                      floatPointer20 = (float *)(integerValue21 + (uint32_t)localValue_4cc * 0x28);
                      localValue_4ec[2] = floatPointer20 + 8;
                      localValue_4ec[0] = floatPointer22;
                      if (((((floatValue4 <= floatPointer23[8]) || (floatValue4 <= *localValue_4ec[1])) ||
                           (floatValue4 <= *localValue_4ec[2])) &&
                          ((((*floatPointer22 <= floatValue6 || (*localValue_4ec[1] <= floatValue6)) ||
                            (*localValue_4ec[2] <= floatValue6)) &&
                           (((floatValue7 <= floatPointer23[9] || (floatValue7 <= floatPointer26[9])) || (floatValue7 <= floatPointer20[9])
                            ))))) &&
                         (((floatPointer23[9] <= floatValue8 || (floatPointer26[9] <= floatValue8)) || (floatPointer20[9] <= floatValue8)))
                         ) {
                        byteValue29 = (*localValue_4ec[1] - *floatPointer22) * (floatPointer20[9] - floatPointer23[9]) -
                                 (*localValue_4ec[2] - *floatPointer22) * (floatPointer26[9] - floatPointer23[9]) <= 0.0;
                        pointerValue16 = localValue_3c0;
                        for (integerValue21 = 0x10; integerValue21 != 0; integerValue21 = integerValue21 + -1) {
                          *pointerValue16 = 0;
                          pointerValue16 = pointerValue16 + 1;
                        }
                        floatValue30 = (long double)Vec2_Distance(floatPointer22,localValue_4ec[1]);
                        floatPointer13 = localValue_4ec[2];
                        localValue_430 = (float)floatValue30;
                        floatValue30 = (long double)Vec2_Distance(localValue_4ec[1],localValue_4ec[2]);
                        localValue_42c = (float)floatValue30;
                        floatValue30 = (long double)Vec2_Distance(floatPointer13,floatPointer22);
                        floatValue31 = (floatValue30 + (long double)localValue_42c + (long double)localValue_430) * (long double)0.5;
                        floatValue31 = (floatValue31 - (long double)localValue_430) *
                                 (floatValue31 - (long double)localValue_42c) * (floatValue31 - floatValue30) * floatValue31;
                        if (floatValue31 < (long double)0.0) {
                          localValue_470 = 0.0;
                        }
                        else {
                          localValue_470 = (float)SQRT(floatValue31);
                        }
                        floatValue1 = SQRT((floatPointer26[2] - floatPointer23[2]) * (floatPointer26[2] - floatPointer23[2]) +
                                     (floatPointer26[1] - floatPointer23[1]) * (floatPointer26[1] - floatPointer23[1]) +
                                     (*floatPointer26 - *floatPointer23) * (*floatPointer26 - *floatPointer23));
                        floatValue10 = SQRT((floatPointer20[2] - floatPointer26[2]) * (floatPointer20[2] - floatPointer26[2]) +
                                      (floatPointer20[1] - floatPointer26[1]) * (floatPointer20[1] - floatPointer26[1]) +
                                      (*floatPointer20 - *floatPointer26) * (*floatPointer20 - *floatPointer26));
                        floatValue11 = SQRT((floatPointer23[2] - floatPointer20[2]) * (floatPointer23[2] - floatPointer20[2]) +
                                      (floatPointer23[1] - floatPointer20[1]) * (floatPointer23[1] - floatPointer20[1]) +
                                      (*floatPointer23 - *floatPointer20) * (*floatPointer23 - *floatPointer20));
                        floatValue9 = (floatValue11 + floatValue10 + floatValue1) * 0.5;
                        floatValue9 = (floatValue9 - floatValue1) * (floatValue9 - floatValue10) * (floatValue9 - floatValue11) * floatValue9;
                        if (floatValue9 < 0.0) {
                          localValue_458 = 0.0;
                        }
                        else {
                          localValue_458 = SQRT(floatValue9);
                        }
                        localValue_380 = floatValue4;
                        localValue_37c = floatValue7;
                        localValue_378[0] = floatValue6;
                        localValue_378[2] = floatValue4;
                        localValue_378[1] = floatValue7;
                        localValue_378[3] = floatValue8;
                        localValue_364 = floatValue7;
                        localValue_368 = floatValue6;
                        localValue_360 = floatValue6;
                        localValue_358 = floatValue4;
                        integerValue21 = 2;
                        localValue_524 = localValue_4ec;
                        localValue_35c = floatValue8;
                        localValue_354 = floatValue8;
                        localValue_4f8 = 2;
                        localValue_450 = 1;
                        do {
                          if (byteValue29) {
                            floatPointer22 = localValue_4ec[localValue_450 % 3];
                            floatPointer23 = *localValue_524;
                          }
                          else {
                            floatPointer22 = *localValue_524;
                            floatPointer23 = localValue_4ec[localValue_450 % 3];
                          }
                          localValue_4e0 = *floatPointer23 - *floatPointer22;
                          localValue_4dc = floatPointer23[1] - floatPointer22[1];
                          integerValue15 = localValue_450;
                          if (0 < integerValue21) {
                            localValue_504 = &localValue_380;
                            localValue_490 = localValue_3c0;
                            localValue_46c = localValue_378 + integerValue21 * 6;
                            localValue_448 = integerValue21;
                            do {
                              if (*localValue_490 == 0) {
                                integerValue21 = 0;
                                floatValue1 = localValue_4dc;
                                if (localValue_4dc < 0.0) {
                                  floatValue1 = -localValue_4dc;
                                }
                                floatValue9 = localValue_4e0;
                                if (localValue_4e0 < 0.0) {
                                  floatValue9 = -localValue_4e0;
                                }
                                if (floatValue1 <= floatValue9) {
                                  if (localValue_4e0 != 0.0) {
                                    pointerValue16 = localValue_3f0;
                                    floatPointer26 = localValue_504 + 1;
                                    integerValue15 = 3;
                                    do {
                                      floatValue9 = ((floatPointer26[-1] - *floatPointer22) * localValue_4dc) / localValue_4e0 +
                                              floatPointer22[1];
                                      floatValue1 = *floatPointer26;
                                      if (*floatPointer22 <= *floatPointer23) {
                                        if (floatValue9 < floatValue1) goto label_00524712;
                                        integerValue19 = 1;
                                      }
                                      else if (floatValue9 < floatValue1 || floatValue9 == floatValue1) {
                                        integerValue19 = 1;
                                      }
                                      else {
label_00524712:
                                        integerValue19 = 0;
                                      }
                                      *pointerValue16 = integerValue19;
                                      integerValue21 = integerValue21 + integerValue19;
                                      floatPointer26 = floatPointer26 + 2;
                                      pointerValue16 = pointerValue16 + 1;
                                      integerValue15 = integerValue15 + -1;
                                    } while (integerValue15 != 0);
                                    goto label_00524721;
                                  }
label_0052472e:
                                  *localValue_490 = 1;
                                }
                                else {
                                  pointerValue16 = localValue_3f0;
                                  integerValue15 = 3;
                                  floatPointer26 = localValue_504;
                                  do {
                                    floatValue9 = ((floatPointer26[1] - floatPointer22[1]) * localValue_4e0) / localValue_4dc +
                                            *floatPointer22;
                                    floatValue1 = *floatPointer26;
                                    if (floatPointer23[1] <= floatPointer22[1]) {
                                      if (floatValue9 < floatValue1) goto label_005246a6;
                                      integerValue19 = 1;
                                    }
                                    else if (floatValue9 < floatValue1 || floatValue9 == floatValue1) {
                                      integerValue19 = 1;
                                    }
                                    else {
label_005246a6:
                                      integerValue19 = 0;
                                    }
                                    *pointerValue16 = integerValue19;
                                    integerValue21 = integerValue21 + integerValue19;
                                    floatPointer26 = floatPointer26 + 2;
                                    pointerValue16 = pointerValue16 + 1;
                                    integerValue15 = integerValue15 + -1;
                                  } while (integerValue15 != 0);
label_00524721:
                                  if (integerValue21 != 0) {
                                    if (integerValue21 == 3) goto label_0052472e;
                                    if (integerValue21 == 2) {
                                      integerValue21 = 0;
                                      pointerValue16 = localValue_3f0;
                                      do {
                                        if (*pointerValue16 == 0) {
                                          localValue_3f4 = integerValue21;
                                        }
                                        integerValue21 = integerValue21 + 1;
                                        pointerValue16 = pointerValue16 + 1;
                                      } while (integerValue21 < 3);
                                      integerValue21 = localValue_3f4 + 2;
                                      integerValue15 = localValue_3f4 * 2;
                                      Line2_Intersect(localValue_504 + ((localValue_3f4 + 1) % 3) * 2,
                                                      localValue_504 + ((localValue_3f4 + 1) % 3) * 2,
                                                      localValue_504 + integerValue15,floatPointer22,floatPointer23);
                                      Line2_Intersect(localValue_504 + (integerValue21 % 3) * 2,
                                                      localValue_504 + (integerValue21 % 3) * 2,
                                                      localValue_504 + integerValue15,floatPointer22,floatPointer23);
                                    }
                                    else {
                                      integerValue21 = 0;
                                      pointerValue16 = localValue_3f0;
                                      do {
                                        if (*pointerValue16 != 0) {
                                          localValue_3f8 = integerValue21;
                                        }
                                        integerValue21 = integerValue21 + 1;
                                        pointerValue16 = pointerValue16 + 1;
                                      } while (integerValue21 < 3);
                                      integerValue15 = (localValue_3f8 + 1) % 3;
                                      integerValue21 = localValue_3f8 + 2;
                                      localValue_46c[-2] = localValue_504[integerValue15 * 2];
                                      localValue_46c[-1] = (localValue_504 + integerValue15 * 2)[1];
                                      floatPointer26 = localValue_504 + localValue_3f8 * 2;
                                      Line2_Intersect(localValue_46c,localValue_504 + (integerValue21 % 3) * 2,floatPointer26
                                                      ,floatPointer22,floatPointer23);
                                      floatPointer20 = localValue_46c;
                                      Line2_Intersect(localValue_46c + 2,localValue_504 + integerValue15 * 2,floatPointer26,
                                                      floatPointer22,floatPointer23);
                                      localValue_4f8 = localValue_4f8 + 1;
                                      localValue_46c = floatPointer20 + 6;
                                      Line2_Intersect(floatPointer26,localValue_504 + (integerValue21 % 3) * 2,floatPointer26,
                                                      floatPointer22,floatPointer23);
                                    }
                                  }
                                }
                              }
                              localValue_504 = localValue_504 + 6;
                              localValue_448 = localValue_448 + -1;
                              localValue_490 = localValue_490 + 1;
                            } while (localValue_448 != 0);
                            integerValue15 = localValue_450;
                            integerValue21 = localValue_4f8;
                          }
                          localValue_524 = localValue_524 + 1;
                          localValue_450 = integerValue15 + 1;
                        } while (integerValue15 < 3);
                        if (localValue_4bc == (uint16_t *)0x0) {
                          byteValue12 = true;
                          floatPointerPointer28 = localValue_4ec;
                          integerValue21 = 1;
                          do {
                            if (byteValue29) {
                              floatPointer22 = localValue_4ec[integerValue21 % 3];
                              floatPointer23 = *floatPointerPointer28;
                            }
                            else {
                              floatPointer22 = *floatPointerPointer28;
                              floatPointer23 = localValue_4ec[integerValue21 % 3];
                            }
                            floatValue1 = *floatPointer23 - *floatPointer22;
                            floatValue9 = floatPointer23[1] - floatPointer22[1];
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
                                floatValue1 = ((localValue_4d8 - *floatPointer22) * floatValue9) / floatValue1 + floatPointer22[1];
                                if (*floatPointer22 <= *floatPointer23) {
                                  if (localValue_4d4 <= floatValue1) {
                                    byteValue12 = false;
                                  }
                                }
                                else if (localValue_4d4 > floatValue1 || floatValue1 == localValue_4d4) {
                                  byteValue12 = false;
                                }
                              }
                            }
                            else {
                              floatValue1 = ((localValue_4d4 - floatPointer22[1]) * floatValue1) / floatValue9 + *floatPointer22;
                              if (floatPointer23[1] <= floatPointer22[1]) {
                                if (localValue_4d8 <= floatValue1) {
                                  byteValue12 = false;
                                }
                              }
                              else if (localValue_4d8 > floatValue1 || floatValue1 == localValue_4d8) {
                                byteValue12 = false;
                              }
                            }
                            floatPointerPointer28 = floatPointerPointer28 + 1;
                            byteValue5 = integerValue21 < 3;
                            integerValue21 = integerValue21 + 1;
                          } while (byteValue5);
                          if (byteValue12) {
                            localValue_414 = ((uint32_t)(((uint64_t)(stackUnsignedValue_4ce) << 16) | ((uint64_t)(localValue_4d0) & 0xFFFFULL)));
                            localValue_410 = localValue_4cc;
                            localValue_4bc = (uint16_t *)&localValue_414;
                            localValue_520 = integerValue24;
                          }
                        }
                        localValue_484 = 0.0;
                        if (0 < localValue_4f8) {
                          pointerValue16 = localValue_3c0;
                          floatPointer22 = localValue_378 + 2;
                          localValue_524 = (float **)localValue_4f8;
                          do {
                            if (*pointerValue16 == 0) {
                              floatValue30 = (long double)Vec2_Distance(floatPointer22 + -4,floatPointer22 + -2);
                              localValue_424 = (float)floatValue30;
                              floatValue30 = (long double)Vec2_Distance(floatPointer22 + -2,floatPointer22);
                              localValue_420 = (float)floatValue30;
                              floatValue30 = (long double)Vec2_Distance(floatPointer22,floatPointer22 + -4);
                              floatValue31 = (floatValue30 + (long double)localValue_420 + (long double)localValue_424) *
                                       (long double)0.5;
                              floatValue31 = (floatValue31 - (long double)localValue_424) *
                                       (floatValue31 - (long double)localValue_420) * (floatValue31 - floatValue30) * floatValue31;
                              if (floatValue31 < (long double)0.0) {
                                floatValue31 = (long double)0.0;
                              }
                              else {
                                floatValue31 = SQRT(floatValue31);
                              }
                              localValue_484 = (float)(floatValue31 + (long double)localValue_484);
                            }
                            pointerValue16 = pointerValue16 + 1;
                            floatPointer22 = floatPointer22 + 6;
                            localValue_524 = (float **)((int32_t)localValue_524 + -1);
                          } while (localValue_524 != (float **)0x0);
                          if (0.0 < localValue_484) {
                            if (localValue_470 != 0.0) {
                              floatPointer22 = (float *)(localValue_464[4] + localValue_494 * 4);
                              *floatPointer22 = (localValue_484 * localValue_458) / localValue_470 + *floatPointer22;
                            }
                            unsignedValue14 = ((uint32_t)(((uint64_t)(stackUnsignedValue_4ce) << 16) | ((uint64_t)(localValue_4d0) & 0xFFFFULL)));
                            localValue_504 = &localValue_380;
                            localValue_514 = localValue_3c0;
                            localValue_524 = (float **)localValue_4f8;
                            do {
                              if (*localValue_514 == 0) {
                                integerValue21 = 3;
                                floatPointer22 = localValue_504;
                                do {
                                  floatValue30 = (long double)Vec2_Distance(floatPointer22,&localValue_4d8);
                                  if (floatValue30 < (long double)localValue_444) {
                                    localValue_40c = *floatPointer22;
                                    localValue_444 = (float)floatValue30;
                                    localValue_3fc = localValue_4cc;
                                    localValue_408 = floatPointer22[1];
                                    localValue_454 = (uint16_t *)&localValue_400;
                                    localValue_48c = integerValue24;
                                    localValue_400 = unsignedValue14;
                                  }
                                  floatPointer22 = floatPointer22 + 2;
                                  integerValue21 = integerValue21 + -1;
                                } while (integerValue21 != 0);
                              }
                              localValue_514 = localValue_514 + 1;
                              localValue_504 = localValue_504 + 6;
                              localValue_524 = (float **)((int32_t)localValue_524 + -1);
                            } while (localValue_524 != (float **)0x0);
                          }
                        }
                      }
                    }
                    localValue_44c = localValue_44c + 1;
                    localValue_4f4 = localValue_4f4 + 3;
                  } while (localValue_44c < (int32_t)(*(uint16_t *)(integerValue24 + 0xc) / 3));
                  pointerValue16 = localValue_464;
                  integerValue21 = localValue_494;
                  unsignedPointer18 = localValue_404;
                }
                if (*(uint16_t *)(integerValue24 + 0xe) == 0xffff) goto label_00524ca6;
                integerValue24 = integerValue24 + 0x20 + (uint32_t)*(uint16_t *)(integerValue24 + 0xe);
              } while( true );
            }
            goto label_00525196;
          }
label_005251a7:
          unsignedValue25 = localValue_474;
        }
        localValue_474 = unsignedValue25 + 1;
        if ((int32_t)unsignedPointer17[0xb] <= (int32_t)localValue_474) {
          return unsignedPointer17;
        }
        integerValue21 = localValue_488;
      } while( true );
    }
  }
  return (uint32_t *)0x0;
label_00524ca6:
  if (localValue_4bc == (uint16_t *)0x0) {
    localValue_4d8 = localValue_40c;
    localValue_4bc = localValue_454;
    localValue_4d4 = localValue_408;
    localValue_520 = localValue_48c;
  }
  else {
  }
  if (*(float *)(pointerValue16[4] + integerValue21 * 4) <= 0.0) {
    *(uint32_t *)(pointerValue16[9] + integerValue21 * 4) = 0xffffffff;
  }
  else {
    *(int32_t *)(pointerValue16[9] + integerValue21 * 4) = globalData_00a83b4c;
    *(uint8_t *)(pointerValue16[5] + integerValue21) = *(uint8_t *)(localValue_520 + 0x1e);
    *(uint8_t *)(pointerValue16[6] + integerValue21) = *(uint8_t *)(localValue_520 + 0x10);
    if ((*(char *)(localValue_520 + 0x1e) != '\0') && (parameter2 == 0)) {
      globalData_00a839f4 = globalData_00a839f4 + 1;
      localValue_468[0xd] = localValue_468[0xd] + 1;
    }
    globalData_00a83b4c = globalData_00a83b4c + 1;
    localValue_468[0xc] = localValue_468[0xc] + 1;
    pointerValue16[8] = pointerValue16[8] + 1;
  }
  if (localValue_4bc != (uint16_t *)0x0) {
    integerValue24 = *(int32_t *)(localValue_488 + 0x14);
    floatPointer22 = (float *)(integerValue24 + (uint32_t)*localValue_4bc * 0x28);
    floatPointer23 = (float *)(integerValue24 + (uint32_t)localValue_4bc[1] * 0x28);
    floatPointer26 = (float *)(integerValue24 + (uint32_t)localValue_4bc[2] * 0x28);
    localValue_440 = 0;
    localValue_43c = 0;
    localValue_438 = 0x3f800000;
    if ((floatPointer23[8] - floatPointer22[8]) *
        (*(float *)(integerValue24 + 0x24 + (uint32_t)localValue_4bc[2] * 0x28) - floatPointer22[9]) -
        (floatPointer23[9] - floatPointer22[9]) * (floatPointer26[8] - floatPointer22[8]) <= 0.0) {
      localValue_438 = 0xbf800000;
    }
    localValue_4ac = *floatPointer23 - *floatPointer22;
    localValue_4a8 = floatPointer23[1] - floatPointer22[1];
    localValue_4a4 = floatPointer23[2] - floatPointer22[2];
    localValue_4c8 = *floatPointer26 - *floatPointer22;
    localValue_4c4 = floatPointer26[1] - floatPointer22[1];
    localValue_4c0 = floatPointer26[2] - floatPointer22[2];
    localValue_480 = localValue_4c0 * localValue_4a8 - localValue_4c4 * localValue_4a4;
    localValue_47c = -(localValue_4c0 * localValue_4ac - localValue_4c8 * localValue_4a4);
    localValue_478 = localValue_4c4 * localValue_4ac - localValue_4c8 * localValue_4a8;
    if (((localValue_480 == 0.0) && (localValue_47c == 0.0)) && (localValue_478 == 0.0)) {
      localValue_498 = localValue_478;
      localValue_4a0 = localValue_480;
      localValue_49c = localValue_47c;
    }
    else {
      floatValue4 = 1.0 / SQRT(localValue_478 * localValue_478 + localValue_47c * localValue_47c + localValue_480 * localValue_480);
      localValue_498 = floatValue4 * localValue_478;
      localValue_4a0 = localValue_480 * floatValue4;
      localValue_49c = localValue_47c * floatValue4;
    }
    localValue_4a0 = -localValue_4a0;
    localValue_49c = -localValue_49c;
    floatPointer20 = (float *)(integerValue21 * 0xc + *pointerValue16);
    *floatPointer20 = localValue_4a0;
    localValue_498 = -localValue_498;
    floatPointer20[1] = localValue_49c;
    floatPointer20[2] = localValue_498;
    localValue_3d8 = floatPointer23[8] - floatPointer22[8];
    localValue_3d4 = floatPointer23[9] - floatPointer22[9];
    localValue_3d0 = 0;
    localValue_3cc = floatPointer26[8] - floatPointer22[8];
    localValue_3c8 = floatPointer26[9] - floatPointer22[9];
    localValue_3c4 = 0;
    localValue_3e4 = localValue_4d8 - floatPointer22[8];
    localValue_3e0 = localValue_4d4 - floatPointer22[9];
    localValue_3dc = 0;
    Vec3_TriangleCoords(&localValue_45c,&localValue_460,&localValue_3e4,&localValue_3d8,&localValue_3cc,&localValue_440);
    localValue_4a8 = localValue_45c * localValue_4a8;
    floatValue4 = floatPointer22[2];
    localValue_4a4 = localValue_45c * localValue_4a4;
    localValue_4c8 = localValue_460 * localValue_4c8;
    localValue_4c4 = localValue_460 * localValue_4c4;
    localValue_4c0 = localValue_460 * localValue_4c0;
    floatPointer23 = (float *)(pointerValue16[1] + integerValue21 * 0xc);
    localValue_4b8 = localValue_45c * localValue_4ac + *floatPointer22 + localValue_4c8;
    localValue_4b4 = floatPointer22[1] + localValue_4a8 + localValue_4c4;
    *floatPointer23 = localValue_4b8;
    localValue_4b0 = floatValue4 + localValue_4a4 + localValue_4c0;
    floatPointer23[1] = localValue_4b4;
    floatPointer23[2] = localValue_4b0;
    integerValue21 = localValue_494;
  }
  localValue_520 = (int32_t)*(int16_t *)(unsignedPointer18 + 10);
  integerValue21 = integerValue21 + 1;
  localValue_494 = integerValue21;
  if (localValue_520 <= localValue_518) goto code_r0x0052518b;
  goto label_00524105;
code_r0x0052518b:
  unsignedPointer17 = localValue_468;
label_00525196:
  localValue_4f0 = localValue_4f0 + 1;
  if (*(int16_t *)((int32_t)unsignedPointer18 + 0x2a) <= localValue_4f0) goto label_005251a7;
  goto label_005240ce;
}
