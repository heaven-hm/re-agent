/*
 * Project I.G.I. (2000) - decompiled function 00521960
 *
 * Name      : Hemicube_ClipTriangle
 * Module    : misc
 * Signature : void Hemicube_ClipTriangle (uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8, uint32_t parameter9,uint32_t parameter10,float parameter11,float parameter12,float parameter13, float parameter14,float *parameter15,uint32_t *parameter16,uint32_t *parameter17, float *parameter18,uint32_t *parameter19,uint32_t *parameter20,uint32_t parameter21)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Hemicube_ClipTriangle (uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8, uint32_t parameter9,uint32_t parameter10,float parameter11,float parameter12,float parameter13, float parameter14,float *parameter15,uint32_t *parameter16,uint32_t *parameter17, float *parameter18,uint32_t *parameter19,uint32_t *parameter20,uint32_t parameter21)
{
  float *floatPointer1;
  float *floatPointer2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float *floatPointer6;
  float *floatPointer7;
  uint32_t *unsignedPointer8;
  float *floatPointer9;
  float *floatPointer10;
  int32_t integerValue11;
  int32_t integerValue12;
  int32_t integerValue13;
  int32_t localValue_68;
  uint32_t localValue_64 [3];
  float localValue_58 [5];
  uint32_t localValue_44;
  float localValue_40;
  float localValue_3c;
  float localValue_38 [4];
  uint32_t localValue_28;
  uint32_t localValue_24;
  uint32_t localValue_20;
  uint32_t localValue_1c;
  uint32_t localValue_18;
  float localValue_14;
  float localValue_10;
  float localValue_c;

  if (((0.0 <= parameter15[2]) && (0.0 <= (float)parameter16[2])) && (0.0 <= (float)parameter17[2])) {
    Hemicube_DrawTriangle
              (parameter1,parameter2,parameter3,parameter4,parameter5,parameter6,parameter7,parameter8,parameter9,parameter10,
               parameter15,parameter16,parameter17,parameter18,parameter19,parameter20,parameter21);
    return;
  }
  localValue_38[0] = *parameter15;
  localValue_38[1] = parameter15[1];
  localValue_38[2] = parameter15[2];
  localValue_38[3] = (float)*parameter16;
  localValue_28 = parameter16[1];
  localValue_24 = parameter16[2];
  localValue_20 = *parameter17;
  localValue_1c = parameter17[1];
  localValue_18 = parameter17[2];
  integerValue12 = 3;
  localValue_58[1] = parameter18[1];
  localValue_58[0] = *parameter18;
  localValue_58[2] = (float)*parameter19;
  localValue_58[3] = (float)parameter19[1];
  localValue_58[4] = (float)*parameter20;
  localValue_44 = parameter20[1];
  unsignedPointer8 = localValue_64;
  floatPointer7 = localValue_38 + 2;
  do {
    *unsignedPointer8 = (uint32_t)(*floatPointer7 <= 0.0);
    floatPointer7 = floatPointer7 + 3;
    unsignedPointer8 = unsignedPointer8 + 1;
    integerValue12 = integerValue12 + -1;
  } while (integerValue12 != 0);
  integerValue12 = localValue_64[1] + localValue_64[2] + localValue_64[0];
  if (integerValue12 != 3) {
    if (integerValue12 == 2) {
      integerValue12 = 0;
      unsignedPointer8 = localValue_64;
      do {
        if (*unsignedPointer8 == 0) goto label_00521ac5;
        integerValue12 = integerValue12 + 1;
        unsignedPointer8 = unsignedPointer8 + 1;
      } while (integerValue12 < 3);
      integerValue12 = localValue_68;
label_00521ac5:
      integerValue13 = 0;
      floatPointer7 = localValue_58;
      floatPointer6 = localValue_38 + 2;
      do {
        if (integerValue13 != integerValue12) {
          floatValue3 = *floatPointer6;
          *floatPointer6 = floatValue3 + 4.096;
          floatValue4 = localValue_38[integerValue12 * 3 + 2];
          floatValue5 = localValue_38[integerValue12 * 3 + 2];
          *floatPointer6 = 4.096;
          floatValue3 = (4.096 - floatValue4) / ((floatValue3 + 4.096) - floatValue5);
          floatPointer6[-2] = (floatPointer6[-2] - localValue_38[integerValue12 * 3]) * floatValue3 + localValue_38[integerValue12 * 3];
          floatPointer6[-1] = (floatPointer6[-1] - localValue_38[integerValue12 * 3 + 1]) * floatValue3 + localValue_38[integerValue12 * 3 + 1];
          *floatPointer7 = (*floatPointer7 - localValue_58[integerValue12 * 2]) * floatValue3 + localValue_58[integerValue12 * 2];
          floatPointer7[1] = (floatPointer7[1] - localValue_58[integerValue12 * 2 + 1]) * floatValue3 + localValue_58[integerValue12 * 2 + 1];
        }
        integerValue13 = integerValue13 + 1;
        floatPointer6 = floatPointer6 + 3;
        floatPointer7 = floatPointer7 + 2;
      } while (integerValue13 < 3);
      integerValue12 = 3;
      floatPointer7 = localValue_38 + 1;
      floatPointer6 = localValue_58;
      do {
        floatValue3 = 1.0 / floatPointer7[1];
        integerValue12 = integerValue12 + -1;
        floatPointer7[1] = floatValue3;
        floatPointer7[-1] = floatValue3 * floatPointer7[-1] * parameter13 + parameter11;
        *floatPointer7 = floatValue3 * *floatPointer7 * parameter14 + parameter12;
        *floatPointer6 = floatValue3 * *floatPointer6;
        floatPointer6[1] = floatValue3 * floatPointer6[1];
        floatPointer7 = floatPointer7 + 3;
        floatPointer6 = floatPointer6 + 2;
      } while (integerValue12 != 0);
      Hemicube_DrawTriangle
                (parameter1,parameter2,parameter3,parameter4,parameter5,parameter6,parameter7,parameter8,parameter9,parameter10,
                 localValue_38,localValue_38 + 3,&localValue_20,localValue_58,localValue_58 + 2,localValue_58 + 4,parameter21);
      return;
    }
    unsignedPointer8 = localValue_64;
    integerValue12 = 0;
    do {
      if (*unsignedPointer8 != 0) {
        integerValue13 = integerValue12;
        goto label_00521c0f;
      }
      integerValue13 = integerValue12 + 1;
      unsignedPointer8 = unsignedPointer8 + 1;
      integerValue12 = integerValue13;
    } while (integerValue13 < 3);
    integerValue12 = localValue_68;
label_00521c0f:
    integerValue11 = (integerValue13 + 1) % 3;
    integerValue13 = (integerValue13 + 2) % 3;
    floatPointer7 = localValue_58 + integerValue12 * 2;
    floatPointer6 = localValue_38 + integerValue12 * 3;
    floatPointer1 = localValue_58 + integerValue13 * 2;
    localValue_14 = *floatPointer6;
    floatPointer2 = localValue_38 + integerValue13 * 3;
    localValue_10 = localValue_38[integerValue12 * 3 + 1];
    localValue_40 = *floatPointer7;
    localValue_c = localValue_38[integerValue12 * 3 + 2];
    floatValue3 = localValue_38[integerValue12 * 3 + 2];
    localValue_3c = localValue_58[integerValue12 * 2 + 1];
    localValue_38[integerValue12 * 3 + 2] = floatValue3 + 4.096;
    floatValue4 = localValue_38[integerValue11 * 3 + 2];
    floatValue5 = localValue_38[integerValue11 * 3 + 2];
    localValue_38[integerValue12 * 3 + 2] = 4.096;
    floatValue3 = (4.096 - floatValue4) / ((floatValue3 + 4.096) - floatValue5);
    *floatPointer6 = (*floatPointer6 - localValue_38[integerValue11 * 3]) * floatValue3 + localValue_38[integerValue11 * 3];
    localValue_38[integerValue12 * 3 + 1] =
         (localValue_38[integerValue12 * 3 + 1] - localValue_38[integerValue11 * 3 + 1]) * floatValue3 + localValue_38[integerValue11 * 3 + 1];
    *floatPointer7 = (*floatPointer7 - localValue_58[integerValue11 * 2]) * floatValue3 + localValue_58[integerValue11 * 2];
    localValue_58[integerValue12 * 2 + 1] =
         (localValue_58[integerValue12 * 2 + 1] - localValue_58[integerValue11 * 2 + 1]) * floatValue3 + localValue_58[integerValue11 * 2 + 1];
    floatValue3 = localValue_c + 4.096;
    localValue_c = floatValue3;
    localValue_c = 4.096;
    floatValue3 = (4.096 - localValue_38[integerValue13 * 3 + 2]) / (floatValue3 - localValue_38[integerValue13 * 3 + 2]);
    integerValue12 = 4;
    localValue_14 = (localValue_14 - *floatPointer2) * floatValue3 + *floatPointer2;
    localValue_10 = (localValue_10 - localValue_38[integerValue13 * 3 + 1]) * floatValue3 + localValue_38[integerValue13 * 3 + 1];
    localValue_40 = (localValue_40 - *floatPointer1) * floatValue3 + *floatPointer1;
    localValue_3c = (localValue_3c - localValue_58[integerValue13 * 2 + 1]) * floatValue3 + localValue_58[integerValue13 * 2 + 1];
    floatPointer9 = localValue_38 + 1;
    floatPointer10 = localValue_58;
    do {
      floatValue3 = 1.0 / floatPointer9[1];
      integerValue12 = integerValue12 + -1;
      floatPointer9[1] = floatValue3;
      floatPointer9[-1] = floatValue3 * floatPointer9[-1] * parameter13 + parameter11;
      *floatPointer9 = floatValue3 * *floatPointer9 * parameter14 + parameter12;
      *floatPointer10 = floatValue3 * *floatPointer10;
      floatPointer10[1] = floatValue3 * floatPointer10[1];
      floatPointer9 = floatPointer9 + 3;
      floatPointer10 = floatPointer10 + 2;
    } while (integerValue12 != 0);
    Hemicube_DrawTriangle
              (parameter1,parameter2,parameter3,parameter4,parameter5,parameter6,parameter7,parameter8,parameter9,parameter10,
               localValue_38,localValue_38 + 3,&localValue_20,localValue_58,localValue_58 + 2,localValue_58 + 4,parameter21);
    Hemicube_DrawTriangle
              (parameter1,parameter2,parameter3,parameter4,parameter5,parameter6,parameter7,parameter8,parameter9,parameter10,
               floatPointer2,floatPointer6,&localValue_14,floatPointer1,floatPointer7,&localValue_40,parameter21);
  }
  return;
}
