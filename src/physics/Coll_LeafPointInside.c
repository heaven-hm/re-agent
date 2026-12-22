/*
 * Project I.G.I. (2000) - decompiled function 004C9020
 *
 * Name      : Coll_LeafPointInside
 * Module    : physics
 * Signature : uint32_t Coll_LeafPointInside(int16_t * leaf, double * base, double * param, uint32_t shift, uint32_t * inside, uint32_t flags)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t Coll_LeafPointInside(int16_t * leaf, double * base, double * param, uint32_t shift, uint32_t * inside, uint32_t flags)
{
  uint32_t _local_728;
  double * doublePtr1;
  int64_t longValue2;
  double doubleValue3;
  double doubleValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  char charValue11;
  int32_t entryOffset;
  uint32_t uintValue13;
  uint32_t uintValue14;
  uint32_t uintValue15;
  uint32_t * uintPtr16;
  uint64_t * uintPtr17;
  double * doublePtr18;
  int32_t intValue19;
  double * doublePtr20;
  int32_t localVar_734;
  double * localVar_730;
  uint32_t * localVar_72c;
  float localVar_728;
  float stackFloat_724;
  float localVar_720;
  int32_t localVar_71c;
  uint64_t localVar_718;
  double localVar_710;
  double localVar_708;
  uint64_t localVar_700;
  float localVar_6f8;
  uint64_t localVar_6f0;
  uint64_t localVar_6e8;
  float localVar_6e0;
  float localVar_6d4;
  float localVar_6d0;
  uint32_t localVar_6cc;
  uint32_t localVar_6c8;
  uint32_t * localVar_6c4;
  float localVar_6c0;
  double localVar_6bc;
  double localVar_6b4;
  double localVar_6ac;
  double localVar_6a4;
  double localVar_69c;
  double localVar_694;
  float localVar_68c;
  float localVar_688;
  float localVar_684;
  float localVar_680;
  float localVar_67c;
  float localVar_678;
  float localVar_674;
  float localVar_670;
  float localVar_66c;
  double localVar_668;
  double localVar_660;
  double localVar_658;
  double localVar_650;
  double localVar_648;
  double localVar_640;
  double localVar_638;
  double localVar_630;
  double localVar_628;
  double localVar_620;
  double localVar_618;
  double localVar_610;
  double localVar_608 [192];

  if (globalData_00ba2058 != 0) {
    entryOffset = globalData_00ba2058 * 0x30;
    localVar_72c = (uint32_t *)(&globalData_00ba2058)[globalData_00ba2058 * 0xc];
    localVar_6d4 = *(float *)(&globalData_00ba2040 + entryOffset);
    localVar_6f0 = (double)((uint64_t)(((uint64_t)((float)*(double *)(&globalData_00ba2050 + entryOffset)) << 32) | ((uint64_t)((float)*(double *)(&globalData_00ba2048 + entryOffset)) & 0xFFFFFFFFULL)));
    igi_store_subpiece8((void *)&((__typeof__((const void *)&(localVar_71c))){(const void *)&(localVar_71c)}), 0, (char)*(uint32_t *)(&globalData_00ba203c + entryOffset) + 3);
  }
  localVar_6d0 = 1.0;
  localVar_6c4 = (uint32_t *)(leaf + 4);
  uintPtr16 = (uint32_t *)((int32_t)leaf[1] + (int32_t)localVar_6c4);
  localVar_734 = (int32_t)leaf[3] + (int32_t)leaf[2];
  if ((flags & 0xfffffffc) != 0) {
    localVar_6d0 = -1.0;
  }
  localVar_6e8 = (double)(0x40000000 >> (shift & 0x1f)) * 0.041666666666666664;
  if (0 < localVar_734) {
    localVar_730 = localVar_608;
    localVar_6c8 = flags & 4;
    localVar_6cc = flags & 1;
    do {
      uintValue13 = *uintPtr16;
      doubleValue3 = (double)(int32_t)((uintValue13 >> 0x1a) - 0x18) * localVar_6e8;
      localVar_710 = (double)(int32_t)((uintValue13 >> 0x14 & 0x3f) - 0x18) * localVar_6e8;
      if ((flags & 4) != 0) {
        doubleValue3 = -doubleValue3;
      }
      if ((flags & 1) == 0) {
        doubleValue4 = doubleValue3;
        if ((flags & 2) != 0) {
          doubleValue4 = -doubleValue3;
          localVar_710 = -localVar_710;
        }
      }
      else {
        localVar_700 = localVar_710;
        if ((flags & 2) == 0) {
          doubleValue4 = -localVar_710;
          localVar_710 = doubleValue3;
        }
        else {
          doubleValue4 = localVar_710;
          localVar_710 = -doubleValue3;
        }
      }
      localVar_718 = doubleValue4 + *base;
      localVar_710 = localVar_710 + base[1];
      localVar_708 = (double)(int32_t)((uintValue13 >> 0xe & 0x3f) - 0x18) * localVar_6e8 + base[2];
      if (globalData_00ba2058 != 0) {
        floatValue5 = ((float)(doubleValue4 + *base) - (float)localVar_6f0) * localVar_6d4;
        floatValue8 = ((float)localVar_710 - igi_subpiece32((const void *)&(localVar_6f0), 4)) * localVar_6d4;
        localVar_728 = (float)(int64_t)ROUND(floatValue5);
        floatValue10 = localVar_728;
        localVar_6c0 = localVar_728;
        longValue2 = (int64_t)ROUND(floatValue8);
        localVar_728 = (float)longValue2;
        stackFloat_724 = (float)((uint64_t)longValue2 >> 0x20);
        floatValue5 = floatValue5 - (float)(int32_t)floatValue10;
        entryOffset = ((int32_t)localVar_728 << ((uint8_t)localVar_71c & 0x1f)) + (int32_t)localVar_728;
        floatValue6 = (float)(int32_t)localVar_728;
        floatValue7 = (float)(int32_t)*(char *)(uintptr_t)(int64_t)((entryOffset + (int32_t)floatValue10 + (int32_t)localVar_72c));
        intValue19 = ((int32_t)localVar_728 + 1 << ((uint8_t)localVar_71c & 0x1f)) + (int32_t)localVar_728 + 1 +
                 (int32_t)floatValue10 + 1;
        floatValue9 = (float)(int32_t)*(char *)igi_ptr((uintptr_t)(intValue19 + -1 + (intptr_t)localVar_72c));
        intValue19 = (int32_t)*(char *)igi_ptr((uintptr_t)(intValue19 + (intptr_t)localVar_72c));
        _local_728 = ((uint64_t)(((uint64_t)(stackFloat_724) << 32) | ((uint64_t)(intValue19) & 0xFFFFFFFFULL)));
        floatValue7 = ((float)(int32_t)*(char *)(uintptr_t)(int64_t)((entryOffset + (int32_t)floatValue10 + 1 + (int32_t)localVar_72c)) - floatValue7) * floatValue5 +
                floatValue7;
        localVar_708 = (double)(((((((float)intValue19 - floatValue9) * floatValue5 + floatValue9) - floatValue7) * (floatValue8 - floatValue6)
                              + floatValue7) - 64.0) * 256.0 + (float)localVar_708);
      }
      uintPtr17 = &localVar_718;
      doublePtr18 = localVar_730;
      for (entryOffset = 6; entryOffset != 0; entryOffset = entryOffset + -1) {
        *(uint32_t *)doublePtr18 = *(uint32_t *)uintPtr17;
        uintPtr17 = (uint64_t *)((int32_t)uintPtr17 + 4);
        doublePtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr18 + 4));
      }
      uintPtr16 = uintPtr16 + 1;
      localVar_730 = localVar_730 + 3;
      localVar_734 = localVar_734 + -1;
    } while (localVar_734 != 0);
  }
  uintValue13 = *localVar_6c4;
  localVar_71c = 0;
  localVar_734 = (int32_t)*leaf;
  uintValue14 = uintValue13 >> 8 & 0xff;
  uintValue15 = uintValue13 & 0xff;
  uintValue13 = uintValue13 >> 0x10 & 0xff;
  localVar_6f0 = 4.611686018427388e+18;
  localVar_69c = localVar_608[uintValue15 * 3 + 1] + localVar_608[uintValue14 * 3 + 1] + localVar_608[uintValue13 * 3 + 1];
  localVar_6a4 = (localVar_608[uintValue15 * 3] + localVar_608[uintValue14 * 3] + localVar_608[uintValue13 * 3]) *
              0.3333333333333333;
  localVar_69c = localVar_69c * 0.3333333333333333;
  localVar_694 = (localVar_608[uintValue15 * 3 + 2] + localVar_608[uintValue14 * 3 + 2] + localVar_608[uintValue13 * 3 + 2]) *
              0.3333333333333333;
  if (0 < localVar_734) {
    localVar_72c = localVar_6c4;
    do {
      uintValue13 = *localVar_72c;
      uintValue15 = uintValue13 >> 8 & 0xff;
      uintValue14 = uintValue13 & 0xff;
      uintValue13 = uintValue13 >> 0x10 & 0xff;
      doublePtr18 = localVar_608 + uintValue14 * 3;
      doublePtr20 = localVar_608 + uintValue14 * 3 + 1;
      doublePtr1 = localVar_608 + uintValue14 * 3 + 2;
      localVar_650 = localVar_608[uintValue15 * 3] - *doublePtr18;
      localVar_648 = localVar_608[uintValue15 * 3 + 1] - *doublePtr20;
      localVar_640 = localVar_608[uintValue15 * 3 + 2] - *doublePtr1;
      localVar_638 = localVar_608[uintValue13 * 3] - *doublePtr18;
      localVar_630 = localVar_608[uintValue13 * 3 + 1] - *doublePtr20;
      localVar_628 = localVar_608[uintValue13 * 3 + 2] - *doublePtr1;
      Vec3d_Cross((Vec3d *)(uintptr_t)(&localVar_668), (const Vec3d *)(uintptr_t)(&localVar_650), (const Vec3d *)(uintptr_t)(&localVar_638));
      if (((localVar_668 != 0.0) || (localVar_660 != 0.0)) || (localVar_658 != 0.0)) {
        Vec3d_Normalize((Vec3d *)(uintptr_t)(&localVar_668));
        localVar_718 = (double)((uint64_t)(((uint64_t)((float)localVar_648) << 32) | ((uint64_t)((float)localVar_650) & 0xFFFFFFFFULL)));
        localVar_710 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localVar_710), 4)) << 32) | ((uint64_t)((float)localVar_640) & 0xFFFFFFFFULL)));
        localVar_68c = (float)localVar_638;
        localVar_688 = (float)localVar_630;
        localVar_684 = (float)localVar_628;
        igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_700))){(const void *)&(localVar_700)}), 0, (float)localVar_668);
        igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_700))){(const void *)&(localVar_700)}), 4, (float)localVar_660);
        localVar_6f8 = (float)localVar_658;
        localVar_680 = (float)((long double)*param - (long double)*doublePtr18);
        localVar_67c = (float)((long double)param[1] - (long double)*doublePtr20);
        localVar_678 = (float)((long double)param[2] - (long double)*doublePtr1);
        localVar_674 = (float)((long double)localVar_6a4 - (long double)*param);
        localVar_670 = (float)((long double)localVar_69c - (long double)param[1]);
        localVar_66c = (float)((long double)localVar_694 - (long double)param[2]);
        entryOffset = Vec3_RayPlane((float *)(uintptr_t)(&localVar_728), (const float *)(uintptr_t)(&localVar_680), (const float *)(uintptr_t)(&localVar_674), (const float *)(uintptr_t)(&localVar_700));
        localVar_700 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localVar_700), 4)) << 32) | ((uint64_t)((float)localVar_700) & 0xFFFFFFFFULL)));
        if (entryOffset != 0) {
          charValue11 = Vec3_TriangleCoords((float *)(uintptr_t)(0), (float *)(uintptr_t)(0), (const float *)(uintptr_t)(&localVar_728), (const float *)(uintptr_t)(&localVar_718), (const float *)(uintptr_t)(&localVar_68c), (const float *)(uintptr_t)(&localVar_700));
          localVar_700 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localVar_700), 4)) << 32) | ((uint64_t)((float)localVar_700) & 0xFFFFFFFFULL)));
          if (charValue11 != '\0') {
            localVar_6bc = (*doublePtr18 - *param) + (double)localVar_728;
            localVar_6b4 = (*doublePtr20 - param[1]) + (double)stackFloat_724;
            localVar_6ac = (*doublePtr1 - param[2]) + (double)localVar_720;
            doubleValue3 = localVar_6bc * localVar_6bc + localVar_6b4 * localVar_6b4 + localVar_6ac * localVar_6ac;
            localVar_700 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localVar_700), 4)) << 32) | ((uint64_t)((float)localVar_700) & 0xFFFFFFFFULL)));
            if (doubleValue3 < localVar_6f0) {
              localVar_6f0 = doubleValue3;
              localVar_71c = 1;
              localVar_6e8 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localVar_700), 4)) << 32) | ((uint64_t)((float)localVar_700) & 0xFFFFFFFFULL)));
              localVar_6e0 = localVar_6f8;
              doublePtr18 = &localVar_6bc;
              doublePtr20 = &localVar_620;
              for (entryOffset = 6; localVar_700 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localVar_700), 4)) << 32) | ((uint64_t)((float)localVar_700) & 0xFFFFFFFFULL))),
                  entryOffset != 0; entryOffset = entryOffset + -1) {
                *(uint32_t *)doublePtr20 = *(uint32_t *)doublePtr18;
                doublePtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr18 + 4));
                doublePtr20 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr20 + 4));
              }
            }
          }
        }
      }
      localVar_72c = localVar_72c + 1;
      localVar_734 = localVar_734 + -1;
    } while (localVar_734 != 0);
    if (localVar_71c != 0) {
      if (0.0 < ((float)localVar_6e8 * (float)localVar_620 +
                igi_subpiece32((const void *)&(localVar_6e8), 4) * (float)localVar_618 + localVar_6e0 * (float)localVar_610) * localVar_6d0) {
        *inside = 1;
        return 1;
      }
      *inside = 0;
      return 1;
    }
  }
  *inside = 0;
  return 1;
}
