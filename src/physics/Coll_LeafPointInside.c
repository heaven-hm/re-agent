/*
 * Project I.G.I. (2000) - decompiled function 004C9020
 *
 * Name      : Coll_LeafPointInside
 * Module    : physics
 * Signature : uint32_t Coll_LeafPointInside (int16_t *parameter1,double *parameter2,double *parameter3,uint8_t parameter4,uint32_t *parameter5, uint32_t parameter6)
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

uint32_t Coll_LeafPointInside (int16_t *parameter1,double *parameter2,double *parameter3,uint8_t parameter4,uint32_t *parameter5, uint32_t parameter6)
{
  double *doublePointer1;
  int64_t longValue2;
  double doubleValue3;
  double doubleValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  char characterValue11;
  int32_t integerValue12;
  uint32_t unsignedValue13;
  uint32_t unsignedValue14;
  uint32_t unsignedValue15;
  uint32_t *unsignedPointer16;
  uint64_t *unsignedPointer17;
  double *doublePointer18;
  int32_t integerValue19;
  double *doublePointer20;
  int32_t localValue_734;
  double *localValue_730;
  uint32_t *localValue_72c;
  float localValue_728;
  float stackFloatValue_724;
  float localValue_720;
  int32_t localValue_71c;
  uint64_t localValue_718;
  double localValue_710;
  double localValue_708;
  uint64_t localValue_700;
  float localValue_6f8;
  uint64_t localValue_6f0;
  uint64_t localValue_6e8;
  float localValue_6e0;
  float localValue_6d4;
  float localValue_6d0;
  uint32_t localValue_6cc;
  uint32_t localValue_6c8;
  uint32_t *localValue_6c4;
  float localValue_6c0;
  double localValue_6bc;
  double localValue_6b4;
  double localValue_6ac;
  double localValue_6a4;
  double localValue_69c;
  double localValue_694;
  float localValue_68c;
  float localValue_688;
  float localValue_684;
  float localValue_680;
  float localValue_67c;
  float localValue_678;
  float localValue_674;
  float localValue_670;
  float localValue_66c;
  double localValue_668;
  double localValue_660;
  double localValue_658;
  double localValue_650;
  double localValue_648;
  double localValue_640;
  double localValue_638;
  double localValue_630;
  double localValue_628;
  double localValue_620;
  double localValue_618;
  double localValue_610;
  double localValue_608 [192];

  if (globalData_00ba2058 != 0) {
    integerValue12 = globalData_00ba2058 * 0x30;
    localValue_72c = (uint32_t *)(&globalData_00ba2058)[globalData_00ba2058 * 0xc];
    localValue_6d4 = *(float *)(&globalData_00ba2040 + integerValue12);
    localValue_6f0 = (double)((uint64_t)(((uint64_t)((float)*(double *)(&globalData_00ba2050 + integerValue12)) << 32) | ((uint64_t)((float)*(double *)(&globalData_00ba2048 + integerValue12)) & 0xFFFFFFFFULL)));
    igi_subpiece8((const void *)&(localValue_71c), 0) = (char)*(uint32_t *)(&globalData_00ba203c + integerValue12) + 3;
  }
  localValue_6d0 = 1.0;
  localValue_6c4 = (uint32_t *)(parameter1 + 4);
  unsignedPointer16 = (uint32_t *)((int32_t)parameter1[1] + (int32_t)localValue_6c4);
  localValue_734 = (int32_t)parameter1[3] + (int32_t)parameter1[2];
  if ((parameter6 & 0xfffffffc) != 0) {
    localValue_6d0 = -1.0;
  }
  localValue_6e8 = (double)(0x40000000 >> (parameter4 & 0x1f)) * 0.041666666666666664;
  if (0 < localValue_734) {
    localValue_730 = localValue_608;
    localValue_6c8 = parameter6 & 4;
    localValue_6cc = parameter6 & 1;
    do {
      unsignedValue13 = *unsignedPointer16;
      doubleValue3 = (double)(int32_t)((unsignedValue13 >> 0x1a) - 0x18) * localValue_6e8;
      localValue_710 = (double)(int32_t)((unsignedValue13 >> 0x14 & 0x3f) - 0x18) * localValue_6e8;
      if ((parameter6 & 4) != 0) {
        doubleValue3 = -doubleValue3;
      }
      if ((parameter6 & 1) == 0) {
        doubleValue4 = doubleValue3;
        if ((parameter6 & 2) != 0) {
          doubleValue4 = -doubleValue3;
          localValue_710 = -localValue_710;
        }
      }
      else {
        localValue_700 = localValue_710;
        if ((parameter6 & 2) == 0) {
          doubleValue4 = -localValue_710;
          localValue_710 = doubleValue3;
        }
        else {
          doubleValue4 = localValue_710;
          localValue_710 = -doubleValue3;
        }
      }
      localValue_718 = doubleValue4 + *parameter2;
      localValue_710 = localValue_710 + parameter2[1];
      localValue_708 = (double)(int32_t)((unsignedValue13 >> 0xe & 0x3f) - 0x18) * localValue_6e8 + parameter2[2];
      if (globalData_00ba2058 != 0) {
        floatValue5 = ((float)(doubleValue4 + *parameter2) - (float)localValue_6f0) * localValue_6d4;
        floatValue8 = ((float)localValue_710 - igi_subpiece32((const void *)&(localValue_6f0), 4)) * localValue_6d4;
        localValue_728 = (float)(int64_t)ROUND(floatValue5);
        floatValue10 = localValue_728;
        localValue_6c0 = localValue_728;
        longValue2 = (int64_t)ROUND(floatValue8);
        localValue_728 = (float)longValue2;
        stackFloatValue_724 = (float)((uint64_t)longValue2 >> 0x20);
        floatValue5 = floatValue5 - (float)(int32_t)floatValue10;
        integerValue12 = ((int32_t)localValue_728 << ((uint8_t)localValue_71c & 0x1f)) + (int32_t)localValue_728;
        floatValue6 = (float)(int32_t)localValue_728;
        floatValue7 = (float)(int32_t)*(char *)(integerValue12 + (int32_t)floatValue10 + (int32_t)localValue_72c);
        integerValue19 = ((int32_t)localValue_728 + 1 << ((uint8_t)localValue_71c & 0x1f)) + (int32_t)localValue_728 + 1 +
                 (int32_t)floatValue10 + 1;
        floatValue9 = (float)(int32_t)*(char *)(integerValue19 + -1 + (int32_t)localValue_72c);
        integerValue19 = (int32_t)*(char *)(integerValue19 + (int32_t)localValue_72c);
        _localValue_728 = ((uint64_t)(((uint64_t)(stackFloatValue_724) << 32) | ((uint64_t)(integerValue19) & 0xFFFFFFFFULL)));
        floatValue7 = ((float)(int32_t)*(char *)(integerValue12 + (int32_t)floatValue10 + 1 + (int32_t)localValue_72c) - floatValue7) * floatValue5 +
                floatValue7;
        localValue_708 = (double)(((((((float)integerValue19 - floatValue9) * floatValue5 + floatValue9) - floatValue7) * (floatValue8 - floatValue6)
                              + floatValue7) - 64.0) * 256.0 + (float)localValue_708);
      }
      unsignedPointer17 = &localValue_718;
      doublePointer18 = localValue_730;
      for (integerValue12 = 6; integerValue12 != 0; integerValue12 = integerValue12 + -1) {
        *(uint32_t *)doublePointer18 = *(uint32_t *)unsignedPointer17;
        unsignedPointer17 = (uint64_t *)((int32_t)unsignedPointer17 + 4);
        doublePointer18 = (double *)((int32_t)doublePointer18 + 4);
      }
      unsignedPointer16 = unsignedPointer16 + 1;
      localValue_730 = localValue_730 + 3;
      localValue_734 = localValue_734 + -1;
    } while (localValue_734 != 0);
  }
  unsignedValue13 = *localValue_6c4;
  localValue_71c = 0;
  localValue_734 = (int32_t)*parameter1;
  unsignedValue14 = unsignedValue13 >> 8 & 0xff;
  unsignedValue15 = unsignedValue13 & 0xff;
  unsignedValue13 = unsignedValue13 >> 0x10 & 0xff;
  localValue_6f0 = 4.611686018427388e+18;
  localValue_69c = localValue_608[unsignedValue15 * 3 + 1] + localValue_608[unsignedValue14 * 3 + 1] + localValue_608[unsignedValue13 * 3 + 1];
  localValue_6a4 = (localValue_608[unsignedValue15 * 3] + localValue_608[unsignedValue14 * 3] + localValue_608[unsignedValue13 * 3]) *
              0.3333333333333333;
  localValue_69c = localValue_69c * 0.3333333333333333;
  localValue_694 = (localValue_608[unsignedValue15 * 3 + 2] + localValue_608[unsignedValue14 * 3 + 2] + localValue_608[unsignedValue13 * 3 + 2]) *
              0.3333333333333333;
  if (0 < localValue_734) {
    localValue_72c = localValue_6c4;
    do {
      unsignedValue13 = *localValue_72c;
      unsignedValue15 = unsignedValue13 >> 8 & 0xff;
      unsignedValue14 = unsignedValue13 & 0xff;
      unsignedValue13 = unsignedValue13 >> 0x10 & 0xff;
      doublePointer18 = localValue_608 + unsignedValue14 * 3;
      doublePointer20 = localValue_608 + unsignedValue14 * 3 + 1;
      doublePointer1 = localValue_608 + unsignedValue14 * 3 + 2;
      localValue_650 = localValue_608[unsignedValue15 * 3] - *doublePointer18;
      localValue_648 = localValue_608[unsignedValue15 * 3 + 1] - *doublePointer20;
      localValue_640 = localValue_608[unsignedValue15 * 3 + 2] - *doublePointer1;
      localValue_638 = localValue_608[unsignedValue13 * 3] - *doublePointer18;
      localValue_630 = localValue_608[unsignedValue13 * 3 + 1] - *doublePointer20;
      localValue_628 = localValue_608[unsignedValue13 * 3 + 2] - *doublePointer1;
      Vec3d_Cross(&localValue_668,&localValue_650,&localValue_638);
      if (((localValue_668 != 0.0) || (localValue_660 != 0.0)) || (localValue_658 != 0.0)) {
        Vec3_Normalize(&localValue_668);
        localValue_718 = (double)((uint64_t)(((uint64_t)((float)localValue_648) << 32) | ((uint64_t)((float)localValue_650) & 0xFFFFFFFFULL)));
        localValue_710 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_710), 4)) << 32) | ((uint64_t)((float)localValue_640) & 0xFFFFFFFFULL)));
        localValue_68c = (float)localValue_638;
        localValue_688 = (float)localValue_630;
        localValue_684 = (float)localValue_628;
        igi_subpiece32((const void *)&(localValue_700), 0) = (float)localValue_668;
        igi_subpiece32((const void *)&(localValue_700), 4) = (float)localValue_660;
        localValue_6f8 = (float)localValue_658;
        localValue_680 = (float)((long double)*parameter3 - (long double)*doublePointer18);
        localValue_67c = (float)((long double)parameter3[1] - (long double)*doublePointer20);
        localValue_678 = (float)((long double)parameter3[2] - (long double)*doublePointer1);
        localValue_674 = (float)((long double)localValue_6a4 - (long double)*parameter3);
        localValue_670 = (float)((long double)localValue_69c - (long double)parameter3[1]);
        localValue_66c = (float)((long double)localValue_694 - (long double)parameter3[2]);
        integerValue12 = Vec3_ProjectRayPlane(&localValue_728,&localValue_680,&localValue_674,&localValue_700);
        localValue_700 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_700), 4)) << 32) | ((uint64_t)((float)localValue_700) & 0xFFFFFFFFULL)));
        if (integerValue12 != 0) {
          characterValue11 = Vec3_TriangleCoords(0,0,&localValue_728,&localValue_718,&localValue_68c,&localValue_700);
          localValue_700 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_700), 4)) << 32) | ((uint64_t)((float)localValue_700) & 0xFFFFFFFFULL)));
          if (characterValue11 != '\0') {
            localValue_6bc = (*doublePointer18 - *parameter3) + (double)localValue_728;
            localValue_6b4 = (*doublePointer20 - parameter3[1]) + (double)stackFloatValue_724;
            localValue_6ac = (*doublePointer1 - parameter3[2]) + (double)localValue_720;
            doubleValue3 = localValue_6bc * localValue_6bc + localValue_6b4 * localValue_6b4 + localValue_6ac * localValue_6ac;
            localValue_700 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_700), 4)) << 32) | ((uint64_t)((float)localValue_700) & 0xFFFFFFFFULL)));
            if (doubleValue3 < localValue_6f0) {
              localValue_6f0 = doubleValue3;
              localValue_71c = 1;
              localValue_6e8 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_700), 4)) << 32) | ((uint64_t)((float)localValue_700) & 0xFFFFFFFFULL)));
              localValue_6e0 = localValue_6f8;
              doublePointer18 = &localValue_6bc;
              doublePointer20 = &localValue_620;
              for (integerValue12 = 6; localValue_700 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_700), 4)) << 32) | ((uint64_t)((float)localValue_700) & 0xFFFFFFFFULL))),
                  integerValue12 != 0; integerValue12 = integerValue12 + -1) {
                *(uint32_t *)doublePointer20 = *(uint32_t *)doublePointer18;
                doublePointer18 = (double *)((int32_t)doublePointer18 + 4);
                doublePointer20 = (double *)((int32_t)doublePointer20 + 4);
              }
            }
          }
        }
      }
      localValue_72c = localValue_72c + 1;
      localValue_734 = localValue_734 + -1;
    } while (localValue_734 != 0);
    if (localValue_71c != 0) {
      if (0.0 < ((float)localValue_6e8 * (float)localValue_620 +
                igi_subpiece32((const void *)&(localValue_6e8), 4) * (float)localValue_618 + localValue_6e0 * (float)localValue_610) * localValue_6d0) {
        *parameter5 = 1;
        return 1;
      }
      *parameter5 = 0;
      return 1;
    }
  }
  *parameter5 = 0;
  return 1;
}
