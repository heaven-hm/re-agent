/*
 * Project I.G.I. (2000) - decompiled function 004CD300
 *
 * Name      : Coll_LeafLineHit
 * Module    : physics
 * Signature : int Coll_LeafLineHit(const short * int16Ptr, const Vec3d * vec3D, const Vec3d * vec3D2, const Vec3d * vec3D3, Vec3d * vec3D4, int intValue, int * intPtr, int * intPtr2, unsigned int uintValue, Vec3f * vec3F)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

int Coll_LeafLineHit(const short * int16Ptr, const Vec3d * vec3D, const Vec3d * vec3D2, const Vec3d * vec3D3, Vec3d * vec3D4, int intValue, int * intPtr, int * intPtr2, unsigned int uintValue, Vec3f * vec3F)
{
  int16_t * leaf = (int16_t *)igi_ptr((uintptr_t)(int16Ptr));
  double * base = (double *)igi_ptr((uintptr_t)(vec3D));
  double * text = (double *)igi_ptr((uintptr_t)(vec3D2));
  double * entry = (double *)igi_ptr((uintptr_t)(vec3D3));
  uint32_t * hit = (uint32_t *)igi_ptr((uintptr_t)(vec3D4));
  uint32_t shift = (uint32_t)(intValue);
  uint32_t * side = (uint32_t *)igi_ptr((uintptr_t)(intPtr));
  uint32_t * side2 = (uint32_t *)igi_ptr((uintptr_t)(intPtr2));
  uint32_t flags = (uint32_t)(uintValue);
  float * normal = (float *)igi_ptr((uintptr_t)(vec3F));
  double * doublePtr1;
  double doubleValue2;
  double doubleValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  double doubleValue8;
  double doubleValue9;
  bool byteValue10;
  int32_t intValue11;
  char charValue12;
  int32_t entryOffset;
  uint32_t uintValue14;
  uint32_t uintValue15;
  uint32_t uintValue16;
  uint32_t * uintPtr17;
  double * doublePtr18;
  uint32_t * uintPtr19;
  int32_t intValue20;
  double * doublePtr21;
  long double floatValue22;
  int32_t localVar_754;
  int32_t localVar_74c;
  float localVar_748;
  float stackFloat_744;
  float localVar_740;
  int32_t * localVar_738;
  float localVar_734;
  double * localVar_730;
  int32_t localVar_72c;
  uint64_t localVar_728;
  float localVar_720;
  double localVar_718;
  double localVar_710;
  double localVar_708;
  uint32_t localVar_700;
  uint32_t stackUint_6fc;
  uint32_t localVar_6f8;
  uint32_t stackUint_6f4;
  int32_t localVar_6f0;
  uint32_t stackUint_6ec;
  float localVar_6e8;
  int32_t localVar_6e4;
  uint64_t localVar_6e0;
  double localVar_6d4;
  double localVar_6cc;
  double localVar_6c4;
  float localVar_6bc;
  float localVar_6b8;
  float localVar_6b4;
  double localVar_6b0;
  double localVar_6a8;
  double localVar_6a0;
  float localVar_698;
  float localVar_694;
  float localVar_690;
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
  uint32_t localVar_620 [6];
  double localVar_608 [192];

  doubleValue9 = (double)((uint64_t)(((uint64_t)(stackFloat_744) << 32) | ((uint64_t)(localVar_748) & 0xFFFFFFFFULL)));
  if (globalData_00ba2058 != 0) {
    entryOffset = globalData_00ba2058 * 0x30;
    localVar_72c = (&globalData_00ba2058)[globalData_00ba2058 * 0xc];
    localVar_6e8 = *(float *)(&globalData_00ba2040 + entryOffset);
    localVar_6e0 = (double)((uint64_t)(((uint64_t)((float)*(double *)(&globalData_00ba2050 + entryOffset)) << 32) | ((uint64_t)((float)*(double *)(&globalData_00ba2048 + entryOffset)) & 0xFFFFFFFFULL)));
    localVar_6e4 = *(int32_t *)(&globalData_00ba203c + entryOffset) + 3;
  }
  localVar_734 = 1.0;
  uintPtr17 = (uint32_t *)(leaf + 4);
  localVar_74c = (int32_t)leaf[3] + (int32_t)leaf[2];
  localVar_738 = (int32_t *)((int32_t)leaf[1] + (int32_t)uintPtr17);
  localVar_700 = flags & 4;
  if (localVar_700 != 0) {
    localVar_734 = -1.0;
  }
  doublePtr18 = text;
  doublePtr21 = &localVar_638;
  for (entryOffset = 6; entryOffset != 0; entryOffset = entryOffset + -1) {
    *(uint32_t *)doublePtr21 = *(uint32_t *)doublePtr18;
    doublePtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr18 + 4));
    doublePtr21 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr21 + 4));
  }
  localVar_728 = (double)(0x40000000 >> (shift & 0x1f)) * 0.041666666666666664;
  doublePtr18 = entry;
  doublePtr21 = &localVar_6b0;
  for (entryOffset = 6; entryOffset != 0; entryOffset = entryOffset + -1) {
    *(uint32_t *)doublePtr21 = *(uint32_t *)doublePtr18;
    doublePtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr18 + 4));
    doublePtr21 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr21 + 4));
  }
  if (0 < localVar_74c) {
    localVar_730 = localVar_608;
    localVar_6f8 = flags & 1;
    do {
      entryOffset = *localVar_738;
      doubleValue2 = (double)(int32_t)((entryOffset >> 0x1a & 0x3fU) - 0x18) * localVar_728;
      localVar_710 = (double)(int32_t)((entryOffset >> 0x14 & 0x3fU) - 0x18) * localVar_728;
      if (localVar_700 != 0) {
        doubleValue2 = -doubleValue2;
      }
      if ((flags & 1) == 0) {
        doubleValue3 = doubleValue2;
        if ((flags & 2) != 0) {
          doubleValue3 = -doubleValue2;
          localVar_710 = -localVar_710;
        }
      }
      else {
        doubleValue9 = localVar_710;
        if ((flags & 2) == 0) {
          doubleValue3 = -localVar_710;
          localVar_710 = doubleValue2;
        }
        else {
          doubleValue3 = localVar_710;
          localVar_710 = -doubleValue2;
        }
      }
      localVar_718 = doubleValue3 + *base;
      localVar_710 = localVar_710 + base[1];
      localVar_708 = (double)(int32_t)((entryOffset >> 0xe & 0x3fU) - 0x18) * localVar_728 + base[2];
      if (globalData_00ba2058 != 0) {
        floatValue4 = ((float)(doubleValue3 + *base) - (float)localVar_6e0) * localVar_6e8;
        floatValue6 = ((float)localVar_710 - igi_subpiece32((const void *)&(localVar_6e0), 4)) * localVar_6e8;
        localVar_754 = (int32_t)(int64_t)ROUND(floatValue4);
        intValue11 = localVar_754;
        localVar_6f0 = localVar_754;
        localVar_754 = (int32_t)(int64_t)ROUND(floatValue6);
        floatValue4 = floatValue4 - (float)intValue11;
        entryOffset = (localVar_754 << ((uint8_t)localVar_6e4 & 0x1f)) + localVar_754;
        floatValue5 = (float)(int32_t)*(char *)(entryOffset + intValue11 + localVar_72c);
        intValue20 = (localVar_754 + 1 << ((uint8_t)localVar_6e4 & 0x1f)) + localVar_754 + 1 + intValue11 + 1;
        floatValue7 = (float)(int32_t)*(char *)(intValue20 + -1 + localVar_72c);
        floatValue5 = ((float)(int32_t)*(char *)(entryOffset + intValue11 + 1 + localVar_72c) - floatValue5) * floatValue4 + floatValue5;
        localVar_708 = (double)(((((((float)(int32_t)*(char *)(intValue20 + localVar_72c) - floatValue7) * floatValue4 + floatValue7
                                ) - floatValue5) * (floatValue6 - (float)localVar_754) + floatValue5) - 64.0) * 256.0 +
                            (float)localVar_708);
      }
      doublePtr18 = &localVar_718;
      doublePtr21 = localVar_730;
      for (entryOffset = 6; entryOffset != 0; entryOffset = entryOffset + -1) {
        *(uint32_t *)doublePtr21 = *(uint32_t *)doublePtr18;
        doublePtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr18 + 4));
        doublePtr21 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr21 + 4));
      }
      localVar_738 = localVar_738 + 1;
      localVar_730 = localVar_730 + 3;
      localVar_74c = localVar_74c + -1;
    } while (localVar_74c != 0);
  }
  localVar_698 = (float)((long double)localVar_6b0 - (long double)localVar_638);
  localVar_694 = (float)((long double)localVar_6a8 - (long double)localVar_630);
  localVar_74c = (int32_t)*leaf;
  localVar_690 = (float)((long double)localVar_6a0 - (long double)localVar_628);
  doublePtr18 = entry;
  uintPtr19 = localVar_620;
  for (entryOffset = 6; entryOffset != 0; entryOffset = entryOffset + -1) {
    *uintPtr19 = *(uint32_t *)doublePtr18;
    doublePtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr18 + 4));
    uintPtr19 = uintPtr19 + 1;
  }
  byteValue10 = false;
  if (localVar_74c < 1) {
    return (int)(0);
  }
  do {
    uintValue14 = *uintPtr17;
    uintValue16 = uintValue14 >> 8 & 0xff;
    uintValue15 = uintValue14 & 0xff;
    uintPtr17 = uintPtr17 + 1;
    doublePtr18 = localVar_608 + uintValue15 * 3;
    doublePtr21 = localVar_608 + uintValue15 * 3 + 1;
    uintValue14 = uintValue14 >> 0x10 & 0xff;
    doublePtr1 = localVar_608 + uintValue15 * 3 + 2;
    localVar_668 = localVar_608[uintValue16 * 3] - *doublePtr18;
    localVar_660 = localVar_608[uintValue16 * 3 + 1] - *doublePtr21;
    localVar_658 = localVar_608[uintValue16 * 3 + 2] - *doublePtr1;
    localVar_650 = localVar_608[uintValue14 * 3] - *doublePtr18;
    localVar_648 = localVar_608[uintValue14 * 3 + 1] - *doublePtr21;
    localVar_640 = localVar_608[uintValue14 * 3 + 2] - *doublePtr1;
    Vec3d_Cross((Vec3d *)(uintptr_t)(&localVar_6b0), (const Vec3d *)(uintptr_t)(&localVar_668), (const Vec3d *)(uintptr_t)(&localVar_650));
    Vec3d_Normalize((Vec3d *)(uintptr_t)(&localVar_6b0));
    localVar_680 = (float)localVar_668;
    localVar_67c = (float)localVar_660;
    localVar_678 = (float)localVar_658;
    localVar_674 = (float)localVar_650;
    localVar_670 = (float)localVar_648;
    localVar_66c = (float)localVar_640;
    localVar_728 = (double)((uint64_t)(((uint64_t)((float)localVar_6a8) << 32) | ((uint64_t)((float)localVar_6b0) & 0xFFFFFFFFULL)));
    localVar_720 = (float)localVar_6a0;
    localVar_68c = (float)((long double)localVar_638 - (long double)*doublePtr18);
    localVar_688 = (float)((long double)localVar_630 - (long double)*doublePtr21);
    localVar_684 = (float)((long double)localVar_628 - (long double)*doublePtr1);
    entryOffset = Vec3_RayPlane((float *)(uintptr_t)(&localVar_6bc), (const float *)(uintptr_t)(&localVar_68c), (const float *)(uintptr_t)(&localVar_698), (const float *)(uintptr_t)(&localVar_728));
    if (entryOffset != 0) {
      charValue12 = Vec3_TriangleCoords((float *)(uintptr_t)(0), (float *)(uintptr_t)(0), (const float *)(uintptr_t)(&localVar_6bc), (const float *)(uintptr_t)(&localVar_680), (const float *)(uintptr_t)(&localVar_674), (const float *)(uintptr_t)(&localVar_728));
      if (charValue12 != '\0') {
        localVar_6d4 = (double)(localVar_6bc + (float)*doublePtr18);
        localVar_6cc = (double)(localVar_6b8 + (float)*doublePtr21);
        localVar_6c4 = (double)(localVar_6b4 + (float)*doublePtr1);
        localVar_718 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localVar_718), 4)) << 32) | ((uint64_t)((float)((long double)*text - (long double)*entry)) & 0xFFFFFFFFULL)))
        ;
        doubleValue2 = text[1] - entry[1];
        doubleValue3 = text[2] - entry[2];
        doubleValue8 = (double)(float)((long double)*text - (long double)*entry);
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
            if (text[2] <= entry[2]) {
              doubleValue2 = text[2];
              localVar_6f8 = *(uint32_t *)(entry + 2);
              stackUint_6f4 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)entry + 0x14));
            }
            else {
              doubleValue2 = entry[2];
              localVar_6f8 = *(uint32_t *)(text + 2);
              stackUint_6f4 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)text + 0x14));
            }
            if ((doubleValue2 <= localVar_6c4) && (localVar_6c4 <= (double)((uint64_t)(((uint64_t)(stackUint_6f4) << 32) | ((uint64_t)(localVar_6f8) & 0xFFFFFFFFULL)))))
            goto label_004cd9df;
          }
          else {
            if (text[1] <= entry[1]) {
              doubleValue2 = text[1];
              localVar_700 = *(uint32_t *)(entry + 1);
              stackUint_6fc = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)entry + 0xc));
            }
            else {
              doubleValue2 = entry[1];
              localVar_700 = *(uint32_t *)(text + 1);
              stackUint_6fc = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)text + 0xc));
            }
            if ((doubleValue2 <= localVar_6cc) && (localVar_6cc <= (double)((uint64_t)(((uint64_t)(stackUint_6fc) << 32) | ((uint64_t)(localVar_700) & 0xFFFFFFFFULL))))) {
label_004cd9df:
              floatValue22 = (long double)Vec3d_DistanceSq(text,&localVar_6d4);
              localVar_6e0 = (double)floatValue22;
              floatValue22 = (long double)Vec3d_DistanceSq(text,localVar_620);
              if ((long double)localVar_6e0 < floatValue22) {
                byteValue10 = true;
                doublePtr18 = &localVar_6d4;
                uintPtr19 = localVar_620;
                for (entryOffset = 6; entryOffset != 0; entryOffset = entryOffset + -1) {
                  *uintPtr19 = *(uint32_t *)doublePtr18;
                  doublePtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr18 + 4));
                  uintPtr19 = uintPtr19 + 1;
                }
                localVar_740 = localVar_720;
                doubleValue9 = localVar_728;
              }
            }
          }
        }
        else {
          if (*text <= *entry) {
            doubleValue2 = *text;
            localVar_6f0 = *(int32_t *)entry;
            stackUint_6ec = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)entry + 4));
          }
          else {
            doubleValue2 = *entry;
            localVar_6f0 = *(int32_t *)text;
            stackUint_6ec = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)text + 4));
          }
          if ((doubleValue2 <= localVar_6d4) && (localVar_6d4 <= (double)((uint64_t)(((uint64_t)(stackUint_6ec) << 32) | ((uint64_t)(localVar_6f0) & 0xFFFFFFFFULL)))))
          goto label_004cd9df;
        }
      }
    }
    stackFloat_744 = (float)((uint64_t)doubleValue9 >> 0x20);
    localVar_748 = igi_subpiece64((const void *)&(doubleValue9), 0);
    localVar_74c = localVar_74c + -1;
    if (localVar_74c == 0) {
      if (byteValue10) {
        uintValue14 = (uint32_t)((long double)(localVar_748 * localVar_734) * ((long double)*entry - (long double)*text) +
                        (long double)(stackFloat_744 * localVar_734) *
                        ((long double)entry[1] - (long double)text[1]) +
                        (long double)localVar_740 * (long double)localVar_734 *
                        ((long double)entry[2] - (long double)text[2]) < (long double)0.0);
        *side = uintValue14;
        *side2 = uintValue14 ^ 1;
        *normal = localVar_748 * localVar_734;
        normal[1] = stackFloat_744 * localVar_734;
        normal[2] = (float)((long double)localVar_740 * (long double)localVar_734);
        uintPtr19 = localVar_620;
        for (entryOffset = 6; entryOffset != 0; entryOffset = entryOffset + -1) {
          *hit = *uintPtr19;
          uintPtr19 = uintPtr19 + 1;
          hit = hit + 1;
        }
        return (int)(1);
      }
      return (int)(0);
    }
  } while( true );

}
