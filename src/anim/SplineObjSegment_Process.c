/*
 * Project I.G.I. (2000) - decompiled function 004E16E0
 *
 * Name      : SplineObjSegment_Process
 * Module    : anim
 * Signature : uint32_t SplineObjSegment_Process(int32_t param1, uint32_t * param2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t SplineObjSegment_Process(int32_t param1, uint32_t * param2)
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
  uint16_t uintValue14;
  int32_t intValue15;
  int32_t intValue16;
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
  int32_t * ptrVal34;
  float * floatPtr35;
  float ** floatPtrPtr36;
  float * floatPtr37;
  float * floatPtr38;
  float * floatPtr39;
  uint32_t uintValue40;
  double * doublePtr41;
  int32_t argLine;
  float * floatPtr43;
  int32_t * ptrVal44;
  long double floatValue45;
  long double floatValue46;
  long double floatValue47;
  long double floatValue48;
  bool localVar_531;
  char stackChar_519;
  int32_t stackInt_518;
  float stackFloat_514;
  float stackFloat_504;
  float stackFloat_4fc;
  float stackFloat_4f8;
  float stackFloat_4f4;
  float stackFloat_4f0;
  float stackFloat_4ec;
  float stackFloat_4e8;
  float stackFloat_4e4;
  float stackFloat_4e0;
  float stackFloat_4dc;
  uint32_t stackUint_4cc;
  int32_t * localVar_494;
  uint64_t stackUint_480;
  uint16_t * stackUintPtr_474;
  double * localVar_470;
  float stackFloat_454;
  float stackFloat_450;
  float stackFloat_44c;
  double * localVar_448;
  int32_t verts;
  uint16_t * stackUintPtr_410;
  int32_t localVar_3f8;
  float stackFloat_364;
  double stackDouble_358;
  double stackDouble_350;
  double stackDouble_348;
  float stackFloat_340;
  float stackFloat_334;
  float stackFloat_330;
  float * apfStack_328 [100];
  float * apfStack_198 [101];

  byteValue31 = false;
  localVar_494 = (int32_t *)param2[8];
  localVar_448 = (double *)*param2;
  localVar_470 = (double *)param2[1];
  if ((*(int32_t *)(param1 + 0x6c) != 0) && (*(int32_t *)(param1 + 0xa4) != -1)) {
    intValue15 = *(int32_t *)(*(int32_t *)(param1 + 0x6c) + *(int32_t *)(param1 + 0xa4) * 4);
    intValue16 = *(int32_t *)(*(int32_t *)(intValue15 + 0xc) + 0xc);
    if ((*(int32_t *)(intValue16 + 0x28) == 0) &&
       ((ptrVal34 = (int32_t *)(param2[5] * 0x20 + *(int32_t *)(intValue16 + 0x2c)), ptrVal34 != (int32_t *)0x0 &&
        (*ptrVal34 != 0)))) {
      intValue16 = ptrVal34[5];
      if (((*(uint8_t *)(param2 + 3) == 0xff) ||
          (((CodePointer *)(&globalData_00a96ae0)
                    [(uint32_t)*(uint8_t *)(param2 + 3) * 0x180 + (uint32_t)*(uint16_t *)(param1 + 0x1c)] ==
            (CodePointer *)0x0 ||
           ((*(CodePointer *)(&globalData_00a96ae0)
                      [(uint32_t)*(uint8_t *)(param2 + 3) * 0x180 + (uint32_t)*(uint16_t *)(param1 + 0x1c)])
                      (param1,param2[4]), *(char *)param2[4] != '\0')))) &&
         (localVar_3f8 = 0, 0 < (int32_t)param2[2])) {
        do {
          if (localVar_494[0x16] == 0) {
            localVar_531 = false;
          }
          else {
            localVar_531 = localVar_494[0x13] != 0;
          }
          floatValue1 = (float)*(double *)(param1 + 0x20) - *(float *)(param1 + 0xf4);
          stackChar_519 = (char)localVar_494[0x16];
          byteValue33 = false;
          if (((float)*localVar_448 < floatValue1) && ((float)*localVar_470 < floatValue1)) {
            return 0;
          }
          floatValue1 = *(float *)(param1 + 0xf4) + (float)*(double *)(param1 + 0x20);
          if ((floatValue1 < (float)*localVar_448) && (floatValue1 < (float)*localVar_470)) {
            return 0;
          }
          floatValue1 = (float)*(double *)(param1 + 0x28) - *(float *)(param1 + 0xf4);
          if (((float)localVar_448[1] < floatValue1) && ((float)localVar_470[1] < floatValue1)) {
            return 0;
          }
          floatValue1 = *(float *)(param1 + 0xf4) + (float)*(double *)(param1 + 0x28);
          if ((floatValue1 < (float)localVar_448[1]) && (floatValue1 < (float)localVar_470[1])) {
            return 0;
          }
          floatValue1 = (float)*(double *)(param1 + 0x30) - *(float *)(param1 + 0xf4);
          if (((float)localVar_448[2] < floatValue1) && ((float)localVar_470[2] < floatValue1)) {
            return 0;
          }
          floatValue1 = *(float *)(param1 + 0xf4) + (float)*(double *)(param1 + 0x30);
          if ((floatValue1 < (float)localVar_448[2]) && (floatValue1 < (float)localVar_470[2])) {
            return 0;
          }
          if (*(char *)(param1 + 0x5b4) == '\0') {
            floatValue1 = (float)((long double)*localVar_448 - (long double)*(double *)(param1 + 0x20));
            floatValue2 = (float)((long double)localVar_448[1] - (long double)*(double *)(param1 + 0x28));
            floatValue3 = (float)((long double)localVar_448[2] - (long double)*(double *)(param1 + 0x30));
            stackFloat_4fc = (float)((long double)*localVar_470 - (long double)*(double *)(param1 + 0x20));
            stackFloat_4f8 = (float)((long double)localVar_470[1] - (long double)*(double *)(param1 + 0x28));
            floatPtr35 = *(float **)(param1 + 0x5a0 + param2[5] * 8);
            stackFloat_4f4 = (float)((long double)localVar_470[2] - (long double)*(double *)(param1 + 0x30));
            byteValue32 = true;
            stackInt_518 = 0;
            apfStack_328[0] = floatPtr35;
            floatValue45 = (long double)Vec3d_Distance((const Vec3d *)(uintptr_t)(localVar_448), (const Vec3d *)(uintptr_t)(localVar_470));
            if (stackChar_519 != '\0') {
              floatValue46 = (long double)*(double *)(localVar_494 + 2) - (long double)*(double *)(param1 + 0x20);
              floatValue47 = (long double)*(double *)(localVar_494 + 4) - (long double)*(double *)(param1 + 0x28);
              floatValue48 = (long double)*(double *)(localVar_494 + 6) - (long double)*(double *)(param1 + 0x30);
              doubleValue13 = (double)((float)(floatValue46 * (long double)*(float *)(param1 + 0x74) +
                                       floatValue47 * (long double)*(float *)(param1 + 0x80) +
                                       floatValue48 * (long double)*(float *)(param1 + 0x8c)) /
                                *(float *)(param1 + 0x98) - floatValue2);
              doubleValue19 = (double)(float)(floatValue46 * (long double)*(float *)(param1 + 0x70) +
                                      floatValue47 * (long double)*(float *)(param1 + 0x7c) +
                                      floatValue48 * (long double)*(float *)(param1 + 0x88)) /
                       (double)*(float *)(param1 + 0x98) - (double)floatValue1;
              doubleValue18 = (double)((float)(floatValue46 * (long double)*(float *)(param1 + 0x78) +
                                       floatValue47 * (long double)*(float *)(param1 + 0x84) +
                                       floatValue48 * (long double)*(float *)(param1 + 0x90)) /
                               *(float *)(param1 + 0x98)) - (double)floatValue3;
              stackUint_480 = SQRT(doubleValue18 * doubleValue18 + doubleValue13 * doubleValue13 + doubleValue19 * doubleValue19);
            }
            if (stackFloat_4fc <= floatValue1) {
              stackFloat_4e4 = stackFloat_4fc;
            }
            else {
              stackFloat_4e4 = floatValue1;
            }
            stackFloat_4e4 = stackFloat_4e4 - 0.1;
            if (stackFloat_4f8 <= floatValue2) {
              stackFloat_4e0 = stackFloat_4f8;
            }
            else {
              stackFloat_4e0 = floatValue2;
            }
            stackFloat_4e0 = stackFloat_4e0 - 0.1;
            if (stackFloat_4f4 <= floatValue3) {
              stackFloat_4dc = stackFloat_4f4;
            }
            else {
              stackFloat_4dc = floatValue3;
            }
            stackFloat_4dc = stackFloat_4dc - 0.1;
            if (floatValue1 <= stackFloat_4fc) {
              stackFloat_4f0 = stackFloat_4fc;
            }
            else {
              stackFloat_4f0 = floatValue1;
            }
            stackFloat_4f0 = stackFloat_4f0 + 0.1;
            if (floatValue2 <= stackFloat_4f8) {
              stackFloat_4ec = stackFloat_4f8;
            }
            else {
              stackFloat_4ec = floatValue2;
            }
            stackFloat_4ec = stackFloat_4ec + 0.1;
            if (floatValue3 <= stackFloat_4f4) {
              stackFloat_4e8 = stackFloat_4f4;
            }
            else {
              stackFloat_4e8 = floatValue3;
            }
            stackFloat_4e8 = stackFloat_4e8 + 0.1;
            floatValue7 = 1.0 / ((stackFloat_4f8 - floatValue2) * (stackFloat_4f8 - floatValue2) +
                          (stackFloat_4fc - floatValue1) * (stackFloat_4fc - floatValue1) +
                          (stackFloat_4f4 - floatValue3) * (stackFloat_4f4 - floatValue3));
            if (!byteValue31) {
              verts = SplineMesh_GetVerts((SplineObjSegment *)(uintptr_t)(param1), (int)(*(uint32_t *)(param1 + 0xa4)), (int)(param2[5]), (int)(0), (int)(0), (int *)(uintptr_t)(0));
              byteValue31 = true;
            }
            floatValue4 = (float)((long double)*localVar_470 - (long double)*localVar_448);
            floatValue5 = (float)((long double)localVar_470[1] - (long double)localVar_448[1]);
            floatValue6 = (float)((long double)localVar_470[2] - (long double)localVar_448[2]);
            floatPtr38 = floatPtr35;
            if (ptrVal34[3] != 0) {
              do {
                argLine = stackInt_518;
label_004e1ca8:
                do {
                  while (!byteValue32) {
                    if (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr38 + 0x16)) == 0) {
                      argLine = argLine + -1;
                      if (argLine < 0) {
                        if ((byteValue33) &&
                           ((localVar_494[0x16] == 0 || (stackUint_480 < *(double *)(localVar_494 + 0x18)))))
                        {
                          floatPtr35 = (float *)(verts + (uint32_t)*stackUintPtr_410 * 0xc);
                          floatPtr38 = (float *)(verts + (uint32_t)stackUintPtr_410[1] * 0xc);
                          floatPtr37 = (float *)(verts + (uint32_t)stackUintPtr_410[2] * 0xc);
                          uintValue14 = *(uint16_t *)(ptrVal34[6] + (uint32_t)stackUintPtr_410[3] * 0xc + 8);
                          if (uintValue14 == 0xffff) {
                            stackUint_4cc = *(uint32_t *)(*(int32_t *)(param1 + 0x68) + 0xd40);
                          }
                          else {
                            stackUint_4cc = *(uint32_t *)(*(int32_t *)(param1 + 0x68) + 0xd3c +
                                                  (uint32_t)uintValue14 * 4);
                          }
                          floatValue1 = *floatPtr37;
                          floatValue2 = *floatPtr35;
                          floatValue3 = floatPtr37[1];
                          floatValue7 = floatPtr35[1];
                          floatValue4 = floatPtr37[2];
                          floatValue5 = floatPtr35[2];
                          floatValue6 = *floatPtr38;
                          floatValue8 = *floatPtr35;
                          floatValue9 = floatPtr38[1];
                          floatValue10 = floatPtr35[1];
                          floatValue11 = floatPtr38[2];
                          floatValue12 = floatPtr35[2];
                          floatPtr35 = (float *)(localVar_494 + 0xe);
                          *floatPtr35 = (floatValue11 - floatValue12) * (floatValue3 - floatValue7) -
                                     (floatValue9 - floatValue10) * (floatValue4 - floatValue5);
                          localVar_494[0xf] =
                               (int32_t)-((floatValue11 - floatValue12) * (floatValue1 - floatValue2) -
                                     (floatValue6 - floatValue8) * (floatValue4 - floatValue5));
                          localVar_494[0x10] =
                               (int32_t)((floatValue9 - floatValue10) * (floatValue1 - floatValue2) -
                                    (floatValue6 - floatValue8) * (floatValue3 - floatValue7));
                          if (*(char *)(param1 + 0x5b5) != '\0') {
                            *floatPtr35 = -*floatPtr35;
                            localVar_494[0xf] = (int32_t)-(float)localVar_494[0xf];
                            localVar_494[0x10] = (int32_t)-(float)localVar_494[0x10];
                          }
                          localVar_494[0xb] = (int32_t)*floatPtr35;
                          localVar_494[0xc] = localVar_494[0xf];
                          localVar_494[0xd] = localVar_494[0x10];
                          *(double *)(localVar_494 + 2) =
                               (double)(stackFloat_4fc + (float)*(double *)(param1 + 0x20));
                          *(double *)(localVar_494 + 4) =
                               (double)(stackFloat_4f8 + (float)*(double *)(param1 + 0x28));
                          doubleValue13 = *(double *)(param1 + 0x30);
                          localVar_494[8] = (int32_t)stackFloat_4fc;
                          *localVar_494 = param1;
                          localVar_494[9] = (int32_t)stackFloat_4f8;
                          *(double *)(localVar_494 + 6) = (double)(stackFloat_4f4 + (float)doubleValue13);
                          localVar_494[10] = (int32_t)stackFloat_4f4;
                          localVar_494[0x13] = -(uint32_t)localVar_531 & stackUint_4cc;
                          localVar_494[0x14] = ~-(uint32_t)localVar_531 & stackUint_4cc;
                          localVar_494[0x15] = 1;
                          localVar_494[0x16] = 1;
                          localVar_494[0x18] = (int32_t)stackUint_480;
                          localVar_494[0x19] = igi_subpiece32((const void *)&(stackUint_480), 4);
                          localVar_494[0x12] = (int32_t)stackUintPtr_410 - ptrVal34[4] >> 3;
                        }
                        goto label_004e3f23;
                      }
                      floatPtr38 = apfStack_328[argLine];
                      stackInt_518 = argLine;
                    }
                    else {
                      uintValue40 = (uint32_t)*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr38 + 0x16));
                      floatValue8 = floatPtr35[uintValue40 * 6] - floatValue1;
                      floatPtr38 = floatPtr35 + uintValue40 * 6;
                      floatValue11 = floatPtr35[uintValue40 * 6 + 1] - floatValue2;
                      floatValue10 = floatPtr38[2] - floatValue3;
                      apfStack_328[argLine] = floatPtr38;
                      floatValue9 = floatValue8 * floatValue4 + floatValue11 * floatValue5 + floatValue10 * floatValue6;
                      if ((floatValue10 * floatValue10 + floatValue11 * floatValue11 + floatValue8 * floatValue8) -
                          floatValue9 * floatValue9 * floatValue7 <= floatPtr38[3] * floatPtr38[3]) {
                        if (stackFloat_4e4 <= floatPtr38[3] + *floatPtr38) {
                          if (stackFloat_4e0 <= floatPtr38[1] + floatPtr38[3]) {
                            if (stackFloat_4dc <= floatPtr38[2] + floatPtr38[3]) {
                              if (*floatPtr38 - floatPtr38[3] <= stackFloat_4f0) {
                                if ((floatPtr38[1] - floatPtr38[3] <= stackFloat_4ec) &&
                                   (floatPtr38[2] - floatPtr38[3] <= stackFloat_4e8)) break;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  uintValue14 = *(uint16_t *)(floatPtr38 + 5);
                  byteValue32 = false;
                  if (uintValue14 != 0) {
                    floatPtrPtr36 = apfStack_328 + argLine;
                    while( true ) {
                      uintValue40 = (uint32_t)uintValue14;
                      floatPtrPtr36 = floatPtrPtr36 + 1;
                      argLine = argLine + 1;
                      floatValue8 = floatPtr35[uintValue40 * 6] - floatValue1;
                      floatPtr38 = floatPtr35 + uintValue40 * 6;
                      floatValue11 = floatPtr35[uintValue40 * 6 + 1] - floatValue2;
                      floatValue10 = floatPtr38[2] - floatValue3;
                      *floatPtrPtr36 = floatPtr38;
                      floatValue9 = floatValue8 * floatValue4 + floatValue11 * floatValue5 + floatValue10 * floatValue6;
                      if (((((floatPtr38[3] * floatPtr38[3] <
                              (floatValue10 * floatValue10 + floatValue11 * floatValue11 + floatValue8 * floatValue8) -
                              floatValue9 * floatValue9 * floatValue7) || (floatPtr38[3] + *floatPtr38 < stackFloat_4e4)) ||
                           (floatPtr38[1] + floatPtr38[3] < stackFloat_4e0)) ||
                          ((floatPtr38[2] + floatPtr38[3] < stackFloat_4dc ||
                           (stackFloat_4f0 < *floatPtr38 - floatPtr38[3])))) ||
                         (stackFloat_4ec < floatPtr38[1] - floatPtr38[3])) break;
                      if ((stackFloat_4e8 < floatPtr38[2] - floatPtr38[3]) ||
                         (uintValue14 = *(uint16_t *)(floatPtr38 + 5), uintValue14 == 0)) break;
                    }
                    stackInt_518 = argLine;
                  }
                } while (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr38 + 0x12)) == 0);
                uintValue40 = (uint32_t)*(uint16_t *)(floatPtr38 + 4);
                stackUintPtr_474 = (uint16_t *)(ptrVal34[4] + uintValue40 * 8);
              } while (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr38 + 0x12)) + uintValue40 <= uintValue40);
              do {
                floatPtr37 = (float *)(verts + (uint32_t)*stackUintPtr_474 * 0xc);
                floatPtr39 = (float *)(verts + (uint32_t)stackUintPtr_474[1] * 0xc);
                floatPtr43 = (float *)(verts + (uint32_t)stackUintPtr_474[2] * 0xc);
                if ((stackFloat_4e4 <= *(float *)(verts + (uint32_t)*stackUintPtr_474 * 0xc)) ||
                   (stackFloat_4e4 <= *floatPtr39)) {
label_004e1fe0:
                  if ((floatPtr37[1] < stackFloat_4e0) && (floatPtr39[1] < stackFloat_4e0)) {
                    if (floatPtr43[1] < stackFloat_4e0) goto label_004e2532;
                  }
                  if ((floatPtr37[2] < stackFloat_4dc) && (floatPtr39[2] < stackFloat_4dc)) {
                    if (floatPtr43[2] < stackFloat_4dc) goto label_004e2532;
                  }
                  if ((stackFloat_4f0 < *floatPtr37) && (stackFloat_4f0 < *floatPtr39)) {
                    if (stackFloat_4f0 < *floatPtr43) goto label_004e2532;
                  }
                  if ((stackFloat_4ec < floatPtr37[1]) && (stackFloat_4ec < floatPtr39[1])) {
                    if (stackFloat_4ec < floatPtr43[1]) goto label_004e2532;
                  }
                  if ((stackFloat_4e8 < floatPtr37[2]) && (stackFloat_4e8 < floatPtr39[2])) {
                    if (stackFloat_4e8 < floatPtr43[2]) goto label_004e2532;
                  }
                  floatValue8 = *floatPtr43 - *floatPtr37;
                  floatValue9 = floatPtr43[1] - floatPtr37[1];
                  floatValue10 = floatPtr43[2] - floatPtr37[2];
                  floatValue11 = *floatPtr39 - *floatPtr37;
                  floatValue12 = floatPtr39[1] - floatPtr37[1];
                  floatValue20 = floatPtr39[2] - floatPtr37[2];
                  floatValue21 = floatValue20 * floatValue9 - floatValue12 * floatValue10;
                  floatValue22 = floatValue20 * floatValue8 - floatValue11 * floatValue10;
                  stackFloat_450 = -floatValue22;
                  floatValue23 = floatValue12 * floatValue8 - floatValue11 * floatValue9;
                  stackFloat_454 = floatValue21;
                  stackFloat_44c = floatValue23;
                  if (*(char *)(param1 + 0x5b5) != '\0') {
                    stackFloat_454 = -floatValue21;
                    stackFloat_450 = -stackFloat_450;
                    stackFloat_44c = -floatValue23;
                  }
                  floatValue24 = stackFloat_454 * floatValue4 + stackFloat_450 * floatValue5 + stackFloat_44c * floatValue6;
                  if (floatValue24 != 0.0) {
                    floatValue25 = ((*floatPtr37 - floatValue1) * stackFloat_454 +
                             (floatPtr37[1] - floatValue2) * stackFloat_450 + (floatPtr37[2] - floatValue3) * stackFloat_44c)
                             / floatValue24;
                    if (0.0 <= floatValue25) {
                      if (floatValue25 <= 1.0) {
                        floatValue26 = floatValue25 * floatValue4 + floatValue1;
                        floatValue27 = floatValue25 * floatValue5 + floatValue2;
                        floatValue28 = floatValue25 * floatValue6 + floatValue3;
                        if (0.0 <= stackFloat_454) {
                          stackFloat_364 = stackFloat_454;
                        }
                        else {
                          stackFloat_364 = -stackFloat_454;
                        }
                        if (stackFloat_450 < 0.0) {
                          stackFloat_450 = -stackFloat_450;
                        }
                        if (stackFloat_44c < 0.0) {
                          stackFloat_44c = -stackFloat_44c;
                        }
                        if ((stackFloat_364 <= stackFloat_450) || (stackFloat_364 <= stackFloat_44c)) {
                          if (stackFloat_450 <= stackFloat_44c) {
                            if (floatValue23 != 0.0) {
                              floatValue21 = ((floatValue27 - floatPtr37[1]) * floatValue8 - floatValue9 * (floatValue26 - *floatPtr37))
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
                                  floatValue9 = ((floatValue27 - floatPtr37[1]) - floatValue12 * floatValue21) / floatValue9;
                                }
                                else {
                                  floatValue9 = ((floatValue26 - *floatPtr37) - floatValue11 * floatValue21) / floatValue8;
                                }
                                if (0.0 <= floatValue9) {
                                  floatValue8 = floatValue9 + floatValue21;
                                  goto joined_r0x004e2686;
                                }
                              }
                            }
                          }
                          else if (floatValue22 != 0.0) {
                            stackFloat_504 = floatValue28 - floatPtr37[2];
                            floatValue21 = (stackFloat_504 * floatValue8 - floatValue10 * (floatValue26 - *floatPtr37)) / floatValue22;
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
                              floatValue9 = ((floatValue26 - *floatPtr37) - floatValue11 * floatValue21) / floatValue8;
                              goto label_004e250c;
                            }
                          }
                        }
                        else if (floatValue21 != 0.0) {
                          stackFloat_504 = floatValue28 - floatPtr37[2];
                          floatValue21 = (floatValue9 * stackFloat_504 - floatValue10 * (floatValue27 - floatPtr37[1])) / floatValue21;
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
                                floatValue9 = (stackFloat_504 - floatValue20 * floatValue21) / floatValue10;
                              }
                              else {
                                floatValue9 = ((floatValue27 - floatPtr37[1]) - floatValue12 * floatValue21) / floatValue9;
                              }
label_004e250c:
                              if (0.0 <= floatValue9) {
                                floatValue8 = floatValue9 + floatValue21;
joined_r0x004e2686:
                                if (floatValue8 <= 1.0) {
                                  argLine = Qvm_GetArgLine(intValue15,stackUintPtr_474,floatValue9,floatValue21);
                                  if (argLine == 0) {
                                    doubleValue13 = (double)(floatValue25 * (float)floatValue45);
                                    byteValue17 = floatValue24 < 0.0;
                                    if ((stackChar_519 != '\0') && (stackUint_480 <= doubleValue13 + 0.1)) {
                                      if (stackUint_480 <= doubleValue13) {
                                        if ((stackUint_480 <= doubleValue13 - 0.1) || (!byteValue17))
                                        goto label_004e2532;
                                      }
                                      else if (byteValue17) goto label_004e2755;
                                      if (localVar_531) goto label_004e2532;
                                    }
label_004e2755:
                                    byteValue33 = true;
                                    stackChar_519 = '\x01';
                                    stackUintPtr_410 = stackUintPtr_474;
                                    if (floatValue26 <= floatValue1) {
                                      stackFloat_4e4 = floatValue26;
                                    }
                                    else {
                                      stackFloat_4e4 = floatValue1;
                                    }
                                    stackFloat_4e4 = stackFloat_4e4 - 0.1;
                                    if (floatValue27 <= floatValue2) {
                                      stackFloat_4e0 = floatValue27;
                                    }
                                    else {
                                      stackFloat_4e0 = floatValue2;
                                    }
                                    stackFloat_4e0 = stackFloat_4e0 - 0.1;
                                    if (floatValue28 <= floatValue3) {
                                      stackFloat_4dc = floatValue28;
                                    }
                                    else {
                                      stackFloat_4dc = floatValue3;
                                    }
                                    stackFloat_4dc = stackFloat_4dc - 0.1;
                                    if (floatValue1 <= floatValue26) {
                                      stackFloat_4f0 = floatValue26;
                                    }
                                    else {
                                      stackFloat_4f0 = floatValue1;
                                    }
                                    stackFloat_4f0 = stackFloat_4f0 + 0.1;
                                    if (floatValue2 <= floatValue27) {
                                      stackFloat_4ec = floatValue27;
                                    }
                                    else {
                                      stackFloat_4ec = floatValue2;
                                    }
                                    stackFloat_4ec = stackFloat_4ec + 0.1;
                                    stackFloat_4fc = floatValue26;
                                    stackFloat_4f8 = floatValue27;
                                    stackFloat_4f4 = floatValue28;
                                    stackUint_480 = doubleValue13;
                                    localVar_531 = byteValue17;
                                    if (floatValue3 <= floatValue28) {
                                      stackFloat_4e8 = floatValue28 + 0.1;
                                    }
                                    else {
                                      stackFloat_4e8 = floatValue3 + 0.1;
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
                else if (stackFloat_4e4 <= *floatPtr43) goto label_004e1fe0;
label_004e2532:
                uintValue40 = uintValue40 + 1;
                stackUintPtr_474 = stackUintPtr_474 + 4;
              } while ((int32_t)uintValue40 <
                       (int32_t)((uint32_t)*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr38 + 0x12)) + (uint32_t)*(uint16_t *)(floatPtr38 + 4)
                            ));
              argLine = stackInt_518;
              goto label_004e1ca8;
            }
          }
          else {
            byteValue32 = true;
            stackInt_518 = 0;
            floatPtr35 = (float *)ptrVal34[7];
            floatValue45 = (long double)*localVar_448 - (long double)*(double *)(param1 + 0x20);
            floatValue46 = (long double)localVar_448[1] - (long double)*(double *)(param1 + 0x28);
            floatValue47 = (long double)localVar_448[2] - (long double)*(double *)(param1 + 0x30);
            floatValue1 = (float)(floatValue46 * (long double)*(float *)(param1 + 0x530) +
                           floatValue47 * (long double)*(float *)(param1 + 0x534) +
                           floatValue45 * (long double)*(float *)(param1 + 0x52c));
            floatValue2 = (float)(floatValue47 * (long double)*(float *)(param1 + 0x540) +
                           floatValue45 * (long double)*(float *)(param1 + 0x538) +
                           floatValue46 * (long double)*(float *)(param1 + 0x53c));
            floatValue7 = (*(float *)(param1 + 0xfc) + *(float *)(param1 + 0x100)) * 0.5;
            floatValue4 = floatValue7 + (float)(floatValue46 * (long double)*(float *)(param1 + 0x524) +
                                   floatValue47 * (long double)*(float *)(param1 + 0x528) +
                                   floatValue45 * (long double)*(float *)(param1 + 0x520));
            floatValue45 = (long double)*localVar_470 - (long double)*(double *)(param1 + 0x20);
            floatValue46 = (long double)localVar_470[1] - (long double)*(double *)(param1 + 0x28);
            floatValue47 = (long double)localVar_470[2] - (long double)*(double *)(param1 + 0x30);
            floatValue3 = (float)(floatValue46 * (long double)*(float *)(param1 + 0x530) +
                           floatValue47 * (long double)*(float *)(param1 + 0x534) +
                           floatValue45 * (long double)*(float *)(param1 + 0x52c));
            stackFloat_4f4 = (float)(floatValue46 * (long double)*(float *)(param1 + 0x53c) +
                                floatValue47 * (long double)*(float *)(param1 + 0x540) +
                                floatValue45 * (long double)*(float *)(param1 + 0x538));
            floatValue7 = floatValue7 + (float)(floatValue46 * (long double)*(float *)(param1 + 0x524) +
                                   floatValue47 * (long double)*(float *)(param1 + 0x528) +
                                   floatValue45 * (long double)*(float *)(param1 + 0x520));
            apfStack_198[0] = floatPtr35;
            floatValue45 = (long double)Vec3d_Distance((const Vec3d *)(uintptr_t)(localVar_448), (const Vec3d *)(uintptr_t)(localVar_470));
            if (stackChar_519 == '\0') {
              stackFloat_4e8 = stackFloat_4f4;
              stackFloat_4fc = floatValue7;
              stackFloat_4f8 = floatValue3;
            }
            else {
              floatValue46 = (long double)*(double *)(localVar_494 + 2) - (long double)*(double *)(param1 + 0x20);
              floatValue47 = (long double)*(double *)(localVar_494 + 4) - (long double)*(double *)(param1 + 0x28);
              floatValue48 = (long double)*(double *)(localVar_494 + 6) - (long double)*(double *)(param1 + 0x30);
              stackFloat_4fc = (float)(floatValue46 * (long double)*(float *)(param1 + 0x70) +
                                  floatValue47 * (long double)*(float *)(param1 + 0x7c) +
                                  floatValue48 * (long double)*(float *)(param1 + 0x88)) /
                           *(float *)(param1 + 0x98);
              stackFloat_4f8 = (float)(floatValue46 * (long double)*(float *)(param1 + 0x74) +
                                  floatValue47 * (long double)*(float *)(param1 + 0x80) +
                                  floatValue48 * (long double)*(float *)(param1 + 0x8c)) /
                           *(float *)(param1 + 0x98);
              stackFloat_4e8 = (float)(floatValue46 * (long double)*(float *)(param1 + 0x78) +
                                  floatValue47 * (long double)*(float *)(param1 + 0x84) +
                                  floatValue48 * (long double)*(float *)(param1 + 0x90)) /
                           *(float *)(param1 + 0x98);
              floatValue8 = stackFloat_4f8 - floatValue1;
              floatValue6 = stackFloat_4fc - floatValue4;
              floatValue5 = stackFloat_4e8 - floatValue2;
              stackUint_480 = (double)SQRT(floatValue5 * floatValue5 + floatValue8 * floatValue8 + floatValue6 * floatValue6);
            }
            if (stackFloat_4fc <= floatValue4) {
              stackFloat_4e4 = stackFloat_4fc;
            }
            else {
              stackFloat_4e4 = floatValue4;
            }
            stackFloat_4e4 = stackFloat_4e4 - 0.1;
            if (stackFloat_4f8 <= floatValue1) {
              stackFloat_4e0 = stackFloat_4f8;
            }
            else {
              stackFloat_4e0 = floatValue1;
            }
            stackFloat_4e0 = stackFloat_4e0 - 0.1;
            if (stackFloat_4e8 <= floatValue2) {
              stackFloat_4dc = stackFloat_4e8;
            }
            else {
              stackFloat_4dc = floatValue2;
            }
            stackFloat_4dc = stackFloat_4dc - 0.1;
            if (stackFloat_4fc < floatValue4) {
              stackFloat_4fc = floatValue4;
            }
            stackFloat_4f0 = stackFloat_4fc + 0.1;
            if (stackFloat_4f8 < floatValue1) {
              stackFloat_4f8 = floatValue1;
            }
            stackFloat_4ec = stackFloat_4f8 + 0.1;
            if (stackFloat_4e8 < floatValue2) {
              stackFloat_4e8 = floatValue2;
            }
            stackFloat_4e8 = stackFloat_4e8 + 0.1;
            floatValue5 = floatValue3 - floatValue1;
            floatValue6 = floatValue7 - floatValue4;
            floatValue9 = stackFloat_4f4 - floatValue2;
            floatValue8 = 1.0 / (floatValue5 * floatValue5 + floatValue6 * floatValue6 + floatValue9 * floatValue9);
            floatPtr38 = floatPtr35;
            stackFloat_4fc = floatValue7;
            stackFloat_4f8 = floatValue3;
            if (ptrVal34[3] != 0) {
              do {
                argLine = stackInt_518;
label_004e2f40:
                do {
                  if (!byteValue32) {
                    if (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr38 + 0x16)) == 0) {
                      stackInt_518 = argLine + -1;
                      if (stackInt_518 < 0) {
                        if (byteValue33) {
                          stackFloat_4fc = stackFloat_4fc -
                                       (*(float *)(param1 + 0xfc) + *(float *)(param1 + 0x100)) *
                                       0.5;
                          stackFloat_334 = stackFloat_4fc * *(float *)(param1 + 0x70) +
                                       stackFloat_4f8 * *(float *)(param1 + 0x74) +
                                       stackFloat_4f4 * *(float *)(param1 + 0x78);
                          stackFloat_330 = stackFloat_4fc * *(float *)(param1 + 0x7c) +
                                       stackFloat_4f8 * *(float *)(param1 + 0x80) +
                                       stackFloat_4f4 * *(float *)(param1 + 0x84);
                          stackDouble_358 = (double)(stackFloat_334 + (float)*(double *)(param1 + 0x20));
                          stackDouble_350 = (double)(stackFloat_330 + (float)*(double *)(param1 + 0x28));
                          stackDouble_348 = (double)(stackFloat_4fc * *(float *)(param1 + 0x88) +
                                                stackFloat_4f8 * *(float *)(param1 + 0x8c) +
                                                stackFloat_4f4 * *(float *)(param1 + 0x90) +
                                               (float)*(double *)(param1 + 0x30));
                          floatValue45 = (long double)Vec3d_Distance((const Vec3d *)(uintptr_t)(localVar_448), (const Vec3d *)(uintptr_t)(&stackDouble_358));
                          stackUint_480 = (double)floatValue45;
                          if ((localVar_494[0x16] == 0) || (stackUint_480 < *(double *)(localVar_494 + 0x18))
                             ) {
                            floatPtr35 = (float *)((uint32_t)*stackUintPtr_410 * 0x10 + intValue16);
                            floatPtr38 = (float *)((uint32_t)stackUintPtr_410[1] * 0x10 + intValue16);
                            floatPtr37 = (float *)((uint32_t)stackUintPtr_410[2] * 0x10 + intValue16);
                            uintValue14 = *(uint16_t *)(ptrVal34[6] + (uint32_t)stackUintPtr_410[3] * 0xc + 8);
                            if (uintValue14 == 0xffff) {
                              uintValue40 = *(uint32_t *)(*(int32_t *)(param1 + 0x68) + 0xd40);
                            }
                            else {
                              uintValue40 = *(uint32_t *)(*(int32_t *)(param1 + 0x68) + 0xd3c + (uint32_t)uintValue14 * 4
                                                );
                            }
                            floatValue1 = *floatPtr37 - *floatPtr35;
                            floatValue2 = floatPtr37[1] - floatPtr35[1];
                            floatValue4 = floatPtr37[2] - floatPtr35[2];
                            floatValue5 = *floatPtr38 - *floatPtr35;
                            floatValue6 = floatPtr38[1] - floatPtr35[1];
                            floatValue8 = floatPtr38[2] - floatPtr35[2];
                            floatValue7 = floatValue2 * *(float *)(param1 + 0x74) +
                                    floatValue1 * *(float *)(param1 + 0x70) +
                                    floatValue4 * *(float *)(param1 + 0x78);
                            floatValue3 = floatValue2 * *(float *)(param1 + 0x80) +
                                    floatValue1 * *(float *)(param1 + 0x7c) +
                                    floatValue4 * *(float *)(param1 + 0x84);
                            floatValue1 = floatValue2 * *(float *)(param1 + 0x8c) +
                                    floatValue1 * *(float *)(param1 + 0x88) +
                                    floatValue4 * *(float *)(param1 + 0x90);
                            floatValue4 = floatValue6 * *(float *)(param1 + 0x74) +
                                    floatValue5 * *(float *)(param1 + 0x70) +
                                    floatValue8 * *(float *)(param1 + 0x78);
                            floatValue9 = floatValue6 * *(float *)(param1 + 0x80) +
                                    floatValue5 * *(float *)(param1 + 0x7c) +
                                    floatValue8 * *(float *)(param1 + 0x84);
                            floatValue2 = floatValue6 * *(float *)(param1 + 0x8c) +
                                    floatValue5 * *(float *)(param1 + 0x88) +
                                    floatValue8 * *(float *)(param1 + 0x90);
                            floatPtr35 = (float *)(localVar_494 + 0xe);
                            *floatPtr35 = floatValue2 * floatValue3 - floatValue9 * floatValue1;
                            localVar_494[0xf] = (int32_t)-(floatValue2 * floatValue7 - floatValue4 * floatValue1);
                            localVar_494[0x10] = (int32_t)(floatValue9 * floatValue7 - floatValue4 * floatValue3);
                            if (*(char *)(param1 + 0x5b5) != '\0') {
                              *floatPtr35 = -*floatPtr35;
                              localVar_494[0xf] = (int32_t)-(float)localVar_494[0xf];
                              localVar_494[0x10] = (int32_t)-(float)localVar_494[0x10];
                            }
                            localVar_494[0xb] = (int32_t)*floatPtr35;
                            localVar_494[0xc] = localVar_494[0xf];
                            localVar_494[0xd] = localVar_494[0x10];
                            localVar_494[8] = (int32_t)(float)((long double)stackDouble_358 -
                                                       (long double)*(double *)(param1 + 0x20));
                            localVar_494[9] = (int32_t)(float)((long double)stackDouble_350 -
                                                       (long double)*(double *)(param1 + 0x28));
                            doubleValue13 = *(double *)(param1 + 0x30);
                            doublePtr41 = &stackDouble_358;
                            ptrVal44 = localVar_494 + 2;
                            for (argLine = 6; argLine != 0; argLine = argLine + -1) {
                              *ptrVal44 = *(int32_t *)doublePtr41;
                              doublePtr41 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr41 + 4));
                              ptrVal44 = ptrVal44 + 1;
                            }
                            localVar_494[10] = (int32_t)(float)((long double)stackDouble_348 - (long double)doubleValue13);
                            *localVar_494 = param1;
                            localVar_494[0x13] = -(uint32_t)localVar_531 & uintValue40;
                            localVar_494[0x14] = ~-(uint32_t)localVar_531 & uintValue40;
                            localVar_494[0x15] = 1;
                            localVar_494[0x16] = 1;
                            *(double *)(localVar_494 + 0x18) = stackUint_480;
                            localVar_494[0x12] = (int32_t)stackUintPtr_410 - ptrVal34[4] >> 3;
                          }
                        }
                        goto label_004e3f23;
                      }
                      floatPtr38 = apfStack_198[stackInt_518];
                      argLine = stackInt_518;
                      goto label_004e2f40;
                    }
                    uintValue40 = (uint32_t)*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr38 + 0x16));
                    floatValue3 = floatPtr35[uintValue40 * 6] - floatValue4;
                    floatPtr38 = floatPtr35 + uintValue40 * 6;
                    floatValue11 = floatPtr35[uintValue40 * 6 + 1] - floatValue1;
                    floatValue10 = floatPtr38[2] - floatValue2;
                    apfStack_198[argLine] = floatPtr38;
                    floatValue7 = floatValue10 * floatValue9 + floatValue3 * floatValue6 + floatValue11 * floatValue5;
                    if ((((floatPtr38[3] * floatPtr38[3] <
                           (floatValue10 * floatValue10 + floatValue11 * floatValue11 + floatValue3 * floatValue3) -
                           floatValue7 * floatValue7 * floatValue8) || (*floatPtr38 + floatPtr38[3] < stackFloat_4e4)) ||
                        (floatPtr38[1] + floatPtr38[3] < stackFloat_4e0)) ||
                       (((floatPtr38[2] + floatPtr38[3] < stackFloat_4dc ||
                         (stackFloat_4f0 < *floatPtr38 - floatPtr38[3])) ||
                        ((stackFloat_4ec < floatPtr38[1] - floatPtr38[3] ||
                         (stackFloat_4e8 < floatPtr38[2] - floatPtr38[3])))))) goto label_004e2f40;
                  }
                  uintValue14 = *(uint16_t *)(floatPtr38 + 5);
                  byteValue32 = false;
                  if (uintValue14 != 0) {
                    floatPtrPtr36 = apfStack_198 + argLine;
                    while( true ) {
                      uintValue40 = (uint32_t)uintValue14;
                      floatPtrPtr36 = floatPtrPtr36 + 1;
                      argLine = argLine + 1;
                      floatValue3 = floatPtr35[uintValue40 * 6] - floatValue4;
                      floatPtr38 = floatPtr35 + uintValue40 * 6;
                      floatValue11 = floatPtr35[uintValue40 * 6 + 1] - floatValue1;
                      floatValue10 = floatPtr38[2] - floatValue2;
                      *floatPtrPtr36 = floatPtr38;
                      floatValue7 = floatValue3 * floatValue6 + floatValue11 * floatValue5 + floatValue10 * floatValue9;
                      if ((floatPtr38[3] * floatPtr38[3] <
                           (floatValue10 * floatValue10 + floatValue11 * floatValue11 + floatValue3 * floatValue3) -
                           floatValue7 * floatValue7 * floatValue8) || (*floatPtr38 + floatPtr38[3] < stackFloat_4e4)) break;
                      if (((floatPtr38[1] + floatPtr38[3] < stackFloat_4e0) ||
                          (((floatPtr38[2] + floatPtr38[3] < stackFloat_4dc ||
                            (stackFloat_4f0 < *floatPtr38 - floatPtr38[3])) ||
                           (stackFloat_4ec < floatPtr38[1] - floatPtr38[3])))) ||
                         ((stackFloat_4e8 < floatPtr38[2] - floatPtr38[3] ||
                          (uintValue14 = *(uint16_t *)(floatPtr38 + 5), uintValue14 == 0)))) break;
                    }
                    stackInt_518 = argLine;
                  }
                  if (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr38 + 0x12)) == 0) goto label_004e2f40;
                  uintValue40 = (uint32_t)*(uint16_t *)(floatPtr38 + 4);
                  stackUintPtr_474 = (uint16_t *)(ptrVal34[4] + uintValue40 * 8);
                } while (*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr38 + 0x12)) + uintValue40 <= uintValue40);
                do {
                  floatPtr37 = (float *)((uint32_t)*stackUintPtr_474 * 0x10 + intValue16);
                  floatPtr39 = (float *)((uint32_t)stackUintPtr_474[1] * 0x10 + intValue16);
                  floatPtr43 = (float *)((uint32_t)stackUintPtr_474[2] * 0x10 + intValue16);
                  if ((stackFloat_4e4 <= *(float *)((uint32_t)*stackUintPtr_474 * 0x10 + intValue16)) ||
                     (stackFloat_4e4 <= *floatPtr39)) {
label_004e3271:
                    if ((floatPtr37[1] < stackFloat_4e0) && (floatPtr39[1] < stackFloat_4e0)) {
                      if (floatPtr43[1] < stackFloat_4e0) goto label_004e37b1;
                    }
                    if ((floatPtr37[2] < stackFloat_4dc) && (floatPtr39[2] < stackFloat_4dc)) {
                      if (floatPtr43[2] < stackFloat_4dc) goto label_004e37b1;
                    }
                    if ((stackFloat_4f0 < *floatPtr37) && (stackFloat_4f0 < *floatPtr39)) {
                      if (stackFloat_4f0 < *floatPtr43) goto label_004e37b1;
                    }
                    if ((stackFloat_4ec < floatPtr37[1]) && (stackFloat_4ec < floatPtr39[1])) {
                      if (stackFloat_4ec < floatPtr43[1]) goto label_004e37b1;
                    }
                    if ((stackFloat_4e8 < floatPtr37[2]) && (stackFloat_4e8 < floatPtr39[2])) {
                      if (stackFloat_4e8 < floatPtr43[2]) goto label_004e37b1;
                    }
                    floatValue3 = *floatPtr43 - *floatPtr37;
                    floatValue7 = floatPtr43[1] - floatPtr37[1];
                    floatValue10 = floatPtr43[2] - floatPtr37[2];
                    floatValue11 = *floatPtr39 - *floatPtr37;
                    floatValue12 = floatPtr39[1] - floatPtr37[1];
                    floatValue20 = floatPtr39[2] - floatPtr37[2];
                    floatValue21 = floatValue20 * floatValue7 - floatValue12 * floatValue10;
                    floatValue22 = floatValue20 * floatValue3 - floatValue11 * floatValue10;
                    floatValue23 = -floatValue22;
                    floatValue24 = floatValue12 * floatValue3 - floatValue11 * floatValue7;
                    floatValue25 = floatValue21 * floatValue6 + floatValue23 * floatValue5 + floatValue24 * floatValue9;
                    if (floatValue25 != 0.0) {
                      floatValue26 = ((floatPtr37[1] - floatValue1) * floatValue23 +
                               (floatPtr37[2] - floatValue2) * floatValue24 + (*floatPtr37 - floatValue4) * floatValue21) / floatValue25
                      ;
                      if (0.0 <= floatValue26) {
                        if (floatValue26 <= 1.0) {
                          floatValue27 = floatValue26 * floatValue6 + floatValue4;
                          floatValue28 = floatValue26 * floatValue5 + floatValue1;
                          floatValue29 = floatValue26 * floatValue9 + floatValue2;
                          if (0.0 <= floatValue21) {
                            stackFloat_340 = floatValue21;
                          }
                          else {
                            stackFloat_340 = -floatValue21;
                          }
                          if (floatValue23 < 0.0) {
                            floatValue23 = -floatValue23;
                          }
                          floatValue30 = floatValue24;
                          if (floatValue24 < 0.0) {
                            floatValue30 = -floatValue24;
                          }
                          if ((stackFloat_340 <= floatValue23) || (stackFloat_340 <= floatValue30)) {
                            if (floatValue23 <= floatValue30) {
                              if (floatValue24 != 0.0) {
                                floatValue21 = ((floatValue28 - floatPtr37[1]) * floatValue3 -
                                         (floatValue27 - *floatPtr37) * floatValue7) / floatValue24;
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
                                    floatValue7 = ((floatValue28 - floatPtr37[1]) - floatValue12 * floatValue21) / floatValue7;
                                  }
                                  else {
                                    floatValue7 = ((floatValue27 - *floatPtr37) - floatValue11 * floatValue21) / floatValue3;
                                  }
                                  if (0.0 <= floatValue7) {
                                    floatValue3 = floatValue7 + floatValue21;
                                    goto joined_r0x004e3915;
                                  }
                                }
                              }
                            }
                            else if (floatValue22 != 0.0) {
                              stackFloat_514 = floatValue29 - floatPtr37[2];
                              floatValue21 = (stackFloat_514 * floatValue3 - (floatValue27 - *floatPtr37) * floatValue10) / floatValue22;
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
                                floatValue7 = ((floatValue27 - *floatPtr37) - floatValue11 * floatValue21) / floatValue3;
                                goto label_004e378b;
                              }
                            }
                          }
                          else if (floatValue21 != 0.0) {
                            stackFloat_514 = floatValue29 - floatPtr37[2];
                            floatValue21 = (stackFloat_514 * floatValue7 - (floatValue28 - floatPtr37[1]) * floatValue10) / floatValue21;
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
                                  floatValue7 = (stackFloat_514 - floatValue20 * floatValue21) / floatValue10;
                                }
                                else {
                                  floatValue7 = ((floatValue28 - floatPtr37[1]) - floatValue12 * floatValue21) / floatValue7;
                                }
label_004e378b:
                                if (0.0 <= floatValue7) {
                                  floatValue3 = floatValue7 + floatValue21;
joined_r0x004e3915:
                                  if (floatValue3 <= 1.0) {
                                    argLine = Qvm_GetArgLine(intValue15,stackUintPtr_474,floatValue7,floatValue21);
                                    if (argLine == 0) {
                                      doubleValue13 = (double)(floatValue26 * (float)floatValue45);
                                      byteValue17 = floatValue25 < 0.0;
                                      if ((stackChar_519 != '\0') && (stackUint_480 <= doubleValue13 + 0.1)) {
                                        if (stackUint_480 <= doubleValue13) {
                                          if ((stackUint_480 <= doubleValue13 - 0.1) || (!byteValue17))
                                          goto label_004e37b1;
                                        }
                                        else if (byteValue17) goto label_004e39e4;
                                        if (localVar_531) goto label_004e37b1;
                                      }
label_004e39e4:
                                      byteValue33 = true;
                                      stackChar_519 = '\x01';
                                      stackUintPtr_410 = stackUintPtr_474;
                                      if (floatValue27 <= floatValue4) {
                                        stackFloat_4e4 = floatValue27;
                                      }
                                      else {
                                        stackFloat_4e4 = floatValue4;
                                      }
                                      stackFloat_4e4 = stackFloat_4e4 - 0.1;
                                      if (floatValue28 <= floatValue1) {
                                        stackFloat_4e0 = floatValue28;
                                      }
                                      else {
                                        stackFloat_4e0 = floatValue1;
                                      }
                                      stackFloat_4e0 = stackFloat_4e0 - 0.1;
                                      if (floatValue29 <= floatValue2) {
                                        stackFloat_4dc = floatValue29;
                                      }
                                      else {
                                        stackFloat_4dc = floatValue2;
                                      }
                                      stackFloat_4dc = stackFloat_4dc - 0.1;
                                      if (floatValue4 <= floatValue27) {
                                        stackFloat_4f0 = floatValue27;
                                      }
                                      else {
                                        stackFloat_4f0 = floatValue4;
                                      }
                                      stackFloat_4f0 = stackFloat_4f0 + 0.1;
                                      if (floatValue1 <= floatValue28) {
                                        stackFloat_4ec = floatValue28;
                                      }
                                      else {
                                        stackFloat_4ec = floatValue1;
                                      }
                                      stackFloat_4ec = stackFloat_4ec + 0.1;
                                      stackFloat_4fc = floatValue27;
                                      stackFloat_4f8 = floatValue28;
                                      stackFloat_4f4 = floatValue29;
                                      stackUint_480 = doubleValue13;
                                      localVar_531 = byteValue17;
                                      if (floatValue2 <= floatValue29) {
                                        stackFloat_4e8 = floatValue29 + 0.1;
                                      }
                                      else {
                                        stackFloat_4e8 = floatValue2 + 0.1;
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
                  else if (stackFloat_4e4 <= *floatPtr43) goto label_004e3271;
label_004e37b1:
                  uintValue40 = uintValue40 + 1;
                  stackUintPtr_474 = stackUintPtr_474 + 4;
                } while ((int32_t)uintValue40 <
                         (int32_t)((uint32_t)*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr38 + 0x12)) +
                              (uint32_t)*(uint16_t *)(floatPtr38 + 4)));
              } while( true );
            }
          }
label_004e3f23:
          localVar_3f8 = localVar_3f8 + 1;
          localVar_448 = localVar_448 + 3;
          localVar_470 = localVar_470 + 3;
          localVar_494 = localVar_494 + 0x1c;
        } while (localVar_3f8 < (int32_t)param2[2]);
      }
    }
  }
  return 0;
}
