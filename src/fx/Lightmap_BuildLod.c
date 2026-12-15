/*
 * Project I.G.I. (2000) - decompiled function 00523D40
 *
 * Name      : Lightmap_BuildLod
 * Module    : fx
 * Signature : uint32_t * Lightmap_BuildLod(int32_t arg1, int32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, int32_t arg6)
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

uint32_t * Lightmap_BuildLod(int32_t arg1, int32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, int32_t arg6)
{
  float fVal1;
  int16_t sVal2;
  int16_t sVal3;
  float fVal4;
  bool bVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  float fVal9;
  float fVal10;
  float fVal11;
  bool bVal12;
  float * fPtr13;
  uint32_t uVal14;
  int32_t iVal15;
  int32_t * ptrVal16;
  uint32_t * uPtr17;
  uint32_t * uPtr18;
  int32_t iVal19;
  float * fPtr20;
  int32_t iVal21;
  float * fPtr22;
  float * fPtr23;
  int32_t iVal24;
  uint32_t uVal25;
  float * fPtr26;
  int16_t * sPtr27;
  float ** fPtrPtr28;
  bool bVal29;
  long double fVal30;
  long double fVal31;
  float ** local_524;
  int32_t local_520;
  int32_t local_518;
  int32_t * local_514;
  float * local_504;
  int32_t local_4f8;
  int16_t * local_4f4;
  int32_t local_4f0;
  float * local_4ec [3];
  float local_4e0;
  float local_4dc;
  float local_4d8;
  float local_4d4;
  uint16_t local_4d0;
  uint16_t stackU_4ce;
  uint16_t local_4cc;
  float local_4c8;
  float local_4c4;
  float local_4c0;
  uint16_t * local_4bc;
  float local_4b8;
  float local_4b4;
  float local_4b0;
  float local_4ac;
  float local_4a8;
  float local_4a4;
  float local_4a0;
  float local_49c;
  float local_498;
  int32_t local_494;
  int32_t * local_490;
  int32_t local_48c;
  int32_t local_488;
  float local_484;
  float local_480;
  float local_47c;
  float local_478;
  uint32_t local_474;
  float local_470;
  float * local_46c;
  uint32_t * local_468;
  int32_t * local_464;
  float local_460;
  float local_45c;
  float local_458;
  uint16_t * local_454;
  int32_t local_450;
  int32_t local_44c;
  int32_t local_448;
  float local_444;
  uint32_t local_440;
  uint32_t local_43c;
  uint32_t local_438;
  float local_434;
  float local_430;
  float local_42c;
  float local_424;
  float local_420;
  float local_418;
  uint32_t local_414;
  uint16_t local_410;
  float local_40c;
  float local_408;
  uint32_t * local_404;
  uint32_t local_400;
  uint16_t local_3fc;
  int32_t local_3f8;
  int32_t local_3f4;
  int32_t local_3f0 [3];
  float local_3e4;
  float local_3e0;
  uint32_t local_3dc;
  float local_3d8;
  float local_3d4;
  uint32_t local_3d0;
  float local_3cc;
  float local_3c8;
  uint32_t local_3c4;
  int32_t local_3c0 [16];
  float local_380;
  float local_37c;
  float local_378 [4];
  float local_368;
  float local_364;
  float local_360;
  float local_35c;
  float local_358;
  float local_354;
  uint8_t local_200 [512];

  iVal21 = *(int32_t *)(*(int32_t *)(arg1 + 0xc) + 0xc);
  if (*(int32_t *)(iVal21 + 0x20) == 3) {
    iVal21 = *(int32_t *)(iVal21 + 0x24);
    iVal24 = 0;
    if ((*(int32_t *)(iVal21 + 8) != 0) && (iVal21 != 0)) {
      *(uint32_t *)(iVal21 + 0x28) = 0;
      local_488 = iVal21;
      uVal14 = Lightmap_GetDir(arg4,arg5);
      Game_DataSymbolLoad(local_200,string_s_s_05d_olm_0054f09c,uVal14);
      iVal15 = Resource_Exists(local_200);
      if (iVal15 != 0) {
        ptrVal16 = (int32_t *)Resource_Load(local_200,0);
        if ((((*ptrVal16 == 0x3df5c28f) &&
             (fPtr22 = *(float **)(*(int32_t *)(arg1 + 0xc) + 0xc), *fPtr22 == (float)ptrVal16[1]))
            && (iVal15 = DateTime_Compare(fPtr22 + 1,ptrVal16 + 2), iVal15 < 0)) &&
           (*(int32_t *)(iVal21 + 4) == ptrVal16[0xb])) {
          if (arg6 == 0) {
            uPtr18 = (uint32_t *)Resource_Load(local_200,0);
            uPtr18[0xe] = 0;
            uPtr18[9] = 1;
            uPtr18[10] = 0;
            uPtr17 = uPtr18 + uPtr18[0xb] * 0xb + 0xf;
            if (0 < (int32_t)uPtr18[0xb]) {
              sPtr27 = (int16_t *)((int32_t)uPtr18 + 0x66);
              do {
                *(uint32_t **)(sPtr27 + -3) = uPtr17;
                uPtr17 = uPtr17 + (int32_t)sPtr27[-1] * (int32_t)*sPtr27;
                LightmapTex_Alloc(sPtr27 + -0x15);
                iVal24 = iVal24 + 1;
                sPtr27 = sPtr27 + 0x16;
              } while (iVal24 < (int32_t)uPtr18[0xb]);
            }
            globalData_00a83b4c = globalData_00a83b4c + uPtr18[0xc];
            globalData_00a839f4 = globalData_00a839f4 + uPtr18[0xd];
            return uPtr18;
          }
        }
        else {
          Resource_Flush(ptrVal16);
        }
      }
      uPtr17 = (uint32_t *)Mem_Alloc(*(int32_t *)(iVal21 + 4) * 0x2c + 0x3c,4);
      uPtr17[0xb] = *(uint32_t *)(iVal21 + 4);
      local_468 = uPtr17;
      uVal14 = Mem_Alloc(*(int32_t *)(iVal21 + 4) * 0x28,4);
      uPtr17[0xe] = uVal14;
      uPtr17[9] = 0;
      uPtr17[10] = 1;
      _globalData_00a83d28 = 1;
      uPtr17[0xc] = 0;
      uPtr17[0xd] = 0;
      uPtr17[1] = 0x3dcccccd;
      *uPtr17 = 0x3df5c28f;
      DateTime_Get(uPtr17 + 2);
      local_474 = 0;
      if ((int32_t)uPtr17[0xb] < 1) {
        return uPtr17;
      }
      do {
        uVal25 = local_474;
        sPtr27 = (int16_t *)(*(int32_t *)(iVal21 + 0x18) + local_474 * 8);
        uPtr18 = uPtr17 + local_474 * 0xb + 0xf;
        if (uPtr17[0xe] == 0) {
          ptrVal16 = (int32_t *)0x0;
        }
        else {
          ptrVal16 = (int32_t *)(uPtr17[0xe] + local_474 * 0x28);
        }
        sVal2 = *sPtr27;
        *(int16_t *)(uPtr18 + 10) = sVal2;
        sVal3 = sPtr27[1];
        *(int16_t *)((int32_t)uPtr18 + 0x2a) = sVal3;
        local_464 = ptrVal16;
        local_404 = uPtr18;
        uVal14 = Mem_Alloc((int32_t)sVal3 * (int32_t)sVal2 * 4,4);
        iVal21 = 0;
        uPtr18[9] = uVal14;
        local_4f0 = 0;
        if (0 < *(int16_t *)((int32_t)uPtr18 + 0x2a)) {
          do {
            iVal24 = 0;
            if (0 < *(int16_t *)(uPtr18 + 10)) {
              do {
                iVal24 = iVal24 + 1;
                *(uint32_t *)(uPtr18[9] + iVal21 * 4) = 0xffffffff;
                iVal21 = iVal21 + 1;
              } while (iVal24 < *(int16_t *)(uPtr18 + 10));
            }
            local_4f0 = local_4f0 + 1;
          } while (local_4f0 < *(int16_t *)((int32_t)uPtr18 + 0x2a));
        }
        LightmapTex_Alloc(uPtr18);
        if (ptrVal16 != (int32_t *)0x0) {
          iVal21 = Mem_Alloc((int32_t)*(int16_t *)((int32_t)uPtr18 + 0x2a) * (int32_t)*(int16_t *)(uPtr18 + 10) *
                             0xc,4);
          ptrVal16[2] = iVal21;
          iVal21 = Mem_Alloc((int32_t)*(int16_t *)((int32_t)uPtr18 + 0x2a) * (int32_t)*(int16_t *)(uPtr18 + 10) *
                             0xc,4);
          ptrVal16[3] = iVal21;
          iVal21 = Mem_Alloc((int32_t)*(int16_t *)((int32_t)uPtr18 + 0x2a) * (int32_t)*(int16_t *)(uPtr18 + 10) *
                             4,4);
          ptrVal16[4] = iVal21;
          iVal21 = Mem_Alloc((int32_t)*(int16_t *)((int32_t)uPtr18 + 0x2a) * (int32_t)*(int16_t *)(uPtr18 + 10) *
                             4,4);
          ptrVal16[9] = iVal21;
          iVal21 = Mem_Alloc((int32_t)*(int16_t *)((int32_t)uPtr18 + 0x2a) * (int32_t)*(int16_t *)(uPtr18 + 10) *
                             0xc,4);
          *ptrVal16 = iVal21;
          iVal21 = Mem_Alloc((int32_t)*(int16_t *)((int32_t)uPtr18 + 0x2a) * (int32_t)*(int16_t *)(uPtr18 + 10) *
                             0xc,4);
          ptrVal16[1] = iVal21;
          iVal21 = Mem_Alloc((int32_t)*(int16_t *)((int32_t)uPtr18 + 0x2a) * (int32_t)*(int16_t *)(uPtr18 + 10),4)
          ;
          ptrVal16[5] = iVal21;
          iVal21 = Mem_Alloc((int32_t)*(int16_t *)((int32_t)uPtr18 + 0x2a) * (int32_t)*(int16_t *)(uPtr18 + 10),4)
          ;
          ptrVal16[6] = iVal21;
          ptrVal16[7] = globalData_00a83b4c;
          iVal21 = 0;
          ptrVal16[8] = 0;
          local_4f0 = 0;
          local_494 = 0;
          if (0 < *(int16_t *)((int32_t)uPtr18 + 0x2a)) {
label_005240ce:
            local_520 = (int32_t)*(int16_t *)(uPtr18 + 10);
            local_518 = 0;
            if (0 < local_520) {
              local_418 = (float)local_4f0;
              local_434 = (float)(local_4f0 + 1);
label_00524105:
              fVal6 = (float)local_520;
              fVal4 = (float)local_518 / fVal6;
              local_518 = local_518 + 1;
              local_454 = (uint16_t *)0x0;
              local_4bc = (uint16_t *)0x0;
              local_48c = 0;
              local_520 = 0;
              local_444 = 3.4028235e+38;
              fVal7 = local_418 / (float)(int32_t)*(int16_t *)((int32_t)uPtr18 + 0x2a);
              fVal6 = (float)local_518 / fVal6;
              fVal8 = local_434 / (float)(int32_t)*(int16_t *)((int32_t)uPtr18 + 0x2a);
              local_4d8 = (fVal6 + fVal4) * 0.5;
              local_4d4 = (fVal8 + fVal7) * 0.5;
              *(uint32_t *)(ptrVal16[4] + iVal21 * 4) = 0;
              iVal24 = *(int32_t *)(local_488 + 0x1c);
              do {
                local_4f4 = (int16_t *)(iVal24 + 0x20);
                local_44c = 0;
                if (*(uint16_t *)(iVal24 + 0xc) / 3 != 0) {
                  do {
                    sVal2 = *(int16_t *)(iVal24 + 0x14);
                    stackU_4ce = local_4f4[1] + sVal2;
                    local_4d0 = sVal2 + *local_4f4;
                    local_4cc = local_4f4[2] + sVal2;
                    if (((local_4d0 != stackU_4ce) && (stackU_4ce != local_4cc)) &&
                       ((local_4cc != local_4d0 && (*(uint16_t *)(iVal24 + 0x12) == local_474)))) {
                      iVal21 = *(int32_t *)(local_488 + 0x14);
                      fPtr23 = (float *)(iVal21 + (uint32_t)local_4d0 * 0x28);
                      fPtr22 = fPtr23 + 8;
                      fPtr26 = (float *)(iVal21 + (uint32_t)stackU_4ce * 0x28);
                      local_4ec[1] = fPtr26 + 8;
                      fPtr20 = (float *)(iVal21 + (uint32_t)local_4cc * 0x28);
                      local_4ec[2] = fPtr20 + 8;
                      local_4ec[0] = fPtr22;
                      if (((((fVal4 <= fPtr23[8]) || (fVal4 <= *local_4ec[1])) ||
                           (fVal4 <= *local_4ec[2])) &&
                          ((((*fPtr22 <= fVal6 || (*local_4ec[1] <= fVal6)) ||
                            (*local_4ec[2] <= fVal6)) &&
                           (((fVal7 <= fPtr23[9] || (fVal7 <= fPtr26[9])) || (fVal7 <= fPtr20[9])
                            ))))) &&
                         (((fPtr23[9] <= fVal8 || (fPtr26[9] <= fVal8)) || (fPtr20[9] <= fVal8)))
                         ) {
                        bVal29 = (*local_4ec[1] - *fPtr22) * (fPtr20[9] - fPtr23[9]) -
                                 (*local_4ec[2] - *fPtr22) * (fPtr26[9] - fPtr23[9]) <= 0.0;
                        ptrVal16 = local_3c0;
                        for (iVal21 = 0x10; iVal21 != 0; iVal21 = iVal21 + -1) {
                          *ptrVal16 = 0;
                          ptrVal16 = ptrVal16 + 1;
                        }
                        fVal30 = (long double)Vec2_Distance(fPtr22,local_4ec[1]);
                        fPtr13 = local_4ec[2];
                        local_430 = (float)fVal30;
                        fVal30 = (long double)Vec2_Distance(local_4ec[1],local_4ec[2]);
                        local_42c = (float)fVal30;
                        fVal30 = (long double)Vec2_Distance(fPtr13,fPtr22);
                        fVal31 = (fVal30 + (long double)local_42c + (long double)local_430) * (long double)0.5;
                        fVal31 = (fVal31 - (long double)local_430) *
                                 (fVal31 - (long double)local_42c) * (fVal31 - fVal30) * fVal31;
                        if (fVal31 < (long double)0.0) {
                          local_470 = 0.0;
                        }
                        else {
                          local_470 = (float)SQRT(fVal31);
                        }
                        fVal1 = SQRT((fPtr26[2] - fPtr23[2]) * (fPtr26[2] - fPtr23[2]) +
                                     (fPtr26[1] - fPtr23[1]) * (fPtr26[1] - fPtr23[1]) +
                                     (*fPtr26 - *fPtr23) * (*fPtr26 - *fPtr23));
                        fVal10 = SQRT((fPtr20[2] - fPtr26[2]) * (fPtr20[2] - fPtr26[2]) +
                                      (fPtr20[1] - fPtr26[1]) * (fPtr20[1] - fPtr26[1]) +
                                      (*fPtr20 - *fPtr26) * (*fPtr20 - *fPtr26));
                        fVal11 = SQRT((fPtr23[2] - fPtr20[2]) * (fPtr23[2] - fPtr20[2]) +
                                      (fPtr23[1] - fPtr20[1]) * (fPtr23[1] - fPtr20[1]) +
                                      (*fPtr23 - *fPtr20) * (*fPtr23 - *fPtr20));
                        fVal9 = (fVal11 + fVal10 + fVal1) * 0.5;
                        fVal9 = (fVal9 - fVal1) * (fVal9 - fVal10) * (fVal9 - fVal11) * fVal9;
                        if (fVal9 < 0.0) {
                          local_458 = 0.0;
                        }
                        else {
                          local_458 = SQRT(fVal9);
                        }
                        local_380 = fVal4;
                        local_37c = fVal7;
                        local_378[0] = fVal6;
                        local_378[2] = fVal4;
                        local_378[1] = fVal7;
                        local_378[3] = fVal8;
                        local_364 = fVal7;
                        local_368 = fVal6;
                        local_360 = fVal6;
                        local_358 = fVal4;
                        iVal21 = 2;
                        local_524 = local_4ec;
                        local_35c = fVal8;
                        local_354 = fVal8;
                        local_4f8 = 2;
                        local_450 = 1;
                        do {
                          if (bVal29) {
                            fPtr22 = local_4ec[local_450 % 3];
                            fPtr23 = *local_524;
                          }
                          else {
                            fPtr22 = *local_524;
                            fPtr23 = local_4ec[local_450 % 3];
                          }
                          local_4e0 = *fPtr23 - *fPtr22;
                          local_4dc = fPtr23[1] - fPtr22[1];
                          iVal15 = local_450;
                          if (0 < iVal21) {
                            local_504 = &local_380;
                            local_490 = local_3c0;
                            local_46c = local_378 + iVal21 * 6;
                            local_448 = iVal21;
                            do {
                              if (*local_490 == 0) {
                                iVal21 = 0;
                                fVal1 = local_4dc;
                                if (local_4dc < 0.0) {
                                  fVal1 = -local_4dc;
                                }
                                fVal9 = local_4e0;
                                if (local_4e0 < 0.0) {
                                  fVal9 = -local_4e0;
                                }
                                if (fVal1 <= fVal9) {
                                  if (local_4e0 != 0.0) {
                                    ptrVal16 = local_3f0;
                                    fPtr26 = local_504 + 1;
                                    iVal15 = 3;
                                    do {
                                      fVal9 = ((fPtr26[-1] - *fPtr22) * local_4dc) / local_4e0 +
                                              fPtr22[1];
                                      fVal1 = *fPtr26;
                                      if (*fPtr22 <= *fPtr23) {
                                        if (fVal9 < fVal1) goto label_00524712;
                                        iVal19 = 1;
                                      }
                                      else if (fVal9 < fVal1 || fVal9 == fVal1) {
                                        iVal19 = 1;
                                      }
                                      else {
label_00524712:
                                        iVal19 = 0;
                                      }
                                      *ptrVal16 = iVal19;
                                      iVal21 = iVal21 + iVal19;
                                      fPtr26 = fPtr26 + 2;
                                      ptrVal16 = ptrVal16 + 1;
                                      iVal15 = iVal15 + -1;
                                    } while (iVal15 != 0);
                                    goto label_00524721;
                                  }
label_0052472e:
                                  *local_490 = 1;
                                }
                                else {
                                  ptrVal16 = local_3f0;
                                  iVal15 = 3;
                                  fPtr26 = local_504;
                                  do {
                                    fVal9 = ((fPtr26[1] - fPtr22[1]) * local_4e0) / local_4dc +
                                            *fPtr22;
                                    fVal1 = *fPtr26;
                                    if (fPtr23[1] <= fPtr22[1]) {
                                      if (fVal9 < fVal1) goto label_005246a6;
                                      iVal19 = 1;
                                    }
                                    else if (fVal9 < fVal1 || fVal9 == fVal1) {
                                      iVal19 = 1;
                                    }
                                    else {
label_005246a6:
                                      iVal19 = 0;
                                    }
                                    *ptrVal16 = iVal19;
                                    iVal21 = iVal21 + iVal19;
                                    fPtr26 = fPtr26 + 2;
                                    ptrVal16 = ptrVal16 + 1;
                                    iVal15 = iVal15 + -1;
                                  } while (iVal15 != 0);
label_00524721:
                                  if (iVal21 != 0) {
                                    if (iVal21 == 3) goto label_0052472e;
                                    if (iVal21 == 2) {
                                      iVal21 = 0;
                                      ptrVal16 = local_3f0;
                                      do {
                                        if (*ptrVal16 == 0) {
                                          local_3f4 = iVal21;
                                        }
                                        iVal21 = iVal21 + 1;
                                        ptrVal16 = ptrVal16 + 1;
                                      } while (iVal21 < 3);
                                      iVal21 = local_3f4 + 2;
                                      iVal15 = local_3f4 * 2;
                                      Line2_Intersect(local_504 + ((local_3f4 + 1) % 3) * 2,
                                                      local_504 + ((local_3f4 + 1) % 3) * 2,
                                                      local_504 + iVal15,fPtr22,fPtr23);
                                      Line2_Intersect(local_504 + (iVal21 % 3) * 2,
                                                      local_504 + (iVal21 % 3) * 2,
                                                      local_504 + iVal15,fPtr22,fPtr23);
                                    }
                                    else {
                                      iVal21 = 0;
                                      ptrVal16 = local_3f0;
                                      do {
                                        if (*ptrVal16 != 0) {
                                          local_3f8 = iVal21;
                                        }
                                        iVal21 = iVal21 + 1;
                                        ptrVal16 = ptrVal16 + 1;
                                      } while (iVal21 < 3);
                                      iVal15 = (local_3f8 + 1) % 3;
                                      iVal21 = local_3f8 + 2;
                                      local_46c[-2] = local_504[iVal15 * 2];
                                      local_46c[-1] = (local_504 + iVal15 * 2)[1];
                                      fPtr26 = local_504 + local_3f8 * 2;
                                      Line2_Intersect(local_46c,local_504 + (iVal21 % 3) * 2,fPtr26
                                                      ,fPtr22,fPtr23);
                                      fPtr20 = local_46c;
                                      Line2_Intersect(local_46c + 2,local_504 + iVal15 * 2,fPtr26,
                                                      fPtr22,fPtr23);
                                      local_4f8 = local_4f8 + 1;
                                      local_46c = fPtr20 + 6;
                                      Line2_Intersect(fPtr26,local_504 + (iVal21 % 3) * 2,fPtr26,
                                                      fPtr22,fPtr23);
                                    }
                                  }
                                }
                              }
                              local_504 = local_504 + 6;
                              local_448 = local_448 + -1;
                              local_490 = local_490 + 1;
                            } while (local_448 != 0);
                            iVal15 = local_450;
                            iVal21 = local_4f8;
                          }
                          local_524 = local_524 + 1;
                          local_450 = iVal15 + 1;
                        } while (iVal15 < 3);
                        if (local_4bc == (uint16_t *)0x0) {
                          bVal12 = true;
                          fPtrPtr28 = local_4ec;
                          iVal21 = 1;
                          do {
                            if (bVal29) {
                              fPtr22 = local_4ec[iVal21 % 3];
                              fPtr23 = *fPtrPtr28;
                            }
                            else {
                              fPtr22 = *fPtrPtr28;
                              fPtr23 = local_4ec[iVal21 % 3];
                            }
                            fVal1 = *fPtr23 - *fPtr22;
                            fVal9 = fPtr23[1] - fPtr22[1];
                            fVal10 = fVal9;
                            if (fVal9 < 0.0) {
                              fVal10 = -fVal9;
                            }
                            fVal11 = fVal1;
                            if (fVal1 < 0.0) {
                              fVal11 = -fVal1;
                            }
                            if (fVal10 <= fVal11) {
                              if (fVal1 == 0.0) {
                                bVal12 = false;
                              }
                              else {
                                fVal1 = ((local_4d8 - *fPtr22) * fVal9) / fVal1 + fPtr22[1];
                                if (*fPtr22 <= *fPtr23) {
                                  if (local_4d4 <= fVal1) {
                                    bVal12 = false;
                                  }
                                }
                                else if (local_4d4 > fVal1 || fVal1 == local_4d4) {
                                  bVal12 = false;
                                }
                              }
                            }
                            else {
                              fVal1 = ((local_4d4 - fPtr22[1]) * fVal1) / fVal9 + *fPtr22;
                              if (fPtr23[1] <= fPtr22[1]) {
                                if (local_4d8 <= fVal1) {
                                  bVal12 = false;
                                }
                              }
                              else if (local_4d8 > fVal1 || fVal1 == local_4d8) {
                                bVal12 = false;
                              }
                            }
                            fPtrPtr28 = fPtrPtr28 + 1;
                            bVal5 = iVal21 < 3;
                            iVal21 = iVal21 + 1;
                          } while (bVal5);
                          if (bVal12) {
                            local_414 = ((uint32_t)(((uint64_t)(stackU_4ce) << 16) | ((uint64_t)(local_4d0) & 0xFFFFULL)));
                            local_410 = local_4cc;
                            local_4bc = (uint16_t *)&local_414;
                            local_520 = iVal24;
                          }
                        }
                        local_484 = 0.0;
                        if (0 < local_4f8) {
                          ptrVal16 = local_3c0;
                          fPtr22 = local_378 + 2;
                          local_524 = (float **)local_4f8;
                          do {
                            if (*ptrVal16 == 0) {
                              fVal30 = (long double)Vec2_Distance(fPtr22 + -4,fPtr22 + -2);
                              local_424 = (float)fVal30;
                              fVal30 = (long double)Vec2_Distance(fPtr22 + -2,fPtr22);
                              local_420 = (float)fVal30;
                              fVal30 = (long double)Vec2_Distance(fPtr22,fPtr22 + -4);
                              fVal31 = (fVal30 + (long double)local_420 + (long double)local_424) *
                                       (long double)0.5;
                              fVal31 = (fVal31 - (long double)local_424) *
                                       (fVal31 - (long double)local_420) * (fVal31 - fVal30) * fVal31;
                              if (fVal31 < (long double)0.0) {
                                fVal31 = (long double)0.0;
                              }
                              else {
                                fVal31 = SQRT(fVal31);
                              }
                              local_484 = (float)(fVal31 + (long double)local_484);
                            }
                            ptrVal16 = ptrVal16 + 1;
                            fPtr22 = fPtr22 + 6;
                            local_524 = (float **)(uintptr_t)(int64_t)(((int32_t)local_524 + -1));
                          } while (local_524 != (float **)0x0);
                          if (0.0 < local_484) {
                            if (local_470 != 0.0) {
                              fPtr22 = (float *)(local_464[4] + local_494 * 4);
                              *fPtr22 = (local_484 * local_458) / local_470 + *fPtr22;
                            }
                            uVal14 = ((uint32_t)(((uint64_t)(stackU_4ce) << 16) | ((uint64_t)(local_4d0) & 0xFFFFULL)));
                            local_504 = &local_380;
                            local_514 = local_3c0;
                            local_524 = (float **)local_4f8;
                            do {
                              if (*local_514 == 0) {
                                iVal21 = 3;
                                fPtr22 = local_504;
                                do {
                                  fVal30 = (long double)Vec2_Distance(fPtr22,&local_4d8);
                                  if (fVal30 < (long double)local_444) {
                                    local_40c = *fPtr22;
                                    local_444 = (float)fVal30;
                                    local_3fc = local_4cc;
                                    local_408 = fPtr22[1];
                                    local_454 = (uint16_t *)&local_400;
                                    local_48c = iVal24;
                                    local_400 = uVal14;
                                  }
                                  fPtr22 = fPtr22 + 2;
                                  iVal21 = iVal21 + -1;
                                } while (iVal21 != 0);
                              }
                              local_514 = local_514 + 1;
                              local_504 = local_504 + 6;
                              local_524 = (float **)(uintptr_t)(int64_t)(((int32_t)local_524 + -1));
                            } while (local_524 != (float **)0x0);
                          }
                        }
                      }
                    }
                    local_44c = local_44c + 1;
                    local_4f4 = local_4f4 + 3;
                  } while (local_44c < (int32_t)(*(uint16_t *)(iVal24 + 0xc) / 3));
                  ptrVal16 = local_464;
                  iVal21 = local_494;
                  uPtr18 = local_404;
                }
                if (*(uint16_t *)(iVal24 + 0xe) == 0xffff) goto label_00524ca6;
                iVal24 = iVal24 + 0x20 + (uint32_t)*(uint16_t *)(iVal24 + 0xe);
              } while( true );
            }
            goto label_00525196;
          }
label_005251a7:
          uVal25 = local_474;
        }
        local_474 = uVal25 + 1;
        if ((int32_t)uPtr17[0xb] <= (int32_t)local_474) {
          return uPtr17;
        }
        iVal21 = local_488;
      } while( true );
    }
  }
  return (uint32_t *)0x0;
label_00524ca6:
  if (local_4bc == (uint16_t *)0x0) {
    local_4d8 = local_40c;
    local_4bc = local_454;
    local_4d4 = local_408;
    local_520 = local_48c;
  }
  else {
  }
  if (*(float *)(ptrVal16[4] + iVal21 * 4) <= 0.0) {
    *(uint32_t *)(ptrVal16[9] + iVal21 * 4) = 0xffffffff;
  }
  else {
    *(int32_t *)(ptrVal16[9] + iVal21 * 4) = globalData_00a83b4c;
    *(uint8_t *)(ptrVal16[5] + iVal21) = *(uint8_t *)(local_520 + 0x1e);
    *(uint8_t *)(ptrVal16[6] + iVal21) = *(uint8_t *)(local_520 + 0x10);
    if ((*(char *)(local_520 + 0x1e) != '\0') && (arg2 == 0)) {
      globalData_00a839f4 = globalData_00a839f4 + 1;
      local_468[0xd] = local_468[0xd] + 1;
    }
    globalData_00a83b4c = globalData_00a83b4c + 1;
    local_468[0xc] = local_468[0xc] + 1;
    ptrVal16[8] = ptrVal16[8] + 1;
  }
  if (local_4bc != (uint16_t *)0x0) {
    iVal24 = *(int32_t *)(local_488 + 0x14);
    fPtr22 = (float *)(iVal24 + (uint32_t)*local_4bc * 0x28);
    fPtr23 = (float *)(iVal24 + (uint32_t)local_4bc[1] * 0x28);
    fPtr26 = (float *)(iVal24 + (uint32_t)local_4bc[2] * 0x28);
    local_440 = 0;
    local_43c = 0;
    local_438 = 0x3f800000;
    if ((fPtr23[8] - fPtr22[8]) *
        (*(float *)(iVal24 + 0x24 + (uint32_t)local_4bc[2] * 0x28) - fPtr22[9]) -
        (fPtr23[9] - fPtr22[9]) * (fPtr26[8] - fPtr22[8]) <= 0.0) {
      local_438 = 0xbf800000;
    }
    local_4ac = *fPtr23 - *fPtr22;
    local_4a8 = fPtr23[1] - fPtr22[1];
    local_4a4 = fPtr23[2] - fPtr22[2];
    local_4c8 = *fPtr26 - *fPtr22;
    local_4c4 = fPtr26[1] - fPtr22[1];
    local_4c0 = fPtr26[2] - fPtr22[2];
    local_480 = local_4c0 * local_4a8 - local_4c4 * local_4a4;
    local_47c = -(local_4c0 * local_4ac - local_4c8 * local_4a4);
    local_478 = local_4c4 * local_4ac - local_4c8 * local_4a8;
    if (((local_480 == 0.0) && (local_47c == 0.0)) && (local_478 == 0.0)) {
      local_498 = local_478;
      local_4a0 = local_480;
      local_49c = local_47c;
    }
    else {
      fVal4 = 1.0 / SQRT(local_478 * local_478 + local_47c * local_47c + local_480 * local_480);
      local_498 = fVal4 * local_478;
      local_4a0 = local_480 * fVal4;
      local_49c = local_47c * fVal4;
    }
    local_4a0 = -local_4a0;
    local_49c = -local_49c;
    fPtr20 = (float *)(iVal21 * 0xc + *ptrVal16);
    *fPtr20 = local_4a0;
    local_498 = -local_498;
    fPtr20[1] = local_49c;
    fPtr20[2] = local_498;
    local_3d8 = fPtr23[8] - fPtr22[8];
    local_3d4 = fPtr23[9] - fPtr22[9];
    local_3d0 = 0;
    local_3cc = fPtr26[8] - fPtr22[8];
    local_3c8 = fPtr26[9] - fPtr22[9];
    local_3c4 = 0;
    local_3e4 = local_4d8 - fPtr22[8];
    local_3e0 = local_4d4 - fPtr22[9];
    local_3dc = 0;
    Vec3_TriangleCoords(&local_45c,&local_460,&local_3e4,&local_3d8,&local_3cc,&local_440);
    local_4a8 = local_45c * local_4a8;
    fVal4 = fPtr22[2];
    local_4a4 = local_45c * local_4a4;
    local_4c8 = local_460 * local_4c8;
    local_4c4 = local_460 * local_4c4;
    local_4c0 = local_460 * local_4c0;
    fPtr23 = (float *)(ptrVal16[1] + iVal21 * 0xc);
    local_4b8 = local_45c * local_4ac + *fPtr22 + local_4c8;
    local_4b4 = fPtr22[1] + local_4a8 + local_4c4;
    *fPtr23 = local_4b8;
    local_4b0 = fVal4 + local_4a4 + local_4c0;
    fPtr23[1] = local_4b4;
    fPtr23[2] = local_4b0;
    iVal21 = local_494;
  }
  local_520 = (int32_t)*(int16_t *)(uPtr18 + 10);
  iVal21 = iVal21 + 1;
  local_494 = iVal21;
  if (local_520 <= local_518) goto code_r0x0052518b;
  goto label_00524105;
code_r0x0052518b:
  uPtr17 = local_468;
label_00525196:
  local_4f0 = local_4f0 + 1;
  if (*(int16_t *)((int32_t)uPtr18 + 0x2a) <= local_4f0) goto label_005251a7;
  goto label_005240ce;
}
