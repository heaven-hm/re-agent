/*
 * Project I.G.I. (2000) - decompiled function 0044A670
 *
 * Name      : GlassShatter_AddTri
 * Module    : glassshatter
 * Signature : void GlassShatter_AddTri(float *parameter1,float *parameter2,float *parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "glassshatter.h"

void GlassShatter_AddTri(float *parameter1,float *parameter2,float *parameter3)
{
  float *floatPointer1;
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
  uint32_t *unsignedPointer12;
  uint32_t *unsignedPointer13;
  long double floatValue14;
  float localValue_8c;
  float localValue_88;
  float localValue_84;
  float localValue_80;
  float localValue_7c;
  uint32_t localValue_78;
  float localValue_70;
  float localValue_6c;
  float localValue_68;
  float localValue_64;
  float localValue_60;
  float localValue_48;
  float localValue_44;
  float localValue_40;
  float localValue_3c;
  float localValue_38;
  float localValue_34;
  float localValue_30;
  float localValue_28;
  float localValue_24;
  float localValue_20;
  float localValue_1c;
  float localValue_18;
  float localValue_14;
  float localValue_10;
  float localValue_c;
  float localValue_8;
  float localValue_4;

  floatValue3 = _globalData_0057c258 - parameter1[2];
  localValue_60 = 0.0;
  localValue_7c = 0.0;
  localValue_8c = 0.0;
  localValue_30 = _globalData_0057c254 - parameter1[1];
  localValue_20 = _globalData_0057c250 - *parameter1;
  floatValue4 = floatValue3 * floatValue3 + localValue_30 * localValue_30 + localValue_20 * localValue_20;
  floatValue10 = _globalData_0057c258 - parameter2[2];
  floatValue11 = _globalData_0057c254 - parameter2[1];
  localValue_8 = _globalData_0057c250 - *parameter2;
  floatValue2 = floatValue10 * floatValue10 + floatValue11 * floatValue11 + localValue_8 * localValue_8;
  floatValue9 = (_globalData_0057c258 - parameter3[2]) * (_globalData_0057c258 - parameter3[2]) +
          (_globalData_0057c254 - parameter3[1]) * (_globalData_0057c254 - parameter3[1]) +
          (_globalData_0057c250 - *parameter3) * (_globalData_0057c250 - *parameter3);
  localValue_64 = parameter2[2] - parameter1[2];
  localValue_4 = parameter2[1] - parameter1[1];
  localValue_14 = *parameter2 - *parameter1;
  localValue_38 = localValue_64 * localValue_64 + localValue_4 * localValue_4 + localValue_14 * localValue_14;
  localValue_40 = parameter3[2] - parameter2[2];
  localValue_c = parameter3[1] - parameter2[1];
  localValue_10 = *parameter3 - *parameter2;
  localValue_34 = localValue_10 * localValue_10 + localValue_40 * localValue_40 + localValue_c * localValue_c;
  localValue_3c = (parameter1[2] - parameter3[2]) * (parameter1[2] - parameter3[2]) +
             (parameter1[1] - parameter3[1]) * (parameter1[1] - parameter3[1]) +
             (*parameter1 - *parameter3) * (*parameter1 - *parameter3);
  localValue_88 = *parameter3 - *parameter1;
  localValue_84 = parameter3[1] - parameter1[1];
  localValue_80 = parameter3[2] - parameter1[2];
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
      floatValue6 = localValue_64 * localValue_84 - localValue_4 * localValue_80;
      byteValue5 = floatValue6 != 0.0;
      floatValue6 = (floatValue3 * localValue_84 - localValue_30 * localValue_80) / floatValue6;
      if ((floatValue6 < 0.0) || (1.0 < floatValue6)) {
        byteValue5 = false;
      }
      floatValue7 = localValue_84;
      if (localValue_84 < 0.0) {
        floatValue7 = -localValue_84;
      }
      floatValue8 = localValue_80;
      if (localValue_80 < 0.0) {
        floatValue8 = -localValue_80;
      }
      if (floatValue7 <= floatValue8) goto joined_r0x0044a9dc;
      floatValue7 = (localValue_30 - floatValue6 * localValue_4) / localValue_84;
      goto label_0044aaa6;
    }
    floatValue6 = localValue_4 * localValue_88 - localValue_14 * localValue_84;
    byteValue5 = floatValue6 != 0.0;
    floatValue6 = (localValue_30 * localValue_88 - localValue_20 * localValue_84) / floatValue6;
    if ((floatValue6 < 0.0) || (1.0 < floatValue6)) {
      byteValue5 = false;
    }
    floatValue7 = localValue_88;
    if (localValue_88 < 0.0) {
      floatValue7 = -localValue_88;
    }
    floatValue8 = localValue_84;
    if (localValue_84 < 0.0) {
      floatValue8 = -localValue_84;
    }
    if (floatValue7 <= floatValue8) {
      if (localValue_84 == 0.0) {
        byteValue5 = false;
      }
      floatValue7 = (localValue_30 - floatValue6 * localValue_4) / localValue_84;
    }
    else {
      floatValue7 = (localValue_20 - floatValue6 * localValue_14) / localValue_88;
    }
    if ((0.0 <= floatValue7) && (floatValue7 + floatValue6 <= 1.0)) goto label_0044abae;
label_0044abbc:
    if (floatValue4 <= floatValue9) {
      localValue_60 = floatValue4;
    }
    else {
      localValue_60 = floatValue9;
    }
    if (floatValue4 <= floatValue2) {
      localValue_7c = floatValue4;
    }
    else {
      localValue_7c = floatValue2;
    }
    if (floatValue9 < floatValue2) {
      floatValue2 = floatValue9;
    }
    floatValue4 = SQRT(floatValue3 * floatValue3 + localValue_30 * localValue_30 + localValue_20 * localValue_20);
    floatValue9 = 1.0 / floatValue4;
    floatValue6 = SQRT(localValue_80 * localValue_80 + localValue_84 * localValue_84 + localValue_88 * localValue_88);
    floatValue7 = 1.0 / floatValue6;
    localValue_88 = floatValue7 * localValue_88;
    localValue_84 = floatValue7 * localValue_84;
    localValue_80 = floatValue7 * localValue_80;
    floatValue4 = (localValue_20 * floatValue9 * localValue_88 + localValue_30 * floatValue9 * localValue_84 + floatValue3 * floatValue9 * localValue_80) *
            floatValue4;
    if ((0.0 < floatValue4) && (floatValue4 < floatValue6)) {
      localValue_88 = floatValue4 * localValue_88;
      localValue_84 = floatValue4 * localValue_84;
      localValue_80 = floatValue4 * localValue_80;
      floatValue4 = (localValue_80 + parameter1[2]) - _globalData_0057c258;
      floatValue6 = (localValue_84 + parameter1[1]) - _globalData_0057c254;
      floatValue9 = (localValue_88 + *parameter1) - _globalData_0057c250;
      floatValue4 = floatValue4 * floatValue4 + floatValue6 * floatValue6 + floatValue9 * floatValue9;
      if (floatValue4 <= localValue_60) {
        localValue_60 = floatValue4;
      }
    }
    localValue_60 = SQRT(localValue_60) * 0.0001953125;
    if (0.0 <= localValue_60) {
      if (1.0 < localValue_60) {
        localValue_60 = 1.0;
      }
    }
    else {
      localValue_60 = 0.0;
    }
    floatValue4 = SQRT(floatValue3 * floatValue3 + localValue_30 * localValue_30 + localValue_20 * localValue_20);
    floatValue9 = 1.0 / floatValue4;
    localValue_1c = SQRT(localValue_64 * localValue_64 + localValue_4 * localValue_4 + localValue_14 * localValue_14);
    floatValue6 = 1.0 / localValue_1c;
    localValue_6c = floatValue6 * localValue_14;
    localValue_68 = floatValue6 * localValue_4;
    localValue_64 = floatValue6 * localValue_64;
    floatValue4 = (localValue_20 * floatValue9 * localValue_6c + localValue_30 * floatValue9 * localValue_68 + floatValue3 * floatValue9 * localValue_64) *
            floatValue4;
    if ((0.0 < floatValue4) && (floatValue4 < localValue_1c)) {
      localValue_6c = floatValue4 * localValue_6c;
      localValue_68 = floatValue4 * localValue_68;
      localValue_64 = floatValue4 * localValue_64;
      floatValue3 = (localValue_64 + parameter1[2]) - _globalData_0057c258;
      floatValue9 = (localValue_68 + parameter1[1]) - _globalData_0057c254;
      floatValue4 = (localValue_6c + *parameter1) - _globalData_0057c250;
      floatValue3 = floatValue3 * floatValue3 + floatValue9 * floatValue9 + floatValue4 * floatValue4;
      if (floatValue3 <= localValue_7c) {
        localValue_7c = floatValue3;
      }
    }
    localValue_7c = SQRT(localValue_7c) * 0.0001953125;
    if (0.0 <= localValue_7c) {
      if (1.0 < localValue_7c) {
        localValue_7c = 1.0;
      }
    }
    else {
      localValue_7c = 0.0;
    }
    floatValue3 = SQRT(floatValue10 * floatValue10 + floatValue11 * floatValue11 + localValue_8 * localValue_8);
    floatValue4 = 1.0 / floatValue3;
    localValue_24 = floatValue10 * floatValue4;
    floatValue10 = SQRT(localValue_40 * localValue_40 + localValue_c * localValue_c + localValue_10 * localValue_10);
    floatValue9 = 1.0 / floatValue10;
    localValue_48 = floatValue9 * localValue_10;
    localValue_44 = floatValue9 * localValue_c;
    localValue_40 = floatValue9 * localValue_40;
    floatValue3 = (localValue_8 * floatValue4 * localValue_48 + floatValue11 * floatValue4 * localValue_44 + localValue_24 * localValue_40) * floatValue3;
    if ((0.0 < floatValue3) && (floatValue3 < floatValue10)) {
      localValue_44 = floatValue3 * localValue_44;
      localValue_40 = floatValue3 * localValue_40;
      floatValue4 = (localValue_40 + parameter2[2]) - _globalData_0057c258;
      floatValue10 = (localValue_44 + parameter2[1]) - _globalData_0057c254;
      floatValue3 = (floatValue3 * localValue_48 + *parameter2) - _globalData_0057c250;
      floatValue3 = floatValue4 * floatValue4 + floatValue10 * floatValue10 + floatValue3 * floatValue3;
      if (floatValue3 <= floatValue2) {
        floatValue2 = floatValue3;
      }
    }
    localValue_8c = SQRT(floatValue2) * 0.0001953125;
    localValue_28 = floatValue11;
    if (0.0 <= localValue_8c) {
      if (1.0 < localValue_8c) {
        localValue_8c = 1.0;
      }
    }
    else {
      localValue_8c = 0.0;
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
    floatValue6 = localValue_64 * localValue_88 - localValue_14 * localValue_80;
    byteValue5 = floatValue6 != 0.0;
    floatValue6 = (floatValue3 * localValue_88 - localValue_20 * localValue_80) / floatValue6;
    if ((floatValue6 < 0.0) || (1.0 < floatValue6)) {
      byteValue5 = false;
    }
    floatValue7 = localValue_88;
    if (localValue_88 < 0.0) {
      floatValue7 = -localValue_88;
    }
    floatValue8 = localValue_80;
    if (localValue_80 < 0.0) {
      floatValue8 = -localValue_80;
    }
    if (floatValue7 <= floatValue8) {
joined_r0x0044a9dc:
      if (localValue_80 == 0.0) {
        byteValue5 = false;
      }
      floatValue7 = (floatValue3 - floatValue6 * localValue_64) / localValue_80;
    }
    else {
      floatValue7 = (localValue_20 - floatValue6 * localValue_14) / localValue_88;
    }
label_0044aaa6:
    if ((floatValue7 < 0.0) || (1.0 < floatValue7 + floatValue6)) goto label_0044abbc;
label_0044abae:
    localValue_6c = localValue_14;
    localValue_68 = localValue_4;
    localValue_48 = localValue_10;
    localValue_44 = localValue_c;
    localValue_1c = localValue_40;
    if (!byteValue5) goto label_0044abbc;
  }
  floatValue2 = localValue_60 * 4505.6 + 409.6;
  floatValue3 = localValue_7c * 4505.6 + 409.6;
  localValue_18 = localValue_8c * 4505.6 + 409.6;
  if (((floatValue2 * floatValue2 < localValue_38) || (floatValue3 * floatValue3 < localValue_34)) || (localValue_18 * localValue_18 < localValue_3c)
     ) {
    Random_Float(&globalData_0057c230);
    if ((localValue_34 <= localValue_38) && (localValue_3c <= localValue_38)) {
      if (localValue_34 <= localValue_3c) {
        floatValue2 = 1.0 - SQRT(localValue_34) / SQRT(localValue_38);
        if (floatValue2 <= 0.5) {
          floatValue2 = 0.5;
        }
        floatValue14 = (long double)Random_Float(&globalData_0057c230);
        floatValue14 = (long double)floatValue2 - floatValue14 * (long double)0.1;
      }
      else {
        floatValue2 = SQRT(localValue_3c) / SQRT(localValue_38);
        if (0.5 <= floatValue2) {
          floatValue2 = 0.5;
        }
        floatValue14 = (long double)Random_Float(&globalData_0057c230);
        floatValue14 = floatValue14 * (long double)0.1 + (long double)floatValue2;
      }
      localValue_48 = (float)(((long double)*parameter2 - (long double)*parameter1) * floatValue14 + (long double)*parameter1);
      localValue_44 = (float)(((long double)parameter2[1] - (long double)parameter1[1]) * floatValue14 + (long double)parameter1[1])
      ;
      localValue_40 = (float)(((long double)parameter2[2] - (long double)parameter1[2]) * floatValue14 + (long double)parameter1[2])
      ;
      GlassShatter_AddTri(parameter2,parameter3,&localValue_48);
      GlassShatter_AddTri(&localValue_48,parameter3,parameter1);
      return;
    }
    if ((localValue_38 <= localValue_34) && (localValue_3c <= localValue_34)) {
      if (localValue_3c <= localValue_38) {
        floatValue2 = 1.0 - SQRT(localValue_3c) / SQRT(localValue_34);
        if (floatValue2 <= 0.5) {
          floatValue2 = 0.5;
        }
        floatValue14 = (long double)Random_Float(&globalData_0057c230);
        floatValue14 = (long double)floatValue2 - floatValue14 * (long double)0.1;
      }
      else {
        floatValue2 = SQRT(localValue_38) / SQRT(localValue_34);
        if (0.5 <= floatValue2) {
          floatValue2 = 0.5;
        }
        floatValue14 = (long double)Random_Float(&globalData_0057c230);
        floatValue14 = floatValue14 * (long double)0.1 + (long double)floatValue2;
      }
      localValue_48 = (float)(((long double)*parameter3 - (long double)*parameter2) * floatValue14 + (long double)*parameter2);
      localValue_44 = (float)(((long double)parameter3[1] - (long double)parameter2[1]) * floatValue14 + (long double)parameter2[1])
      ;
      localValue_40 = (float)(((long double)parameter3[2] - (long double)parameter2[2]) * floatValue14 + (long double)parameter2[2])
      ;
      GlassShatter_AddTri(parameter3,parameter1,&localValue_48);
      GlassShatter_AddTri(&localValue_48,parameter1,parameter2);
      return;
    }
    if ((localValue_38 <= localValue_3c) && (localValue_34 <= localValue_3c)) {
      if (localValue_38 <= localValue_34) {
        floatValue2 = 1.0 - SQRT(localValue_38) / SQRT(localValue_3c);
        if (floatValue2 <= 0.5) {
          floatValue2 = 0.5;
        }
        floatValue14 = (long double)Random_Float(&globalData_0057c230);
        floatValue14 = (long double)floatValue2 - floatValue14 * (long double)0.1;
      }
      else {
        floatValue2 = SQRT(localValue_34) / SQRT(localValue_3c);
        if (0.5 <= floatValue2) {
          floatValue2 = 0.5;
        }
        floatValue14 = (long double)Random_Float(&globalData_0057c230);
        floatValue14 = floatValue14 * (long double)0.1 + (long double)floatValue2;
      }
      localValue_48 = (float)(((long double)*parameter1 - (long double)*parameter3) * floatValue14 + (long double)*parameter3);
      localValue_44 = (float)(((long double)parameter1[1] - (long double)parameter3[1]) * floatValue14 + (long double)parameter3[1])
      ;
      localValue_40 = (float)(((long double)parameter1[2] - (long double)parameter3[2]) * floatValue14 + (long double)parameter3[2])
      ;
      GlassShatter_AddTri(parameter1,parameter2,&localValue_48);
      GlassShatter_AddTri(&localValue_48,parameter2,parameter3);
      return;
    }
  }
  unsignedPointer12 = globalData_0057c27c;
  if (globalData_0057c244 == 0) {
    if (localValue_8c <= localValue_7c) {
      floatValue2 = localValue_8c;
    }
    else {
      floatValue2 = localValue_7c;
    }
    if (floatValue2 <= localValue_60) {
      if (localValue_8c <= localValue_7c) {
        localValue_70 = localValue_8c;
      }
      else {
        localValue_70 = localValue_7c;
      }
    }
    else {
      localValue_70 = localValue_60;
    }
    if (999 < *(int32_t *)(globalData_0057c25c + 0xb8)) {
      return;
    }
    floatValue10 = (*parameter1 + *parameter2 + *parameter3) * 0.33333334;
    floatValue11 = (parameter2[1] + parameter1[1] + parameter3[1]) * 0.33333334;
    floatValue2 = parameter2[2];
    floatValue3 = parameter1[2];
    floatValue4 = parameter3[2];
    globalData_0057c27c[9] = *parameter1;
    unsignedPointer12[10] = parameter1[1];
    unsignedPointer12[0xb] = parameter1[2];
    unsignedPointer12 = globalData_0057c27c;
    floatValue2 = (floatValue2 + floatValue3 + floatValue4) * 0.33333334;
    globalData_0057c27c[0xc] = *parameter2;
    unsignedPointer12[0xd] = parameter2[1];
    unsignedPointer12[0xe] = parameter2[2];
    unsignedPointer12 = globalData_0057c27c;
    globalData_0057c27c[0xf] = *parameter3;
    unsignedPointer12[0x10] = parameter3[1];
    unsignedPointer12[0x11] = parameter3[2];
    floatValue14 = (long double)Random_Float(&globalData_0057c230);
    localValue_78 = (uint32_t)
               (int64_t)
               ROUND((((long double)1.0 - (long double)localValue_70) + floatValue14) * (long double)0.5 * (long double)30.0);
    globalData_0057c27c[0x12] = localValue_78;
    unsignedPointer12 = globalData_0057c27c;
    globalData_0057c27c[6] = floatValue10;
    unsignedPointer12[7] = floatValue11;
    unsignedPointer12[8] = floatValue2;
    unsignedPointer13 = globalData_0057c27c;
    unsignedPointer12 = globalData_0057c228;
    *globalData_0057c27c = *globalData_0057c228;
    unsignedPointer13[1] = unsignedPointer12[1];
    unsignedPointer13[2] = unsignedPointer12[2];
    unsignedPointer12 = globalData_0057c27c;
    globalData_0057c27c[3] = *globalData_0057c27c;
    unsignedPointer12[4] = unsignedPointer12[1];
    unsignedPointer12[5] = unsignedPointer12[2];
    if (_globalData_0057c23c <= 0.0) {
      globalData_0057c27c[0x13] = 0;
      globalData_0057c27c[0x14] = 0;
      globalData_0057c27c[0x15] = 0;
    }
    else {
      globalData_0057c27c[0x13] = floatValue10 - _globalData_0057c270;
      globalData_0057c27c[0x14] = floatValue11 - _globalData_0057c274;
      globalData_0057c27c[0x15] = floatValue2 - _globalData_0057c278;
      floatValue2 = _globalData_0057c23c /
              SQRT((float)globalData_0057c27c[0x15] * (float)globalData_0057c27c[0x15] +
                   (float)globalData_0057c27c[0x14] * (float)globalData_0057c27c[0x14] +
                   (float)globalData_0057c27c[0x13] * (float)globalData_0057c27c[0x13]);
      globalData_0057c27c[0x13] = (float)globalData_0057c27c[0x13] * floatValue2;
      globalData_0057c27c[0x14] = (float)globalData_0057c27c[0x14] * floatValue2;
      globalData_0057c27c[0x15] = (float)globalData_0057c27c[0x15] * floatValue2;
    }
    floatPointer1 = (float *)(globalData_0057c27c + 0x13);
    floatValue14 = (long double)Random_Float(&globalData_0057c230);
    *floatPointer1 = (float)((floatValue14 * (long double)4096.0 - (long double)2048.0) * (long double)0.033333335 +
                     (long double)*floatPointer1);
    floatPointer1 = (float *)(globalData_0057c27c + 0x14);
    floatValue14 = (long double)Random_Float(&globalData_0057c230);
    *floatPointer1 = (float)((floatValue14 * (long double)4096.0 - (long double)2048.0) * (long double)0.033333335 +
                     (long double)*floatPointer1);
    floatPointer1 = (float *)(globalData_0057c27c + 0x15);
    floatValue14 = (long double)Random_Float(&globalData_0057c230);
    *floatPointer1 = (float)((floatValue14 * (long double)4096.0 - (long double)2048.0) * (long double)0.033333335 +
                     (long double)*floatPointer1);
    globalData_0057c27c[0x17] = 1;
    *globalData_0057c26c = globalData_0057c27c + 9;
    globalData_0057c26c[1] = globalData_0057c27c + 0xc;
    globalData_0057c26c[2] = globalData_0057c27c + 0xf;
    globalData_0057c26c[3] = globalData_0057c27c + 3;
    globalData_0057c26c[4] = globalData_0057c27c + 3;
    globalData_0057c26c[5] = globalData_0057c27c + 3;
    globalData_0057c26c[0x12] = 0;
    globalData_0057c26c[0x13] = 0;
    unsignedPointer12 = globalData_0057c26c;
    globalData_0057c26c[0xf] = localValue_64 * localValue_84 - localValue_68 * localValue_80;
    unsignedPointer12[0x10] = -(localValue_64 * localValue_88 - localValue_6c * localValue_80);
    unsignedPointer12[0x11] = localValue_68 * localValue_88 - localValue_6c * localValue_84;
    if (((float)globalData_0057c26c[0xf] == 0.0) && ((float)globalData_0057c26c[0x10] == 0.0)) {
      floatValue2 = (float)globalData_0057c26c[0x11];
      goto joined_r0x0044bce9;
    }
  }
  else {
    if (globalData_0057c244 != 1) {
      return;
    }
    if (localValue_8c <= localValue_7c) {
      floatValue2 = localValue_8c;
    }
    else {
      floatValue2 = localValue_7c;
    }
    if (floatValue2 <= localValue_60) {
      if (localValue_8c <= localValue_7c) {
        localValue_70 = localValue_8c;
      }
      else {
        localValue_70 = localValue_7c;
      }
    }
    else {
      localValue_70 = localValue_60;
    }
    if (999 < *(int32_t *)(globalData_0057c25c + 0xb8)) {
      return;
    }
    floatValue10 = (*parameter1 + *parameter2 + *parameter3) * 0.33333334;
    floatValue11 = (parameter2[1] + parameter1[1] + parameter3[1]) * 0.33333334;
    floatValue2 = parameter2[2];
    floatValue3 = parameter1[2];
    floatValue4 = parameter3[2];
    globalData_0057c27c[9] = *parameter1;
    unsignedPointer12[10] = parameter1[1];
    unsignedPointer12[0xb] = parameter1[2];
    unsignedPointer12 = globalData_0057c27c;
    floatValue2 = (floatValue2 + floatValue3 + floatValue4) * 0.33333334;
    globalData_0057c27c[0xc] = *parameter2;
    unsignedPointer12[0xd] = parameter2[1];
    unsignedPointer12[0xe] = parameter2[2];
    unsignedPointer12 = globalData_0057c27c;
    globalData_0057c27c[0xf] = *parameter3;
    unsignedPointer12[0x10] = parameter3[1];
    unsignedPointer12[0x11] = parameter3[2];
    floatValue14 = (long double)Random_Float(&globalData_0057c230);
    localValue_78 = (uint32_t)
               (int64_t)
               ROUND((((long double)1.0 - (long double)localValue_70) + floatValue14) * (long double)0.5 * (long double)30.0);
    globalData_0057c27c[0x12] = localValue_78;
    unsignedPointer12 = globalData_0057c27c;
    globalData_0057c27c[6] = floatValue10;
    unsignedPointer12[7] = floatValue11;
    unsignedPointer12[8] = floatValue2;
    unsignedPointer13 = globalData_0057c27c;
    unsignedPointer12 = globalData_0057c228;
    *globalData_0057c27c = *globalData_0057c228;
    unsignedPointer13[1] = unsignedPointer12[1];
    unsignedPointer13[2] = unsignedPointer12[2];
    unsignedPointer12 = globalData_0057c27c;
    globalData_0057c27c[3] = *globalData_0057c27c;
    unsignedPointer12[4] = unsignedPointer12[1];
    unsignedPointer12[5] = unsignedPointer12[2];
    if (_globalData_0057c23c <= 0.0) {
      globalData_0057c27c[0x13] = 0;
      globalData_0057c27c[0x14] = 0;
      globalData_0057c27c[0x15] = 0;
    }
    else {
      globalData_0057c27c[0x13] = floatValue10 - _globalData_0057c270;
      globalData_0057c27c[0x14] = floatValue11 - _globalData_0057c274;
      globalData_0057c27c[0x15] = floatValue2 - _globalData_0057c278;
      floatValue2 = _globalData_0057c23c /
              SQRT((float)globalData_0057c27c[0x15] * (float)globalData_0057c27c[0x15] +
                   (float)globalData_0057c27c[0x14] * (float)globalData_0057c27c[0x14] +
                   (float)globalData_0057c27c[0x13] * (float)globalData_0057c27c[0x13]);
      globalData_0057c27c[0x13] = (float)globalData_0057c27c[0x13] * floatValue2;
      globalData_0057c27c[0x14] = (float)globalData_0057c27c[0x14] * floatValue2;
      globalData_0057c27c[0x15] = (float)globalData_0057c27c[0x15] * floatValue2;
    }
    floatPointer1 = (float *)(globalData_0057c27c + 0x13);
    floatValue14 = (long double)Random_Float(&globalData_0057c230);
    *floatPointer1 = (float)((floatValue14 * (long double)4096.0 - (long double)2048.0) * (long double)0.033333335 +
                     (long double)*floatPointer1);
    floatPointer1 = (float *)(globalData_0057c27c + 0x14);
    floatValue14 = (long double)Random_Float(&globalData_0057c230);
    *floatPointer1 = (float)((floatValue14 * (long double)4096.0 - (long double)2048.0) * (long double)0.033333335 +
                     (long double)*floatPointer1);
    floatPointer1 = (float *)(globalData_0057c27c + 0x15);
    floatValue14 = (long double)Random_Float(&globalData_0057c230);
    *floatPointer1 = (float)((floatValue14 * (long double)4096.0 - (long double)2048.0) * (long double)0.033333335 +
                     (long double)*floatPointer1);
    globalData_0057c27c[0x17] = 1;
    *globalData_0057c26c = globalData_0057c27c + 9;
    globalData_0057c26c[1] = globalData_0057c27c + 0xc;
    globalData_0057c26c[2] = globalData_0057c27c + 0xf;
    globalData_0057c26c[3] = globalData_0057c27c + 3;
    globalData_0057c26c[4] = globalData_0057c27c + 3;
    globalData_0057c26c[5] = globalData_0057c27c + 3;
    globalData_0057c26c[0x12] = 0;
    globalData_0057c26c[0x13] = 0;
    unsignedPointer12 = globalData_0057c26c;
    globalData_0057c26c[0xf] = localValue_64 * localValue_84 - localValue_68 * localValue_80;
    unsignedPointer12[0x10] = -(localValue_64 * localValue_88 - localValue_6c * localValue_80);
    unsignedPointer12[0x11] = localValue_68 * localValue_88 - localValue_6c * localValue_84;
    if (((float)globalData_0057c26c[0xf] == 0.0) && ((float)globalData_0057c26c[0x10] == 0.0)) {
      floatValue2 = (float)globalData_0057c26c[0x11];
joined_r0x0044bce9:
      if (floatValue2 == 0.0) goto label_0044bd3c;
    }
  }
  floatValue2 = 1.0 / SQRT((float)globalData_0057c26c[0x11] * (float)globalData_0057c26c[0x11] +
                     (float)globalData_0057c26c[0x10] * (float)globalData_0057c26c[0x10] +
                     (float)globalData_0057c26c[0xf] * (float)globalData_0057c26c[0xf]);
  globalData_0057c26c[0xf] = (float)globalData_0057c26c[0xf] * floatValue2;
  globalData_0057c26c[0x10] = (float)globalData_0057c26c[0x10] * floatValue2;
  globalData_0057c26c[0x11] = (float)globalData_0057c26c[0x11] * floatValue2;
label_0044bd3c:
  globalData_0057c27c = globalData_0057c27c + 0x18;
  globalData_0057c26c = globalData_0057c26c + 0x14;
  *(int32_t *)(globalData_0057c25c + 0xb8) = *(int32_t *)(globalData_0057c25c + 0xb8) + 1;
  return;
}
