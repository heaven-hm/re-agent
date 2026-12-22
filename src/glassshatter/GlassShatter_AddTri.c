/*
 * Project I.G.I. (2000) - decompiled function 0044A670
 *
 * Name      : GlassShatter_AddTri
 * Module    : glassshatter
 * Signature : void GlassShatter_AddTri(float * floatPtr, float * floatPtr2, float * floatPtr3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "glassshatter.h"

void GlassShatter_AddTri(float * floatPtr, float * floatPtr2, float * floatPtr3)
{
  float * valueA = (float *)igi_ptr((uintptr_t)(floatPtr));
  float * valueB = (float *)igi_ptr((uintptr_t)(floatPtr2));
  float * count = (float *)igi_ptr((uintptr_t)(floatPtr3));
  float * floatPtr1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  bool byteValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  float floatValue11;
  uint32_t * uintPtr12;
  uint32_t * uintPtr13;
  long double floatValue14;
  float localVar_8c;
  float localVar_88;
  float localVar_84;
  float localVar_80;
  float localVar_7c;
  uint32_t localVar_78;
  float localVar_70;
  float localVar_6c;
  float localVar_68;
  float localVar_64;
  float localVar_60;
  float localVar_48;
  float localVar_44;
  float localVar_40;
  float localVar_3c;
  float localVar_38;
  float localVar_34;
  float localVar_30;
  float localVar_28;
  float localVar_24;
  float localVar_20;
  float localVar_1c;
  float localVar_18;
  float localVar_14;
  float localVar_10;
  float localVar_c;
  float localVar_8;
  float localVar_4;

  floatValue3 = _globalData_0057c258 - valueA[2];
  localVar_60 = 0.0;
  localVar_7c = 0.0;
  localVar_8c = 0.0;
  localVar_30 = _globalData_0057c254 - valueA[1];
  localVar_20 = _globalData_0057c250 - *valueA;
  floatValue4 = floatValue3 * floatValue3 + localVar_30 * localVar_30 + localVar_20 * localVar_20;
  floatValue10 = _globalData_0057c258 - valueB[2];
  floatValue11 = _globalData_0057c254 - valueB[1];
  localVar_8 = _globalData_0057c250 - *valueB;
  floatValue2 = floatValue10 * floatValue10 + floatValue11 * floatValue11 + localVar_8 * localVar_8;
  floatValue9 = (_globalData_0057c258 - count[2]) * (_globalData_0057c258 - count[2]) +
          (_globalData_0057c254 - count[1]) * (_globalData_0057c254 - count[1]) +
          (_globalData_0057c250 - *count) * (_globalData_0057c250 - *count);
  localVar_64 = valueB[2] - valueA[2];
  localVar_4 = valueB[1] - valueA[1];
  localVar_14 = *valueB - *valueA;
  localVar_38 = localVar_64 * localVar_64 + localVar_4 * localVar_4 + localVar_14 * localVar_14;
  localVar_40 = count[2] - valueB[2];
  localVar_c = count[1] - valueB[1];
  localVar_10 = *count - *valueB;
  localVar_34 = localVar_10 * localVar_10 + localVar_40 * localVar_40 + localVar_c * localVar_c;
  localVar_3c = (valueA[2] - count[2]) * (valueA[2] - count[2]) +
             (valueA[1] - count[1]) * (valueA[1] - count[1]) +
             (*valueA - *count) * (*valueA - *count);
  localVar_88 = *count - *valueA;
  localVar_84 = count[1] - valueA[1];
  localVar_80 = count[2] - valueA[2];
  floatValue6 = _globalData_0057c264;
  if (_globalData_0057c264 < 0.0) {
    floatValue6 = -_globalData_0057c264;
  }
  floatValue7 = _globalData_0057c260;
  if (_globalData_0057c260 < 0.0) {
    floatValue7 = -_globalData_0057c260;
  }
  if (floatValue6 <= floatValue7) {
label_0044a8e5:
    floatValue6 = _globalData_0057c268;
    if (_globalData_0057c268 < 0.0) {
      floatValue6 = -_globalData_0057c268;
    }
    floatValue7 = _globalData_0057c260;
    if (_globalData_0057c260 < 0.0) {
      floatValue7 = -_globalData_0057c260;
    }
    if (floatValue6 <= floatValue7) {
      floatValue6 = localVar_64 * localVar_84 - localVar_4 * localVar_80;
      byteValue5 = floatValue6 != 0.0;
      floatValue6 = (floatValue3 * localVar_84 - localVar_30 * localVar_80) / floatValue6;
      if ((floatValue6 < 0.0) || (1.0 < floatValue6)) {
        byteValue5 = false;
      }
      floatValue7 = localVar_84;
      if (localVar_84 < 0.0) {
        floatValue7 = -localVar_84;
      }
      floatValue8 = localVar_80;
      if (localVar_80 < 0.0) {
        floatValue8 = -localVar_80;
      }
      if (floatValue7 <= floatValue8) goto joined_r0x0044a9dc;
      floatValue7 = (localVar_30 - floatValue6 * localVar_4) / localVar_84;
      goto label_0044aaa6;
    }
    floatValue6 = localVar_4 * localVar_88 - localVar_14 * localVar_84;
    byteValue5 = floatValue6 != 0.0;
    floatValue6 = (localVar_30 * localVar_88 - localVar_20 * localVar_84) / floatValue6;
    if ((floatValue6 < 0.0) || (1.0 < floatValue6)) {
      byteValue5 = false;
    }
    floatValue7 = localVar_88;
    if (localVar_88 < 0.0) {
      floatValue7 = -localVar_88;
    }
    floatValue8 = localVar_84;
    if (localVar_84 < 0.0) {
      floatValue8 = -localVar_84;
    }
    if (floatValue7 <= floatValue8) {
      if (localVar_84 == 0.0) {
        byteValue5 = false;
      }
      floatValue7 = (localVar_30 - floatValue6 * localVar_4) / localVar_84;
    }
    else {
      floatValue7 = (localVar_20 - floatValue6 * localVar_14) / localVar_88;
    }
    if ((0.0 <= floatValue7) && (floatValue7 + floatValue6 <= 1.0)) goto label_0044abae;
label_0044abbc:
    if (floatValue4 <= floatValue9) {
      localVar_60 = floatValue4;
    }
    else {
      localVar_60 = floatValue9;
    }
    if (floatValue4 <= floatValue2) {
      localVar_7c = floatValue4;
    }
    else {
      localVar_7c = floatValue2;
    }
    if (floatValue9 < floatValue2) {
      floatValue2 = floatValue9;
    }
    floatValue4 = SQRT(floatValue3 * floatValue3 + localVar_30 * localVar_30 + localVar_20 * localVar_20);
    floatValue9 = 1.0 / floatValue4;
    floatValue6 = SQRT(localVar_80 * localVar_80 + localVar_84 * localVar_84 + localVar_88 * localVar_88);
    floatValue7 = 1.0 / floatValue6;
    localVar_88 = floatValue7 * localVar_88;
    localVar_84 = floatValue7 * localVar_84;
    localVar_80 = floatValue7 * localVar_80;
    floatValue4 = (localVar_20 * floatValue9 * localVar_88 + localVar_30 * floatValue9 * localVar_84 + floatValue3 * floatValue9 * localVar_80) *
            floatValue4;
    if ((0.0 < floatValue4) && (floatValue4 < floatValue6)) {
      localVar_88 = floatValue4 * localVar_88;
      localVar_84 = floatValue4 * localVar_84;
      localVar_80 = floatValue4 * localVar_80;
      floatValue4 = (localVar_80 + valueA[2]) - _globalData_0057c258;
      floatValue6 = (localVar_84 + valueA[1]) - _globalData_0057c254;
      floatValue9 = (localVar_88 + *valueA) - _globalData_0057c250;
      floatValue4 = floatValue4 * floatValue4 + floatValue6 * floatValue6 + floatValue9 * floatValue9;
      if (floatValue4 <= localVar_60) {
        localVar_60 = floatValue4;
      }
    }
    localVar_60 = SQRT(localVar_60) * 0.0001953125;
    if (0.0 <= localVar_60) {
      if (1.0 < localVar_60) {
        localVar_60 = 1.0;
      }
    }
    else {
      localVar_60 = 0.0;
    }
    floatValue4 = SQRT(floatValue3 * floatValue3 + localVar_30 * localVar_30 + localVar_20 * localVar_20);
    floatValue9 = 1.0 / floatValue4;
    localVar_1c = SQRT(localVar_64 * localVar_64 + localVar_4 * localVar_4 + localVar_14 * localVar_14);
    floatValue6 = 1.0 / localVar_1c;
    localVar_6c = floatValue6 * localVar_14;
    localVar_68 = floatValue6 * localVar_4;
    localVar_64 = floatValue6 * localVar_64;
    floatValue4 = (localVar_20 * floatValue9 * localVar_6c + localVar_30 * floatValue9 * localVar_68 + floatValue3 * floatValue9 * localVar_64) *
            floatValue4;
    if ((0.0 < floatValue4) && (floatValue4 < localVar_1c)) {
      localVar_6c = floatValue4 * localVar_6c;
      localVar_68 = floatValue4 * localVar_68;
      localVar_64 = floatValue4 * localVar_64;
      floatValue3 = (localVar_64 + valueA[2]) - _globalData_0057c258;
      floatValue9 = (localVar_68 + valueA[1]) - _globalData_0057c254;
      floatValue4 = (localVar_6c + *valueA) - _globalData_0057c250;
      floatValue3 = floatValue3 * floatValue3 + floatValue9 * floatValue9 + floatValue4 * floatValue4;
      if (floatValue3 <= localVar_7c) {
        localVar_7c = floatValue3;
      }
    }
    localVar_7c = SQRT(localVar_7c) * 0.0001953125;
    if (0.0 <= localVar_7c) {
      if (1.0 < localVar_7c) {
        localVar_7c = 1.0;
      }
    }
    else {
      localVar_7c = 0.0;
    }
    floatValue3 = SQRT(floatValue10 * floatValue10 + floatValue11 * floatValue11 + localVar_8 * localVar_8);
    floatValue4 = 1.0 / floatValue3;
    localVar_24 = floatValue10 * floatValue4;
    floatValue10 = SQRT(localVar_40 * localVar_40 + localVar_c * localVar_c + localVar_10 * localVar_10);
    floatValue9 = 1.0 / floatValue10;
    localVar_48 = floatValue9 * localVar_10;
    localVar_44 = floatValue9 * localVar_c;
    localVar_40 = floatValue9 * localVar_40;
    floatValue3 = (localVar_8 * floatValue4 * localVar_48 + floatValue11 * floatValue4 * localVar_44 + localVar_24 * localVar_40) * floatValue3;
    if ((0.0 < floatValue3) && (floatValue3 < floatValue10)) {
      localVar_44 = floatValue3 * localVar_44;
      localVar_40 = floatValue3 * localVar_40;
      floatValue4 = (localVar_40 + valueB[2]) - _globalData_0057c258;
      floatValue10 = (localVar_44 + valueB[1]) - _globalData_0057c254;
      floatValue3 = (floatValue3 * localVar_48 + *valueB) - _globalData_0057c250;
      floatValue3 = floatValue4 * floatValue4 + floatValue10 * floatValue10 + floatValue3 * floatValue3;
      if (floatValue3 <= floatValue2) {
        floatValue2 = floatValue3;
      }
    }
    localVar_8c = SQRT(floatValue2) * 0.0001953125;
    localVar_28 = floatValue11;
    if (0.0 <= localVar_8c) {
      if (1.0 < localVar_8c) {
        localVar_8c = 1.0;
      }
    }
    else {
      localVar_8c = 0.0;
    }
  }
  else {
    floatValue6 = _globalData_0057c264;
    if (_globalData_0057c264 < 0.0) {
      floatValue6 = -_globalData_0057c264;
    }
    floatValue7 = _globalData_0057c268;
    if (_globalData_0057c268 < 0.0) {
      floatValue7 = -_globalData_0057c268;
    }
    if (floatValue6 <= floatValue7) goto label_0044a8e5;
    floatValue6 = localVar_64 * localVar_88 - localVar_14 * localVar_80;
    byteValue5 = floatValue6 != 0.0;
    floatValue6 = (floatValue3 * localVar_88 - localVar_20 * localVar_80) / floatValue6;
    if ((floatValue6 < 0.0) || (1.0 < floatValue6)) {
      byteValue5 = false;
    }
    floatValue7 = localVar_88;
    if (localVar_88 < 0.0) {
      floatValue7 = -localVar_88;
    }
    floatValue8 = localVar_80;
    if (localVar_80 < 0.0) {
      floatValue8 = -localVar_80;
    }
    if (floatValue7 <= floatValue8) {
joined_r0x0044a9dc:
      if (localVar_80 == 0.0) {
        byteValue5 = false;
      }
      floatValue7 = (floatValue3 - floatValue6 * localVar_64) / localVar_80;
    }
    else {
      floatValue7 = (localVar_20 - floatValue6 * localVar_14) / localVar_88;
    }
label_0044aaa6:
    if ((floatValue7 < 0.0) || (1.0 < floatValue7 + floatValue6)) goto label_0044abbc;
label_0044abae:
    localVar_6c = localVar_14;
    localVar_68 = localVar_4;
    localVar_48 = localVar_10;
    localVar_44 = localVar_c;
    localVar_1c = localVar_40;
    if (!byteValue5) goto label_0044abbc;
  }
  floatValue2 = localVar_60 * 4505.6 + 409.6;
  floatValue3 = localVar_7c * 4505.6 + 409.6;
  localVar_18 = localVar_8c * 4505.6 + 409.6;
  if (((floatValue2 * floatValue2 < localVar_38) || (floatValue3 * floatValue3 < localVar_34)) || (localVar_18 * localVar_18 < localVar_3c)
     ) {
    Random_Float((Random *)(uintptr_t)(&globalData_0057c230));
    if ((localVar_34 <= localVar_38) && (localVar_3c <= localVar_38)) {
      if (localVar_34 <= localVar_3c) {
        floatValue2 = 1.0 - SQRT(localVar_34) / SQRT(localVar_38);
        if (floatValue2 <= 0.5) {
          floatValue2 = 0.5;
        }
        floatValue14 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_0057c230));
        floatValue14 = (long double)floatValue2 - floatValue14 * (long double)0.1;
      }
      else {
        floatValue2 = SQRT(localVar_3c) / SQRT(localVar_38);
        if (0.5 <= floatValue2) {
          floatValue2 = 0.5;
        }
        floatValue14 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_0057c230));
        floatValue14 = floatValue14 * (long double)0.1 + (long double)floatValue2;
      }
      localVar_48 = (float)(((long double)*valueB - (long double)*valueA) * floatValue14 + (long double)*valueA);
      localVar_44 = (float)(((long double)valueB[1] - (long double)valueA[1]) * floatValue14 + (long double)valueA[1])
      ;
      localVar_40 = (float)(((long double)valueB[2] - (long double)valueA[2]) * floatValue14 + (long double)valueA[2])
      ;
      ((uint32_t (*)())GlassShatter_AddTri)(valueB,count,&localVar_48);
      ((uint32_t (*)())GlassShatter_AddTri)(&localVar_48,count,valueA);
      return;
    }
    if ((localVar_38 <= localVar_34) && (localVar_3c <= localVar_34)) {
      if (localVar_3c <= localVar_38) {
        floatValue2 = 1.0 - SQRT(localVar_3c) / SQRT(localVar_34);
        if (floatValue2 <= 0.5) {
          floatValue2 = 0.5;
        }
        floatValue14 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_0057c230));
        floatValue14 = (long double)floatValue2 - floatValue14 * (long double)0.1;
      }
      else {
        floatValue2 = SQRT(localVar_38) / SQRT(localVar_34);
        if (0.5 <= floatValue2) {
          floatValue2 = 0.5;
        }
        floatValue14 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_0057c230));
        floatValue14 = floatValue14 * (long double)0.1 + (long double)floatValue2;
      }
      localVar_48 = (float)(((long double)*count - (long double)*valueB) * floatValue14 + (long double)*valueB);
      localVar_44 = (float)(((long double)count[1] - (long double)valueB[1]) * floatValue14 + (long double)valueB[1])
      ;
      localVar_40 = (float)(((long double)count[2] - (long double)valueB[2]) * floatValue14 + (long double)valueB[2])
      ;
      ((uint32_t (*)())GlassShatter_AddTri)(count,valueA,&localVar_48);
      ((uint32_t (*)())GlassShatter_AddTri)(&localVar_48,valueA,valueB);
      return;
    }
    if ((localVar_38 <= localVar_3c) && (localVar_34 <= localVar_3c)) {
      if (localVar_38 <= localVar_34) {
        floatValue2 = 1.0 - SQRT(localVar_38) / SQRT(localVar_3c);
        if (floatValue2 <= 0.5) {
          floatValue2 = 0.5;
        }
        floatValue14 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_0057c230));
        floatValue14 = (long double)floatValue2 - floatValue14 * (long double)0.1;
      }
      else {
        floatValue2 = SQRT(localVar_34) / SQRT(localVar_3c);
        if (0.5 <= floatValue2) {
          floatValue2 = 0.5;
        }
        floatValue14 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_0057c230));
        floatValue14 = floatValue14 * (long double)0.1 + (long double)floatValue2;
      }
      localVar_48 = (float)(((long double)*valueA - (long double)*count) * floatValue14 + (long double)*count);
      localVar_44 = (float)(((long double)valueA[1] - (long double)count[1]) * floatValue14 + (long double)count[1])
      ;
      localVar_40 = (float)(((long double)valueA[2] - (long double)count[2]) * floatValue14 + (long double)count[2])
      ;
      ((uint32_t (*)())GlassShatter_AddTri)(valueA,valueB,&localVar_48);
      ((uint32_t (*)())GlassShatter_AddTri)(&localVar_48,valueB,count);
      return;
    }
  }
  uintPtr12 = globalData_0057c27c;
  if (globalData_0057c244 == 0) {
    if (localVar_8c <= localVar_7c) {
      floatValue2 = localVar_8c;
    }
    else {
      floatValue2 = localVar_7c;
    }
    if (floatValue2 <= localVar_60) {
      if (localVar_8c <= localVar_7c) {
        localVar_70 = localVar_8c;
      }
      else {
        localVar_70 = localVar_7c;
      }
    }
    else {
      localVar_70 = localVar_60;
    }
    if (999 < *(int32_t *)(globalData_0057c25c + 0xb8)) {
      return;
    }
    floatValue10 = (*valueA + *valueB + *count) * 0.33333334;
    floatValue11 = (valueB[1] + valueA[1] + count[1]) * 0.33333334;
    floatValue2 = valueB[2];
    floatValue3 = valueA[2];
    floatValue4 = count[2];
    ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[9] = *valueA;
    uintPtr12[10] = valueA[1];
    uintPtr12[0xb] = valueA[2];
    uintPtr12 = globalData_0057c27c;
    floatValue2 = (floatValue2 + floatValue3 + floatValue4) * 0.33333334;
    ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0xc] = *valueB;
    uintPtr12[0xd] = valueB[1];
    uintPtr12[0xe] = valueB[2];
    uintPtr12 = globalData_0057c27c;
    ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0xf] = *count;
    uintPtr12[0x10] = count[1];
    uintPtr12[0x11] = count[2];
    floatValue14 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_0057c230));
    localVar_78 = (uint32_t)
               (int64_t)
               ROUND((((long double)1.0 - (long double)localVar_70) + floatValue14) * (long double)0.5 * (long double)30.0);
    ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x12] = localVar_78;
    uintPtr12 = globalData_0057c27c;
    ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[6] = floatValue10;
    uintPtr12[7] = floatValue11;
    uintPtr12[8] = floatValue2;
    uintPtr13 = globalData_0057c27c;
    uintPtr12 = globalData_0057c228;
    (*(uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c)) = (*(uint32_t *)igi_ptr((uintptr_t)globalData_0057c228));
    uintPtr13[1] = uintPtr12[1];
    uintPtr13[2] = uintPtr12[2];
    uintPtr12 = globalData_0057c27c;
    ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[3] = (*(uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c));
    uintPtr12[4] = uintPtr12[1];
    uintPtr12[5] = uintPtr12[2];
    if (_globalData_0057c23c <= 0.0) {
      ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x13] = 0;
      ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x14] = 0;
      ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x15] = 0;
    }
    else {
      ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x13] = floatValue10 - _globalData_0057c270;
      ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x14] = floatValue11 - _globalData_0057c274;
      ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x15] = floatValue2 - _globalData_0057c278;
      floatValue2 = _globalData_0057c23c /
              SQRT((float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x15] * (float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x15] +
                   (float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x14] * (float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x14] +
                   (float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x13] * (float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x13]);
      ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x13] = (float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x13] * floatValue2;
      ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x14] = (float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x14] * floatValue2;
      ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x15] = (float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x15] * floatValue2;
    }
    floatPtr1 = (float *)(globalData_0057c27c + 0x13);
    floatValue14 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_0057c230));
    *floatPtr1 = (float)((floatValue14 * (long double)4096.0 - (long double)2048.0) * (long double)0.033333335 +
                     (long double)*floatPtr1);
    floatPtr1 = (float *)(globalData_0057c27c + 0x14);
    floatValue14 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_0057c230));
    *floatPtr1 = (float)((floatValue14 * (long double)4096.0 - (long double)2048.0) * (long double)0.033333335 +
                     (long double)*floatPtr1);
    floatPtr1 = (float *)(globalData_0057c27c + 0x15);
    floatValue14 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_0057c230));
    *floatPtr1 = (float)((floatValue14 * (long double)4096.0 - (long double)2048.0) * (long double)0.033333335 +
                     (long double)*floatPtr1);
    ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x17] = 1;
    (*(uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c)) = globalData_0057c27c + 9;
    ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[1] = globalData_0057c27c + 0xc;
    ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[2] = globalData_0057c27c + 0xf;
    ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[3] = globalData_0057c27c + 3;
    ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[4] = globalData_0057c27c + 3;
    ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[5] = globalData_0057c27c + 3;
    ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[0x12] = 0;
    ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[0x13] = 0;
    uintPtr12 = globalData_0057c26c;
    ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[0xf] = localVar_64 * localVar_84 - localVar_68 * localVar_80;
    uintPtr12[0x10] = -(localVar_64 * localVar_88 - localVar_6c * localVar_80);
    uintPtr12[0x11] = localVar_68 * localVar_88 - localVar_6c * localVar_84;
    if (((float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[0xf] == 0.0) && ((float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[0x10] == 0.0)) {
      floatValue2 = (float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[0x11];
      goto joined_r0x0044bce9;
    }
  }
  else {
    if (globalData_0057c244 != 1) {
      return;
    }
    if (localVar_8c <= localVar_7c) {
      floatValue2 = localVar_8c;
    }
    else {
      floatValue2 = localVar_7c;
    }
    if (floatValue2 <= localVar_60) {
      if (localVar_8c <= localVar_7c) {
        localVar_70 = localVar_8c;
      }
      else {
        localVar_70 = localVar_7c;
      }
    }
    else {
      localVar_70 = localVar_60;
    }
    if (999 < *(int32_t *)(globalData_0057c25c + 0xb8)) {
      return;
    }
    floatValue10 = (*valueA + *valueB + *count) * 0.33333334;
    floatValue11 = (valueB[1] + valueA[1] + count[1]) * 0.33333334;
    floatValue2 = valueB[2];
    floatValue3 = valueA[2];
    floatValue4 = count[2];
    ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[9] = *valueA;
    uintPtr12[10] = valueA[1];
    uintPtr12[0xb] = valueA[2];
    uintPtr12 = globalData_0057c27c;
    floatValue2 = (floatValue2 + floatValue3 + floatValue4) * 0.33333334;
    ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0xc] = *valueB;
    uintPtr12[0xd] = valueB[1];
    uintPtr12[0xe] = valueB[2];
    uintPtr12 = globalData_0057c27c;
    ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0xf] = *count;
    uintPtr12[0x10] = count[1];
    uintPtr12[0x11] = count[2];
    floatValue14 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_0057c230));
    localVar_78 = (uint32_t)
               (int64_t)
               ROUND((((long double)1.0 - (long double)localVar_70) + floatValue14) * (long double)0.5 * (long double)30.0);
    ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x12] = localVar_78;
    uintPtr12 = globalData_0057c27c;
    ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[6] = floatValue10;
    uintPtr12[7] = floatValue11;
    uintPtr12[8] = floatValue2;
    uintPtr13 = globalData_0057c27c;
    uintPtr12 = globalData_0057c228;
    (*(uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c)) = (*(uint32_t *)igi_ptr((uintptr_t)globalData_0057c228));
    uintPtr13[1] = uintPtr12[1];
    uintPtr13[2] = uintPtr12[2];
    uintPtr12 = globalData_0057c27c;
    ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[3] = (*(uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c));
    uintPtr12[4] = uintPtr12[1];
    uintPtr12[5] = uintPtr12[2];
    if (_globalData_0057c23c <= 0.0) {
      ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x13] = 0;
      ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x14] = 0;
      ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x15] = 0;
    }
    else {
      ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x13] = floatValue10 - _globalData_0057c270;
      ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x14] = floatValue11 - _globalData_0057c274;
      ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x15] = floatValue2 - _globalData_0057c278;
      floatValue2 = _globalData_0057c23c /
              SQRT((float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x15] * (float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x15] +
                   (float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x14] * (float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x14] +
                   (float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x13] * (float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x13]);
      ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x13] = (float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x13] * floatValue2;
      ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x14] = (float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x14] * floatValue2;
      ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x15] = (float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x15] * floatValue2;
    }
    floatPtr1 = (float *)(globalData_0057c27c + 0x13);
    floatValue14 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_0057c230));
    *floatPtr1 = (float)((floatValue14 * (long double)4096.0 - (long double)2048.0) * (long double)0.033333335 +
                     (long double)*floatPtr1);
    floatPtr1 = (float *)(globalData_0057c27c + 0x14);
    floatValue14 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_0057c230));
    *floatPtr1 = (float)((floatValue14 * (long double)4096.0 - (long double)2048.0) * (long double)0.033333335 +
                     (long double)*floatPtr1);
    floatPtr1 = (float *)(globalData_0057c27c + 0x15);
    floatValue14 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_0057c230));
    *floatPtr1 = (float)((floatValue14 * (long double)4096.0 - (long double)2048.0) * (long double)0.033333335 +
                     (long double)*floatPtr1);
    ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c27c))[0x17] = 1;
    (*(uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c)) = globalData_0057c27c + 9;
    ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[1] = globalData_0057c27c + 0xc;
    ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[2] = globalData_0057c27c + 0xf;
    ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[3] = globalData_0057c27c + 3;
    ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[4] = globalData_0057c27c + 3;
    ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[5] = globalData_0057c27c + 3;
    ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[0x12] = 0;
    ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[0x13] = 0;
    uintPtr12 = globalData_0057c26c;
    ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[0xf] = localVar_64 * localVar_84 - localVar_68 * localVar_80;
    uintPtr12[0x10] = -(localVar_64 * localVar_88 - localVar_6c * localVar_80);
    uintPtr12[0x11] = localVar_68 * localVar_88 - localVar_6c * localVar_84;
    if (((float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[0xf] == 0.0) && ((float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[0x10] == 0.0)) {
      floatValue2 = (float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[0x11];
joined_r0x0044bce9:
      if (floatValue2 == 0.0) goto label_0044bd3c;
    }
  }
  floatValue2 = 1.0 / SQRT((float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[0x11] * (float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[0x11] +
                     (float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[0x10] * (float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[0x10] +
                     (float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[0xf] * (float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[0xf]);
  ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[0xf] = (float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[0xf] * floatValue2;
  ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[0x10] = (float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[0x10] * floatValue2;
  ((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[0x11] = (float)((uint32_t *)igi_ptr((uintptr_t)globalData_0057c26c))[0x11] * floatValue2;
label_0044bd3c:
  globalData_0057c27c = globalData_0057c27c + 0x18;
  globalData_0057c26c = globalData_0057c26c + 0x14;
  *(int32_t *)(globalData_0057c25c + 0xb8) = *(int32_t *)(globalData_0057c25c + 0xb8) + 1;
  return;

}
