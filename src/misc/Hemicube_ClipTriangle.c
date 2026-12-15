/*
 * Project I.G.I. (2000) - decompiled function 00521960
 *
 * Name      : Hemicube_ClipTriangle
 * Module    : misc
 * Signature : uint32_t Hemicube_ClipTriangle(uint32_t color, uint32_t depth, uint32_t pitch, uint32_t ids, uint32_t idW, uint32_t idH, uint32_t minX, uint32_t minY, uint32_t maxX, uint32_t maxY, double offX, double offY, double scaleX, double scaleY, float * point0, uint32_t * point1, uint32_t * point2, float * time0, uint32_t * time1, uint32_t * time2, uint32_t affine)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Hemicube_ClipTriangle(uint32_t color, uint32_t depth, uint32_t pitch, uint32_t ids, uint32_t idW, uint32_t idH, uint32_t minX, uint32_t minY, uint32_t maxX, uint32_t maxY, double offX, double offY, double scaleX, double scaleY, float * point0, uint32_t * point1, uint32_t * point2, float * time0, uint32_t * time1, uint32_t * time2, uint32_t affine)
{
  float * floatPtr1;
  float * floatPtr2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float * floatPtr6;
  float * floatPtr7;
  uint32_t * uintPtr8;
  float * floatPtr9;
  float * floatPtr10;
  int32_t intValue11;
  int32_t intValue12;
  int32_t intValue13;
  int32_t localVar_68;
  uint32_t localVar_64 [3];
  float localVar_58 [5];
  uint32_t localVar_44;
  float localVar_40;
  float localVar_3c;
  float localVar_38 [4];
  uint32_t localVar_28;
  uint32_t localVar_24;
  uint32_t localVar_20;
  uint32_t localVar_1c;
  uint32_t localVar_18;
  float localVar_14;
  float localVar_10;
  float localVar_c;

  if (((0.0 <= point0[2]) && (0.0 <= (float)point1[2])) && (0.0 <= (float)point2[2])) {
    Hemicube_DrawTriangle
              (color,depth,pitch,ids,idW,idH,minX,minY,maxX,maxY,
               point0,point1,point2,time0,time1,time2,affine);
    return 0;
  }
  localVar_38[0] = *point0;
  localVar_38[1] = point0[1];
  localVar_38[2] = point0[2];
  localVar_38[3] = (float)*point1;
  localVar_28 = point1[1];
  localVar_24 = point1[2];
  localVar_20 = *point2;
  localVar_1c = point2[1];
  localVar_18 = point2[2];
  intValue12 = 3;
  localVar_58[1] = time0[1];
  localVar_58[0] = *time0;
  localVar_58[2] = (float)*time1;
  localVar_58[3] = (float)time1[1];
  localVar_58[4] = (float)*time2;
  localVar_44 = time2[1];
  uintPtr8 = localVar_64;
  floatPtr7 = localVar_38 + 2;
  do {
    *uintPtr8 = (uint32_t)(*floatPtr7 <= 0.0);
    floatPtr7 = floatPtr7 + 3;
    uintPtr8 = uintPtr8 + 1;
    intValue12 = intValue12 + -1;
  } while (intValue12 != 0);
  intValue12 = localVar_64[1] + localVar_64[2] + localVar_64[0];
  if (intValue12 != 3) {
    if (intValue12 == 2) {
      intValue12 = 0;
      uintPtr8 = localVar_64;
      do {
        if (*uintPtr8 == 0) goto label_00521ac5;
        intValue12 = intValue12 + 1;
        uintPtr8 = uintPtr8 + 1;
      } while (intValue12 < 3);
      intValue12 = localVar_68;
label_00521ac5:
      intValue13 = 0;
      floatPtr7 = localVar_58;
      floatPtr6 = localVar_38 + 2;
      do {
        if (intValue13 != intValue12) {
          floatValue3 = *floatPtr6;
          *floatPtr6 = floatValue3 + 4.096;
          floatValue4 = localVar_38[intValue12 * 3 + 2];
          floatValue5 = localVar_38[intValue12 * 3 + 2];
          *floatPtr6 = 4.096;
          floatValue3 = (4.096 - floatValue4) / ((floatValue3 + 4.096) - floatValue5);
          floatPtr6[-2] = (floatPtr6[-2] - localVar_38[intValue12 * 3]) * floatValue3 + localVar_38[intValue12 * 3];
          floatPtr6[-1] = (floatPtr6[-1] - localVar_38[intValue12 * 3 + 1]) * floatValue3 + localVar_38[intValue12 * 3 + 1];
          *floatPtr7 = (*floatPtr7 - localVar_58[intValue12 * 2]) * floatValue3 + localVar_58[intValue12 * 2];
          floatPtr7[1] = (floatPtr7[1] - localVar_58[intValue12 * 2 + 1]) * floatValue3 + localVar_58[intValue12 * 2 + 1];
        }
        intValue13 = intValue13 + 1;
        floatPtr6 = floatPtr6 + 3;
        floatPtr7 = floatPtr7 + 2;
      } while (intValue13 < 3);
      intValue12 = 3;
      floatPtr7 = localVar_38 + 1;
      floatPtr6 = localVar_58;
      do {
        floatValue3 = 1.0 / floatPtr7[1];
        intValue12 = intValue12 + -1;
        floatPtr7[1] = floatValue3;
        floatPtr7[-1] = floatValue3 * floatPtr7[-1] * scaleX + offX;
        *floatPtr7 = floatValue3 * *floatPtr7 * scaleY + offY;
        *floatPtr6 = floatValue3 * *floatPtr6;
        floatPtr6[1] = floatValue3 * floatPtr6[1];
        floatPtr7 = floatPtr7 + 3;
        floatPtr6 = floatPtr6 + 2;
      } while (intValue12 != 0);
      Hemicube_DrawTriangle
                (color,depth,pitch,ids,idW,idH,minX,minY,maxX,maxY,
                 localVar_38,localVar_38 + 3,&localVar_20,localVar_58,localVar_58 + 2,localVar_58 + 4,affine);
      return 0;
    }
    uintPtr8 = localVar_64;
    intValue12 = 0;
    do {
      if (*uintPtr8 != 0) {
        intValue13 = intValue12;
        goto label_00521c0f;
      }
      intValue13 = intValue12 + 1;
      uintPtr8 = uintPtr8 + 1;
      intValue12 = intValue13;
    } while (intValue13 < 3);
    intValue12 = localVar_68;
label_00521c0f:
    intValue11 = (intValue13 + 1) % 3;
    intValue13 = (intValue13 + 2) % 3;
    floatPtr7 = localVar_58 + intValue12 * 2;
    floatPtr6 = localVar_38 + intValue12 * 3;
    floatPtr1 = localVar_58 + intValue13 * 2;
    localVar_14 = *floatPtr6;
    floatPtr2 = localVar_38 + intValue13 * 3;
    localVar_10 = localVar_38[intValue12 * 3 + 1];
    localVar_40 = *floatPtr7;
    localVar_c = localVar_38[intValue12 * 3 + 2];
    floatValue3 = localVar_38[intValue12 * 3 + 2];
    localVar_3c = localVar_58[intValue12 * 2 + 1];
    localVar_38[intValue12 * 3 + 2] = floatValue3 + 4.096;
    floatValue4 = localVar_38[intValue11 * 3 + 2];
    floatValue5 = localVar_38[intValue11 * 3 + 2];
    localVar_38[intValue12 * 3 + 2] = 4.096;
    floatValue3 = (4.096 - floatValue4) / ((floatValue3 + 4.096) - floatValue5);
    *floatPtr6 = (*floatPtr6 - localVar_38[intValue11 * 3]) * floatValue3 + localVar_38[intValue11 * 3];
    localVar_38[intValue12 * 3 + 1] =
         (localVar_38[intValue12 * 3 + 1] - localVar_38[intValue11 * 3 + 1]) * floatValue3 + localVar_38[intValue11 * 3 + 1];
    *floatPtr7 = (*floatPtr7 - localVar_58[intValue11 * 2]) * floatValue3 + localVar_58[intValue11 * 2];
    localVar_58[intValue12 * 2 + 1] =
         (localVar_58[intValue12 * 2 + 1] - localVar_58[intValue11 * 2 + 1]) * floatValue3 + localVar_58[intValue11 * 2 + 1];
    floatValue3 = localVar_c + 4.096;
    localVar_c = floatValue3;
    localVar_c = 4.096;
    floatValue3 = (4.096 - localVar_38[intValue13 * 3 + 2]) / (floatValue3 - localVar_38[intValue13 * 3 + 2]);
    intValue12 = 4;
    localVar_14 = (localVar_14 - *floatPtr2) * floatValue3 + *floatPtr2;
    localVar_10 = (localVar_10 - localVar_38[intValue13 * 3 + 1]) * floatValue3 + localVar_38[intValue13 * 3 + 1];
    localVar_40 = (localVar_40 - *floatPtr1) * floatValue3 + *floatPtr1;
    localVar_3c = (localVar_3c - localVar_58[intValue13 * 2 + 1]) * floatValue3 + localVar_58[intValue13 * 2 + 1];
    floatPtr9 = localVar_38 + 1;
    floatPtr10 = localVar_58;
    do {
      floatValue3 = 1.0 / floatPtr9[1];
      intValue12 = intValue12 + -1;
      floatPtr9[1] = floatValue3;
      floatPtr9[-1] = floatValue3 * floatPtr9[-1] * scaleX + offX;
      *floatPtr9 = floatValue3 * *floatPtr9 * scaleY + offY;
      *floatPtr10 = floatValue3 * *floatPtr10;
      floatPtr10[1] = floatValue3 * floatPtr10[1];
      floatPtr9 = floatPtr9 + 3;
      floatPtr10 = floatPtr10 + 2;
    } while (intValue12 != 0);
    Hemicube_DrawTriangle
              (color,depth,pitch,ids,idW,idH,minX,minY,maxX,maxY,
               localVar_38,localVar_38 + 3,&localVar_20,localVar_58,localVar_58 + 2,localVar_58 + 4,affine);
    Hemicube_DrawTriangle
              (color,depth,pitch,ids,idW,idH,minX,minY,maxX,maxY,
               floatPtr2,floatPtr6,&localVar_14,floatPtr1,floatPtr7,&localVar_40,affine);
  }
  return 0;
}
