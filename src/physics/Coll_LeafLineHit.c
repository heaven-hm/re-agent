/*
 * Project I.G.I. (2000) - decompiled function 004CD300
 *
 * Name      : Coll_LeafLineHit
 * Module    : physics
 * Signature : uint32_t Coll_LeafLineHit(int16_t *parameter1,double *parameter2,double *parameter3,double *parameter4,uint32_t *parameter5, uint8_t parameter6,uint32_t *parameter7,uint32_t *parameter8,uint32_t parameter9,float *parameter10)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t Coll_LeafLineHit(int16_t *parameter1,double *parameter2,double *parameter3,double *parameter4,uint32_t *parameter5, uint8_t parameter6,uint32_t *parameter7,uint32_t *parameter8,uint32_t parameter9,float *parameter10)
{
  double *doublePointer1;
  double doubleValue2;
  double doubleValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  double doubleValue8;
  double doubleValue9;
  bool byteValue10;
  int32_t integerValue11;
  char characterValue12;
  int32_t integerValue13;
  uint32_t unsignedValue14;
  uint32_t unsignedValue15;
  uint32_t unsignedValue16;
  uint32_t *unsignedPointer17;
  double *doublePointer18;
  uint32_t *unsignedPointer19;
  int32_t integerValue20;
  double *doublePointer21;
  long double floatValue22;
  int32_t localValue_754;
  int32_t localValue_74c;
  float localValue_748;
  float stackFloatValue_744;
  float localValue_740;
  int32_t *localValue_738;
  float localValue_734;
  double *localValue_730;
  int32_t localValue_72c;
  uint64_t localValue_728;
  float localValue_720;
  double localValue_718;
  double localValue_710;
  double localValue_708;
  uint32_t localValue_700;
  uint32_t stackUnsignedValue_6fc;
  uint32_t localValue_6f8;
  uint32_t stackUnsignedValue_6f4;
  int32_t localValue_6f0;
  uint32_t stackUnsignedValue_6ec;
  float localValue_6e8;
  int32_t localValue_6e4;
  uint64_t localValue_6e0;
  double localValue_6d4;
  double localValue_6cc;
  double localValue_6c4;
  float localValue_6bc;
  float localValue_6b8;
  float localValue_6b4;
  double localValue_6b0;
  double localValue_6a8;
  double localValue_6a0;
  float localValue_698;
  float localValue_694;
  float localValue_690;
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
  uint32_t localValue_620 [6];
  double localValue_608 [192];

  doubleValue9 = (double)((uint64_t)(((uint64_t)(stackFloatValue_744) << 32) | ((uint64_t)(localValue_748) & 0xFFFFFFFFULL)));
  if (globalData_00ba2058 != 0) {
    integerValue13 = globalData_00ba2058 * 0x30;
    localValue_72c = (&globalData_00ba2058)[globalData_00ba2058 * 0xc];
    localValue_6e8 = *(float *)(&globalData_00ba2040 + integerValue13);
    localValue_6e0 = (double)((uint64_t)(((uint64_t)((float)*(double *)(&globalData_00ba2050 + integerValue13)) << 32) | ((uint64_t)((float)*(double *)(&globalData_00ba2048 + integerValue13)) & 0xFFFFFFFFULL)));
    localValue_6e4 = *(int32_t *)(&globalData_00ba203c + integerValue13) + 3;
  }
  localValue_734 = 1.0;
  unsignedPointer17 = (uint32_t *)(parameter1 + 4);
  localValue_74c = (int32_t)parameter1[3] + (int32_t)parameter1[2];
  localValue_738 = (int32_t *)((int32_t)parameter1[1] + (int32_t)unsignedPointer17);
  localValue_700 = parameter9 & 4;
  if (localValue_700 != 0) {
    localValue_734 = -1.0;
  }
  doublePointer18 = parameter3;
  doublePointer21 = &localValue_638;
  for (integerValue13 = 6; integerValue13 != 0; integerValue13 = integerValue13 + -1) {
    *(uint32_t *)doublePointer21 = *(uint32_t *)doublePointer18;
    doublePointer18 = (double *)((int32_t)doublePointer18 + 4);
    doublePointer21 = (double *)((int32_t)doublePointer21 + 4);
  }
  localValue_728 = (double)(0x40000000 >> (parameter6 & 0x1f)) * 0.041666666666666664;
  doublePointer18 = parameter4;
  doublePointer21 = &localValue_6b0;
  for (integerValue13 = 6; integerValue13 != 0; integerValue13 = integerValue13 + -1) {
    *(uint32_t *)doublePointer21 = *(uint32_t *)doublePointer18;
    doublePointer18 = (double *)((int32_t)doublePointer18 + 4);
    doublePointer21 = (double *)((int32_t)doublePointer21 + 4);
  }
  if (0 < localValue_74c) {
    localValue_730 = localValue_608;
    localValue_6f8 = parameter9 & 1;
    do {
      integerValue13 = *localValue_738;
      doubleValue2 = (double)(int32_t)((integerValue13 >> 0x1a & 0x3fU) - 0x18) * localValue_728;
      localValue_710 = (double)(int32_t)((integerValue13 >> 0x14 & 0x3fU) - 0x18) * localValue_728;
      if (localValue_700 != 0) {
        doubleValue2 = -doubleValue2;
      }
      if ((parameter9 & 1) == 0) {
        doubleValue3 = doubleValue2;
        if ((parameter9 & 2) != 0) {
          doubleValue3 = -doubleValue2;
          localValue_710 = -localValue_710;
        }
      }
      else {
        doubleValue9 = localValue_710;
        if ((parameter9 & 2) == 0) {
          doubleValue3 = -localValue_710;
          localValue_710 = doubleValue2;
        }
        else {
          doubleValue3 = localValue_710;
          localValue_710 = -doubleValue2;
        }
      }
      localValue_718 = doubleValue3 + *parameter2;
      localValue_710 = localValue_710 + parameter2[1];
      localValue_708 = (double)(int32_t)((integerValue13 >> 0xe & 0x3fU) - 0x18) * localValue_728 + parameter2[2];
      if (globalData_00ba2058 != 0) {
        floatValue4 = ((float)(doubleValue3 + *parameter2) - (float)localValue_6e0) * localValue_6e8;
        floatValue6 = ((float)localValue_710 - igi_subpiece32((const void *)&(localValue_6e0), 4)) * localValue_6e8;
        localValue_754 = (int32_t)(int64_t)ROUND(floatValue4);
        integerValue11 = localValue_754;
        localValue_6f0 = localValue_754;
        localValue_754 = (int32_t)(int64_t)ROUND(floatValue6);
        floatValue4 = floatValue4 - (float)integerValue11;
        integerValue13 = (localValue_754 << ((uint8_t)localValue_6e4 & 0x1f)) + localValue_754;
        floatValue5 = (float)(int32_t)*(char *)(integerValue13 + integerValue11 + localValue_72c);
        integerValue20 = (localValue_754 + 1 << ((uint8_t)localValue_6e4 & 0x1f)) + localValue_754 + 1 + integerValue11 + 1;
        floatValue7 = (float)(int32_t)*(char *)(integerValue20 + -1 + localValue_72c);
        floatValue5 = ((float)(int32_t)*(char *)(integerValue13 + integerValue11 + 1 + localValue_72c) - floatValue5) * floatValue4 + floatValue5;
        localValue_708 = (double)(((((((float)(int32_t)*(char *)(integerValue20 + localValue_72c) - floatValue7) * floatValue4 + floatValue7
                                ) - floatValue5) * (floatValue6 - (float)localValue_754) + floatValue5) - 64.0) * 256.0 +
                            (float)localValue_708);
      }
      doublePointer18 = &localValue_718;
      doublePointer21 = localValue_730;
      for (integerValue13 = 6; integerValue13 != 0; integerValue13 = integerValue13 + -1) {
        *(uint32_t *)doublePointer21 = *(uint32_t *)doublePointer18;
        doublePointer18 = (double *)((int32_t)doublePointer18 + 4);
        doublePointer21 = (double *)((int32_t)doublePointer21 + 4);
      }
      localValue_738 = localValue_738 + 1;
      localValue_730 = localValue_730 + 3;
      localValue_74c = localValue_74c + -1;
    } while (localValue_74c != 0);
  }
  localValue_698 = (float)((long double)localValue_6b0 - (long double)localValue_638);
  localValue_694 = (float)((long double)localValue_6a8 - (long double)localValue_630);
  localValue_74c = (int32_t)*parameter1;
  localValue_690 = (float)((long double)localValue_6a0 - (long double)localValue_628);
  doublePointer18 = parameter4;
  unsignedPointer19 = localValue_620;
  for (integerValue13 = 6; integerValue13 != 0; integerValue13 = integerValue13 + -1) {
    *unsignedPointer19 = *(uint32_t *)doublePointer18;
    doublePointer18 = (double *)((int32_t)doublePointer18 + 4);
    unsignedPointer19 = unsignedPointer19 + 1;
  }
  byteValue10 = false;
  if (localValue_74c < 1) {
    return 0;
  }
  do {
    unsignedValue14 = *unsignedPointer17;
    unsignedValue16 = unsignedValue14 >> 8 & 0xff;
    unsignedValue15 = unsignedValue14 & 0xff;
    unsignedPointer17 = unsignedPointer17 + 1;
    doublePointer18 = localValue_608 + unsignedValue15 * 3;
    doublePointer21 = localValue_608 + unsignedValue15 * 3 + 1;
    unsignedValue14 = unsignedValue14 >> 0x10 & 0xff;
    doublePointer1 = localValue_608 + unsignedValue15 * 3 + 2;
    localValue_668 = localValue_608[unsignedValue16 * 3] - *doublePointer18;
    localValue_660 = localValue_608[unsignedValue16 * 3 + 1] - *doublePointer21;
    localValue_658 = localValue_608[unsignedValue16 * 3 + 2] - *doublePointer1;
    localValue_650 = localValue_608[unsignedValue14 * 3] - *doublePointer18;
    localValue_648 = localValue_608[unsignedValue14 * 3 + 1] - *doublePointer21;
    localValue_640 = localValue_608[unsignedValue14 * 3 + 2] - *doublePointer1;
    Vec3d_Cross(&localValue_6b0,&localValue_668,&localValue_650);
    Vec3_Normalize(&localValue_6b0);
    localValue_680 = (float)localValue_668;
    localValue_67c = (float)localValue_660;
    localValue_678 = (float)localValue_658;
    localValue_674 = (float)localValue_650;
    localValue_670 = (float)localValue_648;
    localValue_66c = (float)localValue_640;
    localValue_728 = (double)((uint64_t)(((uint64_t)((float)localValue_6a8) << 32) | ((uint64_t)((float)localValue_6b0) & 0xFFFFFFFFULL)));
    localValue_720 = (float)localValue_6a0;
    localValue_68c = (float)((long double)localValue_638 - (long double)*doublePointer18);
    localValue_688 = (float)((long double)localValue_630 - (long double)*doublePointer21);
    localValue_684 = (float)((long double)localValue_628 - (long double)*doublePointer1);
    integerValue13 = Vec3_ProjectRayPlane(&localValue_6bc,&localValue_68c,&localValue_698,&localValue_728);
    if (integerValue13 != 0) {
      characterValue12 = Vec3_TriangleCoords(0,0,&localValue_6bc,&localValue_680,&localValue_674,&localValue_728);
      if (characterValue12 != '\0') {
        localValue_6d4 = (double)(localValue_6bc + (float)*doublePointer18);
        localValue_6cc = (double)(localValue_6b8 + (float)*doublePointer21);
        localValue_6c4 = (double)(localValue_6b4 + (float)*doublePointer1);
        localValue_718 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_718), 4)) << 32) | ((uint64_t)((float)((long double)*parameter3 - (long double)*parameter4)) & 0xFFFFFFFFULL)))
        ;
        doubleValue2 = parameter3[1] - parameter4[1];
        doubleValue3 = parameter3[2] - parameter4[2];
        doubleValue8 = (double)(float)((long double)*parameter3 - (long double)*parameter4);
        if (doubleValue8 < 0.0) {
          doubleValue8 = -doubleValue8;
        }
        if (doubleValue2 < 0.0) {
          doubleValue2 = -doubleValue2;
        }
        if (doubleValue3 < 0.0) {
          doubleValue3 = -doubleValue3;
        }
        if ((doubleValue8 <= doubleValue2) || (doubleValue8 <= doubleValue3)) {
          if (doubleValue2 <= doubleValue3) {
            if (parameter3[2] <= parameter4[2]) {
              doubleValue2 = parameter3[2];
              localValue_6f8 = *(uint32_t *)(parameter4 + 2);
              stackUnsignedValue_6f4 = *(uint32_t *)((int32_t)parameter4 + 0x14);
            }
            else {
              doubleValue2 = parameter4[2];
              localValue_6f8 = *(uint32_t *)(parameter3 + 2);
              stackUnsignedValue_6f4 = *(uint32_t *)((int32_t)parameter3 + 0x14);
            }
            if ((doubleValue2 <= localValue_6c4) && (localValue_6c4 <= (double)((uint64_t)(((uint64_t)(stackUnsignedValue_6f4) << 32) | ((uint64_t)(localValue_6f8) & 0xFFFFFFFFULL)))))
            goto label_004cd9df;
          }
          else {
            if (parameter3[1] <= parameter4[1]) {
              doubleValue2 = parameter3[1];
              localValue_700 = *(uint32_t *)(parameter4 + 1);
              stackUnsignedValue_6fc = *(uint32_t *)((int32_t)parameter4 + 0xc);
            }
            else {
              doubleValue2 = parameter4[1];
              localValue_700 = *(uint32_t *)(parameter3 + 1);
              stackUnsignedValue_6fc = *(uint32_t *)((int32_t)parameter3 + 0xc);
            }
            if ((doubleValue2 <= localValue_6cc) && (localValue_6cc <= (double)((uint64_t)(((uint64_t)(stackUnsignedValue_6fc) << 32) | ((uint64_t)(localValue_700) & 0xFFFFFFFFULL))))) {
label_004cd9df:
              floatValue22 = (long double)Vec3_DistanceSq(parameter3,&localValue_6d4);
              localValue_6e0 = (double)floatValue22;
              floatValue22 = (long double)Vec3_DistanceSq(parameter3,localValue_620);
              if ((long double)localValue_6e0 < floatValue22) {
                byteValue10 = true;
                doublePointer18 = &localValue_6d4;
                unsignedPointer19 = localValue_620;
                for (integerValue13 = 6; integerValue13 != 0; integerValue13 = integerValue13 + -1) {
                  *unsignedPointer19 = *(uint32_t *)doublePointer18;
                  doublePointer18 = (double *)((int32_t)doublePointer18 + 4);
                  unsignedPointer19 = unsignedPointer19 + 1;
                }
                localValue_740 = localValue_720;
                doubleValue9 = localValue_728;
              }
            }
          }
        }
        else {
          if (*parameter3 <= *parameter4) {
            doubleValue2 = *parameter3;
            localValue_6f0 = *(int32_t *)parameter4;
            stackUnsignedValue_6ec = *(uint32_t *)((int32_t)parameter4 + 4);
          }
          else {
            doubleValue2 = *parameter4;
            localValue_6f0 = *(int32_t *)parameter3;
            stackUnsignedValue_6ec = *(uint32_t *)((int32_t)parameter3 + 4);
          }
          if ((doubleValue2 <= localValue_6d4) && (localValue_6d4 <= (double)((uint64_t)(((uint64_t)(stackUnsignedValue_6ec) << 32) | ((uint64_t)(localValue_6f0) & 0xFFFFFFFFULL)))))
          goto label_004cd9df;
        }
      }
    }
    stackFloatValue_744 = (float)((uint64_t)doubleValue9 >> 0x20);
    localValue_748 = igi_subpiece64((const void *)&(doubleValue9), 0);
    localValue_74c = localValue_74c + -1;
    if (localValue_74c == 0) {
      if (byteValue10) {
        unsignedValue14 = (uint32_t)((long double)(localValue_748 * localValue_734) * ((long double)*parameter4 - (long double)*parameter3) +
                        (long double)(stackFloatValue_744 * localValue_734) *
                        ((long double)parameter4[1] - (long double)parameter3[1]) +
                        (long double)localValue_740 * (long double)localValue_734 *
                        ((long double)parameter4[2] - (long double)parameter3[2]) < (long double)0.0);
        *parameter7 = unsignedValue14;
        *parameter8 = unsignedValue14 ^ 1;
        *parameter10 = localValue_748 * localValue_734;
        parameter10[1] = stackFloatValue_744 * localValue_734;
        parameter10[2] = (float)((long double)localValue_740 * (long double)localValue_734);
        unsignedPointer19 = localValue_620;
        for (integerValue13 = 6; integerValue13 != 0; integerValue13 = integerValue13 + -1) {
          *parameter5 = *unsignedPointer19;
          unsignedPointer19 = unsignedPointer19 + 1;
          parameter5 = parameter5 + 1;
        }
        return 1;
      }
      return 0;
    }
  } while( true );
}
