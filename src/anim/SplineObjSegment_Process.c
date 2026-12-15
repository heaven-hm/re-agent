/*
 * Project I.G.I. (2000) - decompiled function 004E16E0
 *
 * Name      : SplineObjSegment_Process
 * Module    : anim
 * Signature : void SplineObjSegment_Process(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplineObjSegment_Process(int32_t parameter1,uint32_t *parameter2)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  float floatValue11;
  float floatValue12;
  double doubleValue13;
  uint16_t unsignedValue14;
  int32_t integerValue15;
  int32_t integerValue16;
  bool byteValue17;
  double doubleValue18;
  double doubleValue19;
  float floatValue20;
  float floatValue21;
  float floatValue22;
  float floatValue23;
  float floatValue24;
  float floatValue25;
  float floatValue26;
  float floatValue27;
  float floatValue28;
  float floatValue29;
  float floatValue30;
  bool byteValue31;
  bool byteValue32;
  bool byteValue33;
  int32_t *pointerValue34;
  float *floatPointer35;
  float **floatPointerPointer36;
  float *floatPointer37;
  float *floatPointer38;
  float *floatPointer39;
  uint32_t unsignedValue40;
  double *doublePointer41;
  int32_t integerValue42;
  float *floatPointer43;
  int32_t *pointerValue44;
  long double floatValue45;
  long double floatValue46;
  long double floatValue47;
  long double floatValue48;
  bool localValue_531;
  char stackCharacterValue_519;
  int32_t stackIntegerValue_518;
  float stackFloatValue_514;
  float stackFloatValue_504;
  float stackFloatValue_4fc;
  float stackFloatValue_4f8;
  float stackFloatValue_4f4;
  float stackFloatValue_4f0;
  float stackFloatValue_4ec;
  float stackFloatValue_4e8;
  float stackFloatValue_4e4;
  float stackFloatValue_4e0;
  float stackFloatValue_4dc;
  uint32_t stackUnsignedValue_4cc;
  int32_t *localValue_494;
  uint64_t stackUnsignedValue_480;
  uint16_t *stackUnsignedPointer_474;
  double *localValue_470;
  float stackFloatValue_454;
  float stackFloatValue_450;
  float stackFloatValue_44c;
  double *localValue_448;
  int32_t stackIntegerValue_420;
  uint16_t *stackUnsignedPointer_410;
  int32_t localValue_3f8;
  float stackFloatValue_364;
  double stackDoubleValue_358;
  double stackDoubleValue_350;
  double stackDoubleValue_348;
  float stackFloatValue_340;
  float stackFloatValue_334;
  float stackFloatValue_330;
  float *apfStack_328 [100];
  float *apfStack_198 [101];

  byteValue31 = false;
  localValue_494 = (int32_t *)parameter2[8];
  localValue_448 = (double *)*parameter2;
  localValue_470 = (double *)parameter2[1];
  if ((*(int32_t *)(parameter1 + 0x6c) != 0) && (*(int32_t *)(parameter1 + 0xa4) != -1)) {
    integerValue15 = *(int32_t *)(*(int32_t *)(parameter1 + 0x6c) + *(int32_t *)(parameter1 + 0xa4) * 4);
    integerValue16 = *(int32_t *)(*(int32_t *)(integerValue15 + 0xc) + 0xc);
    if ((*(int32_t *)(integerValue16 + 0x28) == 0) &&
       ((pointerValue34 = (int32_t *)(parameter2[5] * 0x20 + *(int32_t *)(integerValue16 + 0x2c)), pointerValue34 != (int32_t *)0x0 &&
        (*pointerValue34 != 0)))) {
      integerValue16 = pointerValue34[5];
      if (((*(uint8_t *)(parameter2 + 3) == 0xff) ||
          (((CodePointer *)(&globalData_00a96ae0)
                    [(uint32_t)*(uint8_t *)(parameter2 + 3) * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)] ==
            (CodePointer *)0x0 ||
           ((*(CodePointer *)(&globalData_00a96ae0)
                      [(uint32_t)*(uint8_t *)(parameter2 + 3) * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)])
                      (parameter1,parameter2[4]), *(char *)parameter2[4] != '\0')))) &&
         (localValue_3f8 = 0, 0 < (int32_t)parameter2[2])) {
        do {
          if (localValue_494[0x16] == 0) {
            localValue_531 = false;
          }
          else {
            localValue_531 = localValue_494[0x13] != 0;
          }
          floatValue1 = (float)*(double *)(parameter1 + 0x20) - *(float *)(parameter1 + 0xf4);
          stackCharacterValue_519 = (char)localValue_494[0x16];
          byteValue33 = false;
          if (((float)*localValue_448 < floatValue1) && ((float)*localValue_470 < floatValue1)) {
            return;
          }
          floatValue1 = *(float *)(parameter1 + 0xf4) + (float)*(double *)(parameter1 + 0x20);
          if ((floatValue1 < (float)*localValue_448) && (floatValue1 < (float)*localValue_470)) {
            return;
          }
          floatValue1 = (float)*(double *)(parameter1 + 0x28) - *(float *)(parameter1 + 0xf4);
          if (((float)localValue_448[1] < floatValue1) && ((float)localValue_470[1] < floatValue1)) {
            return;
          }
          floatValue1 = *(float *)(parameter1 + 0xf4) + (float)*(double *)(parameter1 + 0x28);
          if ((floatValue1 < (float)localValue_448[1]) && (floatValue1 < (float)localValue_470[1])) {
            return;
          }
          floatValue1 = (float)*(double *)(parameter1 + 0x30) - *(float *)(parameter1 + 0xf4);
          if (((float)localValue_448[2] < floatValue1) && ((float)localValue_470[2] < floatValue1)) {
            return;
          }
          floatValue1 = *(float *)(parameter1 + 0xf4) + (float)*(double *)(parameter1 + 0x30);
          if ((floatValue1 < (float)localValue_448[2]) && (floatValue1 < (float)localValue_470[2])) {
            return;
          }
          if (*(char *)(parameter1 + 0x5b4) == '\0') {
            floatValue1 = (float)((long double)*localValue_448 - (long double)*(double *)(parameter1 + 0x20));
            floatValue2 = (float)((long double)localValue_448[1] - (long double)*(double *)(parameter1 + 0x28));
            floatValue3 = (float)((long double)localValue_448[2] - (long double)*(double *)(parameter1 + 0x30));
            stackFloatValue_4fc = (float)((long double)*localValue_470 - (long double)*(double *)(parameter1 + 0x20));
            stackFloatValue_4f8 = (float)((long double)localValue_470[1] - (long double)*(double *)(parameter1 + 0x28));
            floatPointer35 = *(float **)(parameter1 + 0x5a0 + parameter2[5] * 8);
            stackFloatValue_4f4 = (float)((long double)localValue_470[2] - (long double)*(double *)(parameter1 + 0x30));
            byteValue32 = true;
            stackIntegerValue_518 = 0;
            apfStack_328[0] = floatPointer35;
            floatValue45 = (long double)Vec3d_Distance(localValue_448,localValue_470);
            if (stackCharacterValue_519 != '\0') {
              floatValue46 = (long double)*(double *)(localValue_494 + 2) - (long double)*(double *)(parameter1 + 0x20);
              floatValue47 = (long double)*(double *)(localValue_494 + 4) - (long double)*(double *)(parameter1 + 0x28);
              floatValue48 = (long double)*(double *)(localValue_494 + 6) - (long double)*(double *)(parameter1 + 0x30);
              doubleValue13 = (double)((float)(floatValue46 * (long double)*(float *)(parameter1 + 0x74) +
                                       floatValue47 * (long double)*(float *)(parameter1 + 0x80) +
                                       floatValue48 * (long double)*(float *)(parameter1 + 0x8c)) /
                                *(float *)(parameter1 + 0x98) - floatValue2);
              doubleValue19 = (double)(float)(floatValue46 * (long double)*(float *)(parameter1 + 0x70) +
                                      floatValue47 * (long double)*(float *)(parameter1 + 0x7c) +
                                      floatValue48 * (long double)*(float *)(parameter1 + 0x88)) /
                       (double)*(float *)(parameter1 + 0x98) - (double)floatValue1;
              doubleValue18 = (double)((float)(floatValue46 * (long double)*(float *)(parameter1 + 0x78) +
                                       floatValue47 * (long double)*(float *)(parameter1 + 0x84) +
                                       floatValue48 * (long double)*(float *)(parameter1 + 0x90)) /
                               *(float *)(parameter1 + 0x98)) - (double)floatValue3;
              stackUnsignedValue_480 = SQRT(doubleValue18 * doubleValue18 + doubleValue13 * doubleValue13 + doubleValue19 * doubleValue19);
            }
            if (stackFloatValue_4fc <= floatValue1) {
              stackFloatValue_4e4 = stackFloatValue_4fc;
            }
            else {
              stackFloatValue_4e4 = floatValue1;
            }
            stackFloatValue_4e4 = stackFloatValue_4e4 - 0.1;
            if (stackFloatValue_4f8 <= floatValue2) {
              stackFloatValue_4e0 = stackFloatValue_4f8;
            }
            else {
              stackFloatValue_4e0 = floatValue2;
            }
            stackFloatValue_4e0 = stackFloatValue_4e0 - 0.1;
            if (stackFloatValue_4f4 <= floatValue3) {
              stackFloatValue_4dc = stackFloatValue_4f4;
            }
            else {
              stackFloatValue_4dc = floatValue3;
            }
            stackFloatValue_4dc = stackFloatValue_4dc - 0.1;
            if (floatValue1 <= stackFloatValue_4fc) {
              stackFloatValue_4f0 = stackFloatValue_4fc;
            }
            else {
              stackFloatValue_4f0 = floatValue1;
            }
            stackFloatValue_4f0 = stackFloatValue_4f0 + 0.1;
            if (floatValue2 <= stackFloatValue_4f8) {
              stackFloatValue_4ec = stackFloatValue_4f8;
            }
            else {
              stackFloatValue_4ec = floatValue2;
            }
            stackFloatValue_4ec = stackFloatValue_4ec + 0.1;
            if (floatValue3 <= stackFloatValue_4f4) {
              stackFloatValue_4e8 = stackFloatValue_4f4;
            }
            else {
              stackFloatValue_4e8 = floatValue3;
            }
            stackFloatValue_4e8 = stackFloatValue_4e8 + 0.1;
            floatValue7 = 1.0 / ((stackFloatValue_4f8 - floatValue2) * (stackFloatValue_4f8 - floatValue2) +
                          (stackFloatValue_4fc - floatValue1) * (stackFloatValue_4fc - floatValue1) +
                          (stackFloatValue_4f4 - floatValue3) * (stackFloatValue_4f4 - floatValue3));
            if (!byteValue31) {
              stackIntegerValue_420 = SplineMesh_GetVerts(parameter1,*(uint32_t *)(parameter1 + 0xa4),parameter2[5],0,
                                               0,0);
              byteValue31 = true;
            }
            floatValue4 = (float)((long double)*localValue_470 - (long double)*localValue_448);
            floatValue5 = (float)((long double)localValue_470[1] - (long double)localValue_448[1]);
            floatValue6 = (float)((long double)localValue_470[2] - (long double)localValue_448[2]);
            floatPointer38 = floatPointer35;
            if (pointerValue34[3] != 0) {
              do {
                integerValue42 = stackIntegerValue_518;
label_004e1ca8:
                do {
                  while (!byteValue32) {
                    if (*(uint16_t *)((int32_t)floatPointer38 + 0x16) == 0) {
                      integerValue42 = integerValue42 + -1;
                      if (integerValue42 < 0) {
                        if ((byteValue33) &&
                           ((localValue_494[0x16] == 0 || (stackUnsignedValue_480 < *(double *)(localValue_494 + 0x18)))))
                        {
                          floatPointer35 = (float *)(stackIntegerValue_420 + (uint32_t)*stackUnsignedPointer_410 * 0xc);
                          floatPointer38 = (float *)(stackIntegerValue_420 + (uint32_t)stackUnsignedPointer_410[1] * 0xc);
                          floatPointer37 = (float *)(stackIntegerValue_420 + (uint32_t)stackUnsignedPointer_410[2] * 0xc);
                          unsignedValue14 = *(uint16_t *)(pointerValue34[6] + (uint32_t)stackUnsignedPointer_410[3] * 0xc + 8);
                          if (unsignedValue14 == 0xffff) {
                            stackUnsignedValue_4cc = *(uint32_t *)(*(int32_t *)(parameter1 + 0x68) + 0xd40);
                          }
                          else {
                            stackUnsignedValue_4cc = *(uint32_t *)(*(int32_t *)(parameter1 + 0x68) + 0xd3c +
                                                  (uint32_t)unsignedValue14 * 4);
                          }
                          floatValue1 = *floatPointer37;
                          floatValue2 = *floatPointer35;
                          floatValue3 = floatPointer37[1];
                          floatValue7 = floatPointer35[1];
                          floatValue4 = floatPointer37[2];
                          floatValue5 = floatPointer35[2];
                          floatValue6 = *floatPointer38;
                          floatValue8 = *floatPointer35;
                          floatValue9 = floatPointer38[1];
                          floatValue10 = floatPointer35[1];
                          floatValue11 = floatPointer38[2];
                          floatValue12 = floatPointer35[2];
                          floatPointer35 = (float *)(localValue_494 + 0xe);
                          *floatPointer35 = (floatValue11 - floatValue12) * (floatValue3 - floatValue7) -
                                     (floatValue9 - floatValue10) * (floatValue4 - floatValue5);
                          localValue_494[0xf] =
                               (int32_t)-((floatValue11 - floatValue12) * (floatValue1 - floatValue2) -
                                     (floatValue6 - floatValue8) * (floatValue4 - floatValue5));
                          localValue_494[0x10] =
                               (int32_t)((floatValue9 - floatValue10) * (floatValue1 - floatValue2) -
                                    (floatValue6 - floatValue8) * (floatValue3 - floatValue7));
                          if (*(char *)(parameter1 + 0x5b5) != '\0') {
                            *floatPointer35 = -*floatPointer35;
                            localValue_494[0xf] = (int32_t)-(float)localValue_494[0xf];
                            localValue_494[0x10] = (int32_t)-(float)localValue_494[0x10];
                          }
                          localValue_494[0xb] = (int32_t)*floatPointer35;
                          localValue_494[0xc] = localValue_494[0xf];
                          localValue_494[0xd] = localValue_494[0x10];
                          *(double *)(localValue_494 + 2) =
                               (double)(stackFloatValue_4fc + (float)*(double *)(parameter1 + 0x20));
                          *(double *)(localValue_494 + 4) =
                               (double)(stackFloatValue_4f8 + (float)*(double *)(parameter1 + 0x28));
                          doubleValue13 = *(double *)(parameter1 + 0x30);
                          localValue_494[8] = (int32_t)stackFloatValue_4fc;
                          *localValue_494 = parameter1;
                          localValue_494[9] = (int32_t)stackFloatValue_4f8;
                          *(double *)(localValue_494 + 6) = (double)(stackFloatValue_4f4 + (float)doubleValue13);
                          localValue_494[10] = (int32_t)stackFloatValue_4f4;
                          localValue_494[0x13] = -(uint32_t)localValue_531 & stackUnsignedValue_4cc;
                          localValue_494[0x14] = ~-(uint32_t)localValue_531 & stackUnsignedValue_4cc;
                          localValue_494[0x15] = 1;
                          localValue_494[0x16] = 1;
                          localValue_494[0x18] = (int32_t)stackUnsignedValue_480;
                          localValue_494[0x19] = igi_subpiece32((const void *)&(stackUnsignedValue_480), 4);
                          localValue_494[0x12] = (int32_t)stackUnsignedPointer_410 - pointerValue34[4] >> 3;
                        }
                        goto label_004e3f23;
                      }
                      floatPointer38 = apfStack_328[integerValue42];
                      stackIntegerValue_518 = integerValue42;
                    }
                    else {
                      unsignedValue40 = (uint32_t)*(uint16_t *)((int32_t)floatPointer38 + 0x16);
                      floatValue8 = floatPointer35[unsignedValue40 * 6] - floatValue1;
                      floatPointer38 = floatPointer35 + unsignedValue40 * 6;
                      floatValue11 = floatPointer35[unsignedValue40 * 6 + 1] - floatValue2;
                      floatValue10 = floatPointer38[2] - floatValue3;
                      apfStack_328[integerValue42] = floatPointer38;
                      floatValue9 = floatValue8 * floatValue4 + floatValue11 * floatValue5 + floatValue10 * floatValue6;
                      if ((floatValue10 * floatValue10 + floatValue11 * floatValue11 + floatValue8 * floatValue8) -
                          floatValue9 * floatValue9 * floatValue7 <= floatPointer38[3] * floatPointer38[3]) {
                        if (stackFloatValue_4e4 <= floatPointer38[3] + *floatPointer38) {
                          if (stackFloatValue_4e0 <= floatPointer38[1] + floatPointer38[3]) {
                            if (stackFloatValue_4dc <= floatPointer38[2] + floatPointer38[3]) {
                              if (*floatPointer38 - floatPointer38[3] <= stackFloatValue_4f0) {
                                if ((floatPointer38[1] - floatPointer38[3] <= stackFloatValue_4ec) &&
                                   (floatPointer38[2] - floatPointer38[3] <= stackFloatValue_4e8)) break;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  unsignedValue14 = *(uint16_t *)(floatPointer38 + 5);
                  byteValue32 = false;
                  if (unsignedValue14 != 0) {
                    floatPointerPointer36 = apfStack_328 + integerValue42;
                    while( true ) {
                      unsignedValue40 = (uint32_t)unsignedValue14;
                      floatPointerPointer36 = floatPointerPointer36 + 1;
                      integerValue42 = integerValue42 + 1;
                      floatValue8 = floatPointer35[unsignedValue40 * 6] - floatValue1;
                      floatPointer38 = floatPointer35 + unsignedValue40 * 6;
                      floatValue11 = floatPointer35[unsignedValue40 * 6 + 1] - floatValue2;
                      floatValue10 = floatPointer38[2] - floatValue3;
                      *floatPointerPointer36 = floatPointer38;
                      floatValue9 = floatValue8 * floatValue4 + floatValue11 * floatValue5 + floatValue10 * floatValue6;
                      if (((((floatPointer38[3] * floatPointer38[3] <
                              (floatValue10 * floatValue10 + floatValue11 * floatValue11 + floatValue8 * floatValue8) -
                              floatValue9 * floatValue9 * floatValue7) || (floatPointer38[3] + *floatPointer38 < stackFloatValue_4e4)) ||
                           (floatPointer38[1] + floatPointer38[3] < stackFloatValue_4e0)) ||
                          ((floatPointer38[2] + floatPointer38[3] < stackFloatValue_4dc ||
                           (stackFloatValue_4f0 < *floatPointer38 - floatPointer38[3])))) ||
                         (stackFloatValue_4ec < floatPointer38[1] - floatPointer38[3])) break;
                      if ((stackFloatValue_4e8 < floatPointer38[2] - floatPointer38[3]) ||
                         (unsignedValue14 = *(uint16_t *)(floatPointer38 + 5), unsignedValue14 == 0)) break;
                    }
                    stackIntegerValue_518 = integerValue42;
                  }
                } while (*(uint16_t *)((int32_t)floatPointer38 + 0x12) == 0);
                unsignedValue40 = (uint32_t)*(uint16_t *)(floatPointer38 + 4);
                stackUnsignedPointer_474 = (uint16_t *)(pointerValue34[4] + unsignedValue40 * 8);
              } while (*(uint16_t *)((int32_t)floatPointer38 + 0x12) + unsignedValue40 <= unsignedValue40);
              do {
                floatPointer37 = (float *)(stackIntegerValue_420 + (uint32_t)*stackUnsignedPointer_474 * 0xc);
                floatPointer39 = (float *)(stackIntegerValue_420 + (uint32_t)stackUnsignedPointer_474[1] * 0xc);
                floatPointer43 = (float *)(stackIntegerValue_420 + (uint32_t)stackUnsignedPointer_474[2] * 0xc);
                if ((stackFloatValue_4e4 <= *(float *)(stackIntegerValue_420 + (uint32_t)*stackUnsignedPointer_474 * 0xc)) ||
                   (stackFloatValue_4e4 <= *floatPointer39)) {
label_004e1fe0:
                  if ((floatPointer37[1] < stackFloatValue_4e0) && (floatPointer39[1] < stackFloatValue_4e0)) {
                    if (floatPointer43[1] < stackFloatValue_4e0) goto label_004e2532;
                  }
                  if ((floatPointer37[2] < stackFloatValue_4dc) && (floatPointer39[2] < stackFloatValue_4dc)) {
                    if (floatPointer43[2] < stackFloatValue_4dc) goto label_004e2532;
                  }
                  if ((stackFloatValue_4f0 < *floatPointer37) && (stackFloatValue_4f0 < *floatPointer39)) {
                    if (stackFloatValue_4f0 < *floatPointer43) goto label_004e2532;
                  }
                  if ((stackFloatValue_4ec < floatPointer37[1]) && (stackFloatValue_4ec < floatPointer39[1])) {
                    if (stackFloatValue_4ec < floatPointer43[1]) goto label_004e2532;
                  }
                  if ((stackFloatValue_4e8 < floatPointer37[2]) && (stackFloatValue_4e8 < floatPointer39[2])) {
                    if (stackFloatValue_4e8 < floatPointer43[2]) goto label_004e2532;
                  }
                  floatValue8 = *floatPointer43 - *floatPointer37;
                  floatValue9 = floatPointer43[1] - floatPointer37[1];
                  floatValue10 = floatPointer43[2] - floatPointer37[2];
                  floatValue11 = *floatPointer39 - *floatPointer37;
                  floatValue12 = floatPointer39[1] - floatPointer37[1];
                  floatValue20 = floatPointer39[2] - floatPointer37[2];
                  floatValue21 = floatValue20 * floatValue9 - floatValue12 * floatValue10;
                  floatValue22 = floatValue20 * floatValue8 - floatValue11 * floatValue10;
                  stackFloatValue_450 = -floatValue22;
                  floatValue23 = floatValue12 * floatValue8 - floatValue11 * floatValue9;
                  stackFloatValue_454 = floatValue21;
                  stackFloatValue_44c = floatValue23;
                  if (*(char *)(parameter1 + 0x5b5) != '\0') {
                    stackFloatValue_454 = -floatValue21;
                    stackFloatValue_450 = -stackFloatValue_450;
                    stackFloatValue_44c = -floatValue23;
                  }
                  floatValue24 = stackFloatValue_454 * floatValue4 + stackFloatValue_450 * floatValue5 + stackFloatValue_44c * floatValue6;
                  if (floatValue24 != 0.0) {
                    floatValue25 = ((*floatPointer37 - floatValue1) * stackFloatValue_454 +
                             (floatPointer37[1] - floatValue2) * stackFloatValue_450 + (floatPointer37[2] - floatValue3) * stackFloatValue_44c)
                             / floatValue24;
                    if (0.0 <= floatValue25) {
                      if (floatValue25 <= 1.0) {
                        floatValue26 = floatValue25 * floatValue4 + floatValue1;
                        floatValue27 = floatValue25 * floatValue5 + floatValue2;
                        floatValue28 = floatValue25 * floatValue6 + floatValue3;
                        if (0.0 <= stackFloatValue_454) {
                          stackFloatValue_364 = stackFloatValue_454;
                        }
                        else {
                          stackFloatValue_364 = -stackFloatValue_454;
                        }
                        if (stackFloatValue_450 < 0.0) {
                          stackFloatValue_450 = -stackFloatValue_450;
                        }
                        if (stackFloatValue_44c < 0.0) {
                          stackFloatValue_44c = -stackFloatValue_44c;
                        }
                        if ((stackFloatValue_364 <= stackFloatValue_450) || (stackFloatValue_364 <= stackFloatValue_44c)) {
                          if (stackFloatValue_450 <= stackFloatValue_44c) {
                            if (floatValue23 != 0.0) {
                              floatValue21 = ((floatValue27 - floatPointer37[1]) * floatValue8 - floatValue9 * (floatValue26 - *floatPointer37))
                                       / floatValue23;
                              if ((0.0 <= floatValue21) && (floatValue21 <= 1.0)) {
                                floatValue10 = floatValue8;
                                if (floatValue8 < 0.0) {
                                  floatValue10 = -floatValue8;
                                }
                                floatValue20 = floatValue9;
                                if (floatValue9 < 0.0) {
                                  floatValue20 = -floatValue9;
                                }
                                if (floatValue10 <= floatValue20) {
                                  if (floatValue9 == 0.0) goto label_004e2532;
                                  floatValue9 = ((floatValue27 - floatPointer37[1]) - floatValue12 * floatValue21) / floatValue9;
                                }
                                else {
                                  floatValue9 = ((floatValue26 - *floatPointer37) - floatValue11 * floatValue21) / floatValue8;
                                }
                                if (0.0 <= floatValue9) {
                                  floatValue8 = floatValue9 + floatValue21;
                                  goto joined_r0x004e2686;
                                }
                              }
                            }
                          }
                          else if (floatValue22 != 0.0) {
                            stackFloatValue_504 = floatValue28 - floatPointer37[2];
                            floatValue21 = (stackFloatValue_504 * floatValue8 - floatValue10 * (floatValue26 - *floatPointer37)) / floatValue22;
                            if ((0.0 <= floatValue21) && (floatValue21 <= 1.0)) {
                              floatValue9 = floatValue8;
                              if (floatValue8 < 0.0) {
                                floatValue9 = -floatValue8;
                              }
                              floatValue12 = floatValue10;
                              if (floatValue10 < 0.0) {
                                floatValue12 = -floatValue10;
                              }
                              if (floatValue9 <= floatValue12) goto label_004e24e6;
                              floatValue9 = ((floatValue26 - *floatPointer37) - floatValue11 * floatValue21) / floatValue8;
                              goto label_004e250c;
                            }
                          }
                        }
                        else if (floatValue21 != 0.0) {
                          stackFloatValue_504 = floatValue28 - floatPointer37[2];
                          floatValue21 = (floatValue9 * stackFloatValue_504 - floatValue10 * (floatValue27 - floatPointer37[1])) / floatValue21;
                          if (0.0 <= floatValue21) {
                            if (floatValue21 <= 1.0) {
                              floatValue8 = floatValue9;
                              if (floatValue9 < 0.0) {
                                floatValue8 = -floatValue9;
                              }
                              floatValue11 = floatValue10;
                              if (floatValue10 < 0.0) {
                                floatValue11 = -floatValue10;
                              }
                              if (floatValue8 <= floatValue11) {
label_004e24e6:
                                if (floatValue10 == 0.0) goto label_004e2532;
                                floatValue9 = (stackFloatValue_504 - floatValue20 * floatValue21) / floatValue10;
                              }
                              else {
                                floatValue9 = ((floatValue27 - floatPointer37[1]) - floatValue12 * floatValue21) / floatValue9;
                              }
label_004e250c:
                              if (0.0 <= floatValue9) {
                                floatValue8 = floatValue9 + floatValue21;
joined_r0x004e2686:
                                if (floatValue8 <= 1.0) {
                                  integerValue42 = Qvm_GetArgLine(integerValue15,stackUnsignedPointer_474,floatValue9,floatValue21);
                                  if (integerValue42 == 0) {
                                    doubleValue13 = (double)(floatValue25 * (float)floatValue45);
                                    byteValue17 = floatValue24 < 0.0;
                                    if ((stackCharacterValue_519 != '\0') && (stackUnsignedValue_480 <= doubleValue13 + 0.1)) {
                                      if (stackUnsignedValue_480 <= doubleValue13) {
                                        if ((stackUnsignedValue_480 <= doubleValue13 - 0.1) || (!byteValue17))
                                        goto label_004e2532;
                                      }
                                      else if (byteValue17) goto label_004e2755;
                                      if (localValue_531) goto label_004e2532;
                                    }
label_004e2755:
                                    byteValue33 = true;
                                    stackCharacterValue_519 = '\x01';
                                    stackUnsignedPointer_410 = stackUnsignedPointer_474;
                                    if (floatValue26 <= floatValue1) {
                                      stackFloatValue_4e4 = floatValue26;
                                    }
                                    else {
                                      stackFloatValue_4e4 = floatValue1;
                                    }
                                    stackFloatValue_4e4 = stackFloatValue_4e4 - 0.1;
                                    if (floatValue27 <= floatValue2) {
                                      stackFloatValue_4e0 = floatValue27;
                                    }
                                    else {
                                      stackFloatValue_4e0 = floatValue2;
                                    }
                                    stackFloatValue_4e0 = stackFloatValue_4e0 - 0.1;
                                    if (floatValue28 <= floatValue3) {
                                      stackFloatValue_4dc = floatValue28;
                                    }
                                    else {
                                      stackFloatValue_4dc = floatValue3;
                                    }
                                    stackFloatValue_4dc = stackFloatValue_4dc - 0.1;
                                    if (floatValue1 <= floatValue26) {
                                      stackFloatValue_4f0 = floatValue26;
                                    }
                                    else {
                                      stackFloatValue_4f0 = floatValue1;
                                    }
                                    stackFloatValue_4f0 = stackFloatValue_4f0 + 0.1;
                                    if (floatValue2 <= floatValue27) {
                                      stackFloatValue_4ec = floatValue27;
                                    }
                                    else {
                                      stackFloatValue_4ec = floatValue2;
                                    }
                                    stackFloatValue_4ec = stackFloatValue_4ec + 0.1;
                                    stackFloatValue_4fc = floatValue26;
                                    stackFloatValue_4f8 = floatValue27;
                                    stackFloatValue_4f4 = floatValue28;
                                    stackUnsignedValue_480 = doubleValue13;
                                    localValue_531 = byteValue17;
                                    if (floatValue3 <= floatValue28) {
                                      stackFloatValue_4e8 = floatValue28 + 0.1;
                                    }
                                    else {
                                      stackFloatValue_4e8 = floatValue3 + 0.1;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                else if (stackFloatValue_4e4 <= *floatPointer43) goto label_004e1fe0;
label_004e2532:
                unsignedValue40 = unsignedValue40 + 1;
                stackUnsignedPointer_474 = stackUnsignedPointer_474 + 4;
              } while ((int32_t)unsignedValue40 <
                       (int32_t)((uint32_t)*(uint16_t *)((int32_t)floatPointer38 + 0x12) + (uint32_t)*(uint16_t *)(floatPointer38 + 4)
                            ));
              integerValue42 = stackIntegerValue_518;
              goto label_004e1ca8;
            }
          }
          else {
            byteValue32 = true;
            stackIntegerValue_518 = 0;
            floatPointer35 = (float *)pointerValue34[7];
            floatValue45 = (long double)*localValue_448 - (long double)*(double *)(parameter1 + 0x20);
            floatValue46 = (long double)localValue_448[1] - (long double)*(double *)(parameter1 + 0x28);
            floatValue47 = (long double)localValue_448[2] - (long double)*(double *)(parameter1 + 0x30);
            floatValue1 = (float)(floatValue46 * (long double)*(float *)(parameter1 + 0x530) +
                           floatValue47 * (long double)*(float *)(parameter1 + 0x534) +
                           floatValue45 * (long double)*(float *)(parameter1 + 0x52c));
            floatValue2 = (float)(floatValue47 * (long double)*(float *)(parameter1 + 0x540) +
                           floatValue45 * (long double)*(float *)(parameter1 + 0x538) +
                           floatValue46 * (long double)*(float *)(parameter1 + 0x53c));
            floatValue7 = (*(float *)(parameter1 + 0xfc) + *(float *)(parameter1 + 0x100)) * 0.5;
            floatValue4 = floatValue7 + (float)(floatValue46 * (long double)*(float *)(parameter1 + 0x524) +
                                   floatValue47 * (long double)*(float *)(parameter1 + 0x528) +
                                   floatValue45 * (long double)*(float *)(parameter1 + 0x520));
            floatValue45 = (long double)*localValue_470 - (long double)*(double *)(parameter1 + 0x20);
            floatValue46 = (long double)localValue_470[1] - (long double)*(double *)(parameter1 + 0x28);
            floatValue47 = (long double)localValue_470[2] - (long double)*(double *)(parameter1 + 0x30);
            floatValue3 = (float)(floatValue46 * (long double)*(float *)(parameter1 + 0x530) +
                           floatValue47 * (long double)*(float *)(parameter1 + 0x534) +
                           floatValue45 * (long double)*(float *)(parameter1 + 0x52c));
            stackFloatValue_4f4 = (float)(floatValue46 * (long double)*(float *)(parameter1 + 0x53c) +
                                floatValue47 * (long double)*(float *)(parameter1 + 0x540) +
                                floatValue45 * (long double)*(float *)(parameter1 + 0x538));
            floatValue7 = floatValue7 + (float)(floatValue46 * (long double)*(float *)(parameter1 + 0x524) +
                                   floatValue47 * (long double)*(float *)(parameter1 + 0x528) +
                                   floatValue45 * (long double)*(float *)(parameter1 + 0x520));
            apfStack_198[0] = floatPointer35;
            floatValue45 = (long double)Vec3d_Distance(localValue_448,localValue_470);
            if (stackCharacterValue_519 == '\0') {
              stackFloatValue_4e8 = stackFloatValue_4f4;
              stackFloatValue_4fc = floatValue7;
              stackFloatValue_4f8 = floatValue3;
            }
            else {
              floatValue46 = (long double)*(double *)(localValue_494 + 2) - (long double)*(double *)(parameter1 + 0x20);
              floatValue47 = (long double)*(double *)(localValue_494 + 4) - (long double)*(double *)(parameter1 + 0x28);
              floatValue48 = (long double)*(double *)(localValue_494 + 6) - (long double)*(double *)(parameter1 + 0x30);
              stackFloatValue_4fc = (float)(floatValue46 * (long double)*(float *)(parameter1 + 0x70) +
                                  floatValue47 * (long double)*(float *)(parameter1 + 0x7c) +
                                  floatValue48 * (long double)*(float *)(parameter1 + 0x88)) /
                           *(float *)(parameter1 + 0x98);
              stackFloatValue_4f8 = (float)(floatValue46 * (long double)*(float *)(parameter1 + 0x74) +
                                  floatValue47 * (long double)*(float *)(parameter1 + 0x80) +
                                  floatValue48 * (long double)*(float *)(parameter1 + 0x8c)) /
                           *(float *)(parameter1 + 0x98);
              stackFloatValue_4e8 = (float)(floatValue46 * (long double)*(float *)(parameter1 + 0x78) +
                                  floatValue47 * (long double)*(float *)(parameter1 + 0x84) +
                                  floatValue48 * (long double)*(float *)(parameter1 + 0x90)) /
                           *(float *)(parameter1 + 0x98);
              floatValue8 = stackFloatValue_4f8 - floatValue1;
              floatValue6 = stackFloatValue_4fc - floatValue4;
              floatValue5 = stackFloatValue_4e8 - floatValue2;
              stackUnsignedValue_480 = (double)SQRT(floatValue5 * floatValue5 + floatValue8 * floatValue8 + floatValue6 * floatValue6);
            }
            if (stackFloatValue_4fc <= floatValue4) {
              stackFloatValue_4e4 = stackFloatValue_4fc;
            }
            else {
              stackFloatValue_4e4 = floatValue4;
            }
            stackFloatValue_4e4 = stackFloatValue_4e4 - 0.1;
            if (stackFloatValue_4f8 <= floatValue1) {
              stackFloatValue_4e0 = stackFloatValue_4f8;
            }
            else {
              stackFloatValue_4e0 = floatValue1;
            }
            stackFloatValue_4e0 = stackFloatValue_4e0 - 0.1;
            if (stackFloatValue_4e8 <= floatValue2) {
              stackFloatValue_4dc = stackFloatValue_4e8;
            }
            else {
              stackFloatValue_4dc = floatValue2;
            }
            stackFloatValue_4dc = stackFloatValue_4dc - 0.1;
            if (stackFloatValue_4fc < floatValue4) {
              stackFloatValue_4fc = floatValue4;
            }
            stackFloatValue_4f0 = stackFloatValue_4fc + 0.1;
            if (stackFloatValue_4f8 < floatValue1) {
              stackFloatValue_4f8 = floatValue1;
            }
            stackFloatValue_4ec = stackFloatValue_4f8 + 0.1;
            if (stackFloatValue_4e8 < floatValue2) {
              stackFloatValue_4e8 = floatValue2;
            }
            stackFloatValue_4e8 = stackFloatValue_4e8 + 0.1;
            floatValue5 = floatValue3 - floatValue1;
            floatValue6 = floatValue7 - floatValue4;
            floatValue9 = stackFloatValue_4f4 - floatValue2;
            floatValue8 = 1.0 / (floatValue5 * floatValue5 + floatValue6 * floatValue6 + floatValue9 * floatValue9);
            floatPointer38 = floatPointer35;
            stackFloatValue_4fc = floatValue7;
            stackFloatValue_4f8 = floatValue3;
            if (pointerValue34[3] != 0) {
              do {
                integerValue42 = stackIntegerValue_518;
label_004e2f40:
                do {
                  if (!byteValue32) {
                    if (*(uint16_t *)((int32_t)floatPointer38 + 0x16) == 0) {
                      stackIntegerValue_518 = integerValue42 + -1;
                      if (stackIntegerValue_518 < 0) {
                        if (byteValue33) {
                          stackFloatValue_4fc = stackFloatValue_4fc -
                                       (*(float *)(parameter1 + 0xfc) + *(float *)(parameter1 + 0x100)) *
                                       0.5;
                          stackFloatValue_334 = stackFloatValue_4fc * *(float *)(parameter1 + 0x70) +
                                       stackFloatValue_4f8 * *(float *)(parameter1 + 0x74) +
                                       stackFloatValue_4f4 * *(float *)(parameter1 + 0x78);
                          stackFloatValue_330 = stackFloatValue_4fc * *(float *)(parameter1 + 0x7c) +
                                       stackFloatValue_4f8 * *(float *)(parameter1 + 0x80) +
                                       stackFloatValue_4f4 * *(float *)(parameter1 + 0x84);
                          stackDoubleValue_358 = (double)(stackFloatValue_334 + (float)*(double *)(parameter1 + 0x20));
                          stackDoubleValue_350 = (double)(stackFloatValue_330 + (float)*(double *)(parameter1 + 0x28));
                          stackDoubleValue_348 = (double)(stackFloatValue_4fc * *(float *)(parameter1 + 0x88) +
                                                stackFloatValue_4f8 * *(float *)(parameter1 + 0x8c) +
                                                stackFloatValue_4f4 * *(float *)(parameter1 + 0x90) +
                                               (float)*(double *)(parameter1 + 0x30));
                          floatValue45 = (long double)Vec3d_Distance(localValue_448,&stackDoubleValue_358);
                          stackUnsignedValue_480 = (double)floatValue45;
                          if ((localValue_494[0x16] == 0) || (stackUnsignedValue_480 < *(double *)(localValue_494 + 0x18))
                             ) {
                            floatPointer35 = (float *)((uint32_t)*stackUnsignedPointer_410 * 0x10 + integerValue16);
                            floatPointer38 = (float *)((uint32_t)stackUnsignedPointer_410[1] * 0x10 + integerValue16);
                            floatPointer37 = (float *)((uint32_t)stackUnsignedPointer_410[2] * 0x10 + integerValue16);
                            unsignedValue14 = *(uint16_t *)(pointerValue34[6] + (uint32_t)stackUnsignedPointer_410[3] * 0xc + 8);
                            if (unsignedValue14 == 0xffff) {
                              unsignedValue40 = *(uint32_t *)(*(int32_t *)(parameter1 + 0x68) + 0xd40);
                            }
                            else {
                              unsignedValue40 = *(uint32_t *)(*(int32_t *)(parameter1 + 0x68) + 0xd3c + (uint32_t)unsignedValue14 * 4
                                                );
                            }
                            floatValue1 = *floatPointer37 - *floatPointer35;
                            floatValue2 = floatPointer37[1] - floatPointer35[1];
                            floatValue4 = floatPointer37[2] - floatPointer35[2];
                            floatValue5 = *floatPointer38 - *floatPointer35;
                            floatValue6 = floatPointer38[1] - floatPointer35[1];
                            floatValue8 = floatPointer38[2] - floatPointer35[2];
                            floatValue7 = floatValue2 * *(float *)(parameter1 + 0x74) +
                                    floatValue1 * *(float *)(parameter1 + 0x70) +
                                    floatValue4 * *(float *)(parameter1 + 0x78);
                            floatValue3 = floatValue2 * *(float *)(parameter1 + 0x80) +
                                    floatValue1 * *(float *)(parameter1 + 0x7c) +
                                    floatValue4 * *(float *)(parameter1 + 0x84);
                            floatValue1 = floatValue2 * *(float *)(parameter1 + 0x8c) +
                                    floatValue1 * *(float *)(parameter1 + 0x88) +
                                    floatValue4 * *(float *)(parameter1 + 0x90);
                            floatValue4 = floatValue6 * *(float *)(parameter1 + 0x74) +
                                    floatValue5 * *(float *)(parameter1 + 0x70) +
                                    floatValue8 * *(float *)(parameter1 + 0x78);
                            floatValue9 = floatValue6 * *(float *)(parameter1 + 0x80) +
                                    floatValue5 * *(float *)(parameter1 + 0x7c) +
                                    floatValue8 * *(float *)(parameter1 + 0x84);
                            floatValue2 = floatValue6 * *(float *)(parameter1 + 0x8c) +
                                    floatValue5 * *(float *)(parameter1 + 0x88) +
                                    floatValue8 * *(float *)(parameter1 + 0x90);
                            floatPointer35 = (float *)(localValue_494 + 0xe);
                            *floatPointer35 = floatValue2 * floatValue3 - floatValue9 * floatValue1;
                            localValue_494[0xf] = (int32_t)-(floatValue2 * floatValue7 - floatValue4 * floatValue1);
                            localValue_494[0x10] = (int32_t)(floatValue9 * floatValue7 - floatValue4 * floatValue3);
                            if (*(char *)(parameter1 + 0x5b5) != '\0') {
                              *floatPointer35 = -*floatPointer35;
                              localValue_494[0xf] = (int32_t)-(float)localValue_494[0xf];
                              localValue_494[0x10] = (int32_t)-(float)localValue_494[0x10];
                            }
                            localValue_494[0xb] = (int32_t)*floatPointer35;
                            localValue_494[0xc] = localValue_494[0xf];
                            localValue_494[0xd] = localValue_494[0x10];
                            localValue_494[8] = (int32_t)(float)((long double)stackDoubleValue_358 -
                                                       (long double)*(double *)(parameter1 + 0x20));
                            localValue_494[9] = (int32_t)(float)((long double)stackDoubleValue_350 -
                                                       (long double)*(double *)(parameter1 + 0x28));
                            doubleValue13 = *(double *)(parameter1 + 0x30);
                            doublePointer41 = &stackDoubleValue_358;
                            pointerValue44 = localValue_494 + 2;
                            for (integerValue42 = 6; integerValue42 != 0; integerValue42 = integerValue42 + -1) {
                              *pointerValue44 = *(int32_t *)doublePointer41;
                              doublePointer41 = (double *)((int32_t)doublePointer41 + 4);
                              pointerValue44 = pointerValue44 + 1;
                            }
                            localValue_494[10] = (int32_t)(float)((long double)stackDoubleValue_348 - (long double)doubleValue13);
                            *localValue_494 = parameter1;
                            localValue_494[0x13] = -(uint32_t)localValue_531 & unsignedValue40;
                            localValue_494[0x14] = ~-(uint32_t)localValue_531 & unsignedValue40;
                            localValue_494[0x15] = 1;
                            localValue_494[0x16] = 1;
                            *(double *)(localValue_494 + 0x18) = stackUnsignedValue_480;
                            localValue_494[0x12] = (int32_t)stackUnsignedPointer_410 - pointerValue34[4] >> 3;
                          }
                        }
                        goto label_004e3f23;
                      }
                      floatPointer38 = apfStack_198[stackIntegerValue_518];
                      integerValue42 = stackIntegerValue_518;
                      goto label_004e2f40;
                    }
                    unsignedValue40 = (uint32_t)*(uint16_t *)((int32_t)floatPointer38 + 0x16);
                    floatValue3 = floatPointer35[unsignedValue40 * 6] - floatValue4;
                    floatPointer38 = floatPointer35 + unsignedValue40 * 6;
                    floatValue11 = floatPointer35[unsignedValue40 * 6 + 1] - floatValue1;
                    floatValue10 = floatPointer38[2] - floatValue2;
                    apfStack_198[integerValue42] = floatPointer38;
                    floatValue7 = floatValue10 * floatValue9 + floatValue3 * floatValue6 + floatValue11 * floatValue5;
                    if ((((floatPointer38[3] * floatPointer38[3] <
                           (floatValue10 * floatValue10 + floatValue11 * floatValue11 + floatValue3 * floatValue3) -
                           floatValue7 * floatValue7 * floatValue8) || (*floatPointer38 + floatPointer38[3] < stackFloatValue_4e4)) ||
                        (floatPointer38[1] + floatPointer38[3] < stackFloatValue_4e0)) ||
                       (((floatPointer38[2] + floatPointer38[3] < stackFloatValue_4dc ||
                         (stackFloatValue_4f0 < *floatPointer38 - floatPointer38[3])) ||
                        ((stackFloatValue_4ec < floatPointer38[1] - floatPointer38[3] ||
                         (stackFloatValue_4e8 < floatPointer38[2] - floatPointer38[3])))))) goto label_004e2f40;
                  }
                  unsignedValue14 = *(uint16_t *)(floatPointer38 + 5);
                  byteValue32 = false;
                  if (unsignedValue14 != 0) {
                    floatPointerPointer36 = apfStack_198 + integerValue42;
                    while( true ) {
                      unsignedValue40 = (uint32_t)unsignedValue14;
                      floatPointerPointer36 = floatPointerPointer36 + 1;
                      integerValue42 = integerValue42 + 1;
                      floatValue3 = floatPointer35[unsignedValue40 * 6] - floatValue4;
                      floatPointer38 = floatPointer35 + unsignedValue40 * 6;
                      floatValue11 = floatPointer35[unsignedValue40 * 6 + 1] - floatValue1;
                      floatValue10 = floatPointer38[2] - floatValue2;
                      *floatPointerPointer36 = floatPointer38;
                      floatValue7 = floatValue3 * floatValue6 + floatValue11 * floatValue5 + floatValue10 * floatValue9;
                      if ((floatPointer38[3] * floatPointer38[3] <
                           (floatValue10 * floatValue10 + floatValue11 * floatValue11 + floatValue3 * floatValue3) -
                           floatValue7 * floatValue7 * floatValue8) || (*floatPointer38 + floatPointer38[3] < stackFloatValue_4e4)) break;
                      if (((floatPointer38[1] + floatPointer38[3] < stackFloatValue_4e0) ||
                          (((floatPointer38[2] + floatPointer38[3] < stackFloatValue_4dc ||
                            (stackFloatValue_4f0 < *floatPointer38 - floatPointer38[3])) ||
                           (stackFloatValue_4ec < floatPointer38[1] - floatPointer38[3])))) ||
                         ((stackFloatValue_4e8 < floatPointer38[2] - floatPointer38[3] ||
                          (unsignedValue14 = *(uint16_t *)(floatPointer38 + 5), unsignedValue14 == 0)))) break;
                    }
                    stackIntegerValue_518 = integerValue42;
                  }
                  if (*(uint16_t *)((int32_t)floatPointer38 + 0x12) == 0) goto label_004e2f40;
                  unsignedValue40 = (uint32_t)*(uint16_t *)(floatPointer38 + 4);
                  stackUnsignedPointer_474 = (uint16_t *)(pointerValue34[4] + unsignedValue40 * 8);
                } while (*(uint16_t *)((int32_t)floatPointer38 + 0x12) + unsignedValue40 <= unsignedValue40);
                do {
                  floatPointer37 = (float *)((uint32_t)*stackUnsignedPointer_474 * 0x10 + integerValue16);
                  floatPointer39 = (float *)((uint32_t)stackUnsignedPointer_474[1] * 0x10 + integerValue16);
                  floatPointer43 = (float *)((uint32_t)stackUnsignedPointer_474[2] * 0x10 + integerValue16);
                  if ((stackFloatValue_4e4 <= *(float *)((uint32_t)*stackUnsignedPointer_474 * 0x10 + integerValue16)) ||
                     (stackFloatValue_4e4 <= *floatPointer39)) {
label_004e3271:
                    if ((floatPointer37[1] < stackFloatValue_4e0) && (floatPointer39[1] < stackFloatValue_4e0)) {
                      if (floatPointer43[1] < stackFloatValue_4e0) goto label_004e37b1;
                    }
                    if ((floatPointer37[2] < stackFloatValue_4dc) && (floatPointer39[2] < stackFloatValue_4dc)) {
                      if (floatPointer43[2] < stackFloatValue_4dc) goto label_004e37b1;
                    }
                    if ((stackFloatValue_4f0 < *floatPointer37) && (stackFloatValue_4f0 < *floatPointer39)) {
                      if (stackFloatValue_4f0 < *floatPointer43) goto label_004e37b1;
                    }
                    if ((stackFloatValue_4ec < floatPointer37[1]) && (stackFloatValue_4ec < floatPointer39[1])) {
                      if (stackFloatValue_4ec < floatPointer43[1]) goto label_004e37b1;
                    }
                    if ((stackFloatValue_4e8 < floatPointer37[2]) && (stackFloatValue_4e8 < floatPointer39[2])) {
                      if (stackFloatValue_4e8 < floatPointer43[2]) goto label_004e37b1;
                    }
                    floatValue3 = *floatPointer43 - *floatPointer37;
                    floatValue7 = floatPointer43[1] - floatPointer37[1];
                    floatValue10 = floatPointer43[2] - floatPointer37[2];
                    floatValue11 = *floatPointer39 - *floatPointer37;
                    floatValue12 = floatPointer39[1] - floatPointer37[1];
                    floatValue20 = floatPointer39[2] - floatPointer37[2];
                    floatValue21 = floatValue20 * floatValue7 - floatValue12 * floatValue10;
                    floatValue22 = floatValue20 * floatValue3 - floatValue11 * floatValue10;
                    floatValue23 = -floatValue22;
                    floatValue24 = floatValue12 * floatValue3 - floatValue11 * floatValue7;
                    floatValue25 = floatValue21 * floatValue6 + floatValue23 * floatValue5 + floatValue24 * floatValue9;
                    if (floatValue25 != 0.0) {
                      floatValue26 = ((floatPointer37[1] - floatValue1) * floatValue23 +
                               (floatPointer37[2] - floatValue2) * floatValue24 + (*floatPointer37 - floatValue4) * floatValue21) / floatValue25
                      ;
                      if (0.0 <= floatValue26) {
                        if (floatValue26 <= 1.0) {
                          floatValue27 = floatValue26 * floatValue6 + floatValue4;
                          floatValue28 = floatValue26 * floatValue5 + floatValue1;
                          floatValue29 = floatValue26 * floatValue9 + floatValue2;
                          if (0.0 <= floatValue21) {
                            stackFloatValue_340 = floatValue21;
                          }
                          else {
                            stackFloatValue_340 = -floatValue21;
                          }
                          if (floatValue23 < 0.0) {
                            floatValue23 = -floatValue23;
                          }
                          floatValue30 = floatValue24;
                          if (floatValue24 < 0.0) {
                            floatValue30 = -floatValue24;
                          }
                          if ((stackFloatValue_340 <= floatValue23) || (stackFloatValue_340 <= floatValue30)) {
                            if (floatValue23 <= floatValue30) {
                              if (floatValue24 != 0.0) {
                                floatValue21 = ((floatValue28 - floatPointer37[1]) * floatValue3 -
                                         (floatValue27 - *floatPointer37) * floatValue7) / floatValue24;
                                if ((0.0 <= floatValue21) && (floatValue21 <= 1.0)) {
                                  floatValue10 = floatValue3;
                                  if (floatValue3 < 0.0) {
                                    floatValue10 = -floatValue3;
                                  }
                                  floatValue20 = floatValue7;
                                  if (floatValue7 < 0.0) {
                                    floatValue20 = -floatValue7;
                                  }
                                  if (floatValue10 <= floatValue20) {
                                    if (floatValue7 == 0.0) goto label_004e37b1;
                                    floatValue7 = ((floatValue28 - floatPointer37[1]) - floatValue12 * floatValue21) / floatValue7;
                                  }
                                  else {
                                    floatValue7 = ((floatValue27 - *floatPointer37) - floatValue11 * floatValue21) / floatValue3;
                                  }
                                  if (0.0 <= floatValue7) {
                                    floatValue3 = floatValue7 + floatValue21;
                                    goto joined_r0x004e3915;
                                  }
                                }
                              }
                            }
                            else if (floatValue22 != 0.0) {
                              stackFloatValue_514 = floatValue29 - floatPointer37[2];
                              floatValue21 = (stackFloatValue_514 * floatValue3 - (floatValue27 - *floatPointer37) * floatValue10) / floatValue22;
                              if ((0.0 <= floatValue21) && (floatValue21 <= 1.0)) {
                                floatValue7 = floatValue3;
                                if (floatValue3 < 0.0) {
                                  floatValue7 = -floatValue3;
                                }
                                floatValue12 = floatValue10;
                                if (floatValue10 < 0.0) {
                                  floatValue12 = -floatValue10;
                                }
                                if (floatValue7 <= floatValue12) goto label_004e375f;
                                floatValue7 = ((floatValue27 - *floatPointer37) - floatValue11 * floatValue21) / floatValue3;
                                goto label_004e378b;
                              }
                            }
                          }
                          else if (floatValue21 != 0.0) {
                            stackFloatValue_514 = floatValue29 - floatPointer37[2];
                            floatValue21 = (stackFloatValue_514 * floatValue7 - (floatValue28 - floatPointer37[1]) * floatValue10) / floatValue21;
                            if (0.0 <= floatValue21) {
                              if (floatValue21 <= 1.0) {
                                floatValue3 = floatValue7;
                                if (floatValue7 < 0.0) {
                                  floatValue3 = -floatValue7;
                                }
                                floatValue11 = floatValue10;
                                if (floatValue10 < 0.0) {
                                  floatValue11 = -floatValue10;
                                }
                                if (floatValue3 <= floatValue11) {
label_004e375f:
                                  if (floatValue10 == 0.0) goto label_004e37b1;
                                  floatValue7 = (stackFloatValue_514 - floatValue20 * floatValue21) / floatValue10;
                                }
                                else {
                                  floatValue7 = ((floatValue28 - floatPointer37[1]) - floatValue12 * floatValue21) / floatValue7;
                                }
label_004e378b:
                                if (0.0 <= floatValue7) {
                                  floatValue3 = floatValue7 + floatValue21;
joined_r0x004e3915:
                                  if (floatValue3 <= 1.0) {
                                    integerValue42 = Qvm_GetArgLine(integerValue15,stackUnsignedPointer_474,floatValue7,floatValue21);
                                    if (integerValue42 == 0) {
                                      doubleValue13 = (double)(floatValue26 * (float)floatValue45);
                                      byteValue17 = floatValue25 < 0.0;
                                      if ((stackCharacterValue_519 != '\0') && (stackUnsignedValue_480 <= doubleValue13 + 0.1)) {
                                        if (stackUnsignedValue_480 <= doubleValue13) {
                                          if ((stackUnsignedValue_480 <= doubleValue13 - 0.1) || (!byteValue17))
                                          goto label_004e37b1;
                                        }
                                        else if (byteValue17) goto label_004e39e4;
                                        if (localValue_531) goto label_004e37b1;
                                      }
label_004e39e4:
                                      byteValue33 = true;
                                      stackCharacterValue_519 = '\x01';
                                      stackUnsignedPointer_410 = stackUnsignedPointer_474;
                                      if (floatValue27 <= floatValue4) {
                                        stackFloatValue_4e4 = floatValue27;
                                      }
                                      else {
                                        stackFloatValue_4e4 = floatValue4;
                                      }
                                      stackFloatValue_4e4 = stackFloatValue_4e4 - 0.1;
                                      if (floatValue28 <= floatValue1) {
                                        stackFloatValue_4e0 = floatValue28;
                                      }
                                      else {
                                        stackFloatValue_4e0 = floatValue1;
                                      }
                                      stackFloatValue_4e0 = stackFloatValue_4e0 - 0.1;
                                      if (floatValue29 <= floatValue2) {
                                        stackFloatValue_4dc = floatValue29;
                                      }
                                      else {
                                        stackFloatValue_4dc = floatValue2;
                                      }
                                      stackFloatValue_4dc = stackFloatValue_4dc - 0.1;
                                      if (floatValue4 <= floatValue27) {
                                        stackFloatValue_4f0 = floatValue27;
                                      }
                                      else {
                                        stackFloatValue_4f0 = floatValue4;
                                      }
                                      stackFloatValue_4f0 = stackFloatValue_4f0 + 0.1;
                                      if (floatValue1 <= floatValue28) {
                                        stackFloatValue_4ec = floatValue28;
                                      }
                                      else {
                                        stackFloatValue_4ec = floatValue1;
                                      }
                                      stackFloatValue_4ec = stackFloatValue_4ec + 0.1;
                                      stackFloatValue_4fc = floatValue27;
                                      stackFloatValue_4f8 = floatValue28;
                                      stackFloatValue_4f4 = floatValue29;
                                      stackUnsignedValue_480 = doubleValue13;
                                      localValue_531 = byteValue17;
                                      if (floatValue2 <= floatValue29) {
                                        stackFloatValue_4e8 = floatValue29 + 0.1;
                                      }
                                      else {
                                        stackFloatValue_4e8 = floatValue2 + 0.1;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  else if (stackFloatValue_4e4 <= *floatPointer43) goto label_004e3271;
label_004e37b1:
                  unsignedValue40 = unsignedValue40 + 1;
                  stackUnsignedPointer_474 = stackUnsignedPointer_474 + 4;
                } while ((int32_t)unsignedValue40 <
                         (int32_t)((uint32_t)*(uint16_t *)((int32_t)floatPointer38 + 0x12) +
                              (uint32_t)*(uint16_t *)(floatPointer38 + 4)));
              } while( true );
            }
          }
label_004e3f23:
          localValue_3f8 = localValue_3f8 + 1;
          localValue_448 = localValue_448 + 3;
          localValue_470 = localValue_470 + 3;
          localValue_494 = localValue_494 + 0x1c;
        } while (localValue_3f8 < (int32_t)parameter2[2]);
      }
    }
  }
  return;
}
